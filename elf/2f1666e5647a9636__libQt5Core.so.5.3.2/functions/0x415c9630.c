// 功能：构造 QHistoryState 对象。
// 名称：QHistoryState
// 地址：0x415c9630
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::QHistoryState(QState*) */

QHistoryState * __thiscall QHistoryState::QHistoryState(QHistoryState *this,QState *param_1)

{
  QAbstractStatePrivate *pQVar1;

  pQVar1 = operator_new(0x54);
  FUN_415c95f8();
  QAbstractState::QAbstractState((QAbstractState *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41789594;
  return this;
}
