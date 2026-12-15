// 功能：将调用转交给 dragEnterEvent。
// 名称：dropEvent
// 地址：0x419562d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::dropEvent(QGraphicsSceneDragDropEvent*) */

void __thiscall
QGraphicsTextItem::dropEvent(QGraphicsTextItem *this,QGraphicsSceneDragDropEvent *param_1)

{
  dragEnterEvent((QGraphicsSceneDragDropEvent *)(this + -8));
  return;
}
