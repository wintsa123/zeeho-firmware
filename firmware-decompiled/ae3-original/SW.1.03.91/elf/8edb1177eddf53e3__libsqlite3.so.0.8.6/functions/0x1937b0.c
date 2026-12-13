// 功能：功能未能确认；可见对 sqlite3_result_error、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_001937b0
// address: 0x1937b0
// body: available
// range: 0x1937b0-0x193a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001937b0(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined *puVar9;
  undefined8 local_58;
  undefined *puStack_50;
  undefined *local_48;
  uint local_40;
  int iStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  undefined *local_10;
  undefined8 uStack_8;
  
  if (1 < param_2 - 1U) {
    sqlite3_result_error(param_1,"wrong number of arguments to function rtreecheck()",0xffffffff);
    return;
  }
  puVar5 = (undefined *)sqlite3_value_text(*param_3);
  if (param_2 == 1) {
    puVar9 = &DAT_001b122f;
  }
  else {
    puVar6 = (undefined *)sqlite3_value_text(param_3[1]);
    puVar9 = puVar5;
    puVar5 = puVar6;
  }
  uVar7 = sqlite3_context_db_handle(param_1);
  local_40 = 0;
  iStack_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = (undefined *)0x0;
  uStack_8 = 0;
  local_58 = uVar7;
  puStack_50 = puVar9;
  local_48 = puVar5;
  iVar1 = sqlite3_get_autocommit();
  if (iVar1 != 0) {
    uVar2 = sqlite3_exec(uVar7,"BEGIN",0,0,0);
    local_18 = CONCAT44(local_18._4_4_,uVar2);
  }
  if ((int)local_18 == 0) {
    lVar8 = FUN_00188508(&local_58,"SELECT * FROM %Q.\'%q_rowid\'",puVar9,puVar5);
    iVar3 = 0;
    if (lVar8 != 0) {
      iVar3 = sqlite3_column_count();
      iVar3 = iVar3 + -2;
      sqlite3_finalize(lVar8);
    }
    local_18 = local_18 & 0xffffffff00000000;
  }
  else {
    iVar3 = 0;
  }
  lVar8 = FUN_00188508(&local_58,"SELECT * FROM %Q.%Q",puVar9,puVar5);
  if (lVar8 != 0) {
    iVar4 = sqlite3_column_count();
    iStack_3c = ((iVar4 + -1) - iVar3) / 2;
    if (iStack_3c < 1) {
      FUN_00156704(&local_58,"Schema corrupt or not an rtree");
    }
    else {
      iVar3 = sqlite3_step(lVar8);
      if (iVar3 == 100) {
        iVar3 = sqlite3_column_type(lVar8,1);
        local_40 = (uint)(iVar3 == 1);
      }
    }
    iVar3 = sqlite3_finalize(lVar8);
    if (iVar3 != 0xb) {
      local_18 = CONCAT44(local_18._4_4_,iVar3);
    }
  }
  if (0 < iStack_3c) {
    if ((int)local_18 == 0) {
      FUN_0019342c(&local_58,0,0,1);
    }
    if ((int)local_18 == 0) {
      FUN_0019339c(&local_58,"_rowid",(long)(int)local_20);
    }
    if ((int)local_18 == 0) {
      FUN_0019339c(&local_58,"_parent",(long)local_20._4_4_);
    }
  }
  sqlite3_finalize(local_38);
  sqlite3_finalize(local_30);
  sqlite3_finalize(local_28);
  if (iVar1 != 0) {
    uVar2 = sqlite3_exec(uVar7,&DAT_001b63f1,0,0,0);
    if ((int)local_18 == 0) {
      local_18 = CONCAT44(local_18._4_4_,uVar2);
      goto LAB_001939c8;
    }
  }
  else {
LAB_001939c8:
    puVar5 = local_10;
    if ((int)local_18 == 0) {
      puVar9 = &DAT_001b4263;
      if (local_10 != (undefined *)0x0) {
        puVar9 = local_10;
      }
      sqlite3_result_text(param_1,puVar9,0xffffffff);
      goto LAB_001939f4;
    }
  }
  puVar5 = local_10;
  sqlite3_result_error_code(param_1);
LAB_001939f4:
  sqlite3_free(puVar5);
  return;
}

