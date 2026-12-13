// 功能：功能未能确认；可见对 glob_pattern_p、calloc 的调用。
// rea decompile_all
// name: FUN_0010544c
// address: 0x10544c
// body: available
// range: 0x10544c-0x10555f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10555c to 0x102010 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010544c(char *param_1,undefined4 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 uVar5;
  glob64_t local_48;
  
  if ((*param_1 == '@') && (param_1[1] != '(')) {
    param_1 = param_1 + 1;
  }
  iVar1 = glob_pattern_p(param_1,0);
  if (iVar1 == 0) {
    *param_2 = 1;
    puVar2 = calloc(2,8);
    *param_3 = puVar2;
    uVar5 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      sVar3 = strlen(param_1);
      pcVar4 = malloc(sVar3 + 1);
      if (pcVar4 == (char *)0x0) {
        fputs("virtual memory exhausted.\n",_stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      pcVar4 = strcpy(pcVar4,param_1);
      *puVar2 = pcVar4;
    }
  }
  else {
    iVar1 = glob64(param_1,0,(__errfunc *)&LAB_00105444,&local_48);
    if (iVar1 == 0) {
      *param_2 = (undefined4)local_48.gl_pathc;
      *param_3 = local_48.gl_pathv;
      local_48.gl_pathc = 0;
      local_48.gl_pathv = (char **)0x0;
      globfree64(&local_48);
      uVar5 = 0;
    }
    else {
      uVar5 = 0xfffffff0;
    }
  }
  return uVar5;
}

