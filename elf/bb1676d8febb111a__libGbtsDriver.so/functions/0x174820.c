// 功能：功能未能确认；可见对 __errno_location、pipe 的调用。
// rea decompile_all
// name: popen_ext
// address: 0x174820
// body: available
// range: 0x174820-0x174a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x174954 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00174a0c) */

FILE * popen_ext(char *param_1,char *param_2)

{
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  char **__argv;
  char *param3;
  size_t __n;
  FILE *pFVar4;
  char acStack_208 [512];
  int local_8;
  int local_4;
  
  if ((*param_1 == '\0') || (*param_2 == '\0')) {
    piVar3 = __errno_location();
    *piVar3 = 0x16;
  }
  else {
    iVar1 = pipe(&local_8);
    if (iVar1 == -1) {
      return (FILE *)0x0;
    }
    pthread_once((pthread_once_t *)&DAT_00481eb8,init_pid_buf);
    _Var2 = fork();
    if (-1 < _Var2) {
      if (_Var2 == 0) {
        if (*param_2 == 'w') {
          close(local_4);
          if ((local_8 != 0) && (iVar1 = dup2(local_8,0), iVar1 != 0)) goto LAB_0017490c;
          close(local_8);
        }
        else {
          close(local_8);
          if ((local_4 != 1) && (iVar1 = dup2(local_4,1), iVar1 != 1)) goto LAB_0017490c;
          close(local_4);
        }
        __argv = (char **)splitcmd(param_1);
        execvp(*__argv,__argv);
LAB_0017490c:
        piVar3 = __errno_location();
        param3 = strerror(*piVar3);
        snprintf(acStack_208,0x200,"execvp():%s\n",param3);
        __n = strlen(acStack_208);
        write(1,acStack_208,__n);
                    /* WARNING: Subroutine does not return */
        exit(*piVar3);
      }
      if (*param_2 == 'w') {
        pFVar4 = fdopen(local_4,param_2);
      }
      else if (*param_2 == 'r') {
        pFVar4 = fdopen(local_8,param_2);
      }
      else {
        pFVar4 = (FILE *)0x0;
      }
      if (pFVar4 != (FILE *)0x0) {
        if (*param_2 == 'w') {
          close(local_8);
          iVar1 = *(int *)(DAT_00481eb0 + (long)local_4 * 4);
          *(__pid_t *)(DAT_00481eb0 + (long)local_4 * 4) = _Var2;
        }
        else {
          close(local_4);
          iVar1 = *(int *)(DAT_00481eb0 + (long)local_8 * 4);
          *(__pid_t *)(DAT_00481eb0 + (long)local_8 * 4) = _Var2;
        }
        if (iVar1 == -1) {
          return pFVar4;
        }
        pclose_ext_tmp();
        return pFVar4;
      }
      piVar3 = __errno_location();
      *piVar3 = 0x16;
    }
    close(local_8);
    close(local_8);
  }
  return (FILE *)0x0;
}

