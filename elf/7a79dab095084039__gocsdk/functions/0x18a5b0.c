// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_0018a5b0
// address: 0x18a5b0
// body: available
// range: 0x18a5b0-0x18a857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18a608 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018a5b0(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 *local_20;
  undefined8 *local_10;
  
  FUN_001e7cf0(auStack_30,param_1 + 8);
  FUN_001e7cf0(auStack_28,param_1 + 0x48);
  puVar6 = *(undefined8 **)(param_1 + 0x90);
  if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPrivateSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPrivateSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPrivateSubmodules]"
                 );
  }
  local_20 = (undefined8 *)*puVar6;
  lVar3 = tpidr_el0;
  if (*(char *)(lVar3 + 0x40) == '\0') {
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    if ((__gnu_profile::__get___state()::__state == 0) &&
       (lVar3 = FUN_00193614(__gnu_profile::__get__S_list_to_slist()::_S_list_to_slist,puVar6),
       lVar3 != 0)) {
      *(undefined1 *)(lVar3 + 0x11) = 1;
      *(undefined1 *)(lVar3 + 0x10) = 0;
    }
    lVar3 = tpidr_el0;
    *(undefined1 *)(lVar3 + 0x40) = 0;
  }
  local_10 = puVar6;
  while (puVar2 = local_20, local_20 != local_10) {
    (**(code **)(*(long *)local_20[2] + 0x18))((long *)local_20[2],param_2);
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00193614(__gnu_profile::__get__S_list_to_slist()::_S_list_to_slist,puVar6),
         lVar3 != 0)) {
        *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00193df0(__gnu_profile::__get__S_list_to_vector()::_S_list_to_vector,puVar6),
         lVar3 != 0)) {
        *(long *)(lVar3 + 0x20) = *(long *)(lVar3 + 0x20) + 1;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    local_20 = (undefined8 *)*puVar2;
  }
  cVar1 = *(char *)(param_1 + 0x15a);
  pcVar4 = (char *)FUN_00195d5c(param_2);
  if (cVar1 != *pcVar4) {
    puVar5 = (undefined1 *)FUN_00195d5c(param_2);
    *(undefined1 *)(param_1 + 0x15a) = *puVar5;
    FUN_001887a4(param_1);
  }
  FUN_001e7d0c(auStack_28);
  FUN_001e7d0c(auStack_30);
  return;
}

