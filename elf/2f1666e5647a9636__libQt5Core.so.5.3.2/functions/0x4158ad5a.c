// 功能：实现 mapSelectionToSource：处理相关业务逻辑；调用 QSortFilterProxyModel::mapSelectionToSource、QAbstractProxyModel::mapSelectionToSource，返回处理结果。
// 名称：mapSelectionToSource
// 地址：0x4158ad5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::mapSelectionToSource(QItemSelection const&) const */

QSortFilterProxyModel * __thiscall
QSortFilterProxyModel::mapSelectionToSource(QSortFilterProxyModel *this,QItemSelection *param_1)

{
  QAbstractProxyModel::mapSelectionToSource((QAbstractProxyModel *)this,param_1);
  return this;
}
