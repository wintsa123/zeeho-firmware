// 功能：QStateMachinePrivate：注销 SignalTransition。
// 名称：unregisterSignalTransition
// 地址：0x415c4730
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::unregisterSignalTransition(QSignalTransition*) */

void __thiscall
QStateMachinePrivate::unregisterSignalTransition
          (QStateMachinePrivate *this,QSignalTransition *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QSignalTransition *local_24;

  local_24 = param_1;
  iVar1 = FUN_415c9e20(param_1);
  iVar1 = *(int *)(iVar1 + 0x50);
  if (iVar1 != -1) {
    iVar2 = FUN_415c9e20(param_1);
    local_24 = *(QSignalTransition **)(iVar2 + 0x48);
    iVar2 = FUN_415c9e20(param_1);
    *(undefined4 *)(iVar2 + 0x50) = 0xffffffff;
    QMutex::lock();
    piVar3 = (int *)FUN_415c83b4(this + 0xc4,&local_24);
    FUN_4158b6ee();
    iVar2 = *piVar3;
    iVar4 = *(int *)(iVar2 + 0xc) + iVar1 * 4;
    iVar5 = *(int *)(iVar2 + iVar4) + -1;
    *(int *)(iVar2 + iVar4) = iVar5;
    if (iVar5 == 0) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_4178dd7c << 0x1f)) &&
         (iVar2 = __cxa_guard_acquire(&DAT_4178dd7c), iVar2 != 0)) {
        DAT_4178dd80 = QMetaObject::methodOffset((QMetaObject *)&PTR_staticMetaObject_41787eb4);
        __cxa_guard_release(&DAT_4178dd7c);
      }
      QMetaObject::disconnect((QObject *)local_24,iVar1,*(QObject **)(this + 0xc0),DAT_4178dd80);
      iVar2 = *piVar3;
      iVar1 = 0;
      for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 4); iVar4 = iVar4 + 1) {
        iVar1 = iVar1 + *(int *)(iVar2 + iVar4 * 4 + *(int *)(iVar2 + 0xc));
      }
      if (iVar1 == 0) {
        FUN_415c7e04(this + 0xc4,&local_24);
      }
    }
    QMutex::unlock();
  }
  return;
}
