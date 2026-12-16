// 功能：将调用转交给 QHeaderView::offset。
// 名称：horizontalOffset
// 地址：0x4193c696
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::horizontalOffset() const */

void __thiscall QTreeView::horizontalOffset(QTreeView *this)

{
  QHeaderView::offset(*(QHeaderView **)(*(int *)(this + 4) + 0x2dc));
  return;
}
