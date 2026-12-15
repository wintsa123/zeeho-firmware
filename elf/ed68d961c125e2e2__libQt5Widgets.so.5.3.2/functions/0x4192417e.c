// 功能：QAbstractItemView：设置 AutoScroll。
// 名称：setAutoScroll
// 地址：0x4192417e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setAutoScroll(bool) */

void __thiscall QAbstractItemView::setAutoScroll(QAbstractItemView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x238) = param_1;
  return;
}
