// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_002e72cc
// address: 0x2e72cc
// body: available
// range: 0x2e72cc-0x2e72cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e72cc(undefined8 param_1,undefined8 param_2,__pid_t *param_3)

{
  int iVar1;
  int iVar2;
  __pid_t _Var3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  ssize_t sVar7;
  char *pcVar8;
  char acStack_40 [64];
  
  iVar1 = FUN_002e7280("/dev/ptmx",2);
  if (iVar1 < 0) {
    piVar6 = __errno_location();
    pcVar5 = strerror(*piVar6);
    printf("[ cannot open /dev/ptmx - %s ]",pcVar5);
  }
  else {
    fcntl(iVar1,2,1);
    iVar2 = grantpt(iVar1);
    if (((iVar2 == 0) && (iVar2 = unlockpt(iVar1), iVar2 == 0)) &&
       (pcVar5 = ptsname(iVar1), pcVar5 != (char *)0x0)) {
      _Var3 = fork();
      *param_3 = _Var3;
      if (-1 < _Var3) {
        if (_Var3 != 0) {
          return iVar1;
        }
        setsid();
        iVar2 = FUN_002e7280(pcVar5,2);
        piVar6 = __errno_location();
        if (iVar2 < 0) {
          iVar1 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar6 = iVar1;
          ecLog(2,4,"ERROR","child failed to open pseudo-term slave: %s",pcVar5);
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar6 = iVar1;
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        dup2(iVar2,0);
        dup2(iVar2,1);
        dup2(iVar2,2);
        close(iVar2);
        close(iVar1);
        uVar4 = getpid();
        snprintf(acStack_40,0x40,"/proc/%d/oom_adj",(ulong)uVar4);
        do {
          iVar1 = open(acStack_40,1);
          if (iVar1 != -1) {
            if (-1 < iVar1) {
              fcntl(iVar1,2,1);
              goto LAB_002e7434;
            }
            iVar1 = *piVar6;
            break;
          }
          iVar1 = *piVar6;
        } while (iVar1 == 4);
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","adb: unable to open %s",acStack_40);
        *piVar6 = iVar1;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar6 = iVar1;
        goto LAB_002e7458;
      }
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar6 = iVar2;
      pcVar5 = strerror(iVar2);
      pcVar8 = "- fork failed: %s -";
    }
    else {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar6 = iVar2;
      pcVar5 = strerror(iVar2);
      pcVar8 = "[ trouble with /dev/ptmx - %s ]";
    }
    ecLog(2,4,"ERROR",pcVar8,pcVar5);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar6 = iVar2;
    close(iVar1);
  }
  return -1;
  while (*piVar6 == 4) {
LAB_002e7434:
    sVar7 = write(iVar1,"0",1);
    if (sVar7 != -1) break;
  }
  close(iVar1);
LAB_002e7458:
  execl("/bin/sh","/bin/sh",param_1,param_2,0);
  iVar1 = *piVar6;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar6 = iVar1;
  pcVar5 = strerror(iVar1);
  ecLog(2,4,"ERROR","- exec \'%s\' failed: %s (%d) -","/bin/sh",pcVar5,*piVar6);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar6 = iVar1;
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

