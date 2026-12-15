// 功能：将调用转交给 mouseMoveEvent。
// 名称：mouseMoveEvent
// 地址：0x4195c80a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::mouseMoveEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsTextItem::mouseMoveEvent(QGraphicsTextItem *this,QGraphicsSceneMouseEvent *param_1)

{
  mouseMoveEvent(this + -8,param_1);
  return;
}
