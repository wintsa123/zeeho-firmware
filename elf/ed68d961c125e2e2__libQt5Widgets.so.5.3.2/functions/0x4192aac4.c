// 功能：QHeaderView：设置 SectionsClickable。
// 名称：setSectionsClickable
// 地址：0x4192aac4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setSectionsClickable(bool) */

void __thiscall QHeaderView::setSectionsClickable(QHeaderView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x2fe) = param_1;
  return;
}
