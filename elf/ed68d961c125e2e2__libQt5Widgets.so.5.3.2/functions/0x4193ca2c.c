// 功能：QTreeView：显示 Column。
// 名称：showColumn
// 地址：0x4193ca2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::showColumn(int) */

void __thiscall QTreeView::showColumn(QTreeView *this,int param_1)

{
  QHeaderView::setSectionHidden(*(QHeaderView **)(*(int *)(this + 4) + 0x2dc),param_1,false);
  return;
}
