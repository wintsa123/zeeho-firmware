// 功能：QTreeView：隐藏 Column。
// 名称：hideColumn
// 地址：0x4193ca20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::hideColumn(int) */

void __thiscall QTreeView::hideColumn(QTreeView *this,int param_1)

{
  QHeaderView::setSectionHidden(*(QHeaderView **)(*(int *)(this + 4) + 0x2dc),param_1,true);
  return;
}
