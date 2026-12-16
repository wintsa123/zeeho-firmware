// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fb2a、bn，使用字符串 "bn(%d,%d)"，并访问全局量 DAT_000e4cd4，根据条件分支处理。
// 名称：FUN_0002dc62
// 地址：0x2dc62
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined * FUN_0002dc62(void)

{
  if (DAT_000e4cd4 == 0) {
    DAT_000e4cd4 = 1;
    FUN_0003fb2a(&DAT_000e4cd8,0x10,"bn(%d,%d)",0x20,0x20);
  }
  return &DAT_000e4cd8;
}
