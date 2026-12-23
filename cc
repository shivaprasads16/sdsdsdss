<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <meta name="description" content="EduDesk school staff dashboard for managing student profiles.">
  <title>EduDesk | Student Management</title>
  <link rel="preconnect" href="https://fonts.googleapis.com">
  <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
  <link href="https://fonts.googleapis.com/css2?family=DM+Sans:wght@400;500;600;700&family=Manrope:wght@600;700;800&display=swap" rel="stylesheet">
  <link rel="stylesheet" href="style.css">
</head>
<body>
  <aside class="sidebar" id="sidebar">
    <div class="sidebar-top">
      <a class="brand" href="#dashboard" aria-label="EduDesk dashboard">
        <span class="brand-mark">E</span><span>EduDesk</span>
      </a>
      <button class="sidebar-close" id="sidebarClose" type="button" aria-label="Close navigation">×</button>
    </div>

    <nav class="side-nav" aria-label="Staff dashboard navigation">
      <a class="active" href="#dashboard"><span>⌂</span>Dashboard</a>
      <a href="#students"><span>◉</span>Students</a>
      <button type="button" id="sideAddStudent"><span>＋</span>Add student</button>
      <a href="#classes"><span>▦</span>Classes</a>
      <a href="#reports"><span>▤</span>Reports</a>
    </nav>

    <div class="sidebar-help">
      <span>?</span>
      <strong>Need assistance?</strong>
      <p>Manage student records from one simple workspace.</p>
      <a href="mailto:support@edudesk.example">Contact support</a>
    </div>

    <div class="staff-card">
      <div class="staff-avatar">MS</div>
      <div><strong>Meera Singh</strong><small>School Administrator</small></div>
      <button type="button" id="staffMenuButton" aria-label="Staff menu">⋮</button>
    </div>
  </aside>

  <div class="sidebar-overlay" id="sidebarOverlay"></div>

  <div class="app-shell">
    <header class="topbar">
      <button class="mobile-menu" id="mobileMenu" type="button" aria-label="Open navigation">☰</button>
      <div class="topbar-title">
        <span>School staff workspace</span>
        <strong id="pageTitle">Dashboard</strong>
      </div>
      <div class="topbar-actions">
        <button class="icon-button" id="notificationButton" type="button" aria-label="Notifications">♢<i></i></button>
        <button class="staff-pill" type="button" id="staffButton">
          <span>MS</span><div><strong>Meera Singh</strong><small>Administrator</small></div><b>⌄</b>
        </button>
      </div>
    </header>

    <main>
      <section class="dashboard-page" id="dashboard">
        <div class="page-heading">
          <div>
            <span class="eyebrow">Staff dashboard</span>
            <h1>Good morning, Meera <span>👋</span></h1>
            <p>Here's an overview of your student records and school activity.</p>
          </div>
          <button class="primary-button" id="addStudentButton" type="button"><span>＋</span>Add new student</button>
        </div>

        <div class="stat-grid">
          <article class="stat-card">
            <div class="stat-icon purple">◉</div>
            <div><span>Total students</span><strong id="totalStudents">0</strong><small><b>↑ 8%</b> from last month</small></div>
          </article>
          <article class="stat-card">
            <div class="stat-icon green">✓</div>
            <div><span>Active students</span><strong id="activeStudents">0</strong><small><b>↑ 5%</b> from last month</small></div>
          </article>
          <article class="stat-card">
            <div class="stat-icon orange">▦</div>
            <div><span>Classes managed</span><strong id="classCount">0</strong><small>Across all sections</small></div>
          </article>
          <article class="stat-card">
            <div class="stat-icon blue">✦</div>
            <div><span>New this month</span><strong id="newStudents">0</strong><small>Recently added</small></div>
          </article>
        </div>

        <div class="dashboard-grid">
          <section class="panel recent-panel" id="students">
            <div class="panel-heading">
              <div><h2>Recent students</h2><p>Latest student profiles added by staff</p></div>
              <button class="text-button" id="viewAllButton" type="button">View all <span>→</span></button>
            </div>
            <div class="table-wrap">
              <table>
                <thead><tr><th>Student</th><th>Roll no.</th><th>Class</th><th>Status</th><th>Action</th></tr></thead>
                <tbody id="recentTable"></tbody>
              </table>
            </div>
            <div class="table-empty" id="recentEmpty" hidden>
              <span>◎</span><h3>No students yet</h3><p>Add the first student profile to get started.</p>
            </div>
          </section>

          <aside class="panel quick-panel">
            <div class="panel-heading"><div><h2>Quick actions</h2><p>Common staff tasks</p></div></div>
            <button class="quick-action" id="quickAdd" type="button"><span>＋</span><div><strong>Add student</strong><small>Create a new profile</small></div><b>›</b></button>
            <button class="quick-action" id="quickSearch" type="button"><span>⌕</span><div><strong>Find student</strong><small>Search the directory</small></div><b>›</b></button>
            <button class="quick-action" id="quickExport" type="button"><span>⇩</span><div><strong>Export records</strong><small>Download student data</small></div><b>›</b></button>
          </aside>
        </div>

        <section class="panel directory-panel" id="directory">
          <div class="panel-heading directory-heading">
            <div><h2>Student directory</h2><p>Search, filter, edit, and manage all student profiles</p></div>
            <button class="secondary-button" id="directoryAdd" type="button">＋ Add student</button>
          </div>
          <div class="directory-tools">
            <label class="search-field"><span>⌕</span><input id="studentSearch" type="search" placeholder="Search name, roll number, email..."></label>
            <select id="classFilter" aria-label="Filter by class">
              <option value="All">All classes</option>
            </select>
            <select id="statusFilter" aria-label="Filter by status">
              <option value="All">All statuses</option>
              <option value="Active">Active</option>
              <option value="Inactive">Inactive</option>
            </select>
          </div>
          <div class="table-wrap">
            <table>
              <thead><tr><th>Student</th><th>Roll no.</th><th>Class</th><th>Guardian</th><th>Status</th><th>Actions</th></tr></thead>
              <tbody id="directoryTable"></tbody>
            </table>
          </div>
          <div class="table-empty" id="directoryEmpty" hidden>
            <span>⌕</span><h3>No matching students</h3><p>Try changing your search or filters.</p>
          </div>
          <div class="directory-footer">
            <span id="resultCount">0 students</span>
            <span>Data saved locally in this browser</span>
          </div>
        </section>

        <section class="info-strip" id="classes">
          <div><span class="info-icon">▦</span><div><h2>Class overview</h2><p>Student distribution across enrolled classes.</p></div></div>
          <div class="class-summary" id="classSummary"></div>
        </section>

        <section class="report-strip" id="reports">
          <div><span>▤</span><h2>Need a report?</h2><p>Download the current student directory as a CSV file for school records.</p></div>
          <button class="secondary-button" id="reportExport" type="button">Download CSV ↓</button>
        </section>
      </section>
    </main>
  </div>

  <!-- Student form: staff can create or edit a profile -->
  <div class="modal" id="studentModal" role="dialog" aria-modal="true" aria-labelledby="studentModalTitle" aria-hidden="true">
    <div class="modal-card">
      <div class="modal-heading">
        <div><span class="eyebrow">Student profile</span><h2 id="studentModalTitle">Add new student</h2></div>
        <button class="modal-close" id="closeStudentModal" type="button" aria-label="Close form">×</button>
      </div>
      <form id="studentForm">
        <input id="studentId" name="id" type="hidden">
        <div class="form-grid">
          <label>Full name *<input id="studentName" name="name" type="text" minlength="2" required placeholder="e.g. Aarav Sharma"></label>
          <label>Roll number *<input id="studentRoll" name="roll" type="text" required placeholder="e.g. 2026-CS-014"></label>
          <label>Class *<select id="studentClass" name="className" required><option value="">Select class</option><option>Grade 8</option><option>Grade 9</option><option>Grade 10</option><option>Grade 11</option><option>Grade 12</option></select></label>
          <label>Section *<select id="studentSection" name="section" required><option value="">Select section</option><option>A</option><option>B</option><option>C</option><option>D</option></select></label>
          <label>Date of birth<input id="studentDob" name="dob" type="date"></label>
          <label>Status *<select id="studentStatus" name="status" required><option value="Active">Active</option><option value="Inactive">Inactive</option></select></label>
          <label>Academic year *<input id="studentAcademicYear" name="academicYear" type="text" required placeholder="e.g. 2026–2027"></label>
          <label>Stream / department *<input id="studentStream" name="stream" type="text" required placeholder="e.g. Science / Computer Science"></label>
          <label>CGPA / percentage *<input id="studentScore" name="score" type="text" required placeholder="e.g. 8.7 CGPA or 92%"></label>
          <label>Attendance *<input id="studentAttendance" name="attendance" type="text" required placeholder="e.g. 94%"></label>
          <label>Academic rank<input id="studentRank" name="rank" type="text" placeholder="e.g. 12 / 60"></label>
          <label>Subjects / electives<input id="studentSubjects" name="subjects" type="text" placeholder="e.g. Mathematics, Physics, CS"></label>
          <label>Guardian name *<input id="studentGuardian" name="guardian" type="text" minlength="2" required placeholder="Parent or guardian"></label>
          <label>Guardian phone *<input id="studentPhone" name="phone" type="tel" required pattern="[0-9+() -]{7,20}" placeholder="e.g. +1 555 014 7820"></label>
          <label>Email address<input id="studentEmail" name="email" type="email" placeholder="student@example.com"></label>
          <label>Photo URL<input id="studentPhoto" name="photo" type="url" placeholder="https://example.com/photo.jpg"></label>
          <label class="full-field">Address<textarea id="studentAddress" name="address" rows="2" placeholder="Home address"></textarea></label>
          <label class="full-field">Staff notes<textarea id="studentNotes" name="notes" rows="2" placeholder="Optional notes about the student"></textarea></label>
        </div>
        <div class="modal-actions">
          <button class="secondary-button" id="cancelStudent" type="button">Cancel</button>
          <button class="primary-button" type="submit">Save student</button>
        </div>
      </form>
    </div>
  </div>

  <!-- Read-only student details -->
  <div class="modal" id="detailsModal" role="dialog" aria-modal="true" aria-labelledby="detailsTitle" aria-hidden="true">
    <div class="modal-card details-card">
      <button class="modal-close" id="closeDetails" type="button" aria-label="Close details">×</button>
      <div id="studentDetails"></div>
      <button class="primary-button details-edit" id="editFromDetails" type="button">Edit student profile</button>
    </div>
  </div>

  <!-- Confirmation before deleting -->
  <div class="modal" id="deleteModal" role="dialog" aria-modal="true" aria-labelledby="deleteTitle" aria-hidden="true">
    <div class="modal-card confirm-card">
      <div class="confirm-icon">!</div>
      <h2 id="deleteTitle">Delete student profile?</h2>
      <p>This will permanently remove this student's record from this browser.</p>
      <div class="modal-actions">
        <button class="secondary-button" id="cancelDelete" type="button">Cancel</button>
        <button class="danger-button" id="confirmDelete" type="button">Delete student</button>
      </div>
    </div>
  </div>

  <div class="toast" id="toast" role="status" aria-live="polite"></div>
  <script src="script.js"></script>
</body>
</html>
