// 功能：构造 QState 对象。
// 名称：QState
// 地址：0x415c8a24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::QState(QState::ChildMode, QState*) */

QState * __thiscall QState::QState(QState *this,undefined4 param_2,QState *param_3)

{
  QAbstractStatePrivate *pQVar1;

  pQVar1 = operator_new(0x68);
  FUN_415c898e();
  QAbstractState::QAbstractState((QAbstractState *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_417894cc;
  *(undefined4 *)(*(int *)(this + 4) + 0x50) = param_2;
  return this;
}
