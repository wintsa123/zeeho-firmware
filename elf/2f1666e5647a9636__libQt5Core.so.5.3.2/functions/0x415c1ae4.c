// 功能：构造 QStateMachine 对象。
// 名称：QStateMachine
// 地址：0x415c1ae4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::QStateMachine(QState::ChildMode, QObject*) */

QStateMachine * __thiscall QStateMachine::QStateMachine(QStateMachine *this,undefined4 param_2)

{
  QStateMachinePrivate *this_00;

  this_00 = operator_new(0xf0);
  QStateMachinePrivate::QStateMachinePrivate(this_00);
  QState::QState((QState *)this,(QStatePrivate *)this_00,(QState *)0x0);
  *(undefined ***)this = &PTR_metaObject_41788018;
  *(undefined4 *)(*(int *)(this + 4) + 0x50) = param_2;
  QObject::setParent((QObject *)this);
  return this;
}
