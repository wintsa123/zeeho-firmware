// 功能：功能未能确认；可见对 UI_get_string_type、UI_get0_output_string 的调用。
// rea decompile_all
// name: FUN_002714c4
// address: 0x2714c4
// body: available
// range: 0x2714c4-0x271633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x271584 to 0x271224 FUN_00271224 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002714c4(undefined8 param_1,UI_STRING *param_2)

{
  FILE *param0;
  UI_string_types UVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *__s2;
  undefined8 uVar5;
  
  UVar1 = UI_get_string_type(param_2);
  param0 = DAT_00310cc0;
  if (UVar1 != UIT_VERIFY) {
    if (UVar1 == UIT_BOOLEAN) {
      pcVar4 = UI_get0_output_string(param_2);
      fputs(pcVar4,DAT_00310cc0);
      pcVar4 = UI_get0_action_string(param_2);
      fputs(pcVar4,DAT_00310cc0);
      fflush(DAT_00310cc0);
      uVar2 = UI_get_input_flags(param_2);
      uVar5 = 0;
    }
    else {
      if (UVar1 != UIT_PROMPT) {
        return 1;
      }
      pcVar4 = UI_get0_output_string(param_2);
      fputs(pcVar4,DAT_00310cc0);
      fflush(DAT_00310cc0);
      uVar2 = UI_get_input_flags(param_2);
      uVar5 = 1;
    }
    uVar5 = FUN_00271224(param_1,param_2,uVar2 & 1,uVar5);
    return uVar5;
  }
  pcVar4 = UI_get0_output_string(param_2);
  fprintf(param0,"Verifying - %s",pcVar4);
  fflush(DAT_00310cc0);
  uVar2 = UI_get_input_flags(param_2);
  uVar5 = FUN_00271224(param_1,param_2,uVar2 & 1);
  if ((int)uVar5 < 1) {
    return uVar5;
  }
  pcVar4 = UI_get0_result_string(param_2);
  __s2 = UI_get0_test_string(param_2);
  iVar3 = strcmp(pcVar4,__s2);
  if (iVar3 == 0) {
    return 1;
  }
  fputs("Verify failure\n",DAT_00310cc0);
  fflush(DAT_00310cc0);
  return 0;
}

