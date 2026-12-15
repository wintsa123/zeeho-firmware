// 功能：功能未能确认；可见对 operator_new__、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001f5e34
// address: 0x1f5e34
// body: available
// range: 0x1f5e34-0x1f5f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f5ee8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f5e34(undefined8 *param_1,long param_2,ulong param_3)

{
  void *pvVar1;
  ulong uVar2;
  
  *param_1 = &DAT_0025a108;
  *param_1 = &PTR_FUN_0025a130;
  param_1[1] = param_3;
  param_1[2] = param_3 - 1;
  if (param_3 < 0x1fc0000000000001) {
    param_3 = param_3 << 2;
  }
  else {
    param_3 = 0xffffffffffffffff;
  }
  pvVar1 = operator_new__(param_3);
  param_1[3] = pvVar1;
  if ((ulong)param_1[2] < 0x1fc0000000000001) {
    uVar2 = param_1[2] << 2;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  pvVar1 = operator_new__(uVar2);
  param_1[4] = pvVar1;
  uVar2 = 0;
  while( true ) {
    if ((ulong)param_1[1] <= uVar2) {
      memset((void *)param_1[4],0,param_1[2] << 2);
      return;
    }
    if (param_1[3] == 0) break;
    *(undefined4 *)(param_1[3] + uVar2 * 4) =
         *(undefined4 *)(param_2 + (param_1[1] - uVar2) * 4 + -4);
    uVar2 = uVar2 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../base/scoped_ptr.h"
                ,0x215,
                "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float; D = rtc::DefaultDeleter<float []>; rtc::scoped_ptr<T [], D>::element_type = float; size_t = long unsigned int]"
               );
}

