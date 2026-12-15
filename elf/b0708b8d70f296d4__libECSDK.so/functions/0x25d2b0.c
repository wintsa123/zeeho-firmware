// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_0037598c、DAT_00375990，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025d2b0
// 地址：0x25d2b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0025d2b0(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  DataMemoryBarrier(0x1b);
  uVar3 = DAT_0037598c & 1;
  if (((DAT_0037598c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0037598c), iVar1 != 0)) {
    puVar2 = &DAT_00375990;
    do {
      *puVar2 = uVar3;
      puVar2[1] = uVar3;
      puVar2[2] = uVar3;
      puVar2[3] = uVar3;
      puVar2[4] = uVar3;
      puVar2[5] = uVar3;
      puVar2 = puVar2 + 6;
    } while (puVar2 != (uint *)&DAT_00375b10);
    __cxa_guard_release(&DAT_0037598c);
  }
  return &DAT_00375990 + param_1 * 6;
}
