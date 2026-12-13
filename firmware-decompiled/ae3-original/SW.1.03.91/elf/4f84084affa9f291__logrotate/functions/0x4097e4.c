// 功能：功能未能确认；可见对 snprintf、fork 的调用。
// rea decompile_all
// name: FUN_004097e4
// address: 0x4097e4
// body: available
// range: 0x4097e4-0x4099b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409900 to 0x4024a0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004097e4(undefined4 param_1,char *param_2,undefined8 *param_3)

{
  char **__argv;
  int iVar1;
  __pid_t _Var2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 local_a0 [16];
  char *local_90 [6];
  uint local_14;
  char acStack_10 [16];
  
  if (param_3[0xe] != 0) {
    FUN_004082cc(2,"running preremove script\n");
    iVar1 = FUN_0040972c(param_3 + 0x16,param_2,param_3[0xe]);
    if (iVar1 != 0) {
      FUN_004082cc(5,"error running preremove script for %s of \'%s\'. Not removing this file.\n",
                   param_2,*param_3);
      return 1;
    }
  }
  if ((*(uint *)(param_3 + 0x16) >> 10 & 1) != 0) {
    FUN_004082cc(2,"Using shred to remove the file %s\n",param_2);
    iVar1 = *(int *)((long)param_3 + 0xb4);
    if (iVar1 == 0) {
      __argv = local_90;
    }
    else {
      __argv = (char **)local_a0;
    }
    *__argv = "shred";
    __argv[1] = "-u";
    if (iVar1 == 0) {
      lVar3 = 2;
    }
    else {
      __argv[2] = "-n";
      snprintf(acStack_10,0xb,"%d",iVar1);
      __argv[3] = acStack_10;
      lVar3 = 4;
    }
    __argv[lVar3] = "-";
    __argv[lVar3 + 1] = (char *)0x0;
    _Var2 = fork();
    if (_Var2 == 0) {
      FUN_004092cc(param_1,1);
      iVar1 = FUN_00409310(param_3 + 0x16);
      if (iVar1 == 0) {
        execvp(*__argv,__argv);
      }
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    wait(&local_14);
    if (((local_14 & 0x7f) != 0) || ((local_14 & 0xff00) != 0)) {
      FUN_004082cc(5,"Failed to shred %s\n, trying unlink",param_2);
      iVar1 = unlink(param_2);
      return iVar1;
    }
  }
  iVar1 = unlink(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  piVar4 = __errno_location();
  if (*piVar4 == 2) {
    pcVar5 = strerror(2);
    FUN_004082cc(5,"error unlinking log file %s: %s\n",param_2,pcVar5);
    return 0;
  }
  return 1;
}

