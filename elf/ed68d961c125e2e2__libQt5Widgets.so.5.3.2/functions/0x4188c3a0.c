// 功能：析构 QGestureEvent 对象。
// 名称：~QGestureEvent
// 地址：0x4188c3a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::~QGestureEvent() */

QGestureEvent * __thiscall QGestureEvent::~QGestureEvent(QGestureEvent *this)

{
  ~QGestureEvent(this);
  operator_delete(this);
  return this;
}
