// 功能：功能未能确认；可见对 __assert_fail、__gnu_profile::__get___state 的调用。
// rea decompile_all
// name: FUN_001a5f84
// address: 0x1a5f84
// body: available
// range: 0x1a5f84-0x1a6187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a613c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a5f84(long param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  undefined1 auStack_8 [8];
  
  FUN_001e7cf0(auStack_8,*(undefined8 *)(param_1 + 0x40));
  cVar3 = FUN_001b3534(param_1 + 8);
  if (cVar3 == '\0') {
    FUN_001e7d0c(auStack_8);
  }
  else {
    while( true ) {
      if (*(long *)(param_1 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("impl_.get() != nullptr",
                      "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                      ,0x195,
                      "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >; rtc::scoped_ptr<T, D>::element_type = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >]"
                     );
      }
      plVar1 = (long *)(param_1 + 0x78);
      cVar3 = FUN_001a8120(*(long *)(param_1 + 0x90),plVar1);
      if (cVar3 == '\0') break;
      lVar9 = *(long *)(param_1 + 0x80);
      lVar12 = *(long *)(param_1 + 0x78);
      iVar5 = (**(code **)(**(long **)(param_1 + 0x30) + 0x48))();
      iVar6 = (**(code **)(**(long **)(param_1 + 0x30) + 0x50))();
      iVar2 = 0;
      if ((long)(iVar5 * iVar6) != 0) {
        iVar2 = (int)((ulong)(lVar9 - lVar12 >> 1) / (ulong)(long)(iVar5 * iVar6));
      }
      iVar11 = 0;
      iVar6 = 0;
      for (iVar5 = 0; iVar8 = (**(code **)(**(long **)(param_1 + 0x30) + 0x48))(), iVar5 < iVar8;
          iVar5 = iVar5 + 1) {
        for (iVar8 = 0; iVar7 = (**(code **)(**(long **)(param_1 + 0x30) + 0x50))(), iVar8 < iVar7;
            iVar8 = iVar8 + 1) {
          uVar10 = FUN_001b3544(param_1 + 8,iVar6);
          lVar9 = tpidr_el0;
          if (*(char *)(lVar9 + 0x40) == '\0') {
            lVar9 = tpidr_el0;
            *(undefined1 *)(lVar9 + 0x40) = 1;
            cVar4 = cVar3;
          }
          else {
            cVar4 = '\0';
          }
          if (cVar4 != '\0') {
            if (__gnu_profile::__get___state()::__state == 2) {
              FUN_00195138();
            }
            if ((__gnu_profile::__get___state()::__state == 0) &&
               (lVar9 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                     plVar1), lVar9 != 0)) {
              *(undefined1 *)(lVar9 + 0x38) = 0;
            }
            lVar9 = tpidr_el0;
            *(undefined1 *)(lVar9 + 0x40) = 0;
          }
          FUN_001c07f4(uVar10,*plVar1 + (long)iVar11 * 2,(long)iVar2);
          iVar11 = iVar11 + iVar2;
          iVar6 = iVar6 + 1;
        }
      }
    }
    FUN_001e7d0c(auStack_8);
  }
  return;
}

