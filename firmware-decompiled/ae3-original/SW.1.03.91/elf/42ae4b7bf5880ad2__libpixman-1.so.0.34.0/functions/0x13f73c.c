// 功能：功能未能确认；可见调用方 pixman_region32_intersect。
// rea decompile_all
// name: FUN_0013f73c
// address: 0x13f73c
// body: available
// range: 0x13f73c-0x13f837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f7f8 to 0x14391c FUN_0014391c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013f73c(int *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  plVar4 = *(long **)(param_1 + 4);
  if (plVar4 == (long *)0x0) {
    return;
  }
  if (*plVar4 == 0) {
    param_1[2] = *param_1;
    param_1[3] = param_1[1];
    return;
  }
  plVar6 = plVar4 + 2;
  lVar5 = plVar4[1];
  *param_1 = (int)plVar4[2];
  plVar1 = plVar4 + lVar5 * 2;
  iVar2 = *(int *)((long)plVar4 + 0x14);
  param_1[1] = iVar2;
  param_1[2] = (int)plVar1[1];
  iVar3 = *(int *)((long)plVar1 + 0xc);
  param_1[3] = iVar3;
  if (iVar3 <= iVar2) {
    FUN_0014391c("pixman_set_extents",
                 "The expression region->extents.y1 < region->extents.y2 was false");
  }
  while( true ) {
    if (plVar1 < plVar6) break;
    if ((int)*plVar6 < *param_1) {
      *param_1 = (int)*plVar6;
    }
    if (param_1[2] < (int)plVar6[1]) {
      param_1[2] = (int)plVar6[1];
    }
    plVar6 = plVar6 + 2;
  }
  if (*param_1 < param_1[2]) {
    return;
  }
  FUN_0014391c("pixman_set_extents",
               "The expression region->extents.x1 < region->extents.x2 was false");
  return;
}

