// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001a9960
// address: 0x1a9960
// body: available
// range: 0x1a9960-0x1a9b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a9ac4 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a9960(long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  undefined1 auStack_8 [8];
  
  FUN_001e7cf0(auStack_8,*(undefined8 *)(param_1 + 0x40));
  lVar1 = param_1 + 8;
  cVar4 = FUN_001b3534(lVar1);
  if (cVar4 == '\0') {
    FUN_001e7d0c(auStack_8);
  }
  else {
    while( true ) {
      if (*(long *)(param_1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >; rtc::scoped_ptr<T, D>::element_type = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >]"
                     );
      }
      plVar2 = (long *)(param_1 + 0xa0);
      cVar4 = FUN_001a8120(*(long *)(param_1 + 0xb8),plVar2);
      if (cVar4 == '\0') break;
      lVar8 = *(long *)(param_1 + 0xa8);
      lVar10 = *(long *)(param_1 + 0xa0);
      iVar6 = FUN_001b353c(lVar1);
      iVar3 = 0;
      if ((long)iVar6 != 0) {
        iVar3 = (int)((ulong)(lVar8 - lVar10 >> 1) / (ulong)(long)iVar6);
      }
      iVar6 = 0;
      iVar11 = 0;
      while( true ) {
        iVar7 = FUN_001b353c(lVar1);
        if (iVar7 <= iVar6) break;
        uVar9 = FUN_001b3544(lVar1,iVar6);
        lVar8 = tpidr_el0;
        if (*(char *)(lVar8 + 0x40) == '\0') {
          lVar8 = tpidr_el0;
          *(undefined1 *)(lVar8 + 0x40) = 1;
          cVar5 = cVar4;
        }
        else {
          cVar5 = '\0';
        }
        if (cVar5 != '\0') {
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar8 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar2), lVar8 != 0)) {
            *(undefined1 *)(lVar8 + 0x38) = 0;
          }
          lVar8 = tpidr_el0;
          *(undefined1 *)(lVar8 + 0x40) = 0;
        }
        FUN_001c2754(uVar9,*plVar2 + (long)iVar11 * 2,(long)iVar3);
        iVar11 = iVar11 + iVar3;
        iVar6 = iVar6 + 1;
      }
    }
    FUN_001e7d0c(auStack_8);
  }
  return;
}

