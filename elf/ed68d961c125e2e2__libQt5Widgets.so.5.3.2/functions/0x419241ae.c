// 功能：QAbstractItemView：设置 DropIndicatorShown。
// 名称：setDropIndicatorShown
// 地址：0x419241ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setDropIndicatorShown(bool) */

void __thiscall QAbstractItemView::setDropIndicatorShown(QAbstractItemView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x1f9) = param_1;
  return;
}
