// 功能：功能未能确认；可见对 socketpair、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040bfa8
// address: 0x40bfa8
// body: available
// range: 0x40bfa8-0x40c42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c390 to 0x4030d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bfa8(undefined4 param_1,char *param_2,undefined8 param_3,undefined4 param_4,
                 char **param_5,code *param_6,char *param_7)

{
  int iVar1;
  __pid_t _Var2;
  __uid_t _Var3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  __sighandler_t p_Var7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  __uid_t local_810;
  __gid_t _Stack_80c;
  int local_808;
  int local_804;
  char acStack_800 [2048];
  
  FUN_00414fa0(param_3,param_2,&local_810,&_Stack_80c);
  lVar11 = (long)DAT_00438fd8;
  (&DAT_00438fe8)[lVar11 * 6] = param_1;
  (&DAT_00438ff0)[lVar11 * 3] = param_2;
  iVar1 = socketpair(1,1,0,&local_808);
  iVar4 = DAT_004374f8;
  if (iVar1 < 0) {
    if (DAT_004374f8 < 1) goto LAB_0040c334;
    piVar5 = __errno_location();
    if (iVar4 < 4) {
      pcVar6 = strerror(*piVar5);
      pcVar8 = "ERROR : socketpair fails : %s";
      goto LAB_0040c0b0;
    }
    pcVar6 = strerror(*piVar5);
    pcVar8 = "ERROR %s : %s : %d : socketpair fails : %s";
    uVar10 = 0x61;
    goto LAB_0040c07c;
  }
  _Var2 = fork();
  if (_Var2 != 0) {
    close(local_804);
    (&DAT_00438fe0)[lVar11 * 6] = _Var2;
    (&DAT_00438fe4)[lVar11 * 6] = local_808;
    goto LAB_0040c0e4;
  }
  close(local_808);
  DAT_00437744 = local_804;
  _Var3 = getuid();
  if (_Var3 == 0) {
    iVar1 = setgid(_Stack_80c);
    iVar4 = DAT_004374f8;
    if (iVar1 == 0) {
      iVar1 = setuid(local_810);
      iVar4 = DAT_004374f8;
      if (iVar1 == 0) goto LAB_0040c258;
      if (DAT_004374f8 < 1) goto LAB_0040c334;
      piVar5 = __errno_location();
      if (iVar4 < 4) {
        pcVar6 = strerror(*piVar5);
        pcVar8 = "ERROR : setuid: Unable to drop user privileges: %s";
        goto LAB_0040c0b0;
      }
      pcVar6 = strerror(*piVar5);
      pcVar8 = "ERROR %s : %s : %d : setuid: Unable to drop user privileges: %s";
      uVar10 = 0x84;
LAB_0040c07c:
      snprintf(acStack_800,0x800,pcVar8,"core/pctl.c","spawn_process",uVar10,pcVar6);
    }
    else {
      if (DAT_004374f8 < 1) goto LAB_0040c334;
      piVar5 = __errno_location();
      if (3 < iVar4) {
        pcVar6 = strerror(*piVar5);
        pcVar8 = "ERROR %s : %s : %d : setgid: Unable to drop group privileges: %s";
        uVar10 = 0x7f;
        goto LAB_0040c07c;
      }
      pcVar6 = strerror(*piVar5);
      pcVar8 = "ERROR : setgid: Unable to drop group privileges: %s";
LAB_0040c0b0:
      snprintf(acStack_800,0x800,pcVar8,pcVar6);
    }
    uVar9 = 1;
    uVar10 = 4;
  }
  else {
LAB_0040c258:
    DAT_004390d0 = getpid();
    FUN_0040a31c();
    p_Var7 = signal(10,FUN_0040bf98);
    if ((p_Var7 == (__sighandler_t)0xffffffffffffffff) && (1 < DAT_004374f8)) {
      snprintf(acStack_800,0x800,"[%s] : Cannot track if parent dies, sorry...","spawn_process");
      FUN_0040a164(2,0,2,acStack_800);
    }
    iVar4 = prctl(1,10);
    if ((iVar4 < 0) && (0 < DAT_004374f8)) {
      if (DAT_004374f8 < 4) {
        strcpy(acStack_800,"ERROR : Error calling prctl");
      }
      else {
        snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Error calling prctl","core/pctl.c",
                 "spawn_process",0x97);
      }
      FUN_0040a164(4,0,1,acStack_800);
    }
    if (param_6 != (code *)0x0) {
      iVar4 = (*param_6)(param_3,param_4,param_5);
      if (-1 < iVar4) {
LAB_0040c0e4:
        if (4 < DAT_004374f8) {
          snprintf(acStack_800,0x800,"[%s] : Started %s with pid %d and fd %d",
                   "start_swupdate_subprocess",param_2,(&DAT_00438fe0)[(long)DAT_00438fd8 * 6],
                   (&DAT_00438fe4)[(long)DAT_00438fd8 * 6]);
          FUN_0040a164(2,0,5,acStack_800);
        }
        DAT_00438fd8 = DAT_00438fd8 + 1;
        return;
      }
      goto LAB_0040c334;
    }
    iVar4 = execvp(param_7,param_5);
    if (iVar4 != -1) goto LAB_0040c0e4;
    if (DAT_004374f8 < 3) goto LAB_0040c334;
    piVar5 = __errno_location();
    pcVar8 = *param_5;
    pcVar6 = strerror(*piVar5);
    snprintf(acStack_800,0x800,"[%s] : Spawning process %s failed: %s","spawn_process",pcVar8,pcVar6
            );
    uVar9 = 3;
    uVar10 = 2;
  }
  FUN_0040a164(uVar10,0,uVar9,acStack_800);
LAB_0040c334:
  if (0 < DAT_004374f8) {
    if (DAT_004374f8 < 4) {
      snprintf(acStack_800,0x800,"ERROR : Spawning %s failed, exiting process...",param_2);
    }
    else {
      snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Spawning %s failed, exiting process...",
               "core/pctl.c","start_swupdate_subprocess",0xb4,param_2);
    }
    FUN_0040a164(4,0,1,acStack_800);
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}

