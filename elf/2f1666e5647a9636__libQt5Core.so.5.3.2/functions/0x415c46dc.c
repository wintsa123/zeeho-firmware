// 功能：实现 maybeRegisterTransition：初始化、分配或创建对象并建立所需关联；调用 QStateMachinePrivate::maybeRegisterTransition、QMetaObject::cast、maybeRegisterSignalTransition、QAbstractTransition::sourceState、FUN_415c80b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：maybeRegisterTransition
// 地址：0x415c46dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::maybeRegisterTransition(QAbstractTransition*) */

void __thiscall
QStateMachinePrivate::maybeRegisterTransition
          (QStateMachinePrivate *this,QAbstractTransition *param_1)

{
  int iVar1;
  QEventTransition *pQVar2;
  QEventTransition *local_14;

  local_14 = (QEventTransition *)&QSignalTransition::staticMetaObject;
  iVar1 = QMetaObject::cast((QMetaObject *)&QSignalTransition::staticMetaObject,(QObject *)param_1);
  if (iVar1 != 0) {
    maybeRegisterSignalTransition((QSignalTransition *)this);
    return;
  }
  local_14 = (QEventTransition *)&QEventTransition::staticMetaObject;
  pQVar2 = (QEventTransition *)
           QMetaObject::cast((QMetaObject *)&QEventTransition::staticMetaObject,(QObject *)param_1);
  if (pQVar2 == (QEventTransition *)0x0) {
    return;
  }
  if (*(int *)(this + 0x6c) == 2) {
    local_14 = pQVar2;
    local_14 = (QEventTransition *)QAbstractTransition::sourceState();
    iVar1 = FUN_415c80b0(this + 0x78,&local_14);
    if (iVar1 != 0) {
      registerEventTransition(this,pQVar2);
    }
  }
  return;
}
