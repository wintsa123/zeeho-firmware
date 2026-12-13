// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_004073bc
// address: 0x4073bc
// body: available
// range: 0x4073bc-0x407497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x407424 to 0x401c10 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x407480 to 0x4018e0 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004073bc(FILE *param_1,byte *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = (uint)*param_2;
  if (param_2[1] != 9) {
    pcVar2 = (char *)FUN_004071dc(param_2[1]);
    iVar1 = fprintf(param_1,"%s%s %s%s",param_3,(&PTR_DAT_0040b9e0)[(int)uVar3],pcVar2,param_4);
    return iVar1;
  }
  puVar4 = (uint *)(&DAT_00408c50 + (ulong)param_2[2] * 4);
  pcVar2 = "not ";
  if (*param_2 == 0x10) {
    pcVar2 = "";
  }
  fprintf(param_1,"%s%sclist",param_3,pcVar2);
  for (; *puVar4 != 0xffffffff; puVar4 = puVar4 + 1) {
    fprintf(param_1," %04x",*puVar4);
  }
  iVar1 = fputs(param_4,param_1);
  return iVar1;
}

