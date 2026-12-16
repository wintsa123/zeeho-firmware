// 功能：将调用转交给 keyPressEvent。
// 名称：keyReleaseEvent
// 地址：0x41964cba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::keyReleaseEvent(QKeyEvent*) */

void __thiscall QGraphicsProxyWidget::keyReleaseEvent(QGraphicsProxyWidget *this,QKeyEvent *param_1)

{
  keyPressEvent(this + -8,param_1);
  return;
}
