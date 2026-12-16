// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0002f230、DAT_0002f240，根据条件分支处理，返回处理结果。
// 名称：FUN_000170f4
// 地址：0x170f4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined * FUN_000170f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = DAT_0002f230 & 1;
  if (((DAT_0002f230 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0002f230), iVar1 != 0)) {
    DAT_0002f240 = &DAT_0002f238;
    DAT_0002f244 = &DAT_0002f238;
    DAT_0002f238 = uVar2;
    DAT_0002f23c = uVar2;
    DAT_0002f248 = uVar2;
    __cxa_guard_release(&DAT_0002f230);
    __aeabi_atexit(&DAT_0002f234,FUN_00017192 + 1,&DAT_0002f210,FUN_00017192 + 1,param_1,
                   FUN_00017192 + 1,param_3);
  }
  return &DAT_0002f234;
}
