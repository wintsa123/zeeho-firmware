// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_001abb9c
// address: 0x1abb9c
// body: available
// range: 0x1abb9c-0x1abe23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1abc9c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1abd28 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1abdd8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001abb9c(long param_1,long param_2,int param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  void *__dest;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  long local_170;
  long local_168;
  undefined1 auStack_160 [352];
  
  puVar4 = (undefined1 *)(param_4 & 0xffffffff);
  local_180 = *(int *)(param_1 + 0x20);
  local_17c = param_3;
  if (local_180 == param_3) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6bc4(&local_180,&local_17c,"sample_rate_hz_ == sample_rate_hz");
  }
  if (lVar1 != 0) {
    puVar4 = auStack_160;
    FUN_001e61f8(puVar4,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                 ,0x85,lVar1);
    FUN_001e6180(puVar4);
  }
  local_178 = *(int *)(param_1 + 0x2c);
  local_174 = (int)puVar4;
  if (local_178 != local_174) {
    lVar1 = FUN_001e6bc4(&local_178,&local_174,"num_render_channels_ == num_channels");
  }
  if (lVar1 != 0) {
    FUN_001e61f8(auStack_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                 ,0x86,lVar1);
    FUN_001e6180(auStack_160);
  }
  if (*(char *)(param_1 + 0x34) != '\0') {
    lVar5 = *(long *)(param_1 + 600);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::LappedTransform; D = rtc::DefaultDeleter<webrtc::LappedTransform>; rtc::scoped_ptr<T, D>::element_type = webrtc::LappedTransform]"
                   );
    }
    puVar4 = (undefined1 *)(param_1 + 0x1b0);
    local_170 = 0;
    if (*(long *)(param_1 + 0x1e0) == 0) {
      lVar2 = FUN_001e6f98(&local_170,param_1 + 0x1e0,"band < num_bands_");
    }
    else {
      lVar2 = lVar1;
    }
    if (lVar2 != 0) {
      puVar4 = auStack_160;
      FUN_001e61f8(puVar4,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                   ,0x4e,lVar2);
      FUN_001e6180(puVar4);
    }
    if (*(long *)(puVar4 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x215,
                    "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                   );
    }
    FUN_001f1a94(lVar5,param_2,*(long *)(puVar4 + 8) + *(int *)(puVar4 + 0x28) * local_170 * 8);
  }
  if (*(char *)(param_1 + 0x34) != '\0') {
    for (puVar4 = (undefined1 *)0x0; iVar3 = (int)puVar4, iVar3 < *(int *)(param_1 + 0x2c);
        puVar4 = (undefined1 *)(ulong)((int)puVar4 + 1)) {
      __dest = *(void **)(param_2 + (long)iVar3 * 8);
      local_168 = 0;
      if (*(long *)(param_1 + 0x1e0) == 0) {
        lVar5 = FUN_001e6f98(&local_168,param_1 + 0x1e0,"band < num_bands_");
      }
      else {
        lVar5 = lVar1;
      }
      if (lVar5 != 0) {
        puVar4 = auStack_160;
        FUN_001e61f8(puVar4,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                     ,0x4e,lVar5);
        FUN_001e6180(puVar4);
      }
      if (*(long *)(param_1 + 0x1b8) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x215,
                      "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                     );
      }
      memcpy(__dest,*(void **)(*(long *)(param_1 + 0x1b8) +
                               *(int *)(param_1 + 0x1d8) * local_168 * 8 + (long)iVar3 * 8),
             *(long *)(param_1 + 0x10) << 2);
    }
  }
  return;
}

