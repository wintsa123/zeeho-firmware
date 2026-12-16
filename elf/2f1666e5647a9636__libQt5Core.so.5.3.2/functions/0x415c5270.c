// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::senderSignalIndex、QMetaObject::cast、QStateMachinePrivate::get、QObject::sender、QStateMachinePrivate::handleTransitionSignal，读写参数对象字段。
// 名称：FUN_415c5270
// 地址：0x415c5270
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c5270(int param_1,void **param_2)

{
  int iVar1;
  QStateMachine *pQVar2;
  QStateMachinePrivate *this;
  QObject *pQVar3;

  iVar1 = QObject::senderSignalIndex();
  pQVar2 = (QStateMachine *)
           QMetaObject::cast((QMetaObject *)&QStateMachine::staticMetaObject,
                             *(QObject **)(*(int *)(param_1 + 4) + 8));
  this = (QStateMachinePrivate *)QStateMachinePrivate::get(pQVar2);
  pQVar3 = (QObject *)QObject::sender();
  QStateMachinePrivate::handleTransitionSignal(this,pQVar3,iVar1,param_2);
  return;
}
