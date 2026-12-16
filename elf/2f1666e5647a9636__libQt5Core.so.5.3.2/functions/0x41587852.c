// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x6c) 的值。
// 名称：sortCaseSensitivity
// 地址：0x41587852
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::sortCaseSensitivity() const */

undefined4 __thiscall QSortFilterProxyModel::sortCaseSensitivity(QSortFilterProxyModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x6c);
}
