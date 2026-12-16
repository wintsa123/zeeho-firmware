// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QThreadStorageData::QThreadStorageData、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_000304ac、DAT_000304b4，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b3fa
// 地址：0x1b3fa
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int FUN_0001b3fa(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;

  if (DAT_000304ac < -1) {
    puVar4 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_000304b4 << 0x1f) < 0) ||
       (iVar3 = __cxa_guard_acquire(&DAT_000304b4), iVar3 == 0)) {
      puVar4 = &DAT_000304b0;
    }
    else {
      puVar4 = &DAT_000304b0;
      QThreadStorageData::QThreadStorageData((QThreadStorageData *)&DAT_000304b0,FUN_0001eae0 + 1);
      DAT_000304ac = -1;
      __cxa_guard_release(&DAT_000304b4);
      __aeabi_atexit(&DAT_000304b0,0x1b101,&DAT_00030488);
    }
  }
  piVar1 = (int *)QThreadStorageData::get();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)QThreadStorageData::set(puVar4);
  }
  if (*piVar1 == 0) {
    puVar2 = operator_new(8);
    *puVar2 = 0;
    puVar2[1] = &QHashData::shared_null;
    *piVar1 = (int)puVar2;
  }
  return *piVar1;
}
