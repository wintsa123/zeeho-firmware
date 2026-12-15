// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001d7cc0
// address: 0x1d7cc0
// body: available
// range: 0x1d7cc0-0x1d80f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d7df8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d7e9c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d7f38 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d7cc0(long param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  ulong unaff_x20;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long local_188;
  int local_180;
  int local_17c;
  long local_178;
  long local_170;
  long local_168;
  undefined1 auStack_160 [352];
  
  local_180 = (int)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x55555555;
  local_17c = *(int *)(param_3 + 0x30);
  if (local_180 == local_17c) {
    local_188 = 0;
  }
  else {
    local_188 = FUN_001ebc24(&local_180,&local_17c,
                             "static_cast<int>(two_bands_states_.size()) == data->num_channels()");
  }
  if (local_188 == 0) {
    unaff_x20 = 0;
    goto LAB_001d80b4;
  }
  FUN_001eb258(auStack_160,
               "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/splitting_filter.cc"
               ,0x4c,local_188);
  FUN_001eb1e0(auStack_160);
  while( true ) {
    puVar1 = (undefined1 *)FUN_001f4ac0(param_2);
    local_178 = 0;
    if (*(long *)(puVar1 + 0x30) == 0) {
      lVar2 = FUN_001ebff8(&local_178,puVar1 + 0x30,"band < num_bands_");
    }
    else {
      lVar2 = local_188;
    }
    if (lVar2 != 0) {
      puVar1 = auStack_160;
      FUN_001eb258(puVar1,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar2);
      FUN_001eb1e0(puVar1);
    }
    if (*(long *)(puVar1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                   );
    }
    uVar5 = *(undefined8 *)
             (*(long *)(puVar1 + 8) + *(int *)(puVar1 + 0x28) * local_178 * 8 + unaff_x20 * 8);
    puVar1 = (undefined1 *)FUN_001f4ac0(param_2);
    local_170 = 1;
    if (*(ulong *)(puVar1 + 0x30) < 2) {
      lVar2 = FUN_001ebff8(&local_170,puVar1 + 0x30,"band < num_bands_");
    }
    if (lVar2 != 0) {
      puVar1 = auStack_160;
      FUN_001eb258(puVar1,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar2);
      FUN_001eb1e0(puVar1);
    }
    if (*(long *)(puVar1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = short int*; D = rtc::DefaultDeleter<short int* []>; rtc::scoped_ptr<T [], D>::element_type = short int*; size_t = long unsigned int]"
                   );
    }
    uVar6 = *(undefined8 *)
             (*(long *)(puVar1 + 8) + *(int *)(puVar1 + 0x28) * local_170 * 8 + unaff_x20 * 8);
    uVar7 = *(undefined8 *)(param_2 + 0x28);
    puVar1 = (undefined1 *)FUN_001f4a98(param_3);
    local_168 = 0;
    if (*(long *)(puVar1 + 0x30) == 0) {
      lVar2 = FUN_001ebff8(&local_168,puVar1 + 0x30,"band < num_bands_");
    }
    if (lVar2 != 0) {
      puVar1 = auStack_160;
      FUN_001eb258(puVar1,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar2);
      FUN_001eb1e0(puVar1);
    }
    if (*(long *)(puVar1 + 8) == 0) break;
    uVar4 = *(undefined8 *)
             (*(long *)(puVar1 + 8) + *(int *)(puVar1 + 0x28) * local_168 * 8 + unaff_x20 * 8);
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 8), lVar2 != 0)) {
        *(undefined1 *)(lVar2 + 0x38) = 0;
      }
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    lVar3 = *(long *)(param_1 + 8);
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 8), lVar2 != 0)) {
        *(undefined1 *)(lVar2 + 0x38) = 0;
      }
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    FUN_001fd3f4(uVar5,uVar6,uVar7,uVar4,lVar3 + unaff_x20 * 0x60 + 0x30,
                 *(long *)(param_1 + 8) + unaff_x20 * 0x60 + 0x48);
    unaff_x20 = unaff_x20 + 1;
LAB_001d80b4:
    if ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x5555555555555555) <=
        unaff_x20) {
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

