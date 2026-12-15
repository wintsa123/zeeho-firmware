// 功能：构造 QState 对象。
// 名称：QState
// 地址：0x415c8a74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::QState(QStatePrivate&, QState*) */

QState * __thiscall QState::QState(QState *this,QStatePrivate *param_1,QState *param_2)

{
  QAbstractState::QAbstractState((QAbstractState *)this,(QAbstractStatePrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_417894cc;
  return this;
}
