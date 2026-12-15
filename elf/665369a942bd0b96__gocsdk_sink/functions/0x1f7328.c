// 功能：功能未能确认；可见对 __assert_fail、operator_new__ 的调用。
// rea decompile_all
// name: FUN_001f7328
// address: 0x1f7328
// body: available
// range: 0x1f7328-0x1f766f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f73f4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f7474 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f74e0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f754c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f75b8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f7618 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f7328(long param_1,int param_2,int param_3,int param_4)

{
  void *pvVar1;
  long *plVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (((*(int *)(param_1 + 0x18) == param_2) && (*(int *)(param_1 + 0x1c) == param_3)) &&
     (*(int *)(param_1 + 0x20) == param_4)) {
    uVar5 = 0;
  }
  else if ((param_2 < 1) || (param_3 < 1)) {
    uVar5 = 0xffffffff;
  }
  else if (param_4 - 1U < 2) {
    *(int *)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0x1c) = param_3;
    *(int *)(param_1 + 0x20) = param_4;
    uVar6 = (ulong)(param_2 / 100);
    uVar7 = (ulong)(param_3 / 100);
    pvVar1 = operator_new(0x40);
    FUN_001f7f80(pvVar1,uVar6,uVar7);
    if ((pvVar1 != (void *)0x0) && (pvVar1 == *(void **)(param_1 + 8))) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::PushSincResampler; D = rtc::DefaultDeleter<webrtc::PushSincResampler>]"
                   );
    }
    plVar2 = *(long **)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = 0;
    if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 8))();
    }
    *(void **)(param_1 + 8) = pvVar1;
    if (*(int *)(param_1 + 0x20) == 2) {
      if (uVar6 < 0x3f80000000000001) {
        uVar3 = uVar6 << 1;
      }
      else {
        uVar3 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar3);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == *(void **)(param_1 + 0x28))) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = short int; D = rtc::DefaultDeleter<short int []>]"
                     );
      }
      pvVar4 = *(void **)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = 0;
      if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
        operator_delete__(pvVar4);
      }
      *(void **)(param_1 + 0x28) = pvVar1;
      if (uVar6 < 0x3f80000000000001) {
        uVar3 = uVar6 << 1;
      }
      else {
        uVar3 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar3);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == *(void **)(param_1 + 0x30))) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = short int; D = rtc::DefaultDeleter<short int []>]"
                     );
      }
      pvVar4 = *(void **)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x30) = 0;
      if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
        operator_delete__(pvVar4);
      }
      *(void **)(param_1 + 0x30) = pvVar1;
      if (uVar7 < 0x3f80000000000001) {
        uVar3 = uVar7 << 1;
      }
      else {
        uVar3 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar3);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == *(void **)(param_1 + 0x38))) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = short int; D = rtc::DefaultDeleter<short int []>]"
                     );
      }
      pvVar4 = *(void **)(param_1 + 0x38);
      *(undefined8 *)(param_1 + 0x38) = 0;
      if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
        operator_delete__(pvVar4);
      }
      *(void **)(param_1 + 0x38) = pvVar1;
      if (uVar7 < 0x3f80000000000001) {
        uVar3 = uVar7 << 1;
      }
      else {
        uVar3 = 0xffffffffffffffff;
      }
      pvVar1 = operator_new__(uVar3);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == *(void **)(param_1 + 0x40))) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = short int; D = rtc::DefaultDeleter<short int []>]"
                     );
      }
      pvVar4 = *(void **)(param_1 + 0x40);
      *(undefined8 *)(param_1 + 0x40) = 0;
      if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
        operator_delete__(pvVar4);
      }
      *(void **)(param_1 + 0x40) = pvVar1;
      pvVar1 = operator_new(0x40);
      FUN_001f7f80(pvVar1,uVar6,uVar7);
      if ((pvVar1 != (void *)0x0) && (pvVar1 == *(void **)(param_1 + 0x10))) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                      ,0xe9,
                      "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::PushSincResampler; D = rtc::DefaultDeleter<webrtc::PushSincResampler>]"
                     );
      }
      plVar2 = *(long **)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = 0;
      if ((plVar2 != (long *)0x0) && (plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))();
      }
      *(void **)(param_1 + 0x10) = pvVar1;
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

