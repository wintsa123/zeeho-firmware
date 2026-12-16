// 功能：实现 thunk_FUN_00021e0e：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QMutex::QMutex、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_00058ff4、DAT_00058ff8，根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_00021e0e
// 地址：0x21e9c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * thunk_FUN_00021e0e(void)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;

  if (DAT_00058ff4 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    bVar3 = DAT_00058ff8 & 1;
    if (((DAT_00058ff8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00058ff8), iVar2 != 0)) {
      QMutex::QMutex((QMutex *)&DAT_00058fe4,bVar3);
      DAT_00058fe8 = &QHashData::shared_null;
      QMutex::QMutex((QMutex *)&DAT_00058fec,bVar3);
      DAT_00058ff0 = &QArrayData::shared_null;
      DAT_00058ff4 = -1;
      __cxa_guard_release(&DAT_00058ff8);
      __aeabi_atexit(&DAT_00058fe4,0x225b5,&DAT_00058fcc);
      puVar1 = &DAT_00058fe4;
    }
    else {
      puVar1 = &DAT_00058fe4;
    }
  }
  return puVar1;
}
