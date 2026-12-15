// 功能：功能未能确认；可见调用方 pixman_region_intersect。
// rea decompile_all
// name: FUN_0013c350
// address: 0x13c350
// body: available
// range: 0x13c350-0x13c447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13c408 to 0x14391c FUN_0014391c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013c350(short *param_1)

{
  short sVar1;
  short sVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  plVar3 = *(long **)(param_1 + 4);
  if (plVar3 == (long *)0x0) {
    return;
  }
  if (*plVar3 == 0) {
    param_1[2] = *param_1;
    param_1[3] = param_1[1];
    return;
  }
  plVar5 = plVar3 + 2;
  lVar4 = plVar3[1];
  *param_1 = (short)plVar3[2];
  sVar1 = *(short *)((long)plVar3 + 0x12);
  param_1[1] = sVar1;
  param_1[2] = *(short *)((long)plVar3 + lVar4 * 8 + 0xc);
  sVar2 = *(short *)((long)plVar3 + lVar4 * 8 + 0xe);
  param_1[3] = sVar2;
  if (sVar2 <= sVar1) {
    FUN_0014391c("pixman_set_extents",
                 "The expression region->extents.y1 < region->extents.y2 was false");
  }
  while( true ) {
    if (plVar3 + lVar4 + 1 < plVar5) break;
    if ((short)*plVar5 < *param_1) {
      *param_1 = (short)*plVar5;
    }
    if (param_1[2] < *(short *)((long)plVar5 + 4)) {
      param_1[2] = *(short *)((long)plVar5 + 4);
    }
    plVar5 = plVar5 + 1;
  }
  if (*param_1 < param_1[2]) {
    return;
  }
  FUN_0014391c("pixman_set_extents",
               "The expression region->extents.x1 < region->extents.x2 was false");
  return;
}

