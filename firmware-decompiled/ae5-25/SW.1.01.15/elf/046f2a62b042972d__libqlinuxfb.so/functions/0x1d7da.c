// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QThreadStorageData::QThreadStorageData、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0003458c、DAT_00034594，根据条件分支处理，返回处理结果。
// 名称：FUN_0001d7da
// 地址：0x1d7da
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_0001d7da(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;

  if (DAT_0003458c < -1) {
    puVar4 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_00034594 << 0x1f) < 0) ||
       (iVar3 = __cxa_guard_acquire(&DAT_00034594), iVar3 == 0)) {
      puVar4 = &DAT_00034590;
    }
    else {
      puVar4 = &DAT_00034590;
      QThreadStorageData::QThreadStorageData((QThreadStorageData *)&DAT_00034590,FUN_00020e74 + 1);
      DAT_0003458c = -1;
      __cxa_guard_release(&DAT_00034594);
      __aeabi_atexit(&DAT_00034590,0x1d4e1,&DAT_00034550);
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
