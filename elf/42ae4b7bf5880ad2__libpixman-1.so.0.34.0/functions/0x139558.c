// 功能：功能未能确认；可见对 pixman_image_unref、pixman_image_ref 的调用。
// rea decompile_all
// name: pixman_image_set_alpha_map
// address: 0x139558
// body: available
// range: 0x139558-0x13961f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13959c to 0x14391c FUN_0014391c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void pixman_image_set_alpha_map(long param_1,int *param_2,short param_3,short param_4)

{
  int *piVar1;
  long lVar2;
  
  if (param_2 != (int *)0x0) {
    if (*param_2 != 0) {
      FUN_0014391c("pixman_image_set_alpha_map",
                   "The expression !alpha_map || alpha_map->type == BITS was false");
      return;
    }
    if (0 < *(int *)(param_1 + 0x20)) {
      return;
    }
    if (*(long *)(param_2 + 0x16) != 0) {
      return;
    }
  }
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      piVar1[8] = piVar1[8] + -1;
      pixman_image_unref(*(undefined8 *)(param_1 + 0x58));
    }
    if (param_2 == (int *)0x0) {
      *(undefined8 *)(param_1 + 0x58) = 0;
    }
    else {
      lVar2 = pixman_image_ref(param_2);
      *(long *)(param_1 + 0x58) = lVar2;
      *(int *)(lVar2 + 0x20) = *(int *)(lVar2 + 0x20) + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(int *)(param_1 + 0x60) = (int)param_3;
  *(int *)(param_1 + 100) = (int)param_4;
  return;
}

