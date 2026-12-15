// 功能：功能未能确认；可见调用方 curl_multi_remove_handle。
// rea decompile_all
// name: FUN_00118fa8
// address: 0x118fa8
// body: available
// range: 0x118fa8-0x11909b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11904c to 0x136fd4 FUN_00136fd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x119080 to 0x118f5c FUN_00118f5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118fa8(undefined8 param_1,long param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  if (*(int **)(param_2 + 0x640) == (int *)0x0) {
    return;
  }
  if (**(int **)(param_2 + 0x640) != 1) {
    FUN_00118f5c(param_1,param_2 + 0x468);
    FUN_00118f5c(param_1,param_2 + 0x448);
    return;
  }
  if ((*(byte *)(param_2 + 0x658) >> 2 & 1) == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = FUN_00136f2c();
  }
  if ((*(byte *)(param_2 + 0x658) >> 3 & 1) == 0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = FUN_00136f34(param_1,param_2);
  }
  iVar3 = FUN_00118f5c(param_1,param_2 + 0x468);
  if ((iVar3 != 0) && (cVar1 != '\0')) {
    FUN_00136fe4(param_2);
  }
  iVar3 = FUN_00118f5c(param_1,param_2 + 0x448);
  if ((iVar3 == 0) || (cVar2 == '\0')) {
    return;
  }
  FUN_00136fd4(param_2);
  return;
}

