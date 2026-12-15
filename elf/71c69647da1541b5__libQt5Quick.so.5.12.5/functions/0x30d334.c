// 功能：功能未能确认；可见对 QTextCursor::hasSelection、QTextCursor::selectionStart 的调用。
// rea decompile_all
// name: FUN_0030d334
// address: 0x30d334
// body: available
// range: 0x30d334-0x30d413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30d410 to 0x30d310 FUN_0030d310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d334(long param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = *(undefined8 *)(param_1 + 8);
  if (param_2 != '\0') {
    FUN_0030c72c(uVar5);
  }
  bVar2 = QTextCursor::hasSelection();
  iVar3 = QTextCursor::selectionStart();
  iVar4 = QTextCursor::selectionEnd();
  bVar1 = *(byte *)(param_1 + 0xe4);
  if ((bVar1 >> 3 & 1) == bVar2) {
    if (((bVar1 >> 3 & 1) == 0) ||
       ((*(int *)(param_1 + 0xe8) == iVar3 && (*(int *)(param_1 + 0xec) == iVar4)))) {
      return;
    }
  }
  else {
    *(byte *)(param_1 + 0xe4) = bVar1 & 0xf0 | bVar1 & 7 | (bVar2 & 1) << 3;
    FUN_0030c6fc(uVar5,bVar2);
  }
  *(int *)(param_1 + 0xe8) = iVar3;
  *(int *)(param_1 + 0xec) = iVar4;
  if (param_2 == '\0') {
    FUN_0030c72c(uVar5);
  }
  FUN_0030d310(uVar5,1);
  return;
}

