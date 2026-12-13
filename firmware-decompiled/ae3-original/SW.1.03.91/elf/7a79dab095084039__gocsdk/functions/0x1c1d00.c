// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001c1d00
// address: 0x1c1d00
// body: available
// range: 0x1c1d00-0x1c1f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c1f04 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c1d00(long *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  ostream aoStack_5a0 [360];
  ostream aoStack_438 [360];
  ostream aoStack_2d0 [360];
  ostream aoStack_168 [360];
  
  iVar2 = (**(code **)(*(long *)param_1[2] + 0x18))();
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else if ((iVar2 == 0) && (*(char *)((long)param_1 + 0x36) == '\0')) {
    cVar1 = FUN_001e3644(2);
    if (cVar1 == '\0') {
      uVar3 = 0;
    }
    else {
      FUN_001e349c(aoStack_5a0,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                   ,0x151,2);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_5a0,"[agc] VolumeCallbacks returned level=0, taking no action.",0x39);
      FUN_001e3670(aoStack_5a0);
      uVar3 = 0;
    }
  }
  else if (iVar2 < 0x100) {
    cVar1 = FUN_001e3644(2);
    if (cVar1 != '\0') {
      FUN_001e349c(aoStack_2d0,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                   ,0x158,2);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_2d0,"[agc] Initial GetMicVolume()=",0x1d);
      std::ostream::operator<<(aoStack_2d0,iVar2);
      FUN_001e3670(aoStack_2d0);
    }
    if (*(char *)((long)param_1 + 0x36) == '\0') {
      iVar4 = 0xc;
    }
    else {
      iVar4 = (int)param_1[7];
    }
    if (iVar2 < iVar4) {
      cVar1 = FUN_001e3644(2);
      if (cVar1 != '\0') {
        FUN_001e349c(aoStack_168,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x15d,2);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_168,"[agc] Initial volume too low, raising to ",0x29);
        std::ostream::operator<<(aoStack_168,iVar4);
        FUN_001e3670(aoStack_168);
      }
      (**(code **)(*(long *)param_1[2] + 0x10))((long *)param_1[2],iVar4);
      iVar2 = iVar4;
    }
    if ((long *)*param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::Agc; D = rtc::DefaultDeleter<webrtc::Agc>; rtc::scoped_ptr<T, D>::element_type = webrtc::Agc]"
                   );
    }
    (**(code **)(*(long *)*param_1 + 0x28))();
    *(int *)((long)param_1 + 0x1c) = iVar2;
    *(undefined1 *)((long)param_1 + 0x36) = 0;
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_001e3644(4);
    if (cVar1 == '\0') {
      uVar3 = 0xffffffff;
    }
    else {
      FUN_001e349c(aoStack_438,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                   ,0x155,4);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_438,"VolumeCallbacks returned an invalid level=",0x2a);
      std::ostream::operator<<(aoStack_438,iVar2);
      FUN_001e3670(aoStack_438);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

