// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001b00f4
// address: 0x1b00f4
// body: available
// range: 0x1b00f4-0x1b07c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b018c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b01e4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b021c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0254 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0284 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b02cc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0304 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0334 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0378 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b03a8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b03d8 to 0x119a90 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001b00f4(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  ulong local_8;
  
  local_8 = param_1[0xc] + 1U;
  if (param_1[0xc] + 1U < (ulong)param_1[10]) {
    puVar3 = &local_8;
  }
  else {
    puVar3 = (ulong *)(param_1 + 10);
  }
  uVar8 = *puVar3;
  uVar6 = 0;
  while( true ) {
    if ((ulong)param_1[9] <= uVar6) {
      lVar4 = param_1[0xd];
      param_1[0xd] = lVar4 + 1;
      if (lVar4 + 1 == 10) {
        param_1[0xd] = 0;
      }
      return;
    }
    lVar4 = uVar6 * 8;
    if (param_1[2] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    FUN_001b00bc(*(undefined4 *)(param_2 + lVar4),*(undefined4 *)(param_2 + lVar4 + 4),
                 param_1[0xd] + 1,param_1[2] + uVar6 * 8);
    fVar11 = *(float *)(param_2 + lVar4 + 4);
    FUN_001fd2c0(*(undefined4 *)(param_2 + lVar4),-fVar11,*(undefined4 *)(param_2 + lVar4),fVar11);
    if (param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    FUN_001b00bc(param_1[0xd] + 1,param_1[3] + uVar6 * 8);
    if (param_1[5] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                   );
    }
    uVar1 = param_1[10];
    uVar7 = 0;
    if (uVar1 != 0) {
      uVar7 = (ulong)param_1[0xc] / uVar1;
    }
    lVar4 = *(long *)(param_1[5] + uVar6 * 8);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar2 = (param_1[0xc] - uVar7 * uVar1) * 8;
    lVar5 = param_1[2];
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    *(undefined4 *)(lVar4 + lVar2) = *(undefined4 *)(lVar5 + uVar6 * 8);
    *(undefined4 *)(lVar4 + lVar2 + 4) = *(undefined4 *)(lVar5 + uVar6 * 8 + 4);
    if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                   );
    }
    uVar1 = param_1[10];
    uVar7 = 0;
    if (uVar1 != 0) {
      uVar7 = (ulong)param_1[0xc] / uVar1;
    }
    lVar4 = *(long *)(param_1[6] + uVar6 * 8);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar2 = (param_1[0xc] - uVar7 * uVar1) * 8;
    lVar5 = param_1[3];
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    *(undefined4 *)(lVar4 + lVar2) = *(undefined4 *)(lVar5 + uVar6 * 8);
    *(undefined4 *)(lVar4 + lVar2 + 4) = *(undefined4 *)(lVar5 + uVar6 * 8 + 4);
    lVar4 = param_1[7];
    if (lVar4 == 0) break;
    lVar2 = param_1[1];
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar5 = param_1[3];
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    fVar11 = (float)FUN_001b009c(*(undefined4 *)(lVar2 + uVar6 * 8),
                                 *(undefined4 *)(lVar2 + uVar6 * 8 + 4),
                                 *(undefined4 *)(lVar5 + uVar6 * 8),
                                 *(undefined4 *)(lVar5 + uVar6 * 8 + 4),uVar8);
    lVar2 = *param_1;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar5 = param_1[2];
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    uVar12 = *(undefined4 *)(lVar2 + uVar6 * 8 + 4);
    uVar9 = FUN_001b009c(*(undefined4 *)(lVar2 + uVar6 * 8),uVar12,
                         *(undefined4 *)(lVar5 + uVar6 * 8),*(undefined4 *)(lVar5 + uVar6 * 8 + 4),
                         uVar8);
    lVar2 = *param_1;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar5 = param_1[2];
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    fVar13 = *(float *)(lVar2 + uVar6 * 8 + 4);
    uVar10 = FUN_001b009c(*(undefined4 *)(lVar2 + uVar6 * 8),fVar13,
                          *(undefined4 *)(lVar5 + uVar6 * 8),*(undefined4 *)(lVar5 + uVar6 * 8 + 4),
                          uVar8);
    fVar13 = (float)FUN_001fd2c0(uVar10,-fVar13,uVar9,uVar12);
    *(float *)(lVar4 + uVar6 * 4) = fVar11 - fVar13;
    if (param_1[0xd] == 9) {
      lVar4 = param_1[2];
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(undefined4 *)(lVar4 + uVar6 * 8) = 0;
      *(undefined4 *)(lVar4 + uVar6 * 8 + 4) = 0;
      lVar4 = param_1[3];
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(undefined4 *)(lVar4 + uVar6 * 8) = 0;
      *(undefined4 *)(lVar4 + uVar6 * 8 + 4) = 0;
      lVar4 = *param_1;
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(undefined4 *)(lVar4 + uVar6 * 8) = 0;
      *(undefined4 *)(lVar4 + uVar6 * 8 + 4) = 0;
      lVar4 = param_1[1];
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      *(undefined4 *)(lVar4 + uVar6 * 8) = 0;
      *(undefined4 *)(lVar4 + uVar6 * 8 + 4) = 0;
      uVar7 = 0;
      while( true ) {
        puVar3 = (ulong *)(param_1 + 0xc);
        if ((ulong)param_1[10] <= (ulong)param_1[0xc]) {
          puVar3 = (ulong *)(param_1 + 10);
        }
        if (*puVar3 <= uVar7) break;
        if (param_1[5] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                       );
        }
        lVar4 = *(long *)(param_1[5] + uVar6 * 8);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                       );
        }
        uVar1 = uVar7 + 1;
        if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                       );
        }
        FUN_001b00bc(*(undefined4 *)(lVar4 + uVar7 * 8),*(undefined4 *)(lVar4 + uVar7 * 8 + 4),uVar1
                     ,*param_1 + uVar6 * 8);
        if (param_1[6] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                       );
        }
        lVar4 = *(long *)(param_1[6] + uVar6 * 8);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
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
        FUN_001b00bc(*(undefined4 *)(lVar4 + uVar7 * 8),*(undefined4 *)(lVar4 + uVar7 * 8 + 4),uVar1
                     ,param_1[1] + uVar6 * 8);
        uVar7 = uVar1;
      }
      param_1[0xc] = param_1[0xc] + 1;
    }
    uVar6 = uVar6 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x215,
                "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
               );
}

