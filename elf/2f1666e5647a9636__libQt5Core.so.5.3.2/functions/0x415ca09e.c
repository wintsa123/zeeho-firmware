// 功能：构造 QEventTransition 对象。
// 名称：QEventTransition
// 地址：0x415ca09e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::QEventTransition(QState*) */

QEventTransition * __thiscall
QEventTransition::QEventTransition(QEventTransition *this,QState *param_1)

{
  QEventTransitionPrivate *this_00;

  this_00 = operator_new(0x54);
  QEventTransitionPrivate::QEventTransitionPrivate(this_00);
  QAbstractTransition::QAbstractTransition
            ((QAbstractTransition *)this,(QAbstractTransitionPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417896c0;
  return this;
}
