// 功能：析构 QGraphicsSceneMouseEvent 对象。
// 名称：~QGraphicsSceneMouseEvent
// 地址：0x41974992
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent() */

QGraphicsSceneMouseEvent * __thiscall
QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent(QGraphicsSceneMouseEvent *this)

{
  *(undefined ***)this = &PTR__QGraphicsSceneMouseEvent_41a2f5f0;
  QGraphicsSceneEvent::~QGraphicsSceneEvent((QGraphicsSceneEvent *)this);
  return this;
}
