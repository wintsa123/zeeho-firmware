// 功能：将调用转交给 contextMenuEvent。
// 名称：contextMenuEvent
// 地址：0x419562b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::contextMenuEvent(QGraphicsSceneContextMenuEvent*) */

void __thiscall
QGraphicsTextItem::contextMenuEvent(QGraphicsTextItem *this,QGraphicsSceneContextMenuEvent *param_1)

{
  contextMenuEvent((QGraphicsSceneContextMenuEvent *)(this + -8));
  return;
}
