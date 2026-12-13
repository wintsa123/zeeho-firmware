// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: lookupDestroyCnf
// address: 0x434bac
// body: available
// range: 0x434bac-0x434c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void lookupDestroyCnf(void)

{
  pthread_mutex_t *__mutex;
  pthread_rwlock_t *__rwlock;
  pthread_rwlock_t *ppVar1;
  
  __rwlock = *(pthread_rwlock_t **)(loadConf + 0xd8);
  while (__rwlock != (pthread_rwlock_t *)0x0) {
    __mutex = (pthread_mutex_t *)((long)__rwlock + 0x58);
    ppVar1 = *(pthread_rwlock_t **)((long)__rwlock + 0x50);
    pthread_mutex_lock(__mutex);
    FUN_0043475c((long)__rwlock + 0x100);
    *(undefined2 *)((long)__rwlock + 0x108) = 0x100;
    pthread_cond_signal((pthread_cond_t *)((long)__rwlock + 0x88));
    pthread_mutex_unlock(__mutex);
    pthread_join(*(pthread_t *)((long)__rwlock + 0xb8),(void **)0x0);
    pthread_mutex_destroy(__mutex);
    pthread_cond_destroy((pthread_cond_t *)((long)__rwlock + 0x88));
    pthread_attr_destroy((pthread_attr_t *)((long)__rwlock + 0xc0));
    pthread_rwlock_destroy(__rwlock);
    FUN_00434790(*(undefined8 *)((long)__rwlock + 0x48));
    free((void *)__rwlock[1].__align);
    free(*(void **)((long)__rwlock + 0x40));
    free(__rwlock);
    __rwlock = ppVar1;
  }
  return;
}

