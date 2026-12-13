// 功能：功能未能确认；可见对 sqlite3_user_data、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_001399c0
// address: 0x1399c0
// body: available
// range: 0x1399c0-0x139b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139a28 to 0x10ea80 sqlite3_result_error_nomem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x139a94 to 0x127f24 FUN_00127f24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x139b04 to 0x10e8b0 sqlite3_result_pointer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001399c0(undefined8 param_1,int param_2,long param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  puVar3 = (undefined8 *)sqlite3_user_data();
  iVar1 = (param_2 * 2 + 7) * 8;
  piVar4 = (int *)sqlite3_malloc(iVar1);
  if (piVar4 == (int *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  *piVar4 = iVar1;
  uVar5 = puVar3[1];
  *(undefined8 *)(piVar4 + 2) = *puVar3;
  *(undefined8 *)(piVar4 + 4) = uVar5;
  uVar5 = puVar3[3];
  *(undefined8 *)(piVar4 + 6) = puVar3[2];
  *(undefined8 *)(piVar4 + 8) = uVar5;
  bVar2 = false;
  piVar4[10] = param_2;
  *(int **)(piVar4 + 0xc) = piVar4 + ((long)param_2 + 7) * 2;
  for (lVar6 = 0; (int)lVar6 < param_2; lVar6 = lVar6 + 1) {
    lVar7 = *(long *)(piVar4 + 0xc);
    uVar5 = sqlite3_value_dup(*(undefined8 *)(param_3 + lVar6 * 8));
    *(undefined8 *)(lVar7 + lVar6 * 8) = uVar5;
    if (*(long *)(*(long *)(piVar4 + 0xc) + lVar6 * 8) == 0) {
      bVar2 = true;
    }
    uVar5 = sqlite3_value_double(*(undefined8 *)(param_3 + lVar6 * 8));
    *(undefined8 *)(piVar4 + lVar6 * 2 + 0xe) = uVar5;
  }
  if (bVar2) {
    sqlite3_result_error_nomem(param_1);
    FUN_00127f24(piVar4);
    return;
  }
  sqlite3_result_pointer(param_1,piVar4,"RtreeMatchArg",FUN_00127f24);
  return;
}

