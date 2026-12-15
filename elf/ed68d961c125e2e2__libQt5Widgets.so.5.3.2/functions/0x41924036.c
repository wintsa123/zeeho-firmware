// 功能：QAbstractItemView：设置 SelectionBehavior。
// 名称：setSelectionBehavior
// 地址：0x41924036
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setSelectionBehavior(QAbstractItemView::SelectionBehavior) */

void __thiscall QAbstractItemView::setSelectionBehavior(QAbstractItemView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x1b4) = param_2;
  return;
}
