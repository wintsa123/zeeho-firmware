// 功能：功能未能确认；可见对 next_history、previous_history 的调用。
// rea decompile_all
// name: FUN_0040b96c
// address: 0x40b96c
// body: available
// range: 0x40b96c-0x40ba07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040b96c(char *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0040ba04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_004255e0)(DAT_004255c0);
    return;
  }
  if (*param_1 == '\0') goto LAB_0040b9cc;
  do {
    lVar2 = next_history();
  } while (lVar2 != 0);
  puVar3 = (undefined8 *)previous_history();
  if (puVar3 == (undefined8 *)0x0) {
LAB_0040b9a8:
    add_history(param_1);
  }
  else {
    iVar1 = strcmp(param_1,(char *)*puVar3);
    if (iVar1 != 0) goto LAB_0040b9a8;
  }
  next_history();
  for (pcVar4 = param_1; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
    if (*pcVar4 == '\n') {
      *pcVar4 = '\0';
      break;
    }
  }
LAB_0040b9cc:
                    /* WARNING: Could not recover jumptable at 0x0040b9e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_004255d8)(DAT_004255c0,param_1);
  return;
}

