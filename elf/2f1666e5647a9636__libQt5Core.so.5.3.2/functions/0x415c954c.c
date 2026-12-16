// 功能：构造 QFinalState 对象。
// 名称：QFinalState
// 地址：0x415c954c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFinalState::QFinalState(QState*) */

QFinalState * __thiscall QFinalState::QFinalState(QFinalState *this,QState *param_1)

{
  QAbstractStatePrivate *pQVar1;

  pQVar1 = operator_new(0x48);
  FUN_415c9528();
  QAbstractState::QAbstractState((QAbstractState *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41789530;
  return this;
}
