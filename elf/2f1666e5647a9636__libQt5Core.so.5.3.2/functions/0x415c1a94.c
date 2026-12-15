// 功能：构造 QStateMachine 对象。
// 名称：QStateMachine
// 地址：0x415c1a94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::QStateMachine(QObject*) */

QStateMachine * __thiscall QStateMachine::QStateMachine(QStateMachine *this,QObject *param_1)

{
  QStateMachinePrivate *this_00;

  this_00 = operator_new(0xf0);
  QStateMachinePrivate::QStateMachinePrivate(this_00);
  QState::QState((QState *)this,(QStatePrivate *)this_00,(QState *)0x0);
  *(undefined ***)this = &PTR_metaObject_41788018;
  QObject::setParent((QObject *)this);
  return this;
}
