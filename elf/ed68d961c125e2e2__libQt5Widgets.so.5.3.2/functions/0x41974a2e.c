// 功能：析构 QGraphicsSceneHoverEvent 对象。
// 名称：~QGraphicsSceneHoverEvent
// 地址：0x41974a2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent() */

QGraphicsSceneHoverEvent * __thiscall
QGraphicsSceneHoverEvent::~QGraphicsSceneHoverEvent(QGraphicsSceneHoverEvent *this)

{
  *(undefined ***)this = &PTR__QGraphicsSceneHoverEvent_41a2f620;
  QGraphicsSceneEvent::~QGraphicsSceneEvent((QGraphicsSceneEvent *)this);
  return this;
}
