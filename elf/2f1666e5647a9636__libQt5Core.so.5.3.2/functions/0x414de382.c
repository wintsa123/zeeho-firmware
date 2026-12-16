// 功能：调用 QFutureWatcherBase::progressValueChanged 处理状态变化。
// 名称：FUN_414de382
// 地址：0x414de382
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414de382(int param_1,int param_2)

{
  bool bVar1;
  QFutureInterfaceBase *pQVar2;
  int iVar3;
  int *piVar4;
  QFutureWatcherBase *this;
  int iVar5;
  void *apvStack_214 [128];

  this = *(QFutureWatcherBase **)(param_1 + 4);
  switch(*(undefined4 *)(param_2 + 0xc)) {
  case 0:
    iVar3 = 0;
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x54) = 1;
    iVar3 = 1;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar3 = 2;
    break;
  case 3:
    pQVar2 = (QFutureInterfaceBase *)(**(code **)(*(int *)this + 0x34))(this);
    iVar3 = QFutureInterfaceBase::isCanceled(pQVar2);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = 3;
    break;
  case 4:
    pQVar2 = (QFutureInterfaceBase *)(**(code **)(*(int *)this + 0x34))(this);
    iVar3 = QFutureInterfaceBase::isCanceled(pQVar2);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = 4;
    break;
  case 5:
    pQVar2 = (QFutureInterfaceBase *)(**(code **)(*(int *)this + 0x34))(this);
    iVar3 = QFutureInterfaceBase::isCanceled(pQVar2);
    if (iVar3 != 0) {
      return;
    }
    QFutureWatcherBase::progressValueChanged(this,*(int *)(param_2 + 0x10));
    if (*(undefined1 **)(param_2 + 0x18) == QArrayData::shared_null) {
      return;
    }
    QMetaObject::activate
              ((QObject *)this,(QMetaObject *)&QFutureWatcherBase::staticMetaObject,9,
               apvStack_214 + 0x81);
    return;
  case 6:
    QMetaObject::activate
              ((QObject *)this,(QMetaObject *)&QFutureWatcherBase::staticMetaObject,7,
               apvStack_214 + 0x80);
    return;
  case 7:
    pQVar2 = (QFutureInterfaceBase *)(**(code **)(*(int *)this + 0x34))(this);
    iVar3 = QFutureInterfaceBase::isCanceled(pQVar2);
    if (iVar3 == 0) {
      piVar4 = (int *)(param_1 + 0x48);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      if (iVar3 <= *(int *)(param_1 + 0x4c)) {
        pQVar2 = (QFutureInterfaceBase *)(**(code **)(*(int *)this + 0x34))(this);
        QFutureInterfaceBase::setThrottled(pQVar2,false);
      }
      iVar5 = *(int *)(param_2 + 0x10);
      iVar3 = *(int *)(param_2 + 0x14);
      QFutureWatcherBase::resultsReadyAt(this,iVar5,iVar3);
      if (0 < *(int *)(param_1 + 0x50)) {
        for (; iVar5 < iVar3; iVar5 = iVar5 + 1) {
          QFutureWatcherBase::resultReadyAt(this,iVar5);
        }
      }
    }
  default:
    return;
  }
  QMetaObject::activate
            ((QObject *)this,(QMetaObject *)&QFutureWatcherBase::staticMetaObject,iVar3,(void **)0x0
            );
  return;
}
