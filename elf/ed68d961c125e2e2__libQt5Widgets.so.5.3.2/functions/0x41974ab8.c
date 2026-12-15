// 功能：析构 QGraphicsSceneDragDropEvent 对象。
// 名称：~QGraphicsSceneDragDropEvent
// 地址：0x41974ab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent() */

QGraphicsSceneDragDropEvent * __thiscall
QGraphicsSceneDragDropEvent::~QGraphicsSceneDragDropEvent(QGraphicsSceneDragDropEvent *this)

{
  ~QGraphicsSceneDragDropEvent(this);
  operator_delete(this);
  return this;
}
