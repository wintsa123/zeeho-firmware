// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001c1ac4
// address: 0x1c1ac4
// body: available
// range: 0x1c1ac4-0x1c1c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c1b14 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c1b58 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c1c68 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c1ac4(long *param_1,undefined8 param_2,int param_3,long param_4)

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
        cVar1 = FUN_001e3644(2);
        if (cVar1 != '\0') {
          FUN_001e349c(aoStack_170,
                       "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0xd7,2);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_170,"[agc] Clipping detected. clipped_ratio=",0x27);
          std::ostream::_M_insert<double>((double)fVar4);
          FUN_001e3670(aoStack_170);
        }
        local_8 = (int)param_1[4] + -0xf;
        if (local_8 < 0xab) {
          piVar3 = &DAT_00218340;
        }
        else {
          piVar3 = &local_8;
        }
        FUN_001c16b8(param_1,*piVar3);
        if (0xaa < *(int *)((long)param_1 + 0x1c)) {
          local_4 = *(int *)((long)param_1 + 0x1c) + -0xf;
          if (local_4 < 0xab) {
            piVar3 = &DAT_00218340;
          }
          else {
            piVar3 = &local_4;
          }
          FUN_001c17c4(param_1,*piVar3);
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

