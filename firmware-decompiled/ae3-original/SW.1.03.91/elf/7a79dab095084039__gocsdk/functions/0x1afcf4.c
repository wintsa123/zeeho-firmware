// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001afcf4
// address: 0x1afcf4
// body: available
// range: 0x1afcf4-0x1b009b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1afd84 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1afdb0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1afdfc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1afe28 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1afe68 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1afea4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1afee0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aff20 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aff5c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1affe4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b0028 to 0x119a90 <EXTERNAL>::__assert_fail
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001afcf4(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ulong local_8;
  
  local_8 = *(long *)(param_1 + 0x68) + 1;
  puVar3 = (ulong *)(param_1 + 0x50);
  if (local_8 <= *(ulong *)(param_1 + 0x50)) {
    puVar3 = &local_8;
  }
  uVar9 = *puVar3;
  *(undefined4 *)(param_1 + 0x70) = 0;
  uVar8 = 0;
  do {
    if (*(ulong *)(param_1 + 0x48) <= uVar8) {
      uVar8 = *(long *)(param_1 + 0x60) + 1;
      uVar6 = *(ulong *)(param_1 + 0x50);
      uVar9 = 0;
      if (uVar6 != 0) {
        uVar9 = uVar8 / uVar6;
      }
      *(ulong *)(param_1 + 0x60) = uVar8 - uVar9 * uVar6;
      *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x68) + 1;
      return;
    }
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                   );
    }
    lVar5 = *(long *)(*(long *)(param_1 + 0x20) + uVar8 * 8);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar4 = *(long *)(param_1 + 0x60) * 8;
    *(undefined4 *)(lVar5 + lVar4) = *(undefined4 *)(param_2 + uVar8 * 8);
    *(undefined4 *)(lVar5 + lVar4 + 4) = *(undefined4 *)(param_2 + uVar8 * 8 + 4);
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                   );
    }
    lVar5 = *(long *)(*(long *)(param_1 + 0x20) + uVar8 * 8);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                   );
    }
    lVar4 = *(long *)(param_1 + 0x60) * 8;
    fVar14 = *(float *)(lVar5 + lVar4);
    fVar16 = *(float *)(lVar5 + lVar4 + 4);
    if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    fVar15 = 0.0;
    *(undefined4 *)(*(long *)(param_1 + 0x38) + uVar8 * 4) = 0;
    for (uVar6 = 1; uVar6 < uVar9; uVar6 = uVar6 + 1) {
      lVar5 = *(long *)(param_1 + 0x20);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                     );
      }
      uVar1 = uVar6 + *(long *)(param_1 + 0x60);
      uVar7 = *(ulong *)(param_1 + 0x50);
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = uVar1 / uVar7;
      }
      lVar5 = *(long *)(lVar5 + uVar8 * 8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar4 = (uVar1 - uVar2 * uVar7) * 8;
      FUN_001af654(*(undefined4 *)(lVar5 + lVar4),*(undefined4 *)(lVar5 + lVar4 + 4));
      lVar5 = *(long *)(param_1 + 0x20);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = rtc::scoped_ptr<std::complex<float> []>; D = rtc::DefaultDeleter<rtc::scoped_ptr<std::complex<float> []> []>; rtc::scoped_ptr<T [], D>::element_type = rtc::scoped_ptr<std::complex<float> []>; size_t = long unsigned int]"
                     );
      }
      uVar1 = uVar6 + *(long *)(param_1 + 0x60);
      uVar7 = *(ulong *)(param_1 + 0x50);
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = uVar1 / uVar7;
      }
      lVar5 = *(long *)(lVar5 + uVar8 * 8);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = std::complex<float>; D = rtc::DefaultDeleter<std::complex<float> []>; rtc::scoped_ptr<T [], D>::element_type = std::complex<float>; size_t = long unsigned int]"
                     );
      }
      lVar4 = (uVar1 - uVar2 * uVar7) * 8;
      fVar10 = *(float *)(lVar5 + lVar4);
      fVar12 = *(float *)(lVar5 + lVar4 + 4);
      fVar13 = (float)(uVar6 + 1);
      fVar11 = fVar14 + (fVar10 - fVar14) / fVar13;
      fVar13 = fVar16 + (fVar12 - fVar16) / fVar13;
      fVar14 = (float)FUN_001fd2c0(fVar10 - fVar14,-(fVar12 - fVar16),fVar10 - fVar11,
                                   fVar12 - fVar13);
      fVar15 = fVar15 + fVar14;
      if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(float *)(*(long *)(param_1 + 0x38) + uVar8 * 4) = fVar15 / (float)uVar6;
      fVar14 = fVar11;
      fVar16 = fVar13;
    }
    if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                   );
    }
    lVar5 = uVar8 * 4;
    uVar8 = uVar8 + 1;
    *(float *)(param_1 + 0x70) =
         *(float *)(param_1 + 0x70) +
         (*(float *)(*(long *)(param_1 + 0x38) + lVar5) - *(float *)(param_1 + 0x70)) / (float)uVar8
    ;
  } while( true );
}

