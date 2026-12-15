// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001d3094
// address: 0x1d3094
// body: available
// range: 0x1d3094-0x1d34c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d31cc to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d326c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d330c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d3094(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long local_188;
  int local_180;
  int local_17c;
  long local_178;
  long local_170;
  long local_168;
  undefined1 auStack_160 [352];
  
  local_180 = (int)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x55555555;
  local_17c = *(int *)(param_2 + 0x30);
  if (local_180 == local_17c) {
    local_188 = 0;
  }
  else {
    local_188 = FUN_001e6bc4(&local_180,&local_17c,
                             "static_cast<int>(two_bands_states_.size()) == data->num_channels()");
  }
  if (local_188 == 0) {
    puVar3 = (undefined1 *)0x0;
    goto LAB_001d3484;
  }
  puVar3 = auStack_160;
  FUN_001e61f8(puVar3,
               "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/splitting_filter.cc"
               ,0x3e,local_188);
  FUN_001e6180(puVar3);
  while( true ) {
    lVar1 = FUN_001efa60(param_2);
    local_178 = 0;
    if (*(long *)(lVar1 + 0x30) == 0) {
      lVar2 = FUN_001e6f98(&local_178,lVar1 + 0x30,"band < num_bands_");
    }
    else {
      lVar2 = local_188;
    }
    if (lVar2 != 0) {
      puVar3 = auStack_160;
      FUN_001e61f8(puVar3,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar2);
      FUN_001e6180(puVar3);
    }
    if (*(long *)(lVar1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                   );
    }
    lVar8 = (long)puVar3 * 8;
    uVar5 = *(undefined8 *)
             (*(long *)(lVar1 + 8) + *(int *)(lVar1 + 0x28) * local_178 * 8 + (long)puVar3 * 8);
    uVar6 = *(undefined8 *)(param_2 + 0x20);
    lVar1 = FUN_001efa38(param_3);
    local_170 = 0;
    if (*(long *)(lVar1 + 0x30) == 0) {
      lVar2 = FUN_001e6f98(&local_170,lVar1 + 0x30,"band < num_bands_");
    }
    if (lVar2 != 0) {
      puVar3 = auStack_160;
      FUN_001e61f8(puVar3,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar2);
      FUN_001e6180(puVar3);
    }
    if (*(long *)(lVar1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                   );
    }
    uVar7 = *(undefined8 *)(*(long *)(lVar1 + 8) + *(int *)(lVar1 + 0x28) * local_170 * 8 + lVar8);
    lVar1 = FUN_001efa38(param_3);
    local_168 = 1;
    if (*(ulong *)(lVar1 + 0x30) < 2) {
      lVar2 = FUN_001e6f98(&local_168,lVar1 + 0x30,"band < num_bands_");
    }
    if (lVar2 != 0) {
      puVar3 = auStack_160;
      FUN_001e61f8(puVar3,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar2);
      FUN_001e6180(puVar3);
    }
    if (*(long *)(lVar1 + 8) == 0) break;
    uVar4 = *(undefined8 *)(*(long *)(lVar1 + 8) + *(int *)(lVar1 + 0x28) * local_168 * 8 + lVar8);
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 8), lVar1 != 0)) {
        *(undefined1 *)(lVar1 + 0x38) = 0;
      }
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    lVar2 = *(long *)(param_1 + 8);
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 8), lVar1 != 0)) {
        *(undefined1 *)(lVar1 + 0x38) = 0;
      }
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    FUN_001f81bc(uVar5,uVar6,uVar7,uVar4,lVar2 + (long)puVar3 * 0x60,
                 *(long *)(param_1 + 8) + (long)puVar3 * 0x60 + 0x18);
    puVar3 = puVar3 + 1;
LAB_001d3484:
    if ((undefined1 *)
        ((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x5555555555555555) <= puVar3)
    {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x215,
                "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
               );
}

