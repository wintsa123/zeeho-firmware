// 功能：QTextEngine：判断是否为 RightToLeft。
// rea decompile_all
// name: QTextEngine::isRightToLeft
// address: 0x28de2c
// body: available
// range: 0x28de2c-0x28dea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28de9c to 0x1e8340 <EXTERNAL>::QString::isRightToLeft (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::isRightToLeft() const */

ulong __thiscall QTextEngine::isRightToLeft(QTextEngine *this)

{
  int iVar1;
  QInputMethod *this_00;
  ulong uVar2;
  
  uVar2 = (ulong)((byte)this[0x59] >> 5) & 3;
  iVar1 = (int)uVar2;
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == 1) {
    return uVar2;
  }
  if (*(long *)(this + 0x98) == 0) {
    itemize(this);
  }
  if (*(int *)(*(long *)(*(long *)(this + 0x98) + 0x58) + 4) == 0) {
    this_00 = (QInputMethod *)QGuiApplication::inputMethod();
    iVar1 = QInputMethod::inputDirection(this_00);
    return (ulong)(iVar1 == 1);
  }
  uVar2 = QString::isRightToLeft();
  return uVar2;
}

