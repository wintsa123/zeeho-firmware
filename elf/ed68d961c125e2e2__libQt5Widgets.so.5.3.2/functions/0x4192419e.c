// 功能：QAbstractItemView：设置 TabKeyNavigation。
// 名称：setTabKeyNavigation
// 地址：0x4192419e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setTabKeyNavigation(bool) */

void __thiscall QAbstractItemView::setTabKeyNavigation(QAbstractItemView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x1f8) = param_1;
  return;
}
