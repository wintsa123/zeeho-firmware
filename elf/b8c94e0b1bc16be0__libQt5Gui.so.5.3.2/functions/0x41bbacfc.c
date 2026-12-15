// 功能：实现 columnCount：检查条件或比较数据并返回判断结果；调用 QStandardItemModel::columnCount、FUN_41bbda48、QStandardItem::columnCount，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：columnCount
// 地址：0x41bbacfc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::columnCount(QModelIndex const&) const */

void QStandardItemModel::columnCount(QModelIndex *param_1)

{
  QStandardItem *this;

  this = (QStandardItem *)FUN_41bbda48(*(undefined4 *)(param_1 + 4));
  if (this == (QStandardItem *)0x0) {
    return;
  }
  QStandardItem::columnCount(this);
  return;
}
