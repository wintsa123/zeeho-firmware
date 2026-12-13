// 功能：QStringListModel：移除 Rows。
// rea decompile_all
// name: QStringListModel::removeRows
// address: 0x2bbfd4
// body: available
// range: 0x2bbfd4-0x2bc11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStringListModel::removeRows(int, int, QModelIndex const&) */

undefined8 __thiscall
QStringListModel::removeRows(QStringListModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  QListData *this_00;
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long local_18 [3];
  
  if ((0 < param_2 && param_1 < 0) != param_2 < 1) {
    return 0;
  }
  iVar2 = (**(code **)(*(long *)this + 0x78))(this,param_3);
  if (iVar2 < param_2 + param_1) {
    uVar4 = 0;
  }
  else {
    this_00 = (QListData *)(this + 0x10);
    local_18[0] = -1;
    local_18[1] = 0;
    local_18[2] = 0;
    QAbstractItemModel::beginRemoveRows
              ((QAbstractItemModel *)this,(QModelIndex *)local_18,param_1,param_2 + param_1 + -1);
    FUN_002083e0((QModelIndex *)local_18,this_00);
    uVar5 = local_18[0] + (long)param_1 * 8;
    uVar6 = uVar5 + (long)param_2 * 8;
    cVar1 = FUN_0019a450(*(undefined8 *)(this + 0x10));
    if (cVar1 != '\0') {
      lVar3 = FUN_00194410(this_00);
      FUN_002083e0((QModelIndex *)local_18,this_00);
      uVar5 = local_18[0] + ((long)((uVar5 - lVar3) * 0x20000000) >> 0x20) * 8;
      uVar6 = local_18[0] + ((long)((uVar6 - lVar3) * 0x20000000) >> 0x20) * 8;
    }
    for (uVar7 = uVar5; uVar7 < uVar6; uVar7 = uVar7 + 8) {
      FUN_00198570(uVar7);
    }
    FUN_002083e0((QModelIndex *)local_18,this_00);
    QListData::remove(this_00,(int)(uVar5 - local_18[0] >> 3),(int)(uVar6 - uVar5 >> 3));
    FUN_002083e0((QModelIndex *)local_18,this_00);
    QAbstractItemModel::endRemoveRows((QAbstractItemModel *)this);
    uVar4 = 1;
  }
  return uVar4;
}

