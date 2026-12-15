// 功能：QTreeView：设置 ItemsExpandable。
// 名称：setItemsExpandable
// 地址：0x4193c94c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setItemsExpandable(bool) */

void __thiscall QTreeView::setItemsExpandable(QTreeView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x2f2) = param_1;
  return;
}
