// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_、QAbstractItemModel::changePersistentIndexList 的调用。
// rea decompile_all
// name: FUN_002b2d70
// address: 0x2b2d70
// body: available
// range: 0x2b2d70-0x2b2ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2d70(long param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  QModelIndex *pQVar3;
  long lVar4;
  QAbstractItemModel *this;
  undefined4 *local_58;
  undefined4 *puStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined1 auStack_18 [24];
  
  local_58 = &QListData::shared_null;
  puStack_50 = &QListData::shared_null;
  iVar2 = *(int *)(*param_2 + 4);
  this = *(QAbstractItemModel **)(param_1 + 8);
                    /* try { // try from 002b2dbc to 002b2e9b has its CatchHandler @ 002b2ec8 */
  FUN_002b7b4c((QList *)&local_58,iVar2);
  FUN_002b7b4c((QList *)&puStack_50,iVar2);
  for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)
                        (*param_2 + lVar4 * 0x20 + *(long *)(*param_2 + 0x10) + 0x18));
    local_48 = *(undefined8 *)pQVar3;
    uStack_40 = *(undefined8 *)(pQVar3 + 8);
    local_38 = *(undefined8 *)(pQVar3 + 0x10);
    puVar1 = (undefined8 *)(*param_2 + lVar4 * 0x20 + *(long *)(*param_2 + 0x10));
    local_30 = *puVar1;
    uStack_28 = puVar1[1];
    local_20 = puVar1[2];
    FUN_002a0434(auStack_18,&local_48);
    FUN_002b264c(param_1,auStack_18);
    (**(code **)(*(long *)this + 0x180))(auStack_18,this,&local_48);
    FUN_002a0d54((QList *)&local_58,&local_30);
    FUN_002a0d54((QList *)&puStack_50,auStack_18);
  }
  QAbstractItemModel::changePersistentIndexList(this,(QList *)&local_58,(QList *)&puStack_50);
  FUN_002a06e0((QList *)&puStack_50);
  FUN_002a06e0((QList *)&local_58);
  return;
}

