// 功能：SetupDevicesModel：添加 Item。
// 名称：addItem
// 地址：0x41e9fd8c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::addItem(QString const&) */

void __thiscall SetupDevicesModel::addItem(SetupDevicesModel *this,QString *param_1)

{
  QAbstractItemModel::beginResetModel();
  QList<QString>::append((QList<QString> *)(this + 0x10),param_1);
  updateRowCount(this);
  QAbstractItemModel::endResetModel();
  return;
}
