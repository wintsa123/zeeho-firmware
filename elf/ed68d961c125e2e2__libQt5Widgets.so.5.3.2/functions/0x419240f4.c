// 功能：QAbstractItemView：设置 EditTriggers。
// 名称：setEditTriggers
// 地址：0x419240f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setEditTriggers(QFlags<QAbstractItemView::EditTrigger>) */

void __thiscall QAbstractItemView::setEditTriggers(QAbstractItemView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x1e8) = param_2;
  return;
}
