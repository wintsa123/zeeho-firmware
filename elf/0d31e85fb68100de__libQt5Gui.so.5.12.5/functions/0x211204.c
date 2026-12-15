// 功能：功能未能确认；可见对 screen、QScreen::devicePixelRatio 的调用。
// rea decompile_all
// name: QWindow::devicePixelRatio
// address: 0x211204
// body: available
// range: 0x211204-0x21126f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x211230 to 0x1eebf0 QScreen::devicePixelRatio (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindow::devicePixelRatio() const */

undefined1  [16] __thiscall QWindow::devicePixelRatio(QWindow *this)

{
  QScreen *this_00;
  double dVar1;
  long *plVar2;
  double dVar3;
  undefined1 auVar4 [16];
  
  plVar2 = *(long **)(*(long *)(this + 8) + 0x80);
  if (plVar2 == (long *)0x0) {
    this_00 = (QScreen *)screen(this);
    auVar4 = QScreen::devicePixelRatio(this_00);
    return auVar4;
  }
  dVar3 = (double)(**(code **)(*plVar2 + 0x108))(plVar2);
  dVar1 = (double)QHighDpiScaling::scaleAndOrigin(this,(QPoint *)0x0);
  auVar4._0_8_ = dVar3 * dVar1;
  auVar4._8_8_ = 0;
  return auVar4;
}

