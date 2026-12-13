// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001cc0d8
// address: 0x1cc0d8
// body: available
// range: 0x1cc0d8-0x1cc473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cc12c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cc160 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cc23c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cc288 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cc37c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cc3e0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cc42c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler fa
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001cc0d8(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  
  if (*(long *)(param_1 + 8) != *(long *)(param_3 + 0x10)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("stream_config.num_frames() == input_num_frames_",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x6b,
                  "void webrtc::AudioBuffer::CopyFrom(const float* const*, const webrtc::StreamConfig&)"
                 );
  }
  if (*(int *)(param_1 + 0x10) != *(int *)(param_3 + 4)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("stream_config.num_channels() == num_input_channels_",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/audio_buffer.cc"
                  ,0x6c,
                  "void webrtc::AudioBuffer::CopyFrom(const float* const*, const webrtc::StreamConfig&)"
                 );
  }
  FUN_001caba4(param_1);
  if (*(int *)(param_1 + 0x10) < 2) {
    bVar2 = false;
  }
  else if (*(int *)(param_1 + 0x20) == 1) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    if (*(long *)(param_1 + 0x80) == 0) {
      lVar5 = -1;
    }
    else {
      lVar5 = 0;
    }
    if (lVar5 == 0) {
      bVar3 = false;
    }
    else {
      bVar3 = bVar2;
    }
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    pvVar6 = operator_new(0x80);
    FUN_001f452c(pvVar6,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x20),1);
    FUN_001cdc70(param_1 + 0x80,pvVar6);
  }
  if (*(char *)(param_3 + 8) != '\0') {
    iVar4 = FUN_001cab68(param_3);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + (long)iVar4 * 8);
  }
  if (bVar2) {
    uVar10 = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
                   );
    }
    uVar7 = FUN_001f49a4();
    puVar8 = (undefined8 *)FUN_001a2c50(uVar7,0);
    FUN_001cd634(param_2,uVar10,uVar1,*puVar8);
    if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
                   );
    }
    uVar10 = FUN_001f49cc();
    param_2 = FUN_001a2c50(uVar10,0);
  }
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x18)) {
    for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x20); iVar4 = iVar4 + 1) {
      lVar11 = (long)iVar4;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 0x98), lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x98) + lVar11 * 8);
      uVar7 = *(undefined8 *)(param_2 + lVar11 * 8);
      uVar9 = *(undefined8 *)(param_1 + 8);
      if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::ChannelBuffer<float>; D = rtc::DefaultDeleter<webrtc::ChannelBuffer<float> >; rtc::scoped_ptr<T, D>::element_type = webrtc::ChannelBuffer<float>]"
                     );
      }
      lVar5 = FUN_001a2c50(*(long *)(param_1 + 0x90),0);
      FUN_001f8010(uVar10,uVar7,uVar9,*(undefined8 *)(lVar5 + lVar11 * 8),
                   *(undefined8 *)(param_1 + 0x18));
    }
    if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::ChannelBuffer<float>; D = rtc::DefaultDeleter<webrtc::ChannelBuffer<float> >; rtc::scoped_ptr<T, D>::element_type = webrtc::ChannelBuffer<float>]"
                   );
    }
    param_2 = FUN_001a2c50(*(long *)(param_1 + 0x90),0);
  }
  iVar4 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x20) <= iVar4) {
      return;
    }
    uVar10 = *(undefined8 *)(param_2 + (long)iVar4 * 8);
    uVar7 = *(undefined8 *)(param_1 + 0x18);
    if (*(long *)(param_1 + 0x58) == 0) break;
    uVar9 = FUN_001f49a4();
    lVar5 = FUN_001a2c50(uVar9,0);
    FUN_001f4378(uVar10,uVar7,*(undefined8 *)(lVar5 + (long)iVar4 * 8));
    iVar4 = iVar4 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x195,
                "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IFChannelBuffer]"
               );
}

