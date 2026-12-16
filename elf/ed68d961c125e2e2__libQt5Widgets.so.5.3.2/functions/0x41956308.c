// 功能：将调用转交给 hoverLeaveEvent。
// 名称：hoverEnterEvent
// 地址：0x41956308
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::hoverEnterEvent(QGraphicsSceneHoverEvent*) */

void __thiscall
QGraphicsTextItem::hoverEnterEvent(QGraphicsTextItem *this,QGraphicsSceneHoverEvent *param_1)

{
  hoverLeaveEvent((QGraphicsSceneHoverEvent *)(this + -8));
  return;
}
