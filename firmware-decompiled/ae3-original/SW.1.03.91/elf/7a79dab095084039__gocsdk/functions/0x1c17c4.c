// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001c17c4
// address: 0x1c17c4
// body: available
// range: 0x1c17c4-0x1c1ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c199c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c17c4(long *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  long *plVar5;
  int local_5a4;
  ostream aoStack_5a0 [360];
  ostream aoStack_438 [360];
  ostream aoStack_2d0 [360];
  ostream aoStack_168 [360];
  
  local_5a4 = param_2;
  iVar3 = (**(code **)(*(long *)param_1[2] + 0x18))();
  if (-1 < iVar3) {
    if (iVar3 == 0) {
      cVar2 = FUN_001e3644(2);
      if (cVar2 != '\0') {
        FUN_001e349c(aoStack_5a0,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x107,2);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_5a0,"[agc] VolumeCallbacks returned level=0, taking no action.",0x39);
        FUN_001e3670(aoStack_5a0);
      }
    }
    else if (iVar3 < 0x100) {
      iVar1 = *(int *)((long)param_1 + 0x1c);
      if ((iVar1 + 0x19 < iVar3) || (iVar3 < iVar1 + -0x19)) {
        cVar2 = FUN_001e3644(2);
        if (cVar2 != '\0') {
          FUN_001e349c(aoStack_2d0,
                       "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0x111,2);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_2d0,"[agc] Mic volume was manually adjusted. Updating ",0x31);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_2d0,"stored level from ",0x12);
          poVar4 = (ostream *)std::ostream::operator<<(aoStack_2d0,*(int *)((long)param_1 + 0x1c));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4," to ",4);
          std::ostream::operator<<(poVar4,iVar3);
          FUN_001e3670(aoStack_2d0);
        }
        *(int *)((long)param_1 + 0x1c) = iVar3;
        if ((int)param_1[4] < iVar3) {
          FUN_001c16b8(param_1,iVar3);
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
      }
      else {
        plVar5 = param_1 + 4;
        if (local_5a4 <= (int)param_1[4]) {
          plVar5 = (long *)&local_5a4;
        }
        local_5a4 = (int)*plVar5;
        if (iVar1 != local_5a4) {
          (**(code **)(*(long *)param_1[2] + 0x10))();
          cVar2 = FUN_001e3644(2);
          if (cVar2 != '\0') {
            FUN_001e349c(aoStack_168,
                         "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                         ,0x125,2);
            std::__ostream_insert<char,std::char_traits<char>>(aoStack_168,"[agc] voe_level=",0x10);
            poVar4 = (ostream *)std::ostream::operator<<(aoStack_168,iVar3);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,", ",2);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,"level_=",7);
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)((long)param_1 + 0x1c));
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,", ",2);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,"new_level=",10);
            std::ostream::operator<<(poVar4,local_5a4);
            FUN_001e3670(aoStack_168);
          }
          *(int *)((long)param_1 + 0x1c) = local_5a4;
        }
      }
    }
    else {
      cVar2 = FUN_001e3644(4);
      if (cVar2 != '\0') {
        FUN_001e349c(aoStack_438,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x10b,4);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_438,"VolumeCallbacks returned an invalid level=",0x2a);
        std::ostream::operator<<(aoStack_438,iVar3);
        FUN_001e3670(aoStack_438);
      }
    }
  }
  return;
}

