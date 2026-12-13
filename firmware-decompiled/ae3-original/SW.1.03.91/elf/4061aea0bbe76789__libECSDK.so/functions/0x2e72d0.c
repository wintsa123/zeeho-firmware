// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_002e72d0
// address: 0x2e72d0
// body: available
// range: 0x2e72d0-0x2e7627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e74cc to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e7518 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e72d0(undefined8 param_1,undefined8 param_2,__pid_t *param_3)

{
  int iVar1;
  int iVar2;
  __pid_t _Var3;
  char *pcVar4;
  int *piVar5;
  ssize_t sVar6;
  char *pcVar7;
  char acStack_40 [64];
  
  iVar1 = FUN_002e7280("/dev/ptmx",2);
  if (iVar1 < 0) {
    piVar5 = __errno_location();
    pcVar4 = strerror(*piVar5);
    printf("[ cannot open /dev/ptmx - %s ]",pcVar4);
  }
  else {
    fcntl(iVar1,2,1);
    iVar2 = grantpt(iVar1);
    if (((iVar2 == 0) && (iVar2 = unlockpt(iVar1), iVar2 == 0)) &&
       (pcVar4 = ptsname(iVar1), pcVar4 != (char *)0x0)) {
      _Var3 = fork();
      *param_3 = _Var3;
      if (-1 < _Var3) {
        if (_Var3 != 0) {
          return iVar1;
        }
        setsid();
        iVar2 = FUN_002e7280(pcVar4,2);
        piVar5 = __errno_location();
        if (iVar2 < 0) {
          iVar1 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar5 = iVar1;
          ecLog(2,4,"ERROR","child failed to open pseudo-term slave: %s",pcVar4);
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar5 = iVar1;
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        dup2(iVar2,0);
        dup2(iVar2,1);
        dup2(iVar2,2);
        close(iVar2);
        close(iVar1);
        _Var3 = getpid();
        snprintf(acStack_40,0x40,"/proc/%d/oom_adj",_Var3);
        do {
          iVar1 = open(acStack_40,1);
          if (iVar1 != -1) {
            if (-1 < iVar1) {
              fcntl(iVar1,2,1);
              goto LAB_002e7434;
            }
            iVar1 = *piVar5;
            break;
          }
          iVar1 = *piVar5;
        } while (iVar1 == 4);
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","adb: unable to open %s",acStack_40);
        *piVar5 = iVar1;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar5 = iVar1;
        goto LAB_002e7458;
      }
      piVar5 = __errno_location();
      iVar2 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar5 = iVar2;
      pcVar4 = strerror(iVar2);
      pcVar7 = "- fork failed: %s -";
    }
    else {
      piVar5 = __errno_location();
      iVar2 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar5 = iVar2;
      pcVar4 = strerror(iVar2);
      pcVar7 = "[ trouble with /dev/ptmx - %s ]";
    }
    ecLog(2,4,"ERROR",pcVar7,pcVar4);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar5 = iVar2;
    close(iVar1);
  }
  return -1;
  while (*piVar5 == 4) {
LAB_002e7434:
    sVar6 = write(iVar1,"0",1);
    if (sVar6 != -1) break;
  }
  close(iVar1);
LAB_002e7458:
  execl("/bin/sh","/bin/sh",param_1,param_2,0);
  iVar1 = *piVar5;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar5 = iVar1;
  pcVar4 = strerror(iVar1);
  ecLog(2,4,"ERROR","- exec \'%s\' failed: %s (%d) -","/bin/sh",pcVar4,*piVar5);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar5 = iVar1;
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

