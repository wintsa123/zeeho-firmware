// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_0001f5d8、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0003d6d0、DAT_0003d6d8，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ec18
// 地址：0x1ec18
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_0001ec18(void)

{
  int iVar1;
  undefined *puVar2;

  DataMemoryBarrier(0x1b);
  puVar2 = (undefined *)(DAT_0003d6d0 & 1);
  if ((DAT_0003d6d0 & 1) != 0) {
    return &DAT_0003d6d8;
  }
  iVar1 = __cxa_guard_acquire(&DAT_0003d6d0);
  if (iVar1 == 0) {
    return &DAT_0003d6d8;
  }
  if (-2 < DAT_0003d6c4) {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_0003d6d4 << 0x1f) < 0) ||
       (iVar1 = __cxa_guard_acquire(&DAT_0003d6d4), iVar1 == 0)) {
      puVar2 = &DAT_0003d6c8;
    }
    else {
      puVar2 = &DAT_0003d6c8;
      FUN_0001f5d8(&DAT_0003d6c8);
      DAT_0003d6c4 = -1;
      __cxa_guard_release(&DAT_0003d6d4);
      __aeabi_atexit(&DAT_0003d6c8,0x1e311,&DAT_0003d6b4);
    }
  }
  FUN_0001f664(&DAT_0003d6d8,puVar2);
  DAT_0003d6c0 = 0xffffffff;
  __cxa_guard_release(&DAT_0003d6d0);
  __aeabi_atexit(&DAT_0003d6d8,0x1e2f1,&DAT_0003d6b4);
  return &DAT_0003d6d8;
}
