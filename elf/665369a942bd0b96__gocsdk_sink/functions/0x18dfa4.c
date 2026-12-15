// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0018dfa4
// address: 0x18dfa4
// body: available
// range: 0x18dfa4-0x18e24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18e030 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e060 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e090 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e19c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e1c8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e20c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018dfa4(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4,long param_5)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar2 = &local_60;
  for (lVar3 = 3; lVar3 != -1; lVar3 = lVar3 + -1) {
    *(undefined4 *)puVar2 = 0;
    *(undefined4 *)((long)puVar2 + 4) = 0;
    *(undefined1 *)(puVar2 + 1) = 0;
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
  }
  FUN_001ecd50(auStack_68,param_1 + 0x48);
  if (*(undefined8 **)(param_1 + 0x88) == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  FUN_001a8760(**(undefined8 **)(param_1 + 0x88));
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  FUN_001abfe4(*(undefined8 *)(*(long *)(param_1 + 0x88) + 8));
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  FUN_001af9c0(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x10));
  if (param_2 == 0 || param_5 == 0) {
    FUN_001ecd6c(auStack_68);
    iVar1 = -5;
  }
  else {
    local_60 = *(undefined8 *)(param_1 + 0x98);
    local_58 = *(undefined8 *)(param_1 + 0xa0);
    local_50 = *(undefined8 *)(param_1 + 0xa8);
    local_48 = *(undefined8 *)(param_1 + 0xb0);
    local_40 = *(undefined8 *)(param_1 + 0xb8);
    local_38 = *(undefined8 *)(param_1 + 0xc0);
    local_30 = *(undefined8 *)(param_1 + 200);
    uStack_28 = *(undefined8 *)(param_1 + 0xd0);
    local_20 = *(undefined8 *)(param_1 + 0xd8);
    uStack_18 = *(undefined8 *)(param_1 + 0xe0);
    local_10 = *(undefined8 *)(param_1 + 0xe8);
    uStack_8 = *(undefined8 *)(param_1 + 0xf0);
    FUN_001ecd6c(auStack_68);
    local_60 = *param_3;
    local_58 = param_3[1];
    local_50 = param_3[2];
    local_48 = *param_4;
    local_40 = param_4[1];
    local_38 = param_4[2];
    FUN_001ecd50(auStack_68,param_1 + 8);
    iVar1 = FUN_0018bdc8(param_1,&local_60);
    if (iVar1 == 0) {
      FUN_001ecd6c(auStack_68);
      FUN_001ecd50(auStack_68,param_1 + 0x48);
      if (local_50 != *(long *)(param_1 + 0xa8)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("processing_config.input_stream().num_frames() == formats_.api_format.input_stream().num_frames()"
                      ,
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_processing_impl.cc"
                      ,0x25b,
                      "virtual int webrtc::AudioProcessingImpl::ProcessStream(const float* const*, const webrtc::StreamConfig&, const webrtc::StreamConfig&, float* const*)"
                     );
      }
      if (*(long *)(param_1 + 0x160) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioBuffer; D = rtc::DefaultDeleter<webrtc::AudioBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioBuffer]"
                     );
      }
      FUN_001cc0d8(*(long *)(param_1 + 0x160),param_2,param_1 + 0x98);
      iVar1 = FUN_0018d754(param_1);
      if (iVar1 == 0) {
        if (*(long *)(param_1 + 0x160) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioBuffer; D = rtc::DefaultDeleter<webrtc::AudioBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioBuffer]"
                       );
        }
        FUN_001cb8cc(*(long *)(param_1 + 0x160),param_1 + 0xb0,param_5);
        iVar1 = 0;
      }
      FUN_001ecd6c(auStack_68);
    }
    else {
      FUN_001ecd6c(auStack_68);
    }
  }
  return iVar1;
}

