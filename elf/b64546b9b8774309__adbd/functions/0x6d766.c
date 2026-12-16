// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006dc12，操作全局量 DAT_000e4dcc，包含循环遍历。
// 名称：FUN_0006d766
// 地址：0x6d766
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006d766(void)

{
  while (DAT_000e4dcc != 0) {
    FUN_0006dc12(DAT_000e4dcc);
  }
  return;
}
