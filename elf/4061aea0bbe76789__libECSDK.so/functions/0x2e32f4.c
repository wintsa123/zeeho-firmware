// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002e32f4
// address: 0x2e32f4
// body: available
// range: 0x2e32f4-0x2e32f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002e3474) */

undefined4 FUN_002e32f4(long param_1,undefined8 param_2,undefined4 param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  pthread_mutex_t *ppStack_10;
  char cStack_8;
  
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(8,1,"DEBUG","usb_read of length %d",param_3);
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
    **(long **)(param_1 + 0x88) = *(long *)(param_1 + 0x78);
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 8) = 0;
    cStack_8 = '\x01';
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 9) = *(undefined1 *)(param_1 + 0x181);
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 10) = 2;
    *(undefined4 *)(*(long *)(param_1 + 0x88) + 0x14) = param_3;
    *(undefined8 *)(*(long *)(param_1 + 0x88) + 0x30) = param_2;
    *(undefined4 *)(*(long *)(param_1 + 0x88) + 0x38) = 0;
    ppStack_10 = __mutex;
    uVar2 = FUN_002e2cd8(param_1 + 0x80,&ppStack_10);
    if ((cStack_8 != '\0') && (ppStack_10 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(ppStack_10);
    }
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(8,1,"DEBUG","usb_read(%d)=%d",param_3,uVar2);
    *piVar3 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar1;
  }
  return uVar2;
}

