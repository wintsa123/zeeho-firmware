// 功能：功能未能确认；可见对 fork、perror 的调用。
// rea decompile_all
// name: FUN_0042984c
// address: 0x42984c
// body: available
// range: 0x42984c-0x429967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x429918 to 0x405500 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042984c(char *param_1,char *param_2,int param_3)

{
  __pid_t __pid;
  char *__ptr;
  char *__ptr_00;
  char *__s;
  undefined4 uVar1;
  long lVar2;
  char *local_150 [32];
  int iStack_4;
  
  __pid = fork();
  if (__pid < 0) {
    uVar1 = 0xffffffff;
    perror("fork");
  }
  else {
    if (__pid == 0) {
      __ptr = strdup(param_1);
      __ptr_00 = strdup(param_2);
      lVar2 = 1;
      __s = __ptr_00;
      local_150[0] = __ptr;
      while ((__s != (char *)0x0 && (int)lVar2 < 0x1e && (*__s != '\0'))) {
        for (; *__s == ' '; __s = __s + 1) {
        }
        if (*__s == '\0') break;
        local_150[lVar2] = __s;
        __s = strchr(__s,0x20);
        if (__s != (char *)0x0) {
          *__s = '\0';
          __s = __s + 1;
        }
        lVar2 = lVar2 + 1;
      }
      local_150[(int)lVar2] = (char *)0x0;
      execv(param_1,local_150);
      perror("execv");
      free(__ptr);
      free(__ptr_00);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    uVar1 = 0;
    if (param_3 != 0) {
      uVar1 = 0;
      waitpid(__pid,&iStack_4,0);
    }
  }
  return uVar1;
}

