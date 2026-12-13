// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001896f4
// address: 0x1896f4
// body: available
// range: 0x1896f4-0x189f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189750 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189794 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1897c0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189840 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18986c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1898d0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1898fc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18995c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189988 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1899b8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1899f0 to 0x119a90 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001896f4(long param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long *plVar14;
  undefined8 uVar15;
  code *pcVar16;
  undefined8 uVar17;
  
  FUN_00188d20();
  uVar11 = *(undefined8 *)(param_1 + 0x160);
  cVar1 = '\0';
  if (*(char *)(param_1 + 0x13c) != '\0') {
    if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    cVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 0x88) + 0x10) + 8))();
  }
  if (cVar1 != '\0') {
    if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                   );
    }
    lVar12 = *(long *)(*(long *)(param_1 + 0x90) + 0x18);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AgcManagerDirect; D = rtc::DefaultDeleter<webrtc::AgcManagerDirect>; rtc::scoped_ptr<T, D>::element_type = webrtc::AgcManagerDirect]"
                   );
    }
    puVar7 = (undefined8 *)FUN_001c50f8(uVar11);
    uVar13 = *puVar7;
    uVar3 = FUN_001c4e7c(uVar11);
    FUN_001c1ac4(lVar12,uVar13,uVar3,*(undefined8 *)(param_1 + 0x198));
  }
  uVar3 = FUN_00189288(param_1);
  cVar1 = FUN_00187df0(param_1,uVar3);
  if (cVar1 != '\0') {
    FUN_001c4eac(uVar11);
  }
  if (*(char *)(param_1 + 0x13d) != '\0') {
    if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    lVar12 = *(long *)(*(long *)(param_1 + 0x88) + 0x48);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IntelligibilityEnhancer; D = rtc::DefaultDeleter<webrtc::IntelligibilityEnhancer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IntelligibilityEnhancer]"
                   );
    }
    uVar13 = FUN_001c54bc(uVar11,0);
    uVar6 = *(undefined4 *)(param_1 + 0x1a0);
    uVar4 = FUN_001c4e7c(uVar11);
    FUN_001abe24(lVar12,uVar13,uVar6,uVar4);
  }
  if (*(char *)(param_1 + 0x13e) != '\0') {
    if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                   );
    }
    plVar14 = *(long **)(*(long *)(param_1 + 0x90) + 0x10);
    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::Beamformer<float>; D = rtc::DefaultDeleter<webrtc::Beamformer<float> >; rtc::scoped_ptr<T, D>::element_type = webrtc::Beamformer<float>]"
                   );
    }
    pcVar16 = *(code **)(*plVar14 + 0x10);
    uVar13 = FUN_001c4d68(uVar11);
    uVar8 = FUN_001c4d68(uVar11);
    (*pcVar16)(plVar14,uVar13,uVar8);
    FUN_001c4e84(uVar11,1);
  }
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  lVar12 = *(long *)(*(long *)(param_1 + 0x88) + 0x18);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::HighPassFilterImpl; D = rtc::DefaultDeleter<webrtc::HighPassFilterImpl>; rtc::scoped_ptr<T, D>::element_type = webrtc::HighPassFilterImpl]"
                 );
  }
  FUN_001b8de4(lVar12,uVar11);
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  iVar5 = FUN_001a9b0c(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x10),uVar11);
  if (iVar5 == 0) {
    if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    lVar12 = *(long *)(*(long *)(param_1 + 0x88) + 0x28);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::NoiseSuppressionImpl; D = rtc::DefaultDeleter<webrtc::NoiseSuppressionImpl>; rtc::scoped_ptr<T, D>::element_type = webrtc::NoiseSuppressionImpl]"
                   );
    }
    FUN_001b1cb0(lVar12,uVar11);
    if (*(undefined8 **)(param_1 + 0x88) == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    iVar5 = FUN_001a23d4(**(undefined8 **)(param_1 + 0x88),uVar11);
    if (iVar5 == 0) {
      if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                     );
      }
      cVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 0x88) + 8) + 8))();
      cVar1 = '\0';
      if (cVar2 != '\0') {
        if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                       );
        }
        plVar14 = *(long **)(*(long *)(param_1 + 0x88) + 0x28);
        if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::NoiseSuppressionImpl; D = rtc::DefaultDeleter<webrtc::NoiseSuppressionImpl>; rtc::scoped_ptr<T, D>::element_type = webrtc::NoiseSuppressionImpl]"
                       );
        }
        cVar1 = (**(code **)(*plVar14 + 8))();
      }
      if (cVar1 != '\0') {
        FUN_001c5724(uVar11);
      }
      if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                     );
      }
      lVar12 = *(long *)(*(long *)(param_1 + 0x88) + 0x28);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::NoiseSuppressionImpl; D = rtc::DefaultDeleter<webrtc::NoiseSuppressionImpl>; rtc::scoped_ptr<T, D>::element_type = webrtc::NoiseSuppressionImpl]"
                     );
      }
      FUN_001b1f88(lVar12,uVar11);
      if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                     );
      }
      iVar5 = FUN_001a5d8c(*(undefined8 *)(*(long *)(param_1 + 0x88) + 8),uVar11);
      if (iVar5 == 0) {
        if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                       );
        }
        iVar5 = FUN_001b67e8(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x30),uVar11);
        if (iVar5 == 0) {
          cVar1 = '\0';
          if (*(char *)(param_1 + 0x13c) != '\0') {
            if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("impl_.get() != nullptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0x195,
                            "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                           );
            }
            cVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 0x88) + 0x10) + 8))();
            if ((cVar1 != '\0') && (*(char *)(param_1 + 0x13e) != '\0')) {
              if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x195,
                              "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                             );
              }
              plVar14 = *(long **)(*(long *)(param_1 + 0x90) + 0x10);
              if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x195,
                              "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::Beamformer<float>; D = rtc::DefaultDeleter<webrtc::Beamformer<float> >; rtc::scoped_ptr<T, D>::element_type = webrtc::Beamformer<float>]"
                             );
              }
              cVar1 = (**(code **)(*plVar14 + 0x30))();
            }
          }
          if (cVar1 != '\0') {
            if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("impl_.get() != nullptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0x195,
                            "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                           );
            }
            lVar12 = *(long *)(*(long *)(param_1 + 0x90) + 0x18);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("impl_.get() != nullptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0x195,
                            "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AgcManagerDirect; D = rtc::DefaultDeleter<webrtc::AgcManagerDirect>; rtc::scoped_ptr<T, D>::element_type = webrtc::AgcManagerDirect]"
                           );
            }
            puVar7 = (undefined8 *)FUN_001c4f7c(uVar11,0);
            uVar8 = *puVar7;
            uVar13 = FUN_001c4e94(uVar11);
            FUN_001c22bc(lVar12,uVar8,uVar13,*(undefined4 *)(param_1 + 0x1a0));
          }
          if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                         );
          }
          iVar5 = FUN_001a9550(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x10),uVar11);
          if (iVar5 == 0) {
            cVar1 = FUN_00187dac(param_1,uVar3);
            if (cVar1 != '\0') {
              FUN_001c4ef8(uVar11);
            }
            if (*(char *)(param_1 + 0x15a) != '\0') {
              lVar12 = *(long *)(param_1 + 0x90);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x195,
                              "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                             );
              }
              if (*(long *)(lVar12 + 0x18) == 0) {
                uVar3 = 0x3f800000;
              }
              else {
                if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("impl_.get() != nullptr",
                                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                                ,0x195,
                                "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                               );
                }
                if (*(long *)(lVar12 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("impl_.get() != nullptr",
                                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                                ,0x195,
                                "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AgcManagerDirect; D = rtc::DefaultDeleter<webrtc::AgcManagerDirect>; rtc::scoped_ptr<T, D>::element_type = webrtc::AgcManagerDirect]"
                               );
                }
                uVar3 = FUN_001c1cb8();
              }
              if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x195,
                              "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                             );
              }
              lVar12 = *(long *)(*(long *)(param_1 + 0x88) + 0x40);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x195,
                              "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::TransientSuppressor; D = rtc::DefaultDeleter<webrtc::TransientSuppressor>; rtc::scoped_ptr<T, D>::element_type = webrtc::TransientSuppressor]"
                             );
              }
              puVar7 = (undefined8 *)FUN_001c5470(uVar11);
              uVar15 = *puVar7;
              uVar13 = FUN_001c4e8c(uVar11);
              uVar6 = FUN_001c4e7c(uVar11);
              puVar7 = (undefined8 *)FUN_001c52f4(uVar11,0);
              uVar17 = *puVar7;
              uVar8 = FUN_001c4e94(uVar11);
              uVar9 = FUN_001c4e64(uVar11);
              uVar10 = FUN_001c4e9c(uVar11);
              FUN_001b5e20(uVar3,lVar12,uVar15,uVar13,uVar6,uVar17,uVar8,uVar9,uVar10,
                           *(undefined1 *)(param_1 + 0x159));
            }
            if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("impl_.get() != nullptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0x195,
                            "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                           );
            }
            iVar5 = FUN_001b1784(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x20),uVar11);
            if (iVar5 == 0) {
              *(undefined1 *)(param_1 + 0x148) = 0;
            }
          }
        }
      }
    }
  }
  return;
}

