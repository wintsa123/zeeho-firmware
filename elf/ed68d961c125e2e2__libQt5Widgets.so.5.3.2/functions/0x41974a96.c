// 功能：析构 QGraphicsSceneDragDropEvent 对象。
// 名称：~QGraphicsSceneDragDropEvent
// 地址：0x41974a96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent() */

QGraphicsSceneDragDropEvent * __thiscall
QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent(QGraphicsSceneDragDropEvent *this)

{
  *(undefined ***)this = &PTR__QGraphicsSceneDragDropEvent_41a2f640;
  QGraphicsSceneEvent::~QGraphicsSceneEvent((QGraphicsSceneEvent *)this);
  return this;
}
