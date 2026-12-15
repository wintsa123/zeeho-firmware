// 功能：功能未能确认；可见对 fclose、dup 的调用。
// rea decompile_all
// name: entry
// address: 0x1014f0
// body: available
// range: 0x1014f0-0x1016f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 498f208f0921f8c658e15ad87d23b8c8219f66ea34b6905bec47b910dd60e3de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101684 to 0x101250 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(long *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *local_520;
  sigset_t sStack_518;
  _union_1457 local_498;
  sigset_t sStack_490;
  undefined1 auStack_400 [1024];
  
  local_520 = (char *)0x0;
  fclose(_stdin);
  iVar2 = dup(param_2);
  if ((iVar2 == -1) && (_Debug != 0)) {
    dbgprintf("omprog: dup() stdin failed\n");
  }
  if (*(long *)(*param_1 + 0x28) == 0) {
    close(param_3);
  }
  else {
    close(1);
    iVar2 = dup(param_3);
    if ((iVar2 == -1) && (_Debug != 0)) {
      dbgprintf("omprog: dup() stdout failed\n");
    }
    close(2);
    iVar2 = dup(param_3);
    if ((iVar2 == -1) && (_Debug != 0)) {
      dbgprintf("omprog: dup() stderr failed\n");
    }
  }
  iVar2 = 3;
  do {
    iVar1 = iVar2 + 1;
    close(iVar2);
    iVar2 = iVar1;
  } while (iVar1 != 0x10000);
  memset(&local_498,0,0x98);
  sigemptyset(&sStack_490);
  local_498.sa_handler = (__sighandler_t)0x0;
  iVar2 = 1;
  do {
    iVar1 = iVar2 + 1;
    sigaction(iVar2,(sigaction *)&local_498,(sigaction *)0x0);
    iVar2 = iVar1;
  } while (iVar1 != 0x41);
  local_498.sa_handler = (__sighandler_t)0x1;
  sigaction(2,(sigaction *)&local_498,(sigaction *)0x0);
  sigemptyset(&sStack_518);
  sigprocmask(2,&sStack_518,(sigset_t *)0x0);
  alarm(0);
  iVar2 = execve(*(char **)*param_1,(char **)((undefined8 *)*param_1)[1],&local_520);
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    rs_strerror_r(*piVar3,auStack_400,0x400);
    if (_Debug != 0) {
      dbgprintf("omprog: failed to execute binary \'%s\': %s\n",*(undefined8 *)*param_1,auStack_400)
      ;
    }
    openlog("rsyslogd",0,0x28);
    syslog(3,"omprog: failed to execute binary \'%s\': %s\n",*(undefined8 *)*param_1,auStack_400);
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}

