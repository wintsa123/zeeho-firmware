// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ae60，操作全局量 DAT_000c1a78，根据条件分支处理。
// 名称：FUN_0001b27c
// 地址：0x1b27c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001b27c(void)

{
  if (DAT_000c1a78 == '\0') {
    FUN_0001ae60();
    return;
  }
  return;
}
