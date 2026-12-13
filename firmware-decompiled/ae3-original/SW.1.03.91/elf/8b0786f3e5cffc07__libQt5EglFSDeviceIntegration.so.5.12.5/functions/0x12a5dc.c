// 功能：QEglFSWindow：重置 Surface。
// rea decompile_all
// name: QEglFSWindow::resetSurface
// address: 0x12a5dc
// body: available
// range: 0x12a5dc-0x12a703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSWindow::resetSurface() */

void __thiscall QEglFSWindow::resetSurface(QEglFSWindow *this)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  void *pvVar4;
  code *pcVar5;
  QSurfaceFormat aQStack_20 [8];
  undefined8 local_18;
  QSurfaceFormat local_10 [16];
  
  lVar1 = (**(code **)(*(long *)this + 0x18))();
  pvVar4 = *(void **)(lVar1 + 0x10);
  plVar2 = (long *)qt_egl_device_integration();
  pcVar5 = *(code **)(*plVar2 + 0x90);
  QPlatformWindow::window();
  QWindow::requestedFormat();
  (*pcVar5)(aQStack_20,plVar2,local_10);
  QSurfaceFormat::~QSurfaceFormat(local_10);
  uVar3 = QEglFSDeviceIntegration::chooseConfig(pvVar4,aQStack_20);
  *(undefined8 *)(this + 0x48) = uVar3;
  FUN_001a3090(local_10,pvVar4,uVar3,aQStack_20);
  QSurfaceFormat::operator=((QSurfaceFormat *)(this + 0x50),local_10);
  QSurfaceFormat::~QSurfaceFormat(local_10);
  plVar2 = (long *)(**(code **)(*(long *)this + 0x18))(this);
  local_10 = (QSurfaceFormat  [16])(**(code **)(*plVar2 + 0xe0))();
  local_18 = FUN_0012b17c(local_10);
  plVar2 = (long *)qt_egl_device_integration();
  uVar3 = (**(code **)(*plVar2 + 0xa8))(plVar2,this,&local_18,(QSurfaceFormat *)(this + 0x50));
  *(undefined8 *)(this + 0x40) = uVar3;
  uVar3 = eglCreateWindowSurface(pvVar4,*(undefined8 *)(this + 0x48),uVar3,0);
  *(undefined8 *)(this + 0x38) = uVar3;
  QSurfaceFormat::~QSurfaceFormat(aQStack_20);
  return;
}

