// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001b1e84
// address: 0x1b1e84
// body: available
// range: 0x1b1e84-0x1b2013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b1f6c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b1ff0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b1e84(undefined1 *param_1,undefined8 param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  long local_168;
  undefined1 auStack_160 [352];
  
  local_178 = *(int *)(param_1 + 0x20);
  local_174 = param_3;
  if (local_178 == param_3) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001ebc24(&local_178,&local_174,"sample_rate_hz_ == sample_rate_hz");
  }
  lVar2 = 0;
  if (lVar1 != 0) {
    param_1 = auStack_160;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                 ,0x97,lVar1);
    lVar2 = FUN_001eb1e0(param_1);
  }
  local_170 = *(int *)(param_1 + 0x28);
  local_16c = param_4;
  if (local_170 != param_4) {
    lVar2 = FUN_001ebc24(&local_170,&local_16c,"num_capture_channels_ == num_channels");
  }
  lVar1 = 0;
  if (lVar2 != 0) {
    param_1 = auStack_160;
    FUN_001eb258(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
                 ,0x98,lVar2);
    lVar1 = FUN_001eb1e0(param_1);
  }
  lVar2 = *(long *)(param_1 + 0x260);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x195,
                  "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::LappedTransform; D = rtc::DefaultDeleter<webrtc::LappedTransform>; rtc::scoped_ptr<T, D>::element_type = webrtc::LappedTransform]"
                 );
  }
  local_168 = 0;
  if (*(long *)(param_1 + 0x218) == 0) {
    lVar1 = FUN_001ebff8(&local_168,param_1 + 0x218,"band < num_bands_");
  }
  if (lVar1 != 0) {
    FUN_001eb258(auStack_160,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/channel_buffer.h"
                 ,0x4e,lVar1);
    FUN_001eb1e0(auStack_160);
  }
  if (*(long *)(param_1 + 0x1f0) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl_.get() != nullptr",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                  ,0x215,
                  "rtc::scoped_ptr<T [], D>::element_type& rtc::scoped_ptr<T [], D>::operator[](size_t) const [with T = float*; D = rtc::DefaultDeleter<float* []>; rtc::scoped_ptr<T [], D>::element_type = float*; size_t = long unsigned int]"
                 );
  }
  FUN_001f6af4(lVar2,param_2,*(long *)(param_1 + 0x1f0) + *(int *)(param_1 + 0x210) * local_168 * 8)
  ;
  return;
}

