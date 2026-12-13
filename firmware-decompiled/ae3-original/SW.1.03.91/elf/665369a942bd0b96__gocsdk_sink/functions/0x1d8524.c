// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001d8524
// address: 0x1d8524
// body: available
// range: 0x1d8524-0x1d882b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d86e4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d87d8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d8524(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_180;
  int local_17c;
  int local_178;
  int local_174 [3];
  long local_168;
  undefined1 auStack_160 [352];
  
  local_17c = *(int *)(param_2 + 0x30);
  local_180 = (int)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 3);
  if (local_180 == local_17c) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_001ebc24(&local_180,&local_17c,
                         "static_cast<int>(three_band_filter_banks_.size()) == data->num_channels()"
                        );
  }
  if (lVar2 == 0) {
    puVar5 = (undefined1 *)0x0;
    goto LAB_001d87fc;
  }
  puVar5 = auStack_160;
  FUN_001eb258(puVar5,
               "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/splitting_filter.cc"
               ,0x5a,lVar2);
  FUN_001eb1e0(puVar5);
  while( true ) {
    lVar3 = tpidr_el0;
    if (*(char *)(lVar3 + 0x40) == '\0') {
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_0019a198();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar3 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x20), lVar3 != 0)) {
        *(undefined1 *)(lVar3 + 0x38) = 0;
      }
      lVar3 = tpidr_el0;
      *(undefined1 *)(lVar3 + 0x40) = 0;
    }
    uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)puVar5 * 8);
    lVar3 = FUN_001f49cc(param_2);
    local_168 = 0;
    if (*(long *)(lVar3 + 0x30) == 0) {
      lVar4 = FUN_001ebff8(&local_168,lVar3 + 0x30,"band < num_bands_");
    }
    else {
      lVar4 = lVar2;
    }
    if (lVar4 != 0) {
      puVar5 = auStack_160;
      FUN_001eb258(puVar5,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar4);
      FUN_001eb1e0(puVar5);
    }
    if (*(long *)(lVar3 + 8) == 0) break;
    uVar7 = *(undefined8 *)
             (*(long *)(lVar3 + 8) + *(int *)(lVar3 + 0x28) * local_168 * 8 + (long)puVar5 * 8);
    uVar8 = *(undefined8 *)(param_2 + 0x20);
    lVar3 = FUN_001f49a4(param_3);
    iVar1 = (int)puVar5;
    local_178 = *(int *)(lVar3 + 0x28);
    local_174[0] = iVar1;
    if (local_178 <= iVar1) {
      lVar4 = FUN_001ebc24(local_174,&local_178,"channel < num_channels_");
    }
    if (lVar4 != 0) {
      puVar5 = auStack_160;
      FUN_001eb258(puVar5,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x5e,lVar4);
      FUN_001eb1e0(puVar5);
    }
    local_174[1] = 0;
    local_174[2] = iVar1;
    if (iVar1 < 0) {
      lVar4 = FUN_001ebc24(local_174 + 2,local_174 + 1,"channel >= 0");
    }
    if (lVar4 != 0) {
      puVar5 = auStack_160;
      FUN_001eb258(puVar5,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x5f,lVar4);
      FUN_001eb1e0(puVar5);
    }
    if (*(long *)(lVar3 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    FUN_001da288(uVar6,uVar7,uVar8,
                 *(long *)(lVar3 + 0x10) + (long)iVar1 * *(long *)(lVar3 + 0x30) * 8);
    puVar5 = puVar5 + 1;
LAB_001d87fc:
    if ((undefined1 *)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 3) <= puVar5) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x215,
                "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
               );
}

