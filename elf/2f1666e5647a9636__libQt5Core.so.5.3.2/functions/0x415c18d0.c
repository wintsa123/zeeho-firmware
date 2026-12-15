// 功能：析构 SignalEvent 对象。
// 名称：~SignalEvent
// 地址：0x415c18d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::SignalEvent::~SignalEvent() */

SignalEvent * __thiscall QStateMachine::SignalEvent::~SignalEvent(SignalEvent *this)

{
  *(undefined ***)this = &PTR__SignalEvent_41787ff8;
  FUN_4156f1da(this + 0x14);
  QEvent::~QEvent((QEvent *)this);
  return this;
}
