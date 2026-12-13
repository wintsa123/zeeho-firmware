// 功能：QQmlAnimationTimer：停止 Timer。
// rea decompile_all
// name: QQmlAnimationTimer::stopTimer
// address: 0x32f1bc
// body: available
// range: 0x32f1bc-0x32f21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlAnimationTimer::stopTimer() */

void __thiscall QQmlAnimationTimer::stopTimer(QQmlAnimationTimer *this)

{
  bool bVar1;
  int iVar2;
  
  this[0x26] = (QQmlAnimationTimer)0x0;
  bVar1 = false;
  if (this[0x25] != (QQmlAnimationTimer)0x0) {
    iVar2 = FUN_001c02bc(this + 0x30);
    bVar1 = 0 < iVar2;
  }
  if ((*(int *)(*(long *)(this + 0x28) + 0xc) == *(int *)(*(long *)(this + 0x28) + 8)) && (!bVar1))
  {
    QUnifiedTimer::resumeAnimationTimer((QAbstractAnimationTimer *)this);
    QUnifiedTimer::stopAnimationTimer((QAbstractAnimationTimer *)this);
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}

