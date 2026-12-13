// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: usb_kick
// address: 0x2e3950
// body: available
// range: 0x2e3950-0x2e3beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e3be0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e3be8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* usb_kick(usb_handle*) */

int usb_kick(usb_handle *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  ecLog(2,2,&DAT_003e7610,"usb_kick");
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  __mutex = (pthread_mutex_t *)(param_1 + 0x48);
  *piVar2 = iVar1;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_1[0x40] == (usb_handle)0x0) {
    param_1[0x40] = (usb_handle)0x1;
    lVar3 = *(long *)(param_1 + 0x78);
    if (lVar3 != 0) {
      iVar1 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
                    /* try { // try from 002e3a48 to 002e3b57 has its CatchHandler @ 002e3bec */
      ecLog(2,2,&DAT_003e7610,"cancel read");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      lVar4 = *(long *)(*(long *)(param_1 + 0x88) + 0x28);
      if (lVar4 != 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x88) + 0x10) = 2;
        libusb_cancel_transfer(*(undefined8 *)(param_1 + 0x88));
        *(undefined1 *)(lVar4 + 0x10) = 1;
        std::condition_variable::notify_one((condition_variable *)(lVar4 + 0x18));
        iVar1 = *piVar2;
      }
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      ecLog(2,2,&DAT_003e7610,"cancel write");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      lVar4 = *(long *)(*(long *)(param_1 + 0x108) + 0x28);
      if (lVar4 != 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x108) + 0x10) = 2;
        libusb_cancel_transfer(*(undefined8 *)(param_1 + 0x108));
        *(undefined1 *)(lVar4 + 0x10) = 1;
        std::condition_variable::notify_one((condition_variable *)(lVar4 + 0x18));
        iVar1 = *piVar2;
      }
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      ecLog(2,2,&DAT_003e7610,"cancel done");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      libusb_release_interface(lVar3,param_1[0x180]);
      libusb_close(lVar3);
      *(undefined8 *)(param_1 + 0x78) = 0;
      iVar1 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      ecLog(2,2,&DAT_003e7610,"cancel done end");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      if (__mutex == (pthread_mutex_t *)0x0) {
        return 0;
      }
      iVar1 = pthread_mutex_unlock(__mutex);
      return iVar1;
    }
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

