// 功能：功能未能确认；可见对 QMessageLogger::warning、QPlatformWindow::window 的调用。
// rea decompile_all
// name: QEglFSWindow::create
// address: 0x12a92c
// body: available
// range: 0x12a92c-0x12ac5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSWindow::create() */

void __thiscall QEglFSWindow::create(QEglFSWindow *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  QWindow *pQVar5;
  QEglFSScreen *this_00;
  long lVar6;
  ulong uVar7;
  QOpenGLContext *this_01;
  undefined8 uVar8;
  void *pvVar9;
  void *extraout_x1;
  QScreen *pQVar10;
  undefined8 uVar11;
  undefined8 local_40;
  undefined8 local_38;
  QRect aQStack_30 [16];
  undefined1 local_20 [16];
  undefined8 local_10;
  char *local_8;
  
  if ((*(uint *)(this + 0x58) & 1) != 0) {
    return;
  }
  if (DAT_001ebd00 == -1) {
    local_20._0_8_ = 2;
    local_20._8_8_ = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning(local_20,"QEGLPlatformWindow: Out of window IDs");
  }
  DAT_001ebd00 = DAT_001ebd00 + 1;
  *(long *)(this + 0x30) = DAT_001ebd00;
  QPlatformWindow::window();
  iVar2 = QWindow::type();
  if (iVar2 == 0x11) {
    local_40 = 0;
    plVar4 = (long *)(**(code **)(*(long *)this + 0x18))(this);
    local_20 = (**(code **)(*plVar4 + 0x20))();
    local_38 = FUN_0012b17c(local_20);
    FUN_0012b140(aQStack_30,&local_40);
    pQVar5 = (QWindow *)QPlatformWindow::window();
    QWindowSystemInterface::handleGeometryChange<QWindowSystemInterface::DefaultDelivery>
              (pQVar5,aQStack_30);
  }
  else {
    *(undefined4 *)(this + 0x58) = 1;
    QPlatformWindow::window();
    iVar2 = QWindow::type();
    if (iVar2 != 0x11) {
      this_00 = (QEglFSScreen *)(**(code **)(*(long *)this + 0x18))(this);
      lVar6 = FUN_001b0898();
      if (*(long *)(this_00 + 0x28) != 0) {
        cVar1 = isRaster();
        if ((cVar1 != '\0') && (*(long **)(lVar6 + 0x18) != (long *)0x0)) {
          (**(code **)(**(long **)(lVar6 + 0x18) + 0x68))((QSurfaceFormat *)local_20);
          QSurfaceFormat::operator=((QSurfaceFormat *)(this + 0x50),(QSurfaceFormat *)local_20);
          QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
          return;
        }
        local_20._0_8_ = 2;
        local_20._8_8_ = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::fatal((char *)local_20,"EGLFS: OpenGL windows cannot be mixed with others.")
        ;
      }
      *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 2;
      local_20._0_8_ = 0;
      local_20._8_8_ = 0xffffffffffffffff;
      (**(code **)(*(long *)this + 0x28))(this,(QSurfaceFormat *)local_20);
      (**(code **)(*(long *)this + 0x178))(this);
      pvVar9 = *(void **)(this + 0x38);
      if (pvVar9 == (void *)0x0) {
        uVar7 = eglGetError();
        this = (QEglFSWindow *)(uVar7 & 0xffffffff);
        eglTerminate(*(undefined8 *)(this_00 + 0x10));
        local_10 = 0;
        local_20._0_8_ = 2;
        local_20._8_8_ = 0;
        local_8 = "default";
        QMessageLogger::fatal
                  ((char *)local_20,"EGL Error : Could not create the egl surface: error = 0x%x\n",
                   this);
        pvVar9 = extraout_x1;
      }
      QEglFSScreen::setPrimarySurface(this_00,pvVar9);
      cVar1 = isRaster();
      if (cVar1 != '\0') {
        this_01 = operator_new(0x10);
        QOpenGLContext::QOpenGLContext(this_01,(QObject *)0x0);
        *(QOpenGLContext **)(this + 0x28) = this_01;
        qt_gl_global_share_context();
        QOpenGLContext::setShareContext(this_01);
        QOpenGLContext::setFormat(*(QSurfaceFormat **)(this + 0x28));
        pQVar10 = *(QScreen **)(this + 0x28);
        QPlatformWindow::window();
        QWindow::screen();
        QOpenGLContext::setScreen(pQVar10);
        cVar1 = QOpenGLContext::create();
        if (cVar1 == '\0') {
          local_20._0_8_ = 2;
          local_20._8_8_ = 0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::fatal((char *)local_20,"EGLFS: Failed to create compositing context");
        }
        uVar11 = *(undefined8 *)(this + 0x28);
        uVar8 = QPlatformWindow::window();
        local_20 = (**(code **)(*(long *)this_00 + 0xe0))(this_00);
        FUN_001b02e0(lVar6,uVar11,uVar8,(QSurfaceFormat *)local_20);
        uVar3 = qEnvironmentVariableIntValue("QT_QPA_EGLFS_ROTATION",(bool *)0x0);
        FUN_001b02f0(lVar6,uVar3);
        lVar6 = qt_gl_global_share_context();
        if (lVar6 == 0) {
          qt_gl_set_global_share_context(*(QOpenGLContext **)(this + 0x28));
          QCoreApplication::setAttribute(0x12,1);
        }
      }
    }
  }
  return;
}

