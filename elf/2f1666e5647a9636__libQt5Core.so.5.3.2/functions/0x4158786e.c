// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x80) 的值。
// 名称：filterRole
// 地址：0x4158786e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::filterRole() const */

undefined4 __thiscall QSortFilterProxyModel::filterRole(QSortFilterProxyModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x80);
}
