// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x2f0) 的值。
// 名称：uniformRowHeights
// 地址：0x4193c934
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::uniformRowHeights() const */

undefined1 __thiscall QTreeView::uniformRowHeights(QTreeView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x2f0);
}
