// 功能：QItemSelectionModel：清除 当前索引。
// 名称：clearCurrentIndex
// 地址：0x41581f6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::clearCurrentIndex() */

void __thiscall QItemSelectionModel::clearCurrentIndex(QItemSelectionModel *this)

{
  QModelIndex *pQVar1;
  int iVar2;
  QPersistentModelIndex *this_00;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  this_00 = (QPersistentModelIndex *)(*(int *)(this + 4) + 0x50);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
  local_30 = *(undefined4 *)pQVar1;
  uStack_2c = *(undefined4 *)(pQVar1 + 4);
  uStack_28 = *(undefined4 *)(pQVar1 + 8);
  uStack_24 = *(undefined4 *)(pQVar1 + 0xc);
  local_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  QPersistentModelIndex::operator=(this_00,(QModelIndex *)&local_20);
  iVar2 = FUN_4157fc0e(&local_30);
  if (iVar2 != 0) {
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    currentChanged(this,pQVar1,(QModelIndex *)&local_30);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    currentRowChanged(this,pQVar1,(QModelIndex *)&local_30);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    currentColumnChanged(this,pQVar1,(QModelIndex *)&local_30);
  }
  return;
}
