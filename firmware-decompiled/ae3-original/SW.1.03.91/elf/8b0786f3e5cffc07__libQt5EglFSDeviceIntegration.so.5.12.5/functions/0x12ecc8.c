// 功能：构造 QEglFSOffscreenWindow 对象。
// rea decompile_all
// name: QEglFSOffscreenWindow::QEglFSOffscreenWindow
// address: 0x12ecc8
// body: available
// range: 0x12ecc8-0x12edeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSOffscreenWindow::QEglFSOffscreenWindow(void*, QSurfaceFormat const&, QOffscreenSurface*) */

void __thiscall
QEglFSOffscreenWindow::QEglFSOffscreenWindow
          (QEglFSOffscreenWindow *this,void *param_1,QSurfaceFormat *param_2,
          QOffscreenSurface *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  QSurfaceFormat *this_00;
  undefined8 uVar4;
  QSurfaceFormat aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  QPlatformOffscreenSurface::QPlatformOffscreenSurface((QPlatformOffscreenSurface *)this,param_3);
  this_00 = (QSurfaceFormat *)(this + 0x18);
  *(undefined ***)this = &PTR__QEglFSOffscreenWindow_001e8678;
  QSurfaceFormat::QSurfaceFormat(this_00,param_2);
  *(void **)(this + 0x20) = param_1;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  plVar1 = (long *)qt_egl_device_integration();
  lVar2 = (**(code **)(*plVar1 + 0xb0))(plVar1,param_2);
  *(long *)(this + 0x30) = lVar2;
  if (lVar2 == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QEglFSOffscreenWindow: Failed to create native window");
  }
  else {
    uVar3 = FUN_001a4124(*(undefined8 *)(this + 0x20),this_00,0,4);
    lVar2 = eglCreateWindowSurface
                      (*(undefined8 *)(this + 0x20),uVar3,*(undefined8 *)(this + 0x30),0);
    *(long *)(this + 0x28) = lVar2;
    if (lVar2 != 0) {
      uVar4 = *(undefined8 *)(this + 0x20);
      QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)&local_20);
      FUN_001a3090(aQStack_28,uVar4,uVar3,(QSurfaceFormat *)&local_20);
      QSurfaceFormat::operator=(this_00,aQStack_28);
      QSurfaceFormat::~QSurfaceFormat(aQStack_28);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    }
  }
  return;
}

