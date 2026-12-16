// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_0000e658、software_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020864
// 地址：0x20864
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022d14) */
/* WARNING: Removing unreachable block (ram,0x0000e97c) */

int FUN_00020864(void)

{
  int iVar1;

  iVar1 = FUN_0000e658();
  if (*(int *)(iVar1 + 0xc) == 0) {
    software_interrupt(0);
    return 0;
  }
  return *(int *)(iVar1 + 0xc);
}
