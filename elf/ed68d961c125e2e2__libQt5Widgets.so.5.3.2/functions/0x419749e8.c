// 功能：析构 QGraphicsSceneWheelEvent 对象。
// 名称：~QGraphicsSceneWheelEvent
// 地址：0x419749e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneWheelEvent::~QGraphicsSceneWheelEvent() */

QGraphicsSceneWheelEvent * __thiscall
QGraphicsSceneWheelEvent::~QGraphicsSceneWheelEvent(QGraphicsSceneWheelEvent *this)

{
  ~QGraphicsSceneWheelEvent(this);
  operator_delete(this);
  return this;
}
