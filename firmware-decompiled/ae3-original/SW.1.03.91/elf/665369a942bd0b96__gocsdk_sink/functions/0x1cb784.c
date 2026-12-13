// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_001cb784
// address: 0x1cb784
// body: available
// range: 0x1cb784-0x1cb8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cb7cc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cb850 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1cb898 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cb784(long param_1)

{
  bool bVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  int iVar5;
  
  *(undefined1 *)(param_1 + 0x49) = 1;
  lVar2 = *(long *)(param_1 + 0x78);
  if (lVar2 == 0) {
    bVar1 = true;
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::ChannelBuffer<short int>; D = rtc::DefaultDeleter<webrtc::ChannelBuffer<short int> >; rtc::scoped_ptr<T, D>::element_type = webrtc::ChannelBuffer<short int>]"
                   );
    }
    if (*(int *)(param_1 + 0x30) == *(int *)(lVar2 + 0x28)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  if (bVar1) {
    pvVar3 = operator_new(0x38);
    FUN_001cd92c(pvVar3,*(undefined8 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x20),1);
    FUN_001cdd50(param_1 + 0x78,pvVar3);
  }
  iVar5 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x20) <= iVar5) {
      return;
    }
    if (*(long *)(param_1 + 0x78) == 0) break;
    lVar2 = FUN_001cd780(*(long *)(param_1 + 0x78),0);
    pvVar3 = *(void **)(lVar2 + (long)iVar5 * 8);
    puVar4 = (undefined8 *)FUN_001cafdc(param_1,iVar5);
    if (*(long *)(param_1 + 0x78) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::ChannelBuffer<short int>; D = rtc::DefaultDeleter<webrtc::ChannelBuffer<short int> >; rtc::scoped_ptr<T, D>::element_type = webrtc::ChannelBuffer<short int>]"
                   );
    }
    memcpy(pvVar3,(void *)*puVar4,*(long *)(*(long *)(param_1 + 0x78) + 0x20) << 1);
    iVar5 = iVar5 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("impl_.get() != nullptr",
                "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                ,0x195,
                "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::ChannelBuffer<short int>; D = rtc::DefaultDeleter<webrtc::ChannelBuffer<short int> >; rtc::scoped_ptr<T, D>::element_type = webrtc::ChannelBuffer<short int>]"
               );
}

