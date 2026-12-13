// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_aggregate_context 的调用。
// rea decompile_all
// name: FUN_0014ec48
// address: 0x14ec48
// body: available
// range: 0x14ec48-0x14ed23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14ed00 to 0x10e1a0 sqlite3_str_append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014ec48(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  
  iVar1 = sqlite3_value_type(*param_3);
  if (iVar1 == 5) {
    return;
  }
  lVar3 = sqlite3_aggregate_context(param_1,0x20);
  if (lVar3 == 0) {
    return;
  }
  lVar4 = sqlite3_context_db_handle(param_1);
  iVar1 = *(int *)(lVar3 + 0x14);
  *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)(lVar4 + 0x7c);
  if (iVar1 != 0) {
    if (param_2 == 2) {
      puVar5 = (undefined *)sqlite3_value_text(param_3[1]);
      uVar2 = sqlite3_value_bytes(param_3[1]);
      if (puVar5 == (undefined *)0x0) goto LAB_0014ecd0;
    }
    else {
      puVar5 = &DAT_001b16d9;
      uVar2 = 1;
    }
    sqlite3_str_append(lVar3,puVar5,uVar2);
  }
LAB_0014ecd0:
  lVar4 = sqlite3_value_text(*param_3);
  uVar2 = sqlite3_value_bytes(*param_3);
  if (lVar4 == 0) {
    return;
  }
  sqlite3_str_append(lVar3,lVar4,uVar2);
  return;
}

