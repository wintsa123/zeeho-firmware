// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_00189288
// address: 0x189288
// body: available
// range: 0x189288-0x1896f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1892d0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1894f8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189524 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189564 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189590 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1895dc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18961c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x189668 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1896a8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue http
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


char FUN_00189288(long param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  undefined8 *local_20;
  
  cVar6 = *(char *)(param_1 + 0x13e);
  if (cVar6 == '\0') {
    puVar5 = *(undefined8 **)(param_1 + 0x90);
    if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                   );
    }
    local_20 = (undefined8 *)*puVar5;
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00193614(__gnu_profile::__get__S_list_to_slist()::_S_list_to_slist,puVar5),
         lVar3 != 0)) {
        *(undefined1 *)(lVar3 + 0x11) = 1;
        *(undefined1 *)(lVar3 + 0x10) = 0;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    iVar7 = 0;
    for (; local_20 != puVar5; local_20 = (undefined8 *)*local_20) {
      cVar1 = FUN_001b3534(local_20[2]);
      if (cVar1 != '\0') {
        iVar7 = iVar7 + 1;
      }
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar3 = FUN_00193614(__gnu_profile::__get__S_list_to_slist()::_S_list_to_slist,puVar5),
           lVar3 != 0)) {
          *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar3 = FUN_00193df0(__gnu_profile::__get__S_list_to_vector()::_S_list_to_vector,puVar5)
           , lVar3 != 0)) {
          *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + 1;
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
    }
    if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    plVar4 = *(long **)(*(long *)(param_1 + 0x88) + 0x18);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::HighPassFilterImpl; D = rtc::DefaultDeleter<webrtc::HighPassFilterImpl>; rtc::scoped_ptr<T, D>::element_type = webrtc::HighPassFilterImpl]"
                   );
    }
    cVar1 = (**(code **)(*plVar4 + 8))();
    if (cVar1 != '\0') {
      iVar7 = iVar7 + 1;
    }
    if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    plVar4 = *(long **)(*(long *)(param_1 + 0x88) + 0x28);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::NoiseSuppressionImpl; D = rtc::DefaultDeleter<webrtc::NoiseSuppressionImpl>; rtc::scoped_ptr<T, D>::element_type = webrtc::NoiseSuppressionImpl]"
                   );
    }
    cVar1 = (**(code **)(*plVar4 + 8))();
    if (cVar1 != '\0') {
      iVar7 = iVar7 + 1;
    }
    if (iVar7 != 0) {
      if (iVar7 == 1) {
        if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                       );
        }
        cVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 0x88) + 0x20) + 8))();
        if (cVar1 == '\0') {
          if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                         );
          }
          cVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 0x88) + 0x30) + 8))();
        }
        if (cVar1 == '\0') {
          cVar6 = '\x01';
        }
      }
      else if (iVar7 == 2) {
        if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                       );
        }
        cVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 0x88) + 0x20) + 8))();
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
          cVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 0x88) + 0x30) + 8))();
        }
        if (cVar1 == '\0') {
          cVar6 = '\x01';
        }
      }
      else {
        cVar6 = '\x01';
      }
    }
  }
  return cVar6;
}

