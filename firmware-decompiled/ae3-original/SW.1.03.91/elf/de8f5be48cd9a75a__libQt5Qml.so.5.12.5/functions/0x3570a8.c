// 功能：功能未能确认；可见对 QAbstractAnimationJob::stop、QAbstractAnimationJob::setCurrentTime 的调用。
// rea decompile_all
// name: QQmlTimer::update
// address: 0x3570a8
// body: available
// range: 0x3570a8-0x357137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x357128 to 0x3576ac FUN_003576ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTimer::update() */

void __thiscall QQmlTimer::update(QQmlTimer *this)

{
  QAbstractAnimationJob *this_00;
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  if (((*(byte *)(lVar2 + 0xf8) >> 3 & 1) == 0) || ((*(byte *)(lVar2 + 0xf8) >> 4 & 1) != 0)) {
    this_00 = (QAbstractAnimationJob *)(lVar2 + 0x80);
    QAbstractAnimationJob::stop(this_00);
    if ((*(byte *)(lVar2 + 0xf8) & 1) != 0) {
      QAbstractAnimationJob::setCurrentTime(this_00,0);
      iVar1 = -1;
      if ((*(byte *)(lVar2 + 0xf8) & 2) == 0) {
        iVar1 = 1;
      }
      QAbstractAnimationJob::setLoopCount(this_00,iVar1);
      QPauseAnimationJob::setDuration((QPauseAnimationJob *)this_00,*(int *)(lVar2 + 0x78));
      QAbstractAnimationJob::start(this_00);
      if (((*(byte *)(lVar2 + 0xf8) >> 2 & 1) != 0) && ((*(byte *)(lVar2 + 0xf8) >> 5 & 1) != 0)) {
        FUN_003576ac(lVar2);
        return;
      }
    }
  }
  return;
}

