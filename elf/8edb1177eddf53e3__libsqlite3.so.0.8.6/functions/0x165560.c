// 功能：功能未能确认；可见对 sqlite3_user_data、sqlite3_context_db_handle 的调用。
// rea decompile_all
// name: FUN_00165560
// address: 0x165560
// body: available
// range: 0x165560-0x1657a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00165560(undefined8 param_1,int param_2,undefined8 *param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long local_18;
  long local_10;
  long local_8;
  
  uVar2 = sqlite3_user_data();
  uVar3 = sqlite3_context_db_handle(param_1);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_2 < 1) {
    pcVar4 = "fts5_expr";
    if (param_4 != 0) {
      pcVar4 = "fts5_expr_tcl";
    }
    local_18 = sqlite3_mprintf("wrong number of arguments to function %s",pcVar4);
    sqlite3_result_error(param_1,local_18,0xffffffff);
    sqlite3_free(local_18);
    return;
  }
  if ((param_4 & 1 < param_2) == 0) {
    pcVar4 = "nearset";
    lVar7 = 1;
  }
  else {
    lVar7 = 2;
    pcVar4 = (char *)sqlite3_value_text(param_3[1]);
  }
  iVar1 = (param_2 - (int)lVar7) + 3;
  puVar5 = (undefined8 *)sqlite3_malloc(iVar1 * 8);
  if (puVar5 == (undefined8 *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  *puVar5 = 0;
  puVar5[1] = &DAT_001b122f;
  puVar5[2] = &DAT_001b33b0;
  for (lVar8 = lVar7; (int)lVar8 < param_2; lVar8 = lVar8 + 1) {
    uVar6 = sqlite3_value_text(param_3[lVar8]);
    puVar5[lVar8 + (3 - lVar7)] = uVar6;
  }
  uVar6 = sqlite3_value_text(*param_3);
  iVar1 = FUN_00154788(uVar2,uVar3,iVar1,puVar5,&local_8,&local_18);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_00164c08(local_8,*(undefined4 *)(local_8 + 0x18),uVar6,&local_10,&local_18),
     iVar1 == 0)) {
    if (*(long *)(*(long *)(local_10 + 0x10) + 0x10) == 0) {
      lVar7 = sqlite3_mprintf("");
    }
    else if (param_4 == 0) {
      lVar7 = FUN_00155394(local_8);
    }
    else {
      lVar7 = FUN_00155104(local_8,pcVar4,*(long *)(local_10 + 0x10));
    }
    if (lVar7 == 0) {
      iVar1 = 7;
      goto LAB_00165778;
    }
    sqlite3_result_text(param_1,lVar7,0xffffffff);
  }
  else {
LAB_00165778:
    if (local_18 == 0) {
      sqlite3_result_error_code(param_1,iVar1);
      goto LAB_00165714;
    }
    sqlite3_result_error(param_1,local_18,0xffffffff);
    lVar7 = local_18;
  }
  sqlite3_free(lVar7);
LAB_00165714:
  sqlite3_free(puVar5);
  FUN_00120458(local_8);
  FUN_00164614(local_10);
  return;
}

