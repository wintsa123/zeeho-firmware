// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112，操作全局量 DAT_000e4d00，根据条件分支处理，返回处理结果。
// 名称：FUN_0004adec
// 地址：0x4adec
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004adec(void)

{
  int iVar1;

  if (DAT_000e4d00 == 0) {
    iVar1 = 9;
  }
  else {
    iVar1 = FUN_00040112(DAT_000e4d00);
    iVar1 = iVar1 + 9;
  }
  return iVar1;
}
