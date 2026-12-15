// 功能：功能未能确认；可见对 __assert_fail、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_001cdc70
// address: 0x1cdc70
// body: available
// range: 0x1cdc70-0x1cdd4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cdcb8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cdc70(long *param_1,long param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  if ((param_2 != 0) && (*param_1 == param_2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::IFChannelBuffer; D = rtc::DefaultDeleter<webrtc::IFChannelBuffer>]"
                 );
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if ((pvVar2 != (void *)0x0) && (pvVar2 != (void *)0x0)) {
    pvVar1 = *(void **)((long)pvVar2 + 0x58);
    if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
      operator_delete__(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x50);
    if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
      operator_delete__(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x48);
    if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
      operator_delete__(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x18);
    if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
      operator_delete__(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x10);
    if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
      operator_delete__(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 8);
    if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
      operator_delete__(pvVar1);
    }
    operator_delete(pvVar2);
  }
  *param_1 = param_2;
  return;
}

