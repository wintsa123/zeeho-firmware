// 功能：功能未能确认；可见对 __assert_fail、operator_new__ 的调用。
// rea decompile_all
// name: FUN_001d8f18
// address: 0x1d8f18
// body: available
// range: 0x1d8f18-0x1d92cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d9068 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d9100 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d9180 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d9208 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d9278 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d8f18(ulong *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  ulong *puVar4;
  int iVar5;
  void *pvVar6;
  
  *param_1 = (long)((param_2 * 10) / 1000);
  param_1[1] = 0;
  puVar4 = param_1 + 3;
  for (lVar1 = 7; lVar1 != -1; lVar1 = lVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  puVar4 = param_1 + 0xd;
  for (lVar1 = 7; lVar1 != -1; lVar1 = lVar1 + -1) {
    *(undefined4 *)puVar4 = 0;
    puVar4 = (ulong *)((long)puVar4 + 4);
  }
  puVar4 = param_1 + 0x11;
  for (lVar1 = 7; lVar1 != -1; lVar1 = lVar1 + -1) {
    *(undefined4 *)puVar4 = 0;
    puVar4 = (ulong *)((long)puVar4 + 4);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  FUN_001d98c4(param_1 + 0x15,0);
  *(undefined4 *)(param_1 + 0x1f) = 3;
  *(undefined4 *)((long)param_1 + 0xfc) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (((param_2 != 8000 && param_2 != 16000) && (param_2 != 32000)) && (param_2 != 48000)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sample_rate_hz == ts::kSampleRate8kHz || sample_rate_hz == ts::kSampleRate16kHz || sample_rate_hz == ts::kSampleRate32kHz || sample_rate_hz == ts::kSampleRate48kHz"
                  ,
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/transient/transient_detector.cc"
                  ,0x28,"webrtc::TransientDetector::TransientDetector(int)");
  }
  uVar2 = *param_1;
  *param_1 = uVar2 & 0xfffffffffffffff8;
  param_1[2] = uVar2 >> 3;
  pvVar3 = operator_new(0x18);
  FUN_001d9cb8(pvVar3,*param_1,&DAT_0021a4d0,&DAT_0021a490,0x10,3);
  if ((pvVar3 != (void *)0x0) && (pvVar3 == (void *)param_1[1])) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::WPDTree; D = rtc::DefaultDeleter<webrtc::WPDTree>]"
                 );
  }
  pvVar6 = (void *)param_1[1];
  param_1[1] = 0;
  if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
    FUN_001da128(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[1] = (ulong)pvVar3;
  for (uVar2 = 0; uVar2 < 8; uVar2 = uVar2 + 1) {
    pvVar3 = operator_new(0x60);
    FUN_001dde50(pvVar3,(ulong)(long)(int)((param_2 * 0x1e) / 1000 & 0xfffffff8) >> 3);
    if ((pvVar3 != (void *)0x0) && (pvVar3 == (void *)param_1[uVar2 + 3])) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::MovingMoments; D = rtc::DefaultDeleter<webrtc::MovingMoments>]"
                   );
    }
    pvVar6 = (void *)param_1[uVar2 + 3];
    param_1[uVar2 + 3] = 0;
    if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
      FUN_001dde38(pvVar6);
      operator_delete(pvVar6);
    }
    param_1[uVar2 + 3] = (ulong)pvVar3;
  }
  if (param_1[2] < 0x1fc0000000000001) {
    uVar2 = param_1[2] << 2;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  if ((pvVar3 != (void *)0x0) && (pvVar3 == (void *)param_1[0xb])) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                 );
  }
  pvVar6 = (void *)param_1[0xb];
  param_1[0xb] = 0;
  if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
    operator_delete__(pvVar6);
  }
  param_1[0xb] = (ulong)pvVar3;
  if (param_1[2] < 0x1fc0000000000001) {
    uVar2 = param_1[2] << 2;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  if ((pvVar3 != (void *)0x0) && (pvVar3 == (void *)param_1[0xc])) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0xe9,
                  "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = float; D = rtc::DefaultDeleter<float []>]"
                 );
  }
  pvVar6 = (void *)param_1[0xc];
  param_1[0xc] = 0;
  if ((pvVar6 != (void *)0x0) && (pvVar6 != (void *)0x0)) {
    operator_delete__(pvVar6);
  }
  param_1[0xc] = (ulong)pvVar3;
  for (iVar5 = 0; iVar5 < 3; iVar5 = iVar5 + 1) {
    FUN_001d9be0(param_1 + 0x15);
  }
  return;
}

