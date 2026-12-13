// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001d3938
// address: 0x1d3938
// body: available
// range: 0x1d3938-0x1d3c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d3b50 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d3be8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d3938(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong unaff_x20;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_180;
  int local_17c;
  int local_178;
  int local_174 [3];
  long local_168;
  undefined1 auStack_160 [352];
  
  local_17c = *(int *)(param_3 + 0x30);
  local_180 = (int)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 3);
  if (local_180 == local_17c) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6bc4(&local_180,&local_17c,
                         "static_cast<int>(three_band_filter_banks_.size()) == data->num_channels()"
                        );
  }
  if (lVar1 == 0) {
    unaff_x20 = 0;
    goto LAB_001d3c10;
  }
  FUN_001e61f8(auStack_160,
               "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/splitting_filter.cc"
               ,0x65,lVar1);
  FUN_001e6180(auStack_160);
  while( true ) {
    lVar2 = tpidr_el0;
    if (*(char *)(lVar2 + 0x40) == '\0') {
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar2 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x20), lVar2 != 0)) {
        *(undefined1 *)(lVar2 + 0x38) = 0;
      }
      lVar2 = tpidr_el0;
      *(undefined1 *)(lVar2 + 0x40) = 0;
    }
    uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x20) + unaff_x20 * 8);
    lVar2 = FUN_001ef96c(param_2);
    puVar4 = (undefined1 *)(unaff_x20 & 0xffffffff);
    local_178 = *(int *)(lVar2 + 0x28);
    local_174[0] = (int)unaff_x20;
    if (local_174[0] < local_178) {
      lVar3 = lVar1;
    }
    else {
      lVar3 = FUN_001e6bc4(local_174,&local_178,"channel < num_channels_");
    }
    if (lVar3 != 0) {
      puVar4 = auStack_160;
      FUN_001e61f8(puVar4,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x5e,lVar3);
      FUN_001e6180(puVar4);
    }
    local_174[2] = (int)puVar4;
    local_174[1] = 0;
    if (local_174[2] < 0) {
      lVar3 = FUN_001e6bc4(local_174 + 2,local_174 + 1,"channel >= 0");
    }
    if (lVar3 != 0) {
      puVar4 = auStack_160;
      FUN_001e61f8(puVar4,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x5f,lVar3);
      FUN_001e6180(puVar4);
    }
    if (*(long *)(lVar2 + 0x10) == 0) break;
    puVar4 = (undefined1 *)
             (*(long *)(lVar2 + 0x10) + (long)(int)puVar4 * *(long *)(lVar2 + 0x30) * 8);
    uVar5 = *(undefined8 *)(param_2 + 0x28);
    lVar2 = FUN_001ef944(param_3);
    local_168 = 0;
    if (*(long *)(lVar2 + 0x30) == 0) {
      lVar3 = FUN_001e6f98(&local_168,lVar2 + 0x30,"band < num_bands_");
    }
    if (lVar3 != 0) {
      puVar4 = auStack_160;
      FUN_001e61f8(puVar4,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar3);
      FUN_001e6180(puVar4);
    }
    if (*(long *)(lVar2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    FUN_001d56f4(uVar6,puVar4,uVar5,
                 *(undefined8 *)
                  (*(long *)(lVar2 + 8) + *(int *)(lVar2 + 0x28) * local_168 * 8 + unaff_x20 * 8));
    unaff_x20 = unaff_x20 + 1;
LAB_001d3c10:
    if ((ulong)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 3) <= unaff_x20) {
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

