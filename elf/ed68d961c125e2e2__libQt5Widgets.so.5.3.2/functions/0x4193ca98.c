// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x330) 的值。
// 名称：treePosition
// 地址：0x4193ca98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::treePosition() const */

undefined4 __thiscall QTreeView::treePosition(QTreeView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x330);
}
