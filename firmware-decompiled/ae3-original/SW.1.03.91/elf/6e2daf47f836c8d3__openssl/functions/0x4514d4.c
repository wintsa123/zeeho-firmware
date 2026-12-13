// 功能：功能未能确认；可见对 UI_get_input_flags、UI_get0_user_data 的调用。
// rea decompile_all
// name: FUN_004514d4
// address: 0x4514d4
// body: available
// range: 0x4514d4-0x451573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004514d4(UI *param_1,UI_STRING *param_2)

{
  uint uVar1;
  UI_string_types UVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  UI_STRING *extraout_x1;
  UI_STRING *extraout_x1_00;
  UI_STRING *extraout_x1_01;
  UI_STRING *extraout_x1_02;
  UI_STRING *pUVar6;
  char *result;
  
  uVar1 = UI_get_input_flags(param_2);
  pUVar6 = extraout_x1;
  if ((((uVar1 & 2) != 0) &&
      (pvVar3 = UI_get0_user_data(param_1), pUVar6 = extraout_x1_00, pvVar3 != (void *)0x0)) &&
     (UVar2 = UI_get_string_type(param_2), pUVar6 = extraout_x1_01, UVar2 - UIT_PROMPT < 2)) {
    puVar4 = UI_get0_user_data(param_1);
    result = (char *)*puVar4;
    pUVar6 = extraout_x1_02;
    if ((result != (char *)0x0) && (*result != '\0')) {
      UI_set_result(param_1,param_2,result);
      return 1;
    }
  }
  uVar1 = UI_method_get_reader(DAT_00494710,pUVar6);
  if ((code *)(ulong)uVar1 == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00451570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)(ulong)uVar1)(param_1,param_2);
  return uVar5;
}

