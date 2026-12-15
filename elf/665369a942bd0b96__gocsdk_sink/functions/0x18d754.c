// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0018d754
// address: 0x18d754
// body: available
// range: 0x18d754-0x18dfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18d7b0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d7f4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d820 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d8a0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d8cc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d930 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d95c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d9bc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18d9e8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18da18 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18da50 to 0x11a250 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0018d754(long param_1)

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
  
  FUN_0018cd80();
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
    puVar7 = (undefined8 *)FUN_001cb158(uVar11);
    uVar13 = *puVar7;
    uVar3 = FUN_001caedc(uVar11);
    FUN_001c7b24(lVar12,uVar13,uVar3,*(undefined8 *)(param_1 + 0x198));
  }
  uVar3 = FUN_0018d2e8(param_1);
  cVar1 = FUN_0018be50(param_1,uVar3);
  if (cVar1 != '\0') {
    FUN_001caf0c(uVar11);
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
    uVar13 = FUN_001cb51c(uVar11,0);
    uVar6 = *(undefined4 *)(param_1 + 0x1a0);
    uVar4 = FUN_001caedc(uVar11);
    FUN_001b1e84(lVar12,uVar13,uVar6,uVar4);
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
    uVar13 = FUN_001cadc8(uVar11);
    uVar8 = FUN_001cadc8(uVar11);
    (*pcVar16)(plVar14,uVar13,uVar8);
    FUN_001caee4(uVar11,1);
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
  FUN_001bee44(lVar12,uVar11);
  if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  iVar5 = FUN_001afb6c(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x10),uVar11);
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
    FUN_001b7d10(lVar12,uVar11);
    if (*(undefined8 **)(param_1 + 0x88) == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    iVar5 = FUN_001a8434(**(undefined8 **)(param_1 + 0x88),uVar11);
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
        FUN_001cb784(uVar11);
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
      FUN_001b7fe8(lVar12,uVar11);
      if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                     );
      }
      iVar5 = FUN_001abdec(*(undefined8 *)(*(long *)(param_1 + 0x88) + 8),uVar11);
      if (iVar5 == 0) {
        if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                       );
        }
        iVar5 = FUN_001bc848(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x30),uVar11);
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
            puVar7 = (undefined8 *)FUN_001cafdc(uVar11,0);
            uVar8 = *puVar7;
            uVar13 = FUN_001caef4(uVar11);
            FUN_001c831c(lVar12,uVar8,uVar13,*(undefined4 *)(param_1 + 0x1a0));
          }
          if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                         );
          }
          iVar5 = FUN_001af5b0(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x10),uVar11);
          if (iVar5 == 0) {
            cVar1 = FUN_0018be0c(param_1,uVar3);
            if (cVar1 != '\0') {
              FUN_001caf58(uVar11);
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
                uVar3 = FUN_001c7d18();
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
              puVar7 = (undefined8 *)FUN_001cb4d0(uVar11);
              uVar15 = *puVar7;
              uVar13 = FUN_001caeec(uVar11);
              uVar6 = FUN_001caedc(uVar11);
              puVar7 = (undefined8 *)FUN_001cb354(uVar11,0);
              uVar17 = *puVar7;
              uVar8 = FUN_001caef4(uVar11);
              uVar9 = FUN_001caec4(uVar11);
              uVar10 = FUN_001caefc(uVar11);
              FUN_001bbe80(uVar3,lVar12,uVar15,uVar13,uVar6,uVar17,uVar8,uVar9,uVar10,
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
            iVar5 = FUN_001b77e4(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x20),uVar11);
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

