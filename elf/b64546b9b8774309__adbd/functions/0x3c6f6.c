// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00067684，操作全局量 DAT_000e4ce8，根据条件分支处理，返回处理结果。
// 名称：FUN_0003c6f6
// 地址：0x3c6f6
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003c6f6(void)

{
  if (DAT_000e4ce8 == 0) {
    DAT_000e4ce8 = FUN_00067684();
  }
  return DAT_000e4ce8;
}
