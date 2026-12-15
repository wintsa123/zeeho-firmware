// 功能：QHeaderView：设置 HighlightSections。
// 名称：setHighlightSections
// 地址：0x4192aad4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setHighlightSections(bool) */

void __thiscall QHeaderView::setHighlightSections(QHeaderView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x2ff) = param_1;
  return;
}
