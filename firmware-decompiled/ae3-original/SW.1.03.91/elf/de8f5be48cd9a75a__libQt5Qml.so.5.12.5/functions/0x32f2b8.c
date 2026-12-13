// 功能：功能未能确认；可见对 closestPauseAnimationTimeToFinish、QUnifiedTimer::pauseAnimationTimer 的调用。
// rea decompile_all
// name: QQmlAnimationTimer::restartAnimationTimer
// address: 0x32f2b8
// body: available
// range: 0x32f2b8-0x32f337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32f2f8 to 0x1adc20 <EXTERNAL>::QUnifiedTimer::pauseAnimationTimer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32f310 to 0x1b0d60 <EXTERNAL>::QUnifiedTimer::resumeAnimationTimer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32f328 to 0x1b69e0 <EXTERNAL>::QUnifiedTimer::startAnimationTimer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlAnimationTimer::restartAnimationTimer() */

void __thiscall QQmlAnimationTimer::restartAnimationTimer(QQmlAnimationTimer *this)

{
  int iVar1;
  
  if ((*(int *)(this + 0x38) == 0) &&
     (*(int *)(*(long *)(this + 0x40) + 0xc) != *(int *)(*(long *)(this + 0x40) + 8))) {
    iVar1 = closestPauseAnimationTimeToFinish(this);
    QUnifiedTimer::pauseAnimationTimer((QAbstractAnimationTimer *)this,iVar1);
    return;
  }
  if (this[0x11] != (QQmlAnimationTimer)0x0) {
    QUnifiedTimer::resumeAnimationTimer((QAbstractAnimationTimer *)this);
    return;
  }
  if (this[0x10] == (QQmlAnimationTimer)0x0) {
    QUnifiedTimer::startAnimationTimer((QAbstractAnimationTimer *)this);
    return;
  }
  return;
}

