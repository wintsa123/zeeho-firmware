// 功能：析构 QGraphicsSceneResizeEvent 对象。
// 名称：~QGraphicsSceneResizeEvent
// 地址：0x41974aca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneResizeEvent::~QGraphicsSceneResizeEvent() */

QGraphicsSceneResizeEvent * __thiscall
QGraphicsSceneResizeEvent::~QGraphicsSceneResizeEvent(QGraphicsSceneResizeEvent *this)

{
  *(undefined ***)this = &PTR__QGraphicsSceneResizeEvent_41a2f650;
  QGraphicsSceneEvent::~QGraphicsSceneEvent((QGraphicsSceneEvent *)this);
  return this;
}
