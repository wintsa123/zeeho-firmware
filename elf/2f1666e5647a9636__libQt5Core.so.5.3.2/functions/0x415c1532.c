// 功能：构造 QStateMachine 对象。
// 名称：QStateMachine
// 地址：0x415c1532
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::QStateMachine(QStateMachinePrivate&, QObject*) */

QStateMachine * __thiscall
QStateMachine::QStateMachine(QStateMachine *this,QStateMachinePrivate *param_1,QObject *param_2)

{
  QState::QState((QState *)this,(QStatePrivate *)param_1,(QState *)0x0);
  *(undefined ***)this = &PTR_metaObject_41788018;
  QObject::setParent((QObject *)this);
  return this;
}
