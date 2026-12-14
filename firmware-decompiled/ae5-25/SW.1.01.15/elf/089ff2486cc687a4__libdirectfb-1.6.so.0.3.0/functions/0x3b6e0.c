// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b6b0，操作全局量 DAT_000c0bf8，根据条件分支处理。
// 名称：FUN_0003b6e0
// 地址：0x3b6e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0003b6e0(void)

{
  if (DAT_000c0bf8 != 0) {
    FUN_0003b6b0();
    DAT_000c0bf8 = 0;
  }
  return;
}
