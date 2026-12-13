// 功能：功能未能确认；可见对 sqlite3_str_appendall、sqlite3_str_appendf 的调用。
// rea decompile_all
// name: FUN_0018b56c
// address: 0x18b56c
// body: available
// range: 0x18b56c-0x18b71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018b56c(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 *param_5,undefined8 *param_6)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  undefined8 local_e8;
  undefined1 *puStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined2 local_cc;
  undefined1 auStack_c8 [200];
  
  local_e8 = 0;
  local_d8 = 200;
  local_d0 = 0;
  local_cc = 0;
  puStack_e0 = auStack_c8;
  sqlite3_str_appendall(&local_e8,"CREATE TABLE x");
  bVar1 = *(byte *)((long)param_2 + 10);
  uVar4 = 0x28;
  for (lVar6 = 0; iVar7 = (int)lVar6, iVar7 < (int)(uint)*(byte *)((long)param_2 + 0xb);
      lVar6 = lVar6 + 1) {
    sqlite3_str_appendf(&local_e8,"%c\"%s\"",uVar4,
                        *(undefined8 *)(&DAT_001c9270 + (lVar6 + (ulong)bVar1) * 8));
    uVar4 = 0x2c;
  }
  if (iVar7 == 0) {
    iVar7 = 1;
    sqlite3_str_appendf(&local_e8,"(\"%s\"",*param_2);
  }
  cVar5 = (*(byte *)((long)param_2 + 9) >> 5 & 1) != 0;
  if ((bool)cVar5) {
    sqlite3_str_appendall(&local_e8,",arg HIDDEN");
  }
  if ((*(byte *)((long)param_2 + 9) & 0xc0) != 0) {
    cVar5 = cVar5 + '\x01';
    sqlite3_str_appendall(&local_e8,",schema HIDDEN");
  }
  sqlite3_str_append(&local_e8,&DAT_001b5266,1);
  FUN_00125dd4(&local_e8);
  iVar2 = sqlite3_declare_vtab(param_1,auStack_c8);
  if (iVar2 == 0) {
    puVar3 = (undefined8 *)sqlite3_malloc(0x30);
    if (puVar3 == (undefined8 *)0x0) {
      iVar2 = 7;
    }
    else {
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[3] = param_1;
      puVar3[4] = param_2;
      *(char *)(puVar3 + 5) = cVar5;
      *(char *)((long)puVar3 + 0x29) = (char)iVar7;
    }
  }
  else {
    uVar4 = sqlite3_errmsg(param_1);
    uVar4 = sqlite3_mprintf("%s",uVar4);
    *param_6 = uVar4;
    puVar3 = (undefined8 *)0x0;
  }
  *param_5 = puVar3;
  return iVar2;
}

