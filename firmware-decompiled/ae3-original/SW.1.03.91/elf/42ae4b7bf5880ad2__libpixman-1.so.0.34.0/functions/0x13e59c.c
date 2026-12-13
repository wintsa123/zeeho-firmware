// 功能：功能未能确认；可见对 pixman_region_union、pixman_region_copy 的调用。
// rea decompile_all
// name: pixman_region_union_rect
// address: 0x13e59c
// body: available
// range: 0x13e59c-0x13e633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_region_union_rect
               (undefined8 param_1,undefined8 param_2,short param_3,short param_4,short param_5,
               short param_6)

{
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined8 local_8;
  
  local_a = param_4 + param_6;
  local_c = param_3 + param_5;
  local_10 = param_3;
  local_e = param_4;
  if (param_3 < local_c) {
    if (param_4 < local_a) {
      local_8 = 0;
      pixman_region_union(param_1,param_2,&local_10);
      return;
    }
LAB_0013e5fc:
    if (param_4 <= local_a) goto LAB_0013e61c;
  }
  else if (param_3 <= local_c) goto LAB_0013e5fc;
  FUN_0014391c("pixman_region_union_rect","Invalid rectangle passed");
LAB_0013e61c:
  pixman_region_copy(param_1,param_2);
  return;
}

