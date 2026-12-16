// 功能：将调用转交给 dropEvent。
// 名称：dropEvent
// 地址：0x41966034
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::dropEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsProxyWidget::dropEvent(QGraphicsProxyWidget *this,QGraphicsSceneDragDropEvent *param_1)

{
  dropEvent(this + -8,param_1);
  return;
}
