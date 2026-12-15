// 功能：QHeaderView：设置 SectionsMovable。
// 名称：setSectionsMovable
// 地址：0x4192aab4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setSectionsMovable(bool) */

void __thiscall QHeaderView::setSectionsMovable(QHeaderView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x2fd) = param_1;
  return;
}
