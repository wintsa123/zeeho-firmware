// 功能：构造 QEventTransition 对象。
// 名称：QEventTransition
// 地址：0x415ca0e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransition::QEventTransition(QObject*, QEvent::Type, QState*) */

QEventTransition * __thiscall
QEventTransition::QEventTransition
          (QEventTransition *this,undefined4 param_1,undefined4 param_3,QState *param_4)

{
  QEventTransitionPrivate *pQVar1;

  pQVar1 = operator_new(0x54);
  QEventTransitionPrivate::QEventTransitionPrivate(pQVar1);
  QAbstractTransition::QAbstractTransition
            ((QAbstractTransition *)this,(QAbstractTransitionPrivate *)pQVar1,param_4);
  pQVar1 = *(QEventTransitionPrivate **)(this + 4);
  *(undefined ***)this = &PTR_metaObject_417896c0;
  *(undefined4 *)(pQVar1 + 0x4c) = param_1;
  *(undefined4 *)(pQVar1 + 0x50) = param_3;
  pQVar1[0x48] = (QEventTransitionPrivate)0x0;
  QEventTransitionPrivate::maybeRegister(pQVar1);
  return this;
}
