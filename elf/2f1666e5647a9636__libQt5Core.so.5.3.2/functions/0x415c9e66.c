// 功能：构造 QSignalTransition 对象。
// 名称：QSignalTransition
// 地址：0x415c9e66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::QSignalTransition(QState*) */

QSignalTransition * __thiscall
QSignalTransition::QSignalTransition(QSignalTransition *this,QState *param_1)

{
  QAbstractTransitionPrivate *pQVar1;

  pQVar1 = operator_new(0x58);
  FUN_415c9dec();
  QAbstractTransition::QAbstractTransition((QAbstractTransition *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_4178965c;
  return this;
}
