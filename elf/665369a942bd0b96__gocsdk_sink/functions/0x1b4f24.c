// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001b4f24
// address: 0x1b4f24
// body: available
// range: 0x1b4f24-0x1b562b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b4f70 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b4fc4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5054 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5088 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b50b4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5104 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5138 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5164 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b51b8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b51e4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5214 to 0x11a250 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001b4f24(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  for (uVar6 = 0; uVar6 < (ulong)param_1[9]; uVar6 = uVar6 + 1) {
    lVar1 = param_1[2];
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar4 = uVar6 * 8;
    *(float *)(lVar1 + lVar4) = *(float *)(param_2 + lVar4) + *(float *)(lVar1 + lVar4);
    *(float *)(lVar1 + lVar4 + 4) = *(float *)(param_2 + lVar4 + 4) + *(float *)(lVar1 + lVar4 + 4);
    lVar1 = param_1[3];
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar3 = uVar6 * 8;
    fVar7 = *(float *)(param_2 + lVar4 + 4);
    fVar9 = -fVar7;
    fVar7 = (float)FUN_00202320(*(undefined4 *)(param_2 + lVar4),fVar9,
                                *(undefined4 *)(param_2 + lVar4),fVar7);
    *(float *)(lVar1 + lVar3) = fVar7 + *(float *)(lVar1 + lVar3);
    *(float *)(lVar1 + lVar3 + 4) = fVar9 + *(float *)(lVar1 + lVar3 + 4);
  }
  lVar1 = param_1[0xd];
  param_1[0xd] = lVar1 + 1U;
  if (9 < lVar1 + 1U) {
    param_1[0xd] = 0;
    for (uVar6 = 0; uVar6 < (ulong)param_1[9]; uVar6 = uVar6 + 1) {
      lVar1 = *param_1;
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar4 = uVar6 * 8;
      if (param_1[5] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                     );
      }
      lVar3 = param_1[0xc];
      lVar5 = *(long *)(param_1[5] + uVar6 * 8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(float *)(lVar1 + lVar4) = *(float *)(lVar1 + lVar4) - *(float *)(lVar5 + lVar3 * 8);
      *(float *)(lVar1 + lVar4 + 4) =
           *(float *)(lVar1 + lVar4 + 4) - *(float *)(lVar5 + lVar3 * 8 + 4);
      lVar1 = param_1[1];
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar4 = uVar6 * 8;
      if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                     );
      }
      lVar3 = param_1[0xc];
      lVar5 = *(long *)(param_1[6] + uVar6 * 8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(float *)(lVar1 + lVar4) = *(float *)(lVar1 + lVar4) - *(float *)(lVar5 + lVar3 * 8);
      *(float *)(lVar1 + lVar4 + 4) =
           *(float *)(lVar1 + lVar4 + 4) - *(float *)(lVar5 + lVar3 * 8 + 4);
      if (param_1[5] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                     );
      }
      lVar1 = param_1[0xc];
      lVar4 = *(long *)(param_1[5] + uVar6 * 8);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar3 = param_1[2];
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      fVar7 = *(float *)(lVar3 + uVar6 * 8 + 4) * _FUN_001b562c;
      *(float *)(lVar4 + lVar1 * 8) = *(float *)(lVar3 + uVar6 * 8) * _FUN_001b562c;
      *(float *)(lVar4 + lVar1 * 8 + 4) = fVar7;
      if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                     );
      }
      lVar1 = param_1[0xc];
      lVar4 = *(long *)(param_1[6] + uVar6 * 8);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar3 = param_1[3];
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      fVar7 = *(float *)(lVar3 + uVar6 * 8 + 4) * _FUN_001b562c;
      *(float *)(lVar4 + lVar1 * 8) = *(float *)(lVar3 + uVar6 * 8) * _FUN_001b562c;
      *(float *)(lVar4 + lVar1 * 8 + 4) = fVar7;
      lVar1 = param_1[2];
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(undefined4 *)(lVar1 + uVar6 * 8) = 0;
      *(undefined4 *)(lVar1 + uVar6 * 8 + 4) = 0;
      lVar1 = param_1[3];
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(undefined4 *)(lVar1 + uVar6 * 8) = 0;
      *(undefined4 *)(lVar1 + uVar6 * 8 + 4) = 0;
      lVar1 = *param_1;
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar4 = uVar6 * 8;
      if (param_1[5] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                     );
      }
      lVar3 = param_1[0xc];
      lVar5 = *(long *)(param_1[5] + uVar6 * 8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(float *)(lVar1 + lVar4) = *(float *)(lVar5 + lVar3 * 8) + *(float *)(lVar1 + lVar4);
      *(float *)(lVar1 + lVar4 + 4) =
           *(float *)(lVar5 + lVar3 * 8 + 4) + *(float *)(lVar1 + lVar4 + 4);
      lVar1 = param_1[1];
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar4 = uVar6 * 8;
      if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                     );
      }
      lVar3 = param_1[0xc];
      lVar5 = *(long *)(param_1[6] + uVar6 * 8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(float *)(lVar1 + lVar4) = *(float *)(lVar5 + lVar3 * 8) + *(float *)(lVar1 + lVar4);
      *(float *)(lVar1 + lVar4 + 4) =
           *(float *)(lVar5 + lVar3 * 8 + 4) + *(float *)(lVar1 + lVar4 + 4);
      if (*(char *)((long)param_1 + 0x74) == '\0') {
        uVar2 = param_1[0xc] + 1;
      }
      else {
        uVar2 = param_1[10];
      }
      fVar7 = 1.0 / (float)uVar2;
      lVar1 = param_1[7];
      if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      fVar9 = *(float *)(param_1[1] + uVar6 * 8);
      lVar4 = *param_1;
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar3 = *param_1;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      fVar8 = (float)FUN_00202320(fVar7 * *(float *)(lVar4 + uVar6 * 8),
                                  fVar7 * *(float *)(lVar4 + uVar6 * 8 + 4),
                                  *(undefined4 *)(lVar3 + uVar6 * 8),
                                  -*(float *)(lVar3 + uVar6 * 8 + 4));
      *(float *)(lVar1 + uVar6 * 4) = fVar7 * fVar9 - fVar7 * fVar8;
    }
    lVar1 = param_1[0xc];
    param_1[0xc] = lVar1 + 1U;
    if ((ulong)param_1[10] <= lVar1 + 1U) {
      *(undefined1 *)((long)param_1 + 0x74) = 1;
      param_1[0xc] = 0;
    }
  }
  return;
}

