// 功能：功能未能确认；可见调用方 ogg_buffer_release。
// rea decompile_all
// name: FUN_0010fb18
// address: 0x10fb18
// body: available
// range: 0x10fb18-0x10fb53 inclusive
// range: 0x10fb58-0x10fb8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fb8c to 0x10fa88 FUN_0010fa88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010fb18(long *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *param_1;
  plVar3 = *(long **)(lVar4 + 0x10);
  iVar1 = *(int *)(lVar4 + 0xc) + -1;
  *(int *)(lVar4 + 0xc) = iVar1;
  if (iVar1 == 0) {
    lVar2 = plVar3[2];
    *(long *)(lVar4 + 0x10) = *plVar3;
    *plVar3 = lVar4;
    *(int *)(plVar3 + 2) = (int)lVar2 + -2;
    iVar1 = *(int *)((long)plVar3 + 0x14);
    param_1[2] = plVar3[1];
    plVar3[1] = (long)param_1;
  }
  else {
    *(int *)(plVar3 + 2) = (int)plVar3[2] + -1;
    iVar1 = *(int *)((long)plVar3 + 0x14);
    param_1[2] = plVar3[1];
    plVar3[1] = (long)param_1;
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_0010fa88(plVar3);
  return;
}

