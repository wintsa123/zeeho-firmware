// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x70) 的值。
// 名称：sortRole
// 地址：0x41587868
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::sortRole() const */

undefined4 __thiscall QSortFilterProxyModel::sortRole(QSortFilterProxyModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x70);
}
