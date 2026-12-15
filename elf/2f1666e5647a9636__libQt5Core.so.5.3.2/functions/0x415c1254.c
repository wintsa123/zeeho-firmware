// 功能：析构 WrappedEvent 对象。
// 名称：~WrappedEvent
// 地址：0x415c1254
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::WrappedEvent::~WrappedEvent() */

WrappedEvent * __thiscall QStateMachine::WrappedEvent::~WrappedEvent(WrappedEvent *this)

{
  ~WrappedEvent(this);
  operator_delete(this);
  return this;
}
