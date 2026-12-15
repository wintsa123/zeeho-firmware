// 功能：功能未能确认；可见对 sqlite3_value_int、sqlite3_context_db_handle 的调用。
// rea decompile_all
// name: FUN_00138a4c
// address: 0x138a4c
// body: available
// range: 0x138a4c-0x138b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138ac0 to 0x10ea80 sqlite3_result_error_nomem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x138b00 to 0x10e9c0 sqlite3_result_blob (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00138a4c(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  
  iVar2 = sqlite3_value_int(*param_3);
  uVar1 = iVar2 + 1U & 0xfffffffe;
  uVar3 = sqlite3_value_int(param_3[1]);
  uVar4 = sqlite3_context_db_handle(param_1);
  puVar5 = (undefined4 *)FUN_0012584c(uVar4,(long)(int)((uVar1 + 0xb) * 8));
  if (puVar5 == (undefined4 *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  *puVar5 = 0;
  puVar5[2] = iVar2;
  puVar5[3] = uVar3;
  *(undefined4 **)(puVar5 + 6) = puVar5 + 0x16 + (int)uVar1;
  *(undefined4 **)(puVar5 + 8) = puVar5 + 0x16;
  *(undefined8 *)(puVar5 + 0x14) = uVar4;
  sqlite3_result_blob(param_1,puVar5,0x58,&LAB_00126bfc);
  return;
}

