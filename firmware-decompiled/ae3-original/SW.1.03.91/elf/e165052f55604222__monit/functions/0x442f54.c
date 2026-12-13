// 功能：功能未能确认；可见对 Exception_throw、List_toArray 的调用。
// rea decompile_all
// name: Command_execute
// address: 0x442f54
// body: available
// range: 0x442f54-0x4434af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x443140 to 0x40a3d0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004434a4) */

int * Command_execute(__uid_t *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  __gid_t _Var5;
  __uid_t _Var6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  passwd *ppVar10;
  undefined8 *puVar11;
  char **__argv;
  char *pcVar12;
  undefined8 uVar13;
  int *local_88;
  sigset_t sStack_80;
  
  if (param_1 == (__uid_t *)0x0) {
    Exception_throw(&AssertException,"Command_execute","src/system/Command.c",0x1ed,&DAT_0048ebbc);
  }
  if (*(long *)(param_1 + 6) == 0) {
    uVar7 = List_toArray(*(undefined8 *)(param_1 + 2));
    *(undefined8 *)(param_1 + 6) = uVar7;
  }
  if (*(long *)(param_1 + 6) == 0) {
    Exception_throw(&AssertException,"Command_execute","src/system/Command.c",0x1ee,"_env(C)");
  }
  lVar8 = FUN_00441eb0(param_1);
  if (lVar8 == 0) {
    Exception_throw(&AssertException,"Command_execute","src/system/Command.c",0x1ef,"_args(C)");
  }
  local_88 = (int *)Mem_calloc(1,0x48,"_Process_new","src/system/Command.c",0xe7);
  local_88[3] = -1;
  iVar2 = System_getDescriptorsGuarded();
  piVar9 = local_88;
  iVar3 = pipe(local_88 + 4);
  if (((iVar3 < 0) || (iVar3 = pipe(piVar9 + 6), iVar3 < 0)) ||
     (iVar3 = pipe(piVar9 + 8), iVar3 < 0)) {
    uVar7 = System_getLastError();
    System_error("Command pipe(2): Bad file descriptors -- %s",uVar7);
  }
  piVar9 = local_88;
  _Var4 = vfork();
  piVar1 = local_88;
  *piVar9 = _Var4;
  if (_Var4 < 0) {
    uVar7 = System_getLastError();
    System_error("Command: fork failed -- %s\n",uVar7);
    Process_free(&local_88);
    return (int *)0x0;
  }
  if (*local_88 != 0) {
    close(local_88[4]);
    close(piVar1[7]);
    close(piVar1[9]);
    Net_setNonBlocking(piVar1[5]);
    Net_setNonBlocking(piVar1[6]);
    Net_setNonBlocking(piVar1[8]);
    piVar9 = __errno_location();
    *piVar9 = 0;
    return local_88;
  }
  if ((*(long *)(param_1 + 10) != 0) && (iVar3 = Dir_chdir(), iVar3 == 0)) {
    piVar9 = __errno_location();
    uVar13 = *(undefined8 *)(param_1 + 10);
    uVar7 = System_getLastError();
    System_error("Command: sub-process cannot change working directory to \'%s\' -- %s\n",uVar13,
                 uVar7);
    iVar2 = *piVar9;
    goto LAB_00443140;
  }
  setsid();
  piVar9 = local_88;
  close(local_88[5]);
  if (piVar9[4] != 0) {
    iVar3 = dup2(piVar9[4],0);
    if (iVar3 != 0) {
      uVar7 = System_getLastError();
      System_error("Command: dup2(stdin) -- %s\n",uVar7);
    }
    close(piVar9[4]);
  }
  close(piVar9[6]);
  if (piVar9[7] != 1) {
    iVar3 = dup2(piVar9[7],1);
    if (iVar3 != 1) {
      uVar7 = System_getLastError();
      System_error("Command: dup2(stdout) -- %s\n",uVar7);
    }
    close(piVar9[7]);
  }
  close(piVar9[8]);
  if (piVar9[9] != 2) {
    iVar3 = dup2(piVar9[9],2);
    if (iVar3 != 2) {
      uVar7 = System_getLastError();
      System_error("Command: dup2(stderr) -- %s\n",uVar7);
    }
    close(piVar9[9]);
  }
  for (iVar3 = 3; piVar9 = local_88, iVar3 < iVar2; iVar3 = iVar3 + 1) {
    close(iVar3);
  }
  _Var5 = getgid();
  piVar9[2] = _Var5;
  if (param_1[1] != 0) {
    iVar2 = setgid(param_1[1]);
    if (iVar2 == 0) {
      local_88[2] = param_1[1];
    }
    else {
      _Var6 = param_1[1];
      uVar7 = System_getLastError();
      System_error("Command: Cannot change process gid to \'%d\' -- %s\n",_Var6,uVar7);
    }
  }
  piVar9 = local_88;
  _Var6 = getuid();
  piVar9[1] = _Var6;
  if (*param_1 != 0) {
    ppVar10 = getpwuid(*param_1);
    if (ppVar10 == (passwd *)0x0) {
      _Var6 = *param_1;
      uVar7 = System_getLastError();
      pcVar12 = "Command: uid %d not found on the system -- %s\n";
LAB_00443410:
      System_error(pcVar12,_Var6,uVar7);
    }
    else {
      Command_setEnv(param_1,&DAT_0046e4a7,ppVar10->pw_dir);
      iVar2 = initgroups(ppVar10->pw_name,local_88[2]);
      if (iVar2 == 0) {
        iVar2 = setuid(*param_1);
        if (iVar2 != 0) {
          _Var6 = *param_1;
          uVar7 = System_getLastError();
          pcVar12 = "Command: Cannot change process uid to \'%d\' -- %s\n";
          goto LAB_00443410;
        }
        local_88[1] = *param_1;
      }
      else {
        pcVar12 = ppVar10->pw_name;
        uVar7 = System_getLastError();
        System_error("Command: initgroups for user %s failed -- %s\n",pcVar12,uVar7);
      }
    }
  }
  sigemptyset(&sStack_80);
  pthread_sigmask(2,&sStack_80,(__sigset_t *)0x0);
  signal(2,(__sighandler_t)0x0);
  signal(3,(__sighandler_t)0x0);
  signal(6,(__sighandler_t)0x0);
  signal(0xf,(__sighandler_t)0x0);
  signal(0xd,(__sighandler_t)0x0);
  signal(0x11,(__sighandler_t)0x0);
  signal(10,(__sighandler_t)0x0);
  signal(1,(__sighandler_t)0x1);
  puVar11 = (undefined8 *)FUN_00441eb0(param_1);
  pcVar12 = (char *)*puVar11;
  __argv = (char **)FUN_00441eb0(param_1);
  if (*(long *)(param_1 + 6) == 0) {
    uVar7 = List_toArray(*(undefined8 *)(param_1 + 2));
    *(undefined8 *)(param_1 + 6) = uVar7;
  }
  execve(pcVar12,__argv,*(char ***)(param_1 + 6));
  puVar11 = (undefined8 *)FUN_00441eb0(param_1);
  uVar13 = *puVar11;
  uVar7 = System_getLastError();
  System_error("Command: \'%s\' failed to execute -- %s",uVar13,uVar7);
  piVar9 = __errno_location();
  iVar2 = *piVar9;
LAB_00443140:
                    /* WARNING: Subroutine does not return */
  _exit(iVar2);
}

