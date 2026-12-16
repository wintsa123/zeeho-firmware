// 功能：析构 QDeferredDeleteEvent 对象。
// 名称：~QDeferredDeleteEvent
// 地址：0x4159c350
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDeferredDeleteEvent::~QDeferredDeleteEvent() */

QDeferredDeleteEvent * __thiscall
QDeferredDeleteEvent::~QDeferredDeleteEvent(QDeferredDeleteEvent *this)

{
  ~QDeferredDeleteEvent(this);
  operator_delete(this);
  return this;
}
