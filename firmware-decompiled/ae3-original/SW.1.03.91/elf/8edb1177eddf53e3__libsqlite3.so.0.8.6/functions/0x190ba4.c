// 功能：功能未能确认；可见对 sqlite3_result_int64、sqlite3_result_int 的调用。
// rea decompile_all
// name: FUN_00190ba4
// address: 0x190ba4
// body: available
// range: 0x190ba4-0x190c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00190ba4(long *param_1,undefined8 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = *(int *)(*param_1 + 0x30);
  if (param_3 - iVar5 == 1) {
    lVar4 = param_1[6];
LAB_00190c10:
    sqlite3_result_int64(param_2,lVar4);
    return 0;
  }
  if (param_3 - iVar5 == 2) {
    if (param_1[3] != 0) {
      lVar4 = (long)(int)param_1[4];
      goto LAB_00190c10;
    }
    if (*(long *)(*param_1 + 0x58) == 0) {
      sqlite3_result_int(param_2);
      return 0;
    }
  }
  else {
    bVar1 = param_3 == iVar5;
    iVar5 = param_3;
    if (bVar1) {
      sqlite3_result_pointer(param_2,param_1,"fts3cursor",0);
      return 0;
    }
  }
  iVar2 = FUN_0018fba8(0,param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = sqlite3_data_count(param_1[2]);
  if (iVar5 < iVar2 + -1) {
    uVar3 = sqlite3_column_value(param_1[2],iVar5 + 1);
    sqlite3_result_value(param_2,uVar3);
    return 0;
  }
  return 0;
}

