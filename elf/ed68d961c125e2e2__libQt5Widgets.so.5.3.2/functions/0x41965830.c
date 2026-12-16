// 功能：将调用转交给 mouseDoubleClickEvent。
// 名称：mouseMoveEvent
// 地址：0x41965830
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::mouseMoveEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsProxyWidget::mouseMoveEvent(QGraphicsProxyWidget *this,QGraphicsSceneMouseEvent *param_1)

{
  mouseDoubleClickEvent((QGraphicsSceneMouseEvent *)(this + -8));
  return;
}
