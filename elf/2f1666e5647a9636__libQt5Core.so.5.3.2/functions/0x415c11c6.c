// 功能：析构 QStateMachine 对象。
// 名称：~QStateMachine
// 地址：0x415c11c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::~QStateMachine() */

QStateMachine * __thiscall QStateMachine::~QStateMachine(QStateMachine *this)

{
  *(undefined ***)this = &PTR_metaObject_41788018;
  QState::~QState((QState *)this);
  return this;
}
