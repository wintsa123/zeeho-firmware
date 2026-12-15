// 功能：构造 WrappedEvent 对象。
// 名称：WrappedEvent
// 地址：0x415c1820
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::WrappedEvent::WrappedEvent(QObject*, QEvent*) */

WrappedEvent * __thiscall
QStateMachine::WrappedEvent::WrappedEvent(WrappedEvent *this,QObject *param_1,QEvent *param_2)

{
  QEvent::QEvent((QEvent *)this,0xc1);
  *(QObject **)(this + 0xc) = param_1;
  *(QEvent **)(this + 0x10) = param_2;
  *(undefined ***)this = &PTR__WrappedEvent_41788008;
  return this;
}
