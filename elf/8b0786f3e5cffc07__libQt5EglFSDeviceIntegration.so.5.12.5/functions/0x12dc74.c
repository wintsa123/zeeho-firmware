// 功能：QEglFSIntegration：创建 PlatformOffscreenSurface。
// rea decompile_all
// name: QEglFSIntegration::createPlatformOffscreenSurface
// address: 0x12dc74
// body: available
// range: 0x12dc74-0x12dd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSIntegration::createPlatformOffscreenSurface(QOffscreenSurface*) const */

QEglFSOffscreenWindow * __thiscall
QEglFSIntegration::createPlatformOffscreenSurface
          (QEglFSIntegration *this,QOffscreenSurface *param_1)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  QEglFSOffscreenWindow *this_00;
  void *pvVar5;
  code *pcVar6;
  QSurfaceFormat aQStack_10 [8];
  QSurfaceFormat aQStack_8 [8];
  
  lVar3 = QOffscreenSurface::screen();
  if (lVar3 == 0) {
    pvVar5 = *(void **)(this + 0x18);
  }
  else {
    QOffscreenSurface::screen();
    lVar3 = QScreen::handle();
    pvVar5 = *(void **)(lVar3 + 0x10);
  }
  plVar4 = (long *)qt_egl_device_integration();
  pcVar6 = *(code **)(*plVar4 + 0x90);
  QOffscreenSurface::requestedFormat();
  (*pcVar6)(aQStack_10,plVar4,aQStack_8);
  QSurfaceFormat::~QSurfaceFormat(aQStack_8);
  plVar4 = (long *)qt_egl_device_integration();
  cVar1 = (**(code **)(*plVar4 + 0xf8))();
  if (cVar1 == '\0') {
    this_00 = operator_new(0x38);
    QEglFSOffscreenWindow::QEglFSOffscreenWindow(this_00,pvVar5,aQStack_10,param_1);
  }
  else {
    plVar4 = (long *)qt_egl_device_integration();
    bVar2 = (**(code **)(*plVar4 + 0x100))();
    this_00 = operator_new(0x38);
    FUN_001a5880(this_00,pvVar5,aQStack_10,param_1,bVar2 ^ 1);
  }
  QSurfaceFormat::~QSurfaceFormat(aQStack_10);
  return this_00;
}

