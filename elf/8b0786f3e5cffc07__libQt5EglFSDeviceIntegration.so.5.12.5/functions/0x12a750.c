// 功能：功能未能确认；可见对 QMetaObject::cast、QEglFSCursor::resetResources 的调用。
// rea decompile_all
// name: QEglFSWindow::destroy
// address: 0x12a750
// body: available
// range: 0x12a750-0x12a80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSWindow::destroy() */

void __thiscall QEglFSWindow::destroy(QEglFSWindow *this)

{
  undefined8 uVar1;
  QEglFSScreen *this_00;
  QEglFSCursor *this_01;
  
  if ((*(uint *)(this + 0x58) & 1) == 0) {
    return;
  }
  uVar1 = FUN_001b0898();
  FUN_001b0a7c(uVar1,this + 0x18);
  this_00 = (QEglFSScreen *)(**(code **)(*(long *)this + 0x18))(this);
  if ((*(uint *)(this + 0x58) >> 1 & 1) != 0) {
    (**(code **)(*(long *)this_00 + 0xa8))();
    this_01 = (QEglFSCursor *)QMetaObject::cast((QObject *)&QEglFSCursor::staticMetaObject);
    if (this_01 != (QEglFSCursor *)0x0) {
      QEglFSCursor::resetResources(this_01);
    }
    if (*(long *)(this_00 + 0x28) == *(long *)(this + 0x38)) {
      QEglFSScreen::setPrimarySurface(this_00,(void *)0x0);
    }
    (**(code **)(*(long *)this + 0x160))(this);
    FUN_001b08d4();
    if (*(long **)(this + 0x28) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x28) + 0x20))();
    }
  }
  *(undefined4 *)(this + 0x58) = 0;
  return;
}

