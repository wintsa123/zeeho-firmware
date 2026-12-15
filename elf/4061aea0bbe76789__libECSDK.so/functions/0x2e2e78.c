// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: usb_write
// address: 0x2e2e78
// body: available
// range: 0x2e2e78-0x2e305b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e3054 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e3058 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002e2ff4) */
/* usb_write(usb_handle*, void const*, int) */

undefined4 usb_write(usb_handle *param_1,void *param_2,int param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  pthread_mutex_t *local_10;
  char local_8;
  
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(8,1,"DEBUG","usb_write of length %d",param_3);
  *piVar3 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  __mutex = (pthread_mutex_t *)(param_1 + 0x48);
  *piVar3 = iVar1;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(long *)(param_1 + 0x78) == 0) {
    uVar2 = 0xffffffff;
    *piVar3 = 5;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
      return 0xffffffff;
    }
  }
  else {
    **(long **)(param_1 + 0x108) = *(long *)(param_1 + 0x78);
    *(undefined1 *)(*(long *)(param_1 + 0x108) + 8) = 0;
    local_8 = '\x01';
    *(usb_handle *)(*(long *)(param_1 + 0x108) + 9) = param_1[0x182];
    *(undefined1 *)(*(long *)(param_1 + 0x108) + 10) = 2;
    *(int *)(*(long *)(param_1 + 0x108) + 0x14) = param_3;
    *(void **)(*(long *)(param_1 + 0x108) + 0x30) = param_2;
    *(undefined4 *)(*(long *)(param_1 + 0x108) + 0x38) = 0;
    local_10 = __mutex;
                    /* try { // try from 002e2f84 to 002e2f87 has its CatchHandler @ 002e3078 */
    uVar2 = FUN_002e2cd8(param_1 + 0x100,&local_10);
    if ((local_8 != '\0') && (local_10 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_10);
    }
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002e2fbc to 002e2fbf has its CatchHandler @ 002e305c */
    ecLog(8,1,"DEBUG","usb_write(%d)=%d",param_3,uVar2);
    *piVar3 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar1;
  }
  return uVar2;
}

