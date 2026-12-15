// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001553f0
// address: 0x1553f0
// body: available
// range: 0x1553f0-0x15557b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15546c to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001553f0(undefined8 *param_1,short *param_2,int param_3)

{
  uint uVar1;
  short sVar2;
  short *local_10;
  uint local_4;
  
  uVar1 = *(int *)*param_1 * ((int *)*param_1)[1];
  local_10 = (short *)param_1[3];
  if ((param_3 != 2) && (param_3 != 4)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("out_n == 2 || out_n == 4",
                  "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                  ,0x134b,"int stbi__compute_transparency16(stbi__png*, stbi__uint16*, int)");
  }
  if (param_3 == 2) {
    for (local_4 = 0; local_4 < uVar1; local_4 = local_4 + 1) {
      if (*local_10 == *param_2) {
        sVar2 = 0;
      }
      else {
        sVar2 = -1;
      }
      local_10[1] = sVar2;
      local_10 = local_10 + 2;
    }
  }
  else {
    for (local_4 = 0; local_4 < uVar1; local_4 = local_4 + 1) {
      if (((*local_10 == *param_2) && (local_10[1] == param_2[1])) && (local_10[2] == param_2[2])) {
        local_10[3] = 0;
      }
      local_10 = local_10 + 4;
    }
  }
  return 1;
}

