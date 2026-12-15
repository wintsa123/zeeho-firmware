// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b50c，返回处理结果。
// 名称：FUN_000188c0
// 地址：0x188c0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000188c0(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001b50c(48000,0x3c0,0);
  return (param_1 * (*(int *)(iVar1 + 4) + 0x800) + param_1 * 0xc + 0x15 + *(int *)(iVar1 + 8) * 4)
         * 4;
}
