// 功能：将调用转交给 focusOutEvent。
// 名称：focusOutEvent
// 地址：0x419658b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::focusOutEvent(QFocusEvent*) */

void __thiscall QGraphicsProxyWidget::focusOutEvent(QGraphicsProxyWidget *this,QFocusEvent *param_1)

{
  focusOutEvent((QFocusEvent *)(this + -8));
  return;
}
