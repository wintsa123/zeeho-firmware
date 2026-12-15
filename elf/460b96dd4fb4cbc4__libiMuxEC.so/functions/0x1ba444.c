// 功能：功能未能确认；可见对 std::__throw_system_error、imux_log 的调用。
// rea decompile_all
// name: FUN_001ba444
// address: 0x1ba444
// body: available
// range: 0x1ba444-0x1ba687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ba680 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ba684 to 0x199100 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ba444(long param_1)

{
  pthread_mutex_t *__mutex;
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x28);
  __mutex = (pthread_mutex_t *)(*(long *)(lVar7 + 0x140) + 0x60);
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
                    /* try { // try from 001ba4b0 to 001ba677 has its CatchHandler @ 001ba688 */
  imux_log(3,"TX callback dev %d-%d len %d -> %d status %d",*(undefined1 *)(lVar7 + 0x10),
           *(undefined1 *)(lVar7 + 0x11),*(undefined4 *)(param_1 + 0x14),
           *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(lVar7 + 0x158) = 0;
  }
  else {
    uVar1 = *(undefined1 *)(lVar7 + 0x10);
    uVar2 = *(undefined1 *)(lVar7 + 0x11);
    uVar6 = libusb_error_name();
    imux_log(6,"TX callback dev %d-%d transport failed: %s",uVar1,uVar2,uVar6);
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == *(int *)(param_1 + 0x14)) {
    if (iVar4 != 0) {
      iVar5 = *(int *)(lVar7 + 0x120);
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = iVar4 / iVar5;
      }
      if (iVar4 == iVar3 * iVar5) {
        imux_log(6,"TX callback Send ZLP");
        *(undefined4 *)(param_1 + 0x14) = 0;
        iVar4 = libusb_submit_transfer(param_1);
        if (-1 < iVar4) goto LAB_001ba538;
        uVar1 = *(undefined1 *)(lVar7 + 0x10);
        uVar2 = *(undefined1 *)(lVar7 + 0x11);
        uVar6 = libusb_error_name();
        imux_log(6,"Failed to submit TX ZLP transfer to device %d-%d: %s",uVar1,uVar2,uVar6);
        goto LAB_001ba5d8;
      }
    }
  }
  else {
    imux_log(6,"TX callback dev %d-%d transport actual_length: %d, length: %d",
             *(undefined1 *)(lVar7 + 0x10),*(undefined1 *)(lVar7 + 0x11));
    iVar4 = *(int *)(param_1 + 0x18);
    if ((iVar4 < 0) || (*(int *)(param_1 + 0x14) < iVar4)) {
      imux_log(6,"TX callback dev %d-%d invalid actual_length: %d (expected 0-%d)",
               *(undefined1 *)(lVar7 + 0x10),*(undefined1 *)(lVar7 + 0x11));
    }
    else {
      iVar5 = *(int *)(lVar7 + 0x158);
      if (iVar4 == 0) {
        iVar5 = iVar5 + 1;
        *(int *)(lVar7 + 0x158) = iVar5;
      }
      if (iVar5 < *(int *)(lVar7 + 0x15c)) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18);
        *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + (long)*(int *)(param_1 + 0x18);
        iVar4 = libusb_submit_transfer(param_1);
        if (iVar4 == 0) goto LAB_001ba538;
        uVar6 = libusb_error_name();
        imux_log(6,"TX callback failed to submit transfer: %s",uVar6);
      }
      else {
        imux_log(6,"TX callback dev %d-%d transfer incomplete, max retries reached",
                 *(undefined1 *)(lVar7 + 0x10),*(undefined1 *)(lVar7 + 0x11));
      }
    }
LAB_001ba5d8:
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  *(undefined1 *)(*(long *)(lVar7 + 0x140) + 0x28) = 1;
  std::condition_variable::notify_one();
LAB_001ba538:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar4 = pthread_mutex_unlock(__mutex);
  return iVar4;
}

