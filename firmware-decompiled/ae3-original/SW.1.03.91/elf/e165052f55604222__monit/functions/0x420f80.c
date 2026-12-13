// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: spawn
// address: 0x420f80
// body: available
// range: 0x420f80-0x42145b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x420fb4 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4211f8 to 0x40a3d0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong spawn(undefined8 *param_1,char **param_2,long param_3)

{
  int iVar1;
  __pid_t _Var2;
  uint uVar3;
  __gid_t __group;
  int iVar4;
  __pid_t _Var5;
  char *pcVar6;
  ulong uVar7;
  int *piVar8;
  passwd *ppVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint local_134;
  char acStack_130 [48];
  sigset_t sStack_100;
  __sigset_t _Stack_80;
  
  local_134 = 0;
  if (param_1 == (undefined8 *)0x0) {
    pcVar6 = "AssertException: S at %s:%d\naborting..\n";
    uVar11 = 0x9f;
LAB_00420fb0:
    LogCritical(pcVar6,"src/spawn.c",uVar11);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == (char **)0x0) {
    pcVar6 = "AssertException: C at %s:%d\naborting..\n";
    uVar11 = 0xa0;
    goto LAB_00420fb0;
  }
  iVar1 = access(*param_2,1);
  if (iVar1 != 0) {
    uVar7 = LogError("Error: Could not execute %s\n",*param_2);
    return uVar7;
  }
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  iVar1 = pthread_sigmask(0,&sStack_100,&_Stack_80);
  uVar11 = Time_now(iVar1);
  Time_string(uVar11,acStack_130);
  _Var2 = fork();
  if (_Var2 < 0) {
    piVar8 = __errno_location();
    pcVar6 = strerror(*piVar8);
    LogError("Cannot fork a new process -- %s\n",pcVar6);
LAB_00421074:
    uVar3 = pthread_sigmask(2,&_Stack_80,(__sigset_t *)0x0);
    return (ulong)uVar3;
  }
  if (_Var2 != 0) {
    _Var5 = waitpid(_Var2,(int *)&local_134,0);
    if (_Var5 != _Var2) {
      LogError("Waitpid error\n");
    }
    uVar3 = (int)local_134 >> 8;
    if ((uVar3 & 1) != 0) {
      LogError("Failed to change gid to \'%d\' for \'%s\'\n",*(undefined4 *)(param_2 + 0x41),
               *param_2);
    }
    if ((uVar3 >> 1 & 1) != 0) {
      LogError("Failed to change uid to \'%d\' for \'%s\'\n",*(undefined4 *)((long)param_2 + 0x204),
               *param_2);
    }
    if ((uVar3 >> 2 & 1) != 0) {
      LogError("initgroups for UID %d failed when executing \'%s\'\n",
               *(undefined4 *)((long)param_2 + 0x204),*param_2);
    }
    if ((uVar3 >> 4 & 1) != 0) {
      LogError("Cannot fork a new process for \'%s\'\n",*param_2);
    }
    if ((uVar3 >> 3 & 1) != 0) {
      LogError("Cannot redirect IO to /dev/null for \'%s\'\n",*param_2);
    }
    if ((uVar3 >> 5 & 1) != 0) {
      LogError("UID %d not found on the system when executing \'%s\'\n",
               *(undefined4 *)((long)param_2 + 0x204),*param_2);
    }
    goto LAB_00421074;
  }
  if ((*(char *)((long)param_2 + 0x203) != '\0') &&
     (iVar1 = setgid(*(__gid_t *)(param_2 + 0x41)), iVar1 != 0)) {
    local_134 = local_134 | 1;
  }
  if (*(char *)((long)param_2 + 0x202) != '\0') {
    ppVar9 = getpwuid(*(__uid_t *)((long)param_2 + 0x204));
    if (ppVar9 == (passwd *)0x0) {
      local_134 = local_134 | 0x20;
    }
    else {
      setenv("HOME",ppVar9->pw_dir,1);
      pcVar6 = ppVar9->pw_name;
      __group = getgid();
      iVar1 = initgroups(pcVar6,__group);
      if (iVar1 == 0) {
        iVar1 = setuid(*(__uid_t *)((long)param_2 + 0x204));
        if (iVar1 != 0) {
          local_134 = local_134 | 2;
        }
      }
      else {
        local_134 = local_134 | 4;
      }
    }
  }
  setenv("MONIT_DATE",acStack_130,1);
  setenv("MONIT_SERVICE",(char *)*param_1,1);
  setenv("MONIT_HOST",(char *)*DAT_004a5da0,1);
  if (param_3 == 0) {
    if (param_2 == (char **)param_1[7]) {
      pcVar6 = "Started";
    }
    else {
      pcVar6 = "Stopped";
      if (param_2 != (char **)param_1[8]) {
        pcVar6 = "No Event";
      }
    }
  }
  else {
    pcVar6 = (char *)Event_get_description(param_3);
  }
  setenv("MONIT_EVENT",pcVar6,1);
  if (param_3 == 0) {
    if (param_2 == (char **)param_1[7]) {
      pcVar6 = "Started";
    }
    else {
      pcVar6 = "Stopped";
      if (param_2 != (char **)param_1[8]) {
        pcVar6 = "No Event";
      }
    }
  }
  else {
    pcVar6 = *(char **)(param_3 + 0x38);
  }
  setenv("MONIT_DESCRIPTION",pcVar6,1);
  if (*(char *)((long)param_1 + 0x11) == '\x03') {
    pcVar6 = (char *)Str_cat("MONIT_PROCESS_PID=%d",*(undefined4 *)(param_1[0x32] + 0xc));
    putenv(pcVar6);
    pcVar6 = (char *)Str_cat("MONIT_PROCESS_MEMORY=%llu",
                             (long)((double)*(ulong *)(param_1[0x32] + 0x28) * 0.0009765625));
    putenv(pcVar6);
    pcVar6 = (char *)Str_cat("MONIT_PROCESS_CHILDREN=%d",*(undefined4 *)(param_1[0x32] + 0x24));
    putenv(pcVar6);
    pcVar6 = (char *)Str_cat((double)*(float *)(param_1[0x32] + 0x40),
                             "MONIT_PROCESS_CPU_PERCENT=%.1f");
  }
  else {
    if (*(char *)((long)param_1 + 0x11) != '\a') goto LAB_0042119c;
    pcVar6 = (char *)Str_cat("MONIT_PROGRAM_STATUS=%d",*(undefined4 *)(param_1[10] + 0x24));
  }
  putenv(pcVar6);
LAB_0042119c:
  if ((DAT_004a5c92 >> 2 & 1) == 0) {
    iVar1 = 0;
    do {
      iVar4 = close(iVar1);
      if ((iVar4 == -1) || (iVar4 = open64("/dev/null",2), iVar4 != iVar1)) {
        local_134 = local_134 | 8;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 3);
  }
  Util_closeFds();
  setsid();
  _Var2 = fork();
  if (_Var2 < 0) {
    local_134 = local_134 | 0x10;
    uVar3 = local_134;
  }
  else if (_Var2 == 0) {
    sigemptyset(&sStack_100);
    pthread_sigmask(2,&sStack_100,(__sigset_t *)0x0);
    signal(2,(__sighandler_t)0x0);
    signal(1,(__sighandler_t)0x0);
    signal(0xf,(__sighandler_t)0x0);
    signal(10,(__sighandler_t)0x0);
    signal(0xd,(__sighandler_t)0x0);
    execv(*param_2,param_2);
    puVar10 = (uint *)__errno_location();
    uVar3 = *puVar10;
  }
  else {
    uVar3 = local_134;
  }
                    /* WARNING: Subroutine does not return */
  _exit(uVar3);
}

