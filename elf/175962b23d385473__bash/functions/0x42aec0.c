// 功能：功能未能确认；可见对 find_reserved_word、copy_command 的调用。
// rea decompile_all
// name: named_function_string
// address: 0x42aec0
// body: available
// range: 0x42aec0-0x42b09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42b03c to 0x4424e0 remove_quoted_escapes (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void named_function_string(char *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  size_t sVar8;
  long lVar9;
  
  iVar3 = DAT_004b0c2c;
  iVar2 = DAT_004a7c7c;
  DAT_004b0c38 = 0;
  command_string_index = 0;
  DAT_004b0c60 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar5 = find_reserved_word();
    if (-1 < iVar5) {
      FUN_00428e44("function ");
    }
    FUN_00428e44(&DAT_00494add,param_1);
  }
  FUN_00428e44(&DAT_00481250);
  if ((param_3 & 1) == 0) {
    DAT_004b0c2c = 1;
    DAT_004a7c7c = 0;
  }
  else {
    FUN_00428e44(&DAT_0048326d);
    DAT_004b0c2c = DAT_004b0c2c + DAT_004a7c7c;
  }
  DAT_004b0c28 = DAT_004b0c28 + 1;
  puVar1 = &DAT_0048121e;
  if ((param_3 & 1) == 0) {
    puVar1 = &DAT_00481225;
  }
  FUN_00428e44(puVar1);
  piVar6 = (int *)copy_command(param_2);
  if (*piVar6 == 9) {
    lVar9 = *(long *)(piVar6 + 4);
    piVar7 = *(int **)(*(long *)(piVar6 + 6) + 8);
    piVar6[4] = 0;
    piVar6[5] = 0;
  }
  else {
    lVar9 = 0;
    piVar7 = piVar6;
  }
  FUN_0042a524(piVar7);
  DAT_004b0c28 = DAT_004b0c28 + -1;
  DAT_004a7c7c = iVar2;
  DAT_004b0c2c = iVar3;
  if (lVar9 == 0) {
    FUN_00429148(&DAT_004923ec);
  }
  else {
    FUN_00429148(&DAT_00481222);
    FUN_00429754(lVar9);
    *(long *)(piVar6 + 4) = lVar9;
  }
  pcVar4 = the_printed_command;
  if (((param_3 & 1) == 0) && (the_printed_command[2] == '\n')) {
    sVar8 = strlen(the_printed_command);
    memmove(pcVar4 + 2,pcVar4 + 3,sVar8 - 2);
  }
  dispose_command(piVar6);
  if ((param_3 >> 1 & 1) == 0) {
    return;
  }
  remove_quoted_escapes(pcVar4);
  return;
}

