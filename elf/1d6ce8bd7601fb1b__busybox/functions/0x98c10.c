// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc。
// 名称：FUN_00098c10
// 地址：0x98c10
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00098c10(void)

{
  software_interrupt(0);
  FUN_000850cc();
  return;
}
