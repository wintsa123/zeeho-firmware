// 功能：功能未能确认；可见对 QTextCursor::position、QTextCursor::anchor 的调用。
// rea decompile_all
// name: FUN_0030e288
// address: 0x30e288
// body: available
// range: 0x30e288-0x30e323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30e320 to 0x30c798 FUN_0030c798 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030e288(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 8);
  iVar1 = QTextCursor::position();
  iVar2 = QTextCursor::anchor();
  QTextCursor::select(lVar5 + 0xa8,3);
  iVar3 = QTextCursor::position();
  iVar4 = QTextCursor::anchor();
  iVar3 = iVar3 - iVar4;
  iVar4 = -iVar3;
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  iVar1 = iVar1 - iVar2;
  iVar3 = -iVar1;
  if (-1 < iVar1) {
    iVar3 = iVar1;
  }
  FUN_0030d334(lVar5,iVar4 != iVar3);
  *(byte *)(lVar5 + 0xe4) = *(byte *)(lVar5 + 0xe4) & 0xfd;
  FUN_0030c798(param_1);
  return;
}

