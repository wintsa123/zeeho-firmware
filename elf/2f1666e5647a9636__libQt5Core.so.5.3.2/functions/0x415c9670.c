// 功能：构造 QHistoryState 对象。
// 名称：QHistoryState
// 地址：0x415c9670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::QHistoryState(QHistoryState::HistoryType, QState*) */

QHistoryState * __thiscall
QHistoryState::QHistoryState(QHistoryState *this,undefined4 param_2,QState *param_3)

{
  QAbstractStatePrivate *pQVar1;

  pQVar1 = operator_new(0x54);
  FUN_415c95f8();
  QAbstractState::QAbstractState((QAbstractState *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_41789594;
  *(undefined4 *)(*(int *)(this + 4) + 0x4c) = param_2;
  return this;
}
