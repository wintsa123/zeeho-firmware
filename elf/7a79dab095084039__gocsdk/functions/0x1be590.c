// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001be590
// address: 0x1be590
// body: available
// range: 0x1be590-0x1be66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1be5bc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1be5e4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1be60c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001be590(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("erl != ((void *)0)",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_core.c"
                  ,0x78e,"WebRtcAec_GetEchoStats");
  }
  if (param_3 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("erle != ((void *)0)",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_core.c"
                  ,0x78f,"WebRtcAec_GetEchoStats");
  }
  if (param_4 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("a_nlp != ((void *)0)",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_core.c"
                  ,0x790,"WebRtcAec_GetEchoStats");
  }
  uVar1 = *(undefined8 *)(param_1 + 0xd968);
  *param_2 = *(undefined8 *)(param_1 + 0xd960);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xd978);
  param_2[2] = *(undefined8 *)(param_1 + 0xd970);
  param_2[3] = uVar1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xd980);
  uVar1 = *(undefined8 *)(param_1 + 0xd98c);
  *param_3 = *(undefined8 *)(param_1 + 0xd984);
  param_3[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xd99c);
  param_3[2] = *(undefined8 *)(param_1 + 0xd994);
  param_3[3] = uVar1;
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 0xd9a4);
  uVar1 = *(undefined8 *)(param_1 + 0xd9b0);
  *param_4 = *(undefined8 *)(param_1 + 0xd9a8);
  param_4[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xd9c0);
  param_4[2] = *(undefined8 *)(param_1 + 0xd9b8);
  param_4[3] = uVar1;
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_1 + 0xd9c8);
  return;
}

