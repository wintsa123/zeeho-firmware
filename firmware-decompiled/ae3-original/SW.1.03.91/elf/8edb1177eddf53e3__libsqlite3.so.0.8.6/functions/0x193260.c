// 功能：功能未能确认；可见对 sqlite3_bind_int64、sqlite3_step 的调用。
// rea decompile_all
// name: FUN_00193260
// address: 0x193260
// body: available
// range: 0x193260-0x19339b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00193260(long param_1,uint param_2,undefined8 param_3,long param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  char *local_10 [2];
  
  local_10[0] = "SELECT parentnode FROM %Q.\'%q_parent\' WHERE nodeno=?1";
  local_10[1] = "SELECT nodeno FROM %Q.\'%q_rowid\' WHERE rowid=?1";
  uVar6 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  lVar5 = param_1 + uVar6;
  if (*(long *)(lVar5 + 0x28) == 0) {
    uVar4 = FUN_00188508(param_1,*(undefined8 *)((long)local_10 + uVar6),
                         *(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(lVar5 + 0x28) = uVar4;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar4 = *(undefined8 *)(lVar5 + 0x28);
    sqlite3_bind_int64(uVar4,1,param_3);
    iVar2 = sqlite3_step(uVar4);
    if (iVar2 == 0x65) {
      pcVar1 = "%_rowid";
      if (param_2 == 0) {
        pcVar1 = "%_parent";
      }
      FUN_00156704(param_1,"Mapping (%lld -> %lld) missing from %s table",param_3,param_4,pcVar1);
    }
    else if ((iVar2 == 100) && (lVar5 = sqlite3_column_int64(uVar4,0), param_4 != lVar5)) {
      pcVar1 = "%_rowid";
      if (param_2 == 0) {
        pcVar1 = "%_parent";
      }
      FUN_00156704(param_1,"Found (%lld -> %lld) in %s table, expected (%lld -> %lld)",param_3,lVar5
                   ,pcVar1,param_3,param_4);
    }
    uVar3 = sqlite3_reset(uVar4);
    if (*(int *)(param_1 + 0x40) == 0) {
      *(undefined4 *)(param_1 + 0x40) = uVar3;
    }
  }
  return;
}

