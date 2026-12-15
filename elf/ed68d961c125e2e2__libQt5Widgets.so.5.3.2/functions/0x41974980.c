// 功能：析构 QGraphicsSceneEvent 对象。
// 名称：~QGraphicsSceneEvent
// 地址：0x41974980
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneEvent::~QGraphicsSceneEvent() */

QGraphicsSceneEvent * __thiscall
QGraphicsSceneEvent::~QGraphicsSceneEvent(QGraphicsSceneEvent *this)

{
  ~QGraphicsSceneEvent(this);
  operator_delete(this);
  return this;
}
