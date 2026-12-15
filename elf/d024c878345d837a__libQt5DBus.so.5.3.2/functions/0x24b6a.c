// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_000590b8、DAT_000590c8，根据条件分支处理，返回处理结果。
// 名称：FUN_00024b6a
// 地址：0x24b6a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024b6a(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)DAT_000590b8;
  DataMemoryBarrier(0x1b);
  if (((DAT_000590b8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000590b8), iVar1 != 0)) {
    DAT_000590c8 = &DAT_000590d0;
    DAT_000590c0 = 4;
    DAT_000590b0 = 0xffffffff;
    DAT_000590c4 = uVar2 & 1;
    __cxa_guard_release(&DAT_000590b8);
    __aeabi_atexit(&DAT_000590c0,&LAB_00024914_1,&DAT_00058fcc);
  }
  return &DAT_000590c0;
}
