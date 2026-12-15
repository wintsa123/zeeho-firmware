// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002e6d90
// address: 0x2e6d90
// body: available
// range: 0x2e6d90-0x2e6fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e6d90(undefined4 param_1,__pid_t param_2)

{
  int iVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 local_14 [4];
  uint local_4;
  
  local_14[0] = param_1;
  piVar5 = __errno_location();
  iVar4 = *piVar5;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","entered. fd=%d of pid=%d",local_14[0],param_2);
  *piVar5 = iVar4;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar5 = iVar4;
  do {
    _Var2 = waitpid(param_2,(int *)&local_4,0);
  } while (param_2 != _Var2);
  iVar4 = *piVar5;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","fd=%d, post waitpid(pid=%d) status=%04x",local_14[0],param_2,local_4);
  *piVar5 = iVar4;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar5 = iVar4;
  if ((int)((long)((ulong)((local_4 & 0x7f) + 1) << 0x38) >> 0x39) < 1) {
    if ((local_4 & 0x7f) == 0) {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      local_4 = local_4 >> 8 & 0xff;
      pcVar6 = "*** Exit code %d";
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      pcVar6 = "*** Didn\'t exit!!. status %d";
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    pcVar6 = "*** Killed by signal %d";
    local_4 = local_4 & 0x7f;
  }
  ecLog(2,1,"DEBUG",pcVar6,local_4);
  *piVar5 = iVar4;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar5 = iVar4;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","shell exited fd=%d of pid=%d err=%d",local_14[0],param_2,*piVar5);
  *piVar5 = iVar4;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar5 = iVar4;
  iVar4 = SHELL_EXIT_NOTIFY_FD;
  if (-1 < SHELL_EXIT_NOTIFY_FD) {
    uVar3 = writex(SHELL_EXIT_NOTIFY_FD,local_14,4);
    iVar1 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","notified shell exit via fd=%d for pid=%d res=%d errno=%d",
          SHELL_EXIT_NOTIFY_FD,param_2,uVar3,*piVar5);
    *piVar5 = iVar1;
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar1;
  }
  return iVar4;
}

