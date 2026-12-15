// 功能：QStateMachinePrivate：注册 Transition。
// 名称：registerTransition
// 地址：0x415c433c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::registerTransition(QAbstractTransition*) */

void __thiscall
QStateMachinePrivate::registerTransition(QStateMachinePrivate *this,QAbstractTransition *param_1)

{
  QSignalTransition *pQVar1;
  QEventTransition *pQVar2;

  pQVar1 = (QSignalTransition *)
           QMetaObject::cast((QMetaObject *)&QSignalTransition::staticMetaObject,(QObject *)param_1)
  ;
  if (pQVar1 != (QSignalTransition *)0x0) {
    registerSignalTransition(this,pQVar1);
    return;
  }
  pQVar2 = (QEventTransition *)
           QMetaObject::cast((QMetaObject *)&QEventTransition::staticMetaObject,(QObject *)param_1);
  if (pQVar2 == (QEventTransition *)0x0) {
    return;
  }
  registerEventTransition(this,pQVar2);
  return;
}
