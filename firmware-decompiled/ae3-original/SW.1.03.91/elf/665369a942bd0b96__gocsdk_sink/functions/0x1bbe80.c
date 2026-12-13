// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_001bbe80
// address: 0x1bbe80
// body: available
// range: 0x1bbe80-0x1bc1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bbf4c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bbf7c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bbfc4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc040 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc078 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc0a8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc118 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bc154 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8
FUN_001bbe80(float param_1,long *param_2,long param_3,long param_4,int param_5,long param_6,
            long param_7,undefined8 param_8,undefined8 param_9,undefined1 param_10)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  void *__src;
  int iVar4;
  float fVar5;
  float fVar6;
  
  if (param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (param_2[1] == param_4) {
    if ((int)param_2[6] == param_5) {
      if (param_2[2] == param_7) {
        if (param_1 < 0.0) {
          uVar2 = 0xffffffff;
        }
        else if (1.0 < param_1) {
          uVar2 = 0xffffffff;
        }
        else {
          FUN_001bb35c(param_2,param_10);
          FUN_001bb514(param_2,param_3);
          if (*(char *)((long)param_2 + 0x94) != '\0') {
            FUN_001bb4c0(param_1,param_2);
            if (param_6 == 0) {
              if (param_2[7] == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x215,
                              "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                             );
              }
              param_6 = param_2[7] + param_2[4] * 4;
            }
            if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("impl_.get() != nullptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0x195,
                            "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::TransientDetector; D = rtc::DefaultDeleter<webrtc::TransientDetector>; rtc::scoped_ptr<T, D>::element_type = webrtc::TransientDetector]"
                           );
            }
            fVar5 = (float)FUN_001de330(*param_2,param_6,param_7,param_8,param_9);
            if (fVar5 < 0.0) {
              return 0xffffffff;
            }
            if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("impl_.get() != nullptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0x195,
                            "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::TransientDetector; D = rtc::DefaultDeleter<webrtc::TransientDetector>; rtc::scoped_ptr<T, D>::element_type = webrtc::TransientDetector]"
                           );
            }
            cVar1 = *(char *)(*param_2 + 0x100);
            *(char *)(param_2 + 0x14) = cVar1;
            if (cVar1 == '\0') {
              fVar6 = 0.1;
            }
            else {
              fVar6 = 0.6;
            }
            if (fVar5 < *(float *)(param_2 + 0x11)) {
              fVar5 = fVar6 * *(float *)(param_2 + 0x11) + (1.0 - fVar6) * fVar5;
            }
            *(float *)(param_2 + 0x11) = fVar5;
            for (iVar4 = 0; iVar4 < (int)param_2[6]; iVar4 = iVar4 + 1) {
              lVar3 = (long)iVar4 * param_2[3];
              if (param_2[7] == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x215,
                              "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                             );
              }
              if (param_2[0xc] == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x215,
                              "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                             );
              }
              if (param_2[9] == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x215,
                              "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                             );
              }
              FUN_001bbac4(param_2,param_2[7] + lVar3 * 4,
                           param_2[0xc] + (long)iVar4 * param_2[5] * 4,param_2[9] + lVar3 * 4);
            }
          }
          for (iVar4 = 0; iVar4 < (int)param_2[6]; iVar4 = iVar4 + 1) {
            lVar3 = (long)iVar4;
            if (*(char *)((long)param_2 + 0x95) == '\0') {
              if (param_2[7] == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x215,
                              "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                             );
              }
              __src = (void *)(param_2[7] + lVar3 * param_2[3] * 4);
            }
            else {
              if (param_2[9] == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("impl_.get() != nullptr",
                              "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                              ,0x215,
                              "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
                             );
              }
              __src = (void *)(param_2[9] + lVar3 * param_2[3] * 4);
            }
            memcpy((void *)(param_3 + lVar3 * param_2[1] * 4),__src,param_2[1] << 2);
          }
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

