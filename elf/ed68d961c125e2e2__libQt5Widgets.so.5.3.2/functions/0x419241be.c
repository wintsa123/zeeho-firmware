// 功能：QAbstractItemView：设置 DragEnabled。
// 名称：setDragEnabled
// 地址：0x419241be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setDragEnabled(bool) */

void __thiscall QAbstractItemView::setDragEnabled(QAbstractItemView *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x20c) = param_1;
  return;
}
