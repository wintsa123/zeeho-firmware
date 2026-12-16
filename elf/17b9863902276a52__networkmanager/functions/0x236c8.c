// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_00023268、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0003f4d4、DAT_0003f4d8，根据条件分支处理，返回处理结果。
// 名称：FUN_000236c8
// 地址：0x236c8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined * FUN_000236c8(undefined4 param_1)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0003f4d4 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    FUN_00023268(&DAT_0003f4d8);
    __cxa_guard_release(&DAT_0003f4d4);
    __aeabi_atexit(&DAT_0003f4d8,&LAB_00022fe0_1,&DAT_0003f464,&LAB_00022fe0_1,param_1,
                   &LAB_00022fe0_1);
  }
  return &DAT_0003f4d8;
}
