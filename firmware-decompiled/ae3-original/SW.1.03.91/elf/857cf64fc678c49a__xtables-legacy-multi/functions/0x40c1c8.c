// 功能：功能未能确认；可见对 __xpg_basename、strcmp 的调用。
// rea decompile_all
// name: FUN_0040c1c8
// address: 0x40c1c8
// body: available
// range: 0x40c1c8-0x40c2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c25c to 0x402f50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c1c8(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  char *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *puVar3;
  
  pcVar2 = __xpg_basename((char *)*param_2);
  for (puVar3 = param_3; (char *)*puVar3 != (char *)0x0; puVar3 = puVar3 + 2) {
    iVar1 = strcmp((char *)*puVar3,pcVar2);
    if (iVar1 == 0) {
      UNRECOVERED_JUMPTABLE = (code *)puVar3[1];
      goto LAB_0040c218;
    }
  }
  UNRECOVERED_JUMPTABLE = (code *)0x0;
LAB_0040c218:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0 && 1 < param_1) {
    pcVar2 = (char *)param_2[1];
    for (puVar3 = param_3; (char *)*puVar3 != (char *)0x0; puVar3 = puVar3 + 2) {
      iVar1 = strcmp((char *)*puVar3,pcVar2);
      if (iVar1 == 0) {
        UNRECOVERED_JUMPTABLE = (code *)puVar3[1];
        param_2 = param_2 + 1;
        param_1 = param_1 + -1;
        goto LAB_0040c280;
      }
    }
  }
  else {
LAB_0040c280:
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0040c29c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
      return;
    }
  }
  fputs("ERROR: No valid subcommand given.\nValid subcommands:\n",stderr);
  for (; (char *)*param_3 != (char *)0x0; param_3 = param_3 + 2) {
    fprintf(stderr," * %s\n",(char *)*param_3);
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}

