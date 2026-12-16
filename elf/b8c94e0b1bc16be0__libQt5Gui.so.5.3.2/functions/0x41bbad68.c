// 功能：QStandardItemModel：检查是否具有 Children。
// 名称：hasChildren
// 地址：0x41bbad68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::hasChildren(QModelIndex const&) const */

undefined4 QStandardItemModel::hasChildren(QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QStandardItem *this;

  this = (QStandardItem *)FUN_41bbda48(*(undefined4 *)(param_1 + 4));
  if (this == (QStandardItem *)0x0) {
    return 0;
  }
  iVar1 = QStandardItem::rowCount(this);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = QStandardItem::columnCount(this);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
