// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001b5a64
// address: 0x1b5a64
// body: available
// range: 0x1b5a64-0x1b5e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b5ab8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5b24 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5b50 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5b8c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5bc0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5bfc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5c30 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5c64 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5cf0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5d40 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b5d70 to 0x119a90 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001b5a64(long param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined4 uVar5;
  
  for (uVar3 = 0; uVar3 < *(ulong *)(param_1 + 0x18); uVar3 = uVar3 + 1) {
    if (*(long *)(param_1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    *(float *)(*(long *)(param_1 + 0x68) + uVar3 * 4) =
         *(float *)(param_2 + uVar3 * 4) * *(float *)(*(long *)(param_1 + 0x78) + uVar3 * 4);
  }
  plVar1 = (long *)(param_1 + 0x68);
  FUN_001f0a58(*(ulong *)(param_1 + 0x18),1,*(undefined8 *)(param_1 + 0x68),
               *(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58));
  if (*(long *)(param_1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                 );
  }
  if (*(long *)(param_1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                 );
  }
  *(undefined4 *)(*(long *)(param_1 + 0x68) + *(long *)(param_1 + 0x18) * 4) =
       *(undefined4 *)(*(long *)(param_1 + 0x68) + 4);
  if (*(long *)(param_1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                 );
  }
  *(undefined4 *)(*(long *)(param_1 + 0x68) + (*(long *)(param_1 + 0x18) + 1) * 4) = 0;
  if (*(long *)(param_1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                 );
  }
  *(undefined4 *)(*(long *)(param_1 + 0x68) + 4) = 0;
  for (uVar3 = 0; uVar3 < *(ulong *)(param_1 + 0x28); uVar3 = uVar3 + 1) {
    lVar4 = *(long *)(param_1 + 0x70);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    if (*plVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    uVar5 = FUN_001b4970(*(undefined4 *)(*plVar1 + uVar3 * 8),
                         *(undefined4 *)(*plVar1 + (uVar3 * 2 + 1) * 4));
    *(undefined4 *)(lVar4 + uVar3 * 4) = uVar5;
  }
  if (*(char *)(param_1 + 0x95) != '\0') {
    if (*(char *)(param_1 + 0x96) == '\0') {
      FUN_001b5880(param_1,param_3);
    }
    else {
      FUN_001b5664(param_1,param_3);
    }
  }
  for (uVar3 = 0; uVar3 < *(ulong *)(param_1 + 0x28); uVar3 = uVar3 + 1) {
    if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    *(float *)(param_3 + uVar3 * 4) =
         *(float *)(param_3 + uVar3 * 4) * 0.5 +
         *(float *)(*(long *)(param_1 + 0x70) + uVar3 * 4) * 0.5;
  }
  if (*(long *)(param_1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                 );
  }
  if (*(long *)(param_1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                 );
  }
  *(undefined4 *)(*(long *)(param_1 + 0x68) + 4) =
       *(undefined4 *)(*(long *)(param_1 + 0x68) + *(long *)(param_1 + 0x18) * 4);
  FUN_001f0a58(*(undefined8 *)(param_1 + 0x18),0xffffffff,*(undefined8 *)(param_1 + 0x68),
               *(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58));
  uVar2 = *(ulong *)(param_1 + 0x18);
  uVar3 = 0;
  while( true ) {
    if (*(ulong *)(param_1 + 0x18) <= uVar3) {
      return;
    }
    if (*plVar1 == 0) break;
    *(float *)(param_4 + uVar3 * 4) =
         *(float *)(param_4 + uVar3 * 4) +
         *(float *)(*plVar1 + uVar3 * 4) * *(float *)(*(long *)(param_1 + 0x78) + uVar3 * 4) *
         (2.0 / (float)uVar2);
    uVar3 = uVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x215,
                "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
               );
}

