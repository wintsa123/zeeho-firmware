// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0019b530
// address: 0x19b530
// body: available
// range: 0x19b530-0x19b6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19b5f0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019b530(long *param_1,int param_2,int param_3)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  param_1[2] = (long)((float)param_3 / (1000.0 / (float)param_2));
  *(int *)((long)param_1 + 0x424) = param_3;
  *(undefined4 *)(param_1 + 0x2122) = 0x3f800000;
  *(undefined1 *)((long)param_1 + 0x10914) = 0;
  lVar1 = (long)((float)param_3 * 0.5 * 0.00390625);
  param_1[0x2123] = lVar1;
  param_1[0x2124] = lVar1;
  pvVar2 = operator_new(0x1a0);
  FUN_001f1540(pvVar2,(int)param_1[0x84],1,param_1[2],param_1 + 4,0x100,0x80,param_1 + 1);
  if ((pvVar2 != (void *)0x0) && (pvVar2 == (void *)param_1[3])) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::LappedTransform; D = rtc::DefaultDeleter<webrtc::LappedTransform>]"
                 );
  }
  pvVar4 = (void *)param_1[3];
  param_1[3] = 0;
  if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
    FUN_0019d948(pvVar4);
    operator_delete(pvVar4);
  }
  param_1[3] = (long)pvVar2;
  for (uVar3 = 0; uVar3 < 0x81; uVar3 = uVar3 + 1) {
    *(undefined4 *)((long)param_1 + uVar3 * 4 + 0x67c) = 0x3f800000;
    *(undefined4 *)((long)param_1 + (uVar3 + 0x220) * 4) = 0x3f800000;
    *(float *)((long)param_1 + (uVar3 + 0x3e20) * 4) =
         ((float)uVar3 * 0.00390625 * (float)*(int *)((long)param_1 + 0x424) * 6.2831855) / 343.0;
  }
  FUN_00199f50(param_1);
  FUN_0019b24c(param_1);
  local_10 = *(undefined4 *)((long)param_1 + 0xa84);
  local_c = 0;
  local_8 = 0x3f800000;
  (**(code **)(*param_1 + 0x20))(param_1,&local_10);
  return;
}

