// 功能：调用 QAbstractItemModel::layoutChanged 处理状态变化。
// rea decompile_all
// name: FUN_002aedd4
// address: 0x2aedd4
// body: available
// range: 0x2aedd4-0x2aef47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2aee0c to 0x2ae460 FUN_002ae460 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aee18 to 0x18dd10 QAbstractItemModel::endInsertRows (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aee30 to 0x2ae54c FUN_002ae54c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aee3c to 0x188150 QAbstractItemModel::endRemoveRows (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aee5c to 0x2ae4b8 FUN_002ae4b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aee68 to 0x1874b0 QAbstractItemModel::endMoveRows (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aee80 to 0x2ae270 FUN_002ae270 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aee8c to 0x18c950 QAbstractItemModel::endInsertColumns (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aeea4 to 0x2ae35c FUN_002ae35c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aeeb0 to 0x185750 QAbstractItemModel::endRemoveColumns (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aeed0 to 0x2ae2c8 FUN_002ae2c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2aeedc to 0x188780 QAbstractItemModel::endMoveColumns (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flo
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002aedd4(long param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  QModelIndex *pQVar4;
  QPersistentModelIndex *this;
  QPersistentModelIndex *pQVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  QModelIndex *pQVar9;
  QAbstractItemModel *this_00;
  code *pcVar10;
  undefined4 *puStack_28;
  undefined4 *puStack_20;
  long alStack_18 [3];
  
  switch(param_2) {
  case 0:
    FUN_002ae460(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0x10),**(undefined4 **)(param_3 + 0x18));
    return;
  case 1:
    QAbstractItemModel::endInsertRows(*(QAbstractItemModel **)(*(long *)(param_1 + 8) + 8));
    return;
  case 2:
    FUN_002ae54c(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0x10),**(undefined4 **)(param_3 + 0x18));
    return;
  case 3:
    QAbstractItemModel::endRemoveRows(*(QAbstractItemModel **)(*(long *)(param_1 + 8) + 8));
    return;
  case 4:
    FUN_002ae4b8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0x10),**(undefined4 **)(param_3 + 0x18),
                 *(undefined8 *)(param_3 + 0x20),**(undefined4 **)(param_3 + 0x28));
    return;
  case 5:
    QAbstractItemModel::endMoveRows(*(QAbstractItemModel **)(*(long *)(param_1 + 8) + 8));
    return;
  case 6:
    FUN_002ae270(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0x10),**(undefined4 **)(param_3 + 0x18));
    return;
  case 7:
    QAbstractItemModel::endInsertColumns(*(QAbstractItemModel **)(*(long *)(param_1 + 8) + 8));
    return;
  case 8:
    FUN_002ae35c(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0x10),**(undefined4 **)(param_3 + 0x18));
    return;
  case 9:
    QAbstractItemModel::endRemoveColumns(*(QAbstractItemModel **)(*(long *)(param_1 + 8) + 8));
    return;
  case 10:
    FUN_002ae2c8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0x10),**(undefined4 **)(param_3 + 0x18),
                 *(undefined8 *)(param_3 + 0x20),**(undefined4 **)(param_3 + 0x28));
    return;
  case 0xb:
    QAbstractItemModel::endMoveColumns(*(QAbstractItemModel **)(*(long *)(param_1 + 8) + 8));
    return;
  case 0xc:
    FUN_002ae3cc(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 8),
                 *(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 0x18));
    return;
  case 0xd:
    FUN_002ae448(*(undefined8 *)(param_1 + 8),**(undefined4 **)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0x10),**(undefined4 **)(param_3 + 0x18));
    return;
  case 0xe:
    FUN_002ae9a0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + 8),
                 **(undefined4 **)(param_3 + 0x10));
    return;
  case 0xf:
    lVar6 = *(long *)(param_1 + 8);
    uVar2 = **(undefined4 **)(param_3 + 0x10);
    plVar7 = *(long **)(param_3 + 8);
    this_00 = *(QAbstractItemModel **)(lVar6 + 8);
    lVar8 = 0;
    break;
  case 0x10:
    FUN_002ae450(*(undefined8 *)(param_1 + 8));
    return;
  case 0x11:
    FUN_002ae458(*(undefined8 *)(param_1 + 8));
    return;
  default:
    return;
  }
  while( true ) {
    alStack_18[0] = *(long *)(lVar6 + 0xa8);
    lVar1 = *(long *)(lVar6 + 0xb0);
    if (*(int *)(lVar1 + 0xc) - *(int *)(lVar1 + 8) <= (int)lVar8) break;
    pQVar9 = *(QModelIndex **)(lVar1 + (lVar8 + *(int *)(lVar1 + 8)) * 8 + 0x10);
    pcVar10 = *(code **)(*(long *)this_00 + 0x180);
    lVar1 = *(int *)(alStack_18[0] + 8) + lVar8;
    lVar8 = lVar8 + 1;
    pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(alStack_18[0] + 0x10 + lVar1 * 8));
    (*pcVar10)((QModelIndex *)alStack_18,this_00,pQVar4);
    QAbstractItemModel::changePersistentIndex(this_00,pQVar9,(QModelIndex *)alStack_18);
  }
  *(undefined4 **)(lVar6 + 0xa8) = &QListData::shared_null;
  puStack_20 = &QListData::shared_null;
  FUN_002a1958((QModelIndex *)alStack_18);
  FUN_002a1958((QPersistentModelIndex *)&puStack_20);
  alStack_18[0] = *(undefined8 *)(lVar6 + 0xb0);
  *(undefined4 **)(lVar6 + 0xb0) = &QListData::shared_null;
  puStack_20 = &QListData::shared_null;
  FUN_002a06e0((QModelIndex *)alStack_18);
  FUN_002a06e0((QPersistentModelIndex *)&puStack_20);
  puStack_28 = &QListData::shared_null;
  FUN_002af794(&puStack_28,*(int *)(*plVar7 + 0xc) - *(int *)(*plVar7 + 8));
  this = (QPersistentModelIndex *)FUN_00194410(plVar7);
  pQVar5 = (QPersistentModelIndex *)FUN_00194424(plVar7);
  for (; this != pQVar5; this = this + 8) {
    cVar3 = QPersistentModelIndex::isValid(this);
    if (cVar3 == '\0') {
      QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)alStack_18);
      FUN_002af97c(&puStack_28,(QModelIndex *)alStack_18);
      pQVar4 = (QModelIndex *)alStack_18;
    }
    else {
      pcVar10 = *(code **)(*(long *)this_00 + 0x180);
      pQVar4 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      (*pcVar10)((QModelIndex *)alStack_18,this_00,pQVar4);
      QPersistentModelIndex::QPersistentModelIndex
                ((QPersistentModelIndex *)&puStack_20,(QModelIndex *)alStack_18);
      FUN_002af97c(&puStack_28,(QPersistentModelIndex *)&puStack_20);
      pQVar4 = (QModelIndex *)&puStack_20;
    }
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)pQVar4);
  }
  QAbstractItemModel::layoutChanged(this_00,&puStack_28,uVar2);
  FUN_002a1958(&puStack_28);
  return;
}

