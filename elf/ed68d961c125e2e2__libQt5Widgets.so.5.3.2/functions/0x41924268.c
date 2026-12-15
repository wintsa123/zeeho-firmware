// 功能：QAbstractItemView：设置 DefaultDropAction。
// 名称：setDefaultDropAction
// 地址：0x41924268
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setDefaultDropAction(Qt::DropAction) */

void __thiscall QAbstractItemView::setDefaultDropAction(QAbstractItemView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x21c) = param_2;
  return;
}
