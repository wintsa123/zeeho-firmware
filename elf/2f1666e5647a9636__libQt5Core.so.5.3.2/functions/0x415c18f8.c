// 功能：析构 SignalEvent 对象。
// 名称：~SignalEvent
// 地址：0x415c18f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::SignalEvent::~SignalEvent() */

SignalEvent * __thiscall QStateMachine::SignalEvent::~SignalEvent(SignalEvent *this)

{
  ~SignalEvent(this);
  operator_delete(this);
  return this;
}
