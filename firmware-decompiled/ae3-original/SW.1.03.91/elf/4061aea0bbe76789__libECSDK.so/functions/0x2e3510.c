// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: usb_cleanup
// address: 0x2e3510
// body: available
// range: 0x2e3510-0x2e387f inclusive
// range: 0x2e389c-0x2e38b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e387c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e38a0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e38a4 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e38ac to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e38b0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002e3878) */
/* WARNING: Removing unreachable block (ram,0x002e384c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* usb_cleanup() */

undefined1 usb_cleanup(void)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  int iVar1;
  int *piVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  ecLog(2,2,&DAT_003e7610,"usb_cleanup+");
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  __mutex_00 = DAT_00550f10;
  DAT_00550f08 = 1;
  if (DAT_00550f10 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar1 = pthread_mutex_lock(DAT_00550f10);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  plVar3 = *(long **)(DAT_00550f18 + 0x10);
  if (plVar3 != (long *)0x0) {
    lVar4 = plVar3[5];
    while( true ) {
      __mutex = (pthread_mutex_t *)(lVar4 + 0x48);
      if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002e38a0 to 002e38a7 has its CatchHandler @ 002e3880 */
        std::__throw_system_error(1);
      }
      iVar1 = pthread_mutex_lock(__mutex);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar1);
      }
      if (*(char *)(lVar4 + 0x40) == '\0') {
        *(char *)(lVar4 + 0x40) = '\x01';
        lVar5 = *(long *)(lVar4 + 0x78);
        if (lVar5 != 0) {
          iVar1 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
                    /* try { // try from 002e371c to 002e382b has its CatchHandler @ 002e38b4 */
          ecLog(2,2,&DAT_003e7610,"cancel read");
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
          lVar6 = *(long *)(*(long *)(lVar4 + 0x88) + 0x28);
          if (lVar6 != 0) {
            *(undefined4 *)(*(long *)(lVar4 + 0x88) + 0x10) = 2;
            libusb_cancel_transfer(*(undefined8 *)(lVar4 + 0x88));
            *(undefined1 *)(lVar6 + 0x10) = 1;
            std::condition_variable::notify_one((condition_variable *)(lVar6 + 0x18));
            iVar1 = *piVar2;
          }
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
          ecLog(2,2,&DAT_003e7610,"cancel write");
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
          lVar6 = *(long *)(*(long *)(lVar4 + 0x108) + 0x28);
          if (lVar6 != 0) {
            *(undefined4 *)(*(long *)(lVar4 + 0x108) + 0x10) = 2;
            libusb_cancel_transfer(*(undefined8 *)(lVar4 + 0x108));
            *(undefined1 *)(lVar6 + 0x10) = 1;
            std::condition_variable::notify_one((condition_variable *)(lVar6 + 0x18));
            iVar1 = *piVar2;
          }
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
          ecLog(2,2,&DAT_003e7610,"cancel done");
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
          libusb_release_interface(lVar5,*(undefined1 *)(lVar4 + 0x180));
          libusb_close(lVar5);
          *(undefined8 *)(lVar4 + 0x78) = 0;
          iVar1 = *piVar2;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
          ecLog(2,2,&DAT_003e7610,"cancel done end");
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar1;
        }
      }
      if (__mutex == (pthread_mutex_t *)0x0) {
        plVar3 = (long *)*plVar3;
      }
      else {
        pthread_mutex_unlock(__mutex);
        plVar3 = (long *)*plVar3;
      }
      if (plVar3 == (long *)0x0) break;
      lVar4 = plVar3[5];
    }
  }
  if (__mutex_00 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex_00);
  }
  if (*(long *)DAT_00550ef8 != 0) {
                    /* try { // try from 002e383c to 002e387f has its CatchHandler @ 002e3880 */
    std::thread::join(DAT_00550ef8);
  }
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
                    /* try { // try from 002e36b4 to 002e36b7 has its CatchHandler @ 002e3880 */
  ecLog(2,2,&DAT_003e7610,"usb_cleanup-");
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  return 0;
}

