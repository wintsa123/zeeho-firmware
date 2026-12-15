// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_004349cc
// address: 0x4349cc
// body: available
// range: 0x4349cc-0x434b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004349cc(pthread_rwlock_t *param_1)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  int iVar2;
  char *__s2;
  
  __mutex = (pthread_mutex_t *)((long)param_1 + 0x58);
  pthread_mutex_lock(__mutex);
  do {
    while( true ) {
      if (*(char *)((long)param_1 + 0x109) != '\0') {
        pthread_mutex_unlock(__mutex);
        return 0;
      }
      if (*(char *)((long)param_1 + 0x108) != '\0') break;
      pthread_cond_wait((pthread_cond_t *)((long)param_1 + 0x88),__mutex);
    }
    *(undefined1 *)((long)param_1 + 0x108) = 0;
    iVar2 = FUN_00434860(param_1,0);
    while( true ) {
      if ((iVar2 == 0) || (__s2 = *(char **)((long)param_1 + 0x100), __s2 == (char *)0x0))
      goto LAB_00434a98;
      pthread_rwlock_rdlock(param_1);
      if (*(char *)(*(long *)((long)param_1 + 0x48) + 4) == '\x04') {
        iVar2 = strcmp(*(char **)(*(long *)((long)param_1 + 0x48) + 0x20),__s2);
        bVar1 = iVar2 == 0;
      }
      else {
        bVar1 = false;
      }
      pthread_rwlock_unlock(param_1);
      if (bVar1) break;
      (*DAT_00488298)(0,0,"stubbing lookup table \'%s\' with value \'%s\'",param_1[1].__align,__s2);
      iVar2 = FUN_00434860(param_1,__s2);
    }
    (*DAT_00488298)(0,0,"lookup table \'%s\' is already stubbed with value \'%s\'",
                    param_1[1].__align,__s2);
LAB_00434a98:
    FUN_0043475c((long)param_1 + 0x100);
  } while( true );
}

