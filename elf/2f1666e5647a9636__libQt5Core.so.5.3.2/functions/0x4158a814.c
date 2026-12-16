// 功能：实现 mapFromSource：处理相关业务逻辑；调用 QSortFilterProxyModel::mapFromSource、FUN_4158a73e，读写参数对象字段，返回处理结果。
// 名称：mapFromSource
// 地址：0x4158a814
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::mapFromSource(QModelIndex const&) const */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::mapFromSource(QSortFilterProxyModel *this,QModelIndex *param_1)

{
  FUN_4158a73e(this,*(undefined4 *)(param_1 + 4));
  return this;
}
