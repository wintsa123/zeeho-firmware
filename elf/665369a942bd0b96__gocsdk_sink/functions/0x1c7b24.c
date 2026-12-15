// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001c7b24
// address: 0x1c7b24
// body: available
// range: 0x1c7b24-0x1c7cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c7b74 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c7bb8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c7cc8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c7b24(long *param_1,undefined8 param_2,int param_3,long param_4)

{
  char cVar1;
  long *plVar2;
  int *piVar3;
  float fVar4;
  ostream aoStack_170 [360];
  int local_8;
  int local_4;
  
  if (*(char *)((long)param_1 + 0x34) == '\0') {
    if (param_1[8] == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::DebugFile; D = rtc::DefaultDeleter<webrtc::DebugFile>; rtc::scoped_ptr<T, D>::element_type = webrtc::DebugFile]"
                   );
    }
    if ((int)param_1[3] < 300) {
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
    }
    else {
      plVar2 = (long *)*param_1;
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::Agc; D = rtc::DefaultDeleter<webrtc::Agc>; rtc::scoped_ptr<T, D>::element_type = webrtc::Agc]"
                     );
      }
      fVar4 = (float)(**(code **)(*plVar2 + 0x10))(plVar2,param_2,param_3 * param_4);
      if (0.1 < fVar4) {
        cVar1 = FUN_001e86a4(2);
        if (cVar1 != '\0') {
          FUN_001e84fc(aoStack_170,
                       "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0xd7,2);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_170,"[agc] Clipping detected. clipped_ratio=",0x27);
          std::ostream::_M_insert<double>((double)fVar4);
          FUN_001e86d0(aoStack_170);
        }
        local_8 = (int)param_1[4] + -0xf;
        if (local_8 < 0xab) {
          piVar3 = &DAT_0021db10;
        }
        else {
          piVar3 = &local_8;
        }
        FUN_001c7718(param_1,*piVar3);
        if (0xaa < *(int *)((long)param_1 + 0x1c)) {
          local_4 = *(int *)((long)param_1 + 0x1c) + -0xf;
          if (local_4 < 0xab) {
            piVar3 = &DAT_0021db10;
          }
          else {
            piVar3 = &local_4;
          }
          FUN_001c7824(param_1,*piVar3);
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
        *(undefined4 *)(param_1 + 3) = 0;
      }
    }
  }
  return;
}

