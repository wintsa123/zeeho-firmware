// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: CsrEventWait
// address: 0x50c8c8
// body: available
// range: 0x50c8c8-0x50ca3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 CsrEventWait(pthread_cond_t *param_1,ushort param_2,int *param_3)

{
  pthread_cond_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  timespec local_10;
  
  if (param_1 == (pthread_cond_t *)0x0) {
    return 3;
  }
  if (param_3 == (int *)0x0) {
    return 2;
  }
  __mutex = param_1 + 1;
  pthread_mutex_lock((pthread_mutex_t *)__mutex);
  iVar3 = param_1[2].__data.__lock;
  if ((param_2 != 0) && (iVar3 == 0)) {
    if (param_2 == 0xffff) {
      do {
        iVar1 = pthread_cond_wait(param_1,(pthread_mutex_t *)__mutex);
        iVar3 = param_1[2].__data.__lock;
        if (iVar1 != 0) break;
      } while (iVar3 == 0);
    }
    else {
      clock_gettime(1,&local_10);
      local_10.tv_sec = (ulong)param_2 / 1000 + local_10.tv_sec;
      local_10.tv_nsec =
           local_10.tv_nsec + ((ulong)param_2 / 1000) * -1000000000 + (ulong)param_2 * 1000000;
      if (999999999 < local_10.tv_nsec) {
        local_10.tv_sec = local_10.tv_sec + 1;
        local_10.tv_nsec = local_10.tv_nsec + -1000000000;
      }
      iVar3 = param_1[2].__data.__lock;
      if (iVar3 != 0) {
        uVar2 = 0;
        goto LAB_0050c9d8;
      }
      do {
        iVar1 = pthread_cond_timedwait(param_1,(pthread_mutex_t *)__mutex,&local_10);
        iVar3 = param_1[2].__data.__lock;
        if (iVar1 != 0) break;
      } while (iVar3 == 0);
    }
  }
  uVar2 = 5;
  if (iVar3 != 0) {
    uVar2 = 0;
  }
LAB_0050c9d8:
  *param_3 = iVar3;
  param_1[2].__data.__lock = 0;
  pthread_mutex_unlock((pthread_mutex_t *)__mutex);
  return uVar2;
}

