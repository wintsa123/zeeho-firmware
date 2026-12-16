// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x84) 的值。
// 名称：dynamicSortFilter
// 地址：0x41587860
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::dynamicSortFilter() const */

undefined1 __thiscall QSortFilterProxyModel::dynamicSortFilter(QSortFilterProxyModel *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x84);
}
