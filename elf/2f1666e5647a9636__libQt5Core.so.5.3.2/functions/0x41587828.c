// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 100) 的值。
// 名称：sortColumn
// 地址：0x41587828
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::sortColumn() const */

undefined4 __thiscall QSortFilterProxyModel::sortColumn(QSortFilterProxyModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 100);
}
