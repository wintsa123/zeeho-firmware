// 功能：功能未能确认；可见对 __assert_fail、cos 的调用。
// rea decompile_all
// name: FUN_001de330
// address: 0x1de330
// body: available
// range: 0x1de330-0x1de73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de384 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1de3b0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1de3f4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1de434 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1de4bc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1de4f4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1de550 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1de588 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined4
FUN_001de330(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  float *pfVar5;
  ulong uVar6;
  float fVar7;
  undefined4 uVar8;
  double dVar9;
  float local_a4;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  undefined4 *local_60 [4];
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if ((param_2 == 0) || (*param_1 != param_3)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data && data_length == samples_per_chunk_",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/transient/transient_detector.cc"
                  ,0x49,
                  "float webrtc::TransientDetector::Detect(const float*, size_t, const float*, size_t)"
                 );
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDTree; D = rtc::DefaultDeleter<webrtc::WPDTree>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDTree]"
                 );
  }
  iVar1 = FUN_001df270();
  if (iVar1 == 0) {
    local_a4 = 0.0;
    for (uVar6 = 0; uVar6 < 8; uVar6 = uVar6 + 1) {
      if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::WPDTree; D = rtc::DefaultDeleter<webrtc::WPDTree>; rtc::scoped_ptr<T, D>::element_type = webrtc::WPDTree]"
                     );
      }
      plVar2 = (long *)FUN_001df1ec(param_1[1],3,uVar6 & 0xffffffff);
      if (param_1[uVar6 + 3] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::MovingMoments; D = rtc::DefaultDeleter<webrtc::MovingMoments>; rtc::scoped_ptr<T, D>::element_type = webrtc::MovingMoments]"
                     );
      }
      FUN_001e3080(param_1[uVar6 + 3],*plVar2,param_1[2],param_1[0xb],param_1[0xc]);
      fVar7 = *(float *)*plVar2 - *(float *)((long)param_1 + uVar6 * 4 + 0x68);
      local_a4 = local_a4 +
                 (fVar7 * fVar7) / (*(float *)((long)param_1 + uVar6 * 4 + 0x88) + 1.1754944e-38);
      for (uVar3 = 1; uVar3 < (ulong)param_1[2]; uVar3 = uVar3 + 1) {
        if (param_1[0xb] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                       );
        }
        fVar7 = *(float *)(*plVar2 + uVar3 * 4) - *(float *)(param_1[0xb] + (uVar3 - 1) * 4);
        if (param_1[0xc] == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x215,
                        "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                       );
        }
        local_a4 = local_a4 +
                   (fVar7 * fVar7) / (*(float *)(param_1[0xc] + (uVar3 - 1) * 4) + 1.1754944e-38);
      }
      lVar4 = param_1[2] - 1;
      if (param_1[0xb] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(undefined4 *)((long)param_1 + uVar6 * 4 + 0x68) = *(undefined4 *)(param_1[0xb] + lVar4 * 4);
      if (param_1[0xc] == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                     );
      }
      *(undefined4 *)((long)param_1 + uVar6 * 4 + 0x88) = *(undefined4 *)(param_1[0xc] + lVar4 * 4);
    }
    local_a4 = local_a4 / (float)(ulong)param_1[2];
    fVar7 = (float)FUN_001ddde8(param_1,param_4,param_5);
    local_a4 = local_a4 * fVar7;
    if (0 < (int)param_1[0x1f]) {
      *(int *)(param_1 + 0x1f) = (int)param_1[0x1f] + -1;
      local_a4 = 0.0;
    }
    if (local_a4 < 16.0) {
      dVar9 = cos((double)(local_a4 * 0.19634955 + 3.1415927));
      local_a4 = (float)((dVar9 + 1.0) * 0.5);
      local_a4 = local_a4 * local_a4;
    }
    else {
      local_a4 = 1.0;
    }
    if (param_1[0x17] == param_1[0x19] + -4) {
      FUN_001de838(param_1 + 0x15);
    }
    else {
      param_1[0x17] = param_1[0x17] + 4;
    }
    pfVar5 = (float *)param_1[0x1b];
    if (pfVar5 == (float *)(param_1[0x1d] + -4)) {
      FUN_001dec84(param_1 + 0x15,&local_a4);
    }
    else {
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_a4;
      }
      param_1[0x1b] = param_1[0x1b] + 4;
    }
    local_a0 = param_1[0x17];
    local_98 = param_1[0x18];
    local_90 = param_1[0x19];
    local_88 = param_1[0x1a];
    local_80 = param_1[0x1b];
    local_78 = param_1[0x1c];
    local_70 = param_1[0x1d];
    local_68 = param_1[0x1e];
    local_40 = local_80;
    local_38 = local_78;
    local_30 = local_70;
    local_28 = local_68;
    local_20 = local_a0;
    local_18 = local_98;
    local_10 = local_90;
    local_8 = local_88;
    FUN_001de74c(local_60,&local_20,&local_40,0);
    uVar8 = *local_60[0];
  }
  else {
    uVar8 = 0xbf800000;
  }
  return uVar8;
}

