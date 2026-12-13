// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0019a498
// address: 0x19a498
// body: available
// range: 0x19a498-0x19a767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19a5a8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19a680 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19a708 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019a498(long param_1,undefined1 *param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_180;
  int local_17c;
  ulong local_178;
  ulong local_170;
  undefined1 auStack_168 [352];
  long local_8;
  
  local_180 = *(int *)(param_2 + 0x28);
  local_17c = *(int *)(param_1 + 0x420);
  if (local_17c == local_180) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6bc4(&local_180,&local_17c,"input.num_channels() == num_input_channels_");
  }
  if (lVar1 != 0) {
    param_2 = auStack_168;
    FUN_001e61f8(param_2,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x173,lVar1);
    FUN_001e6180(param_2);
  }
  local_8 = *(long *)(param_2 + 0x20);
  if (local_8 != *(long *)(param_1 + 0x10)) {
    lVar1 = FUN_001e6f98(&local_8,param_1 + 0x10,"input.num_frames_per_band() == chunk_length_");
  }
  if (lVar1 != 0) {
    param_2 = auStack_168;
    FUN_001e61f8(param_2,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x174,lVar1);
    FUN_001e6180(param_2);
  }
  fVar11 = *(float *)(param_1 + 0x10910);
  lVar7 = *(long *)(param_1 + 0x18);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::LappedTransform; D = rtc::DefaultDeleter<webrtc::LappedTransform>; rtc::scoped_ptr<T, D>::element_type = webrtc::LappedTransform]"
                 );
  }
  uVar2 = FUN_0019dbf0(param_2,0);
  uVar3 = FUN_0019dbf0(param_3,0);
  FUN_001f1a94(lVar7,uVar2,uVar3);
  fVar10 = *(float *)(param_1 + 0x10910);
  uVar4 = *(ulong *)(param_2 + 0x20);
  uVar6 = 1;
  do {
    if (*(ulong *)(param_2 + 0x30) <= uVar6) {
      return;
    }
    fVar9 = fVar11;
    for (uVar8 = 0; uVar8 < *(ulong *)(param_2 + 0x20); uVar8 = uVar8 + 1) {
      fVar9 = fVar9 + (fVar10 - fVar11) / (float)uVar4;
      local_178 = uVar6;
      if (uVar6 < *(ulong *)(param_3 + 0x30)) {
        lVar7 = lVar1;
      }
      else {
        lVar7 = FUN_001e6f98(&local_178,param_3 + 0x30,"band < num_bands_");
      }
      lVar5 = 0;
      if (lVar7 != 0) {
        param_2 = auStack_168;
        FUN_001e61f8(param_2,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                     ,0x4e,lVar7);
        lVar5 = FUN_001e6180(param_2);
      }
      if (*(long *)(param_3 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      lVar7 = *(long *)(*(long *)(param_3 + 8) + (long)*(int *)(param_3 + 0x28) * local_178 * 8);
      local_170 = uVar6;
      if (*(ulong *)(param_2 + 0x30) <= uVar6) {
        lVar5 = FUN_001e6f98(&local_170,param_2 + 0x30,"band < num_bands_");
      }
      if (lVar5 != 0) {
        param_2 = auStack_168;
        FUN_001e61f8(param_2,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                     ,0x4e,lVar5);
        FUN_001e6180(param_2);
      }
      if (*(long *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      *(float *)(lVar7 + uVar8 * 4) =
           fVar9 * *(float *)(*(long *)(*(long *)(param_2 + 8) +
                                       (long)*(int *)(param_2 + 0x28) * local_170 * 8) + uVar8 * 4);
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

