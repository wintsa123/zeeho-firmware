// 功能：QAbstractItemView：设置 TextElideMode。
// 名称：setTextElideMode
// 地址：0x419242ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setTextElideMode(Qt::TextElideMode) */

void __thiscall QAbstractItemView::setTextElideMode(QAbstractItemView *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x254) = param_2;
  return;
}
