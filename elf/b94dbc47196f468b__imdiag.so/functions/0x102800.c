// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_00102800
// address: 0x102800
// body: available
// range: 0x102800-0x102927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0baed385520ef5e27c630718ddc961dfb3f8b8703cebfac884e6d0114573aa21
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1028f0 to 0x1015d0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00102800(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = currentTimeMills();
  iVar1 = sem_wait((sem_t *)&DAT_00114678);
  lVar3 = currentTimeMills(iVar1);
  pthread_mutex_lock((pthread_mutex_t *)mutAllowOnlyOnce);
  iVar1 = DAT_00114698 + -1;
  DAT_00114698 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)mutAllowOnlyOnce);
  if (iVar1 < 0) {
    sem_post((sem_t *)&DAT_00114678);
  }
  else {
    (*DAT_001144a8)(0,0,
                    "imdiag(stats-read-callback): current stats-reporting cycle will proceed now, next reporting cycle will again be blocked"
                   );
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)mutStatsReporterWatch);
  if (iVar1 == 0) {
    statsReported = 1;
    pthread_cond_signal((pthread_cond_t *)statsReporterWatch);
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)mutStatsReporterWatch);
  }
  if ((lVar3 - lVar2 < 1) || (iVar1 = 0, _GatherStats == 0)) {
    return iVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)mutActualArtificialDelayMs);
  actualArtificialDelayMs = actualArtificialDelayMs + (lVar3 - lVar2);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)mutActualArtificialDelayMs);
  return iVar1;
}

