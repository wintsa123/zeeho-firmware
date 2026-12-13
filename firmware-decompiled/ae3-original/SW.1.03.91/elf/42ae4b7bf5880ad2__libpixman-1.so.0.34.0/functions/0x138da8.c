// 功能：功能未能确认；可见对 pixman_region32_fini、pixman_image_unref 的调用。
// rea decompile_all
// name: FUN_00138da8
// address: 0x138da8
// body: available
// range: 0x138da8-0x138e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138e50 to 0x108290 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138da8(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return 0;
  }
  if (*(code **)(param_1 + 0x1e) != (code *)0x0) {
    (**(code **)(param_1 + 0x1e))(param_1,*(undefined8 *)(param_1 + 0x20));
  }
  pixman_region32_fini(param_1 + 2);
  free(*(void **)(param_1 + 0xe));
  free(*(void **)(param_1 + 0x12));
  if (*(long *)(param_1 + 0x16) != 0) {
    pixman_image_unref();
  }
  if (*param_1 - 1U < 3) {
    if (*(long *)(param_1 + 0x26) != 0) {
      free((void *)(*(long *)(param_1 + 0x26) + -0xc));
    }
    if (*(undefined1 **)(param_1 + 0x1c) != &LAB_00138b6c) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("image->common.property_changed == gradient_property_changed","pixman-image.c",
                    0xa9,"_pixman_image_fini");
    }
  }
  if ((*param_1 == 0) && (*(void **)(param_1 + 0x2c) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x2c));
  }
  return 1;
}

