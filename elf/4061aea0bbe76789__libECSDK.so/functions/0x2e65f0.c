// 功能：析构 pair 对象。
// rea decompile_all
// name: std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>::~pair
// address: 0x2e65f0
// body: available
// range: 0x2e65f0-0x2e68a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e687c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__cxx11::string const, std::unique_ptr<usb_handle, std::default_delete<usb_handle>
   > >::~pair() */

void __thiscall
std::pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>::
~pair(pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>
      *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  puVar3 = *(undefined8 **)(this + 0x20);
  if (puVar3 == (undefined8 *)0x0) goto LAB_002e66a4;
  __mutex = (pthread_mutex_t *)(puVar3 + 9);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar1);
  }
  if (*(char *)(puVar3 + 8) == '\0') {
    *(char *)(puVar3 + 8) = '\x01';
    lVar4 = puVar3[0xf];
    if (lVar4 == 0) goto LAB_002e6850;
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
                    /* try { // try from 002e671c to 002e682b has its CatchHandler @ 002e68a4 */
    ecLog(2,2,&DAT_003e7610,"cancel read");
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    lVar5 = *(long *)(puVar3[0x11] + 0x28);
    if (lVar5 != 0) {
      *(undefined4 *)(puVar3[0x11] + 0x10) = 2;
      libusb_cancel_transfer(puVar3[0x11]);
      *(undefined1 *)(lVar5 + 0x10) = 1;
      condition_variable::notify_one((condition_variable *)(lVar5 + 0x18));
      iVar1 = *piVar2;
    }
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    ecLog(2,2,&DAT_003e7610,"cancel write");
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    lVar5 = *(long *)(puVar3[0x21] + 0x28);
    if (lVar5 != 0) {
      *(undefined4 *)(puVar3[0x21] + 0x10) = 2;
      libusb_cancel_transfer(puVar3[0x21]);
      *(undefined1 *)(lVar5 + 0x10) = 1;
      condition_variable::notify_one((condition_variable *)(lVar5 + 0x18));
      iVar1 = *piVar2;
    }
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    ecLog(2,2,&DAT_003e7610,"cancel done");
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    libusb_release_interface(lVar4,*(undefined1 *)(puVar3 + 0x30));
    libusb_close(lVar4);
    puVar3[0xf] = 0;
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    ecLog(2,2,&DAT_003e7610,"cancel done end");
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
  }
  else {
LAB_002e6850:
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
  }
  libusb_free_transfer(puVar3[0x21]);
  condition_variable::~condition_variable((condition_variable *)(puVar3 + 0x23));
  libusb_free_transfer(puVar3[0x11]);
  condition_variable::~condition_variable((condition_variable *)(puVar3 + 0x13));
  if ((undefined8 *)puVar3[4] != puVar3 + 6) {
    operator_delete((undefined8 *)puVar3[4]);
  }
  if ((undefined8 *)*puVar3 != puVar3 + 2) {
    operator_delete((undefined8 *)*puVar3);
  }
  operator_delete(puVar3);
LAB_002e66a4:
  if (*(pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>
        **)this != this + 0x10) {
    operator_delete(*(pair<std::__cxx11::string_const,std::unique_ptr<usb_handle,std::default_delete<usb_handle>>>
                      **)this);
  }
  return;
}

