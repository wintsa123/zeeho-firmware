// 功能：QGraphicsProxyWidget：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41965824
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsProxyWidget::mouseReleaseEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsProxyWidget::mouseReleaseEvent
          (QGraphicsProxyWidget *this,QGraphicsSceneMouseEvent *param_1)

{
  mouseDoubleClickEvent((QGraphicsSceneMouseEvent *)(this + -8));
  return;
}
