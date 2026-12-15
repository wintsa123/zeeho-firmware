// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_001db0c0
// address: 0x1db0c0
// body: available
// range: 0x1db0c0-0x1db277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1db110 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1db138 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1db160 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1db188 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1db1b0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db0c0(float param_1,void *param_2,void *param_3,ulong param_4,long param_5,
                 ulong *param_6)

{
  ulong uVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  
  if (0xa0 < param_4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size <= 2 * 80",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_resampler.c"
                  ,0x4d,"WebRtcAec_ResampleLinear");
  }
  if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("resampInst != ((void *)0)",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_resampler.c"
                  ,0x4e,"WebRtcAec_ResampleLinear");
  }
  if (param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("inspeech != ((void *)0)",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_resampler.c"
                  ,0x4f,"WebRtcAec_ResampleLinear");
  }
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("outspeech != ((void *)0)",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_resampler.c"
                  ,0x50,"WebRtcAec_ResampleLinear");
  }
  if (param_6 == (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("size_out != ((void *)0)",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_resampler.c"
                  ,0x51,"WebRtcAec_ResampleLinear");
  }
  memcpy((void *)((long)param_2 + 0x144),param_3,param_4 << 2);
  param_1 = param_1 + 1.0;
  fVar3 = param_1 * 0.0 + *(float *)((long)param_2 + 0x500);
  uVar2 = 0;
  uVar1 = (ulong)fVar3;
  while (uVar1 < param_4) {
    fVar4 = *(float *)((long)param_2 + uVar1 * 4 + 0x140);
    *(float *)(param_5 + uVar2 * 4) =
         fVar4 + (fVar3 - (float)uVar1) *
                 (*(float *)((long)param_2 + (uVar1 + 1) * 4 + 0x140) - fVar4);
    uVar2 = uVar2 + 1;
    fVar3 = (float)uVar2 * param_1 + *(float *)((long)param_2 + 0x500);
    uVar1 = (ulong)(int)fVar3;
  }
  *param_6 = uVar2;
  *(float *)((long)param_2 + 0x500) =
       *(float *)((long)param_2 + 0x500) + ((float)uVar2 * param_1 - (float)param_4);
  memmove(param_2,(void *)((long)param_2 + param_4 * 4),param_4 * -4 + 0x500);
  return;
}

