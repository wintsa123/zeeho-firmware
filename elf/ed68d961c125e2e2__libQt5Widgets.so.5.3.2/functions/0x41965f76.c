// 功能：将调用转交给 dragMoveEvent。
// 名称：dragMoveEvent
// 地址：0x41965f76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::dragMoveEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsProxyWidget::dragMoveEvent(QGraphicsProxyWidget *this,QGraphicsSceneDragDropEvent *param_1)

{
  dragMoveEvent(this + -8,param_1);
  return;
}
