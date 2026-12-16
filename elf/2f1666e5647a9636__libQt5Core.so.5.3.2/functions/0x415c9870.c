// 功能：构造 QAbstractTransition 对象。
// 名称：QAbstractTransition
// 地址：0x415c9870
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::QAbstractTransition(QState*) */

QAbstractTransition * __thiscall
QAbstractTransition::QAbstractTransition(QAbstractTransition *this,QState *param_1)

{
  QAbstractTransitionPrivate *this_00;

  this_00 = operator_new(0x48);
  QAbstractTransitionPrivate::QAbstractTransitionPrivate(this_00);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,(QObject *)param_1);
  *(undefined ***)this = &PTR_metaObject_417895f8;
  return this;
}
