// 功能：析构 QGraphicsSceneResizeEvent 对象。
// 名称：~QGraphicsSceneResizeEvent
// 地址：0x41974aec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneResizeEvent::~QGraphicsSceneResizeEvent() */

QGraphicsSceneResizeEvent * __thiscall
QGraphicsSceneResizeEvent::~QGraphicsSceneResizeEvent(QGraphicsSceneResizeEvent *this)

{
  ~QGraphicsSceneResizeEvent(this);
  operator_delete(this);
  return this;
}
