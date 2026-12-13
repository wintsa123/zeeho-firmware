// 功能：功能未能确认；可见对 __sigsetjmp、mutexCancelCleanup 的调用。
// rea decompile_all
// name: FUN_00141688
// address: 0x141688
// body: available
// range: 0x141688-0x1417ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00141688(long *param_1,undefined8 param_2,long param_3)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  __pthread_unwind_buf_t a_Stack_e0 [2];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x13);
  pthread_mutex_lock(__mutex);
  iVar1 = __sigsetjmp(a_Stack_e0,0);
  if (iVar1 != 0) {
    mutexCancelCleanup(__mutex);
    __pthread_unwind_next(a_Stack_e0);
  }
  __pthread_register_cancel(a_Stack_e0);
  if (Debug != 0) {
    uVar3 = (*DAT_0016d358)(param_1[10]);
    dbgprintf("Called action %p (complex case), logging to %s\n",param_1,uVar3);
  }
  param_1[1] = -1;
  if (((*(char *)((long)param_1 + 0x1d) == '\0') && ((*(uint *)(param_3 + 0x58) >> 3 & 1) != 0)) &&
     (lVar4 = FUN_0013f1e8(param_1), lVar4 - *param_1 < (long)(_MarkInterval / 2))) {
    uVar2 = 0;
  }
  else {
    uVar2 = actionWriteToAction(param_1,param_3,param_2);
  }
  pthread_mutex_unlock(__mutex);
  __pthread_unregister_cancel(a_Stack_e0);
  return uVar2;
}

