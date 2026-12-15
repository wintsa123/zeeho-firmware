// 功能：QTimerInfoList：注销 Timers。
// 名称：unregisterTimers
// 地址：0x415b9d46
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::unregisterTimers(QObject*) */

undefined4 __thiscall QTimerInfoList::unregisterTimers(QTimerInfoList *this,QObject *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;

  if (*(int *)(*(int *)this + 0xc) == *(int *)(*(int *)this + 8)) {
    uVar1 = 0;
  }
  else {
    iVar4 = 0;
    while( true ) {
      iVar2 = *(int *)this;
      if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar4) break;
      pvVar5 = *(void **)(iVar2 + (*(int *)(iVar2 + 8) + iVar4) * 4 + 0x10);
      if (*(QObject **)((int)pvVar5 + 0x14) == param_1) {
        if (-1 < iVar4) {
          FUN_415b9cd4(this,iVar4);
        }
        puVar3 = *(undefined4 **)((int)pvVar5 + 0x18);
        if (*(void **)(this + 0x18) == pvVar5) {
          *(undefined4 *)(this + 0x18) = 0;
        }
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
        }
        iVar4 = iVar4 + -1;
        operator_delete(pvVar5);
      }
      iVar4 = iVar4 + 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}
