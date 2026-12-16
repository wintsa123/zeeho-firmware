// 功能：将调用转交给 inputMethodEvent。
// 名称：inputMethodEvent
// 地址：0x419562f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::inputMethodEvent(QInputMethodEvent*) */

void __thiscall
QGraphicsTextItem::inputMethodEvent(QGraphicsTextItem *this,QInputMethodEvent *param_1)

{
  inputMethodEvent((QInputMethodEvent *)(this + -8));
  return;
}
