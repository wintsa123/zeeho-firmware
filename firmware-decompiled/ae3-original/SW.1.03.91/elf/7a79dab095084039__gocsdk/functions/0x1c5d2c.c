// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001c5d2c
// address: 0x1c5d2c
// body: available
// range: 0x1c5d2c-0x1c6077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c5d78 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c5dac to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c5e5c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c5e98 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c5ef8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c5fe4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6024 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler fa
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001c5d2c(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  
  if (*(int *)(param_2 + 0x1e2c) != *(int *)(param_1 + 0x10)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("frame->num_channels_ == num_input_channels_",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x16e,"void webrtc::AudioBuffer::DeinterleaveFrom(webrtc::AudioFrame*)");
  }
  if (*(long *)(param_2 + 0x1e20) != *(long *)(param_1 + 8)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("frame->samples_per_channel_ == input_num_frames_",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x16f,"void webrtc::AudioBuffer::DeinterleaveFrom(webrtc::AudioFrame*)");
  }
  FUN_001c4b44(param_1);
  if (*(long *)(param_1 + 8) == *(long *)(param_1 + 0x18)) {
    bVar1 = false;
  }
  else {
    if (*(long *)(param_1 + 0x80) == 0) {
      lVar2 = -1;
    }
    else {
      lVar2 = 0;
    }
    if (lVar2 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    pvVar3 = operator_new(0x80);
    FUN_001ef4cc(pvVar3,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x20),1);
    FUN_001c7c10(param_1 + 0x80,pvVar3);
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x1e34);
  if (*(long *)(param_1 + 8) == *(long *)(param_1 + 0x18)) {
    if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
                   );
    }
    uVar4 = FUN_001efa38();
    puVar5 = (undefined8 *)FUN_001c7720(uVar4,0);
  }
  else {
    if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
                   );
    }
    uVar4 = FUN_001efa38();
    puVar5 = (undefined8 *)FUN_001c7720(uVar4,0);
  }
  iVar8 = *(int *)(param_1 + 0x20);
  if (iVar8 == 1) {
    FUN_001ef3a0(param_2 + 0x20,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),*puVar5
                );
  }
  else {
    if (iVar8 != *(int *)(param_1 + 0x10)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("num_proc_channels_ == num_input_channels_",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                    ,0x183,"void webrtc::AudioBuffer::DeinterleaveFrom(webrtc::AudioFrame*)");
    }
    FUN_001c7b08(param_2 + 0x20,*(undefined8 *)(param_1 + 8),iVar8,puVar5);
  }
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x18)) {
    for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x20); iVar8 = iVar8 + 1) {
      lVar9 = (long)iVar8;
      lVar2 = tpidr_el0;
      if (*(char *)(lVar2 + 0x40) == '\0') {
        lVar2 = tpidr_el0;
        *(undefined1 *)(lVar2 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 0x98), lVar2 != 0)) {
          *(undefined1 *)(lVar2 + 0x38) = 0;
        }
        lVar2 = tpidr_el0;
        *(undefined1 *)(lVar2 + 0x40) = 0;
      }
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x98) + lVar9 * 8);
      if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
                     );
      }
      uVar6 = FUN_001ef96c();
      lVar2 = FUN_0019dbf0(uVar6,0);
      uVar6 = *(undefined8 *)(lVar2 + lVar9 * 8);
      uVar10 = *(undefined8 *)(param_1 + 8);
      if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
                     );
      }
      uVar7 = FUN_001ef944();
      lVar2 = FUN_0019dbf0(uVar7,0);
      FUN_001f2fb0(uVar4,uVar6,uVar10,*(undefined8 *)(lVar2 + lVar9 * 8),
                   *(undefined8 *)(param_1 + 0x18));
    }
  }
  return;
}

