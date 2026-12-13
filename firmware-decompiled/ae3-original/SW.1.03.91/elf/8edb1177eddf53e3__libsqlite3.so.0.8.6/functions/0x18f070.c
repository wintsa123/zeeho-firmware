// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_reset 的调用。
// rea decompile_all
// name: FUN_0018f070
// address: 0x18f070
// body: available
// range: 0x18f070-0x18f1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018f070(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 local_8;
  
  puVar6 = (undefined8 *)*param_1;
  if (*(int *)(puVar6 + 8) == 0) {
    uVar5 = 1;
    local_8 = 0;
    iVar2 = FUN_0018874c(param_1,3,&local_8,0);
    while (iVar2 == 0) {
      if (*(int *)(puVar6 + 3) + 1 < (int)uVar5) {
        sqlite3_step();
        iVar2 = sqlite3_reset(local_8);
        break;
      }
      lVar1 = uVar5 * 8;
      uVar4 = uVar5 & 0xffffffff;
      uVar5 = uVar5 + 1;
      iVar2 = sqlite3_bind_value(local_8,uVar4,*(undefined8 *)(param_2 + lVar1));
    }
    uVar3 = *puVar6;
  }
  else {
    iVar2 = sqlite3_value_type(*(undefined8 *)(param_2 + 8));
    if (iVar2 == 1) {
      uVar3 = sqlite3_value_int64(*(undefined8 *)(param_2 + 8));
      *param_3 = uVar3;
      return 0;
    }
    if (*(int *)(*param_1 + 0x58) == 0) {
      return 0x14;
    }
    local_8 = 0;
    iVar2 = FUN_0018874c(param_1,6,&local_8,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    sqlite3_bind_null(local_8,1);
    sqlite3_bind_null(local_8,2);
    sqlite3_step(local_8);
    iVar2 = sqlite3_reset(local_8);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar3 = *(undefined8 *)*param_1;
    iVar2 = 0;
  }
  uVar3 = sqlite3_last_insert_rowid(uVar3);
  *param_3 = uVar3;
  return iVar2;
}

