// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0018c00c
// address: 0x18c00c
// body: available
// range: 0x18c00c-0x18c1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18c078 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c0a4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c104 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c13c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c17c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018c00c(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_8 [8];
  
  uVar5 = *(undefined8 *)(param_1 + 0x1b0);
  if (*(int *)(param_1 + 0xf8) == 32000) {
    FUN_001caf0c(uVar5);
  }
  if (*(char *)(param_1 + 0x13d) != '\0') {
    FUN_001ecd50(auStack_8,param_1 + 0x48);
    if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    lVar6 = *(long *)(*(long *)(param_1 + 0x88) + 0x48);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::IntelligibilityEnhancer; D = rtc::DefaultDeleter<webrtc::IntelligibilityEnhancer>; rtc::scoped_ptr<T, D>::element_type = webrtc::IntelligibilityEnhancer]"
                   );
    }
    uVar4 = FUN_001cb51c(uVar5,0);
    uVar1 = *(undefined4 *)(param_1 + 0x1a0);
    uVar3 = FUN_001caedc(uVar5);
    FUN_001b1bfc(lVar6,uVar4,uVar1,uVar3);
    FUN_001ecd6c(auStack_8);
  }
  if (*(undefined8 **)(param_1 + 0x88) == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                 );
  }
  uVar4 = FUN_001a8e94(**(undefined8 **)(param_1 + 0x88),uVar5);
  if ((int)uVar4 == 0) {
    if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                   );
    }
    uVar4 = FUN_001ac8d0(*(undefined8 *)(*(long *)(param_1 + 0x88) + 8),uVar5);
    if ((int)uVar4 == 0) {
      if (*(char *)(param_1 + 0x13c) == '\0') {
        if (*(long *)(param_1 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("impl_.get() != nullptr",
                        "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                        ,0x195,
                        "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                       );
        }
        uVar4 = FUN_001afe50(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x10),uVar5);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      if (*(int *)(param_1 + 0xf8) == 32000) {
        cVar2 = FUN_0018bf04(param_1);
      }
      else {
        cVar2 = '\0';
      }
      if (cVar2 == '\0') {
        uVar4 = 0;
      }
      else {
        FUN_001caf58(uVar5);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

