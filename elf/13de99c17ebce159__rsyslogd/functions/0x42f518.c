// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_0042f518
// address: 0x42f518
// body: available
// range: 0x42f518-0x42f66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042f518(long param_1,int param_2)

{
  int iVar1;
  long local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x10) == 2) {
    strmMultiFileSeek(*(undefined8 *)(param_1 + 0x288),*(undefined4 *)(param_1 + 0x274),
                      *(undefined8 *)(param_1 + 0x268),&local_8);
    if (local_8 != 0) {
      *(long *)(param_1 + 0x260) = *(long *)(param_1 + 0x260) - local_8;
      if (Debug != 0) {
        dbgoprint(param_1,
                  "doDeleteBatch: a %lld octet file has been deleted, now %lld octets disk space used\n"
                 );
      }
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x118));
    }
  }
  else {
    for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
      (**(code **)(param_1 + 0xd0))(param_1);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x310));
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x310));
  iOverallQueueSize = iOverallQueueSize - param_2;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x340));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x340));
  if (Debug != 0) {
    dbgprintf("doDeleteBatch: delete batch from store, new sizes: log %d, phys %d\n",
              *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x14));
  }
  *(long *)(param_1 + 0x200) = *(long *)(param_1 + 0x200) + 1;
  if ((*(int *)(param_1 + 0x10) == 2) && (local_8 != 0)) {
    FUN_0042da1c(param_1,1);
  }
  return 0;
}

