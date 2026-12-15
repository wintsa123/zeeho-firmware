// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea28，操作全局量 DAT_000d9254，根据条件分支处理。
// 名称：FUN_0006bb00
// 地址：0x6bb00
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006bb00(void)

{
  if (DAT_000d9254 == 0) {
    DAT_000d9254 = 1;
    FUN_0009ea28(0x3c);
    return;
  }
  return;
}
