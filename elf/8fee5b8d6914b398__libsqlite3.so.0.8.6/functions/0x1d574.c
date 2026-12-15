// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x100。
// 名称：FUN_0001d574
// 地址：0x1d574
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d574(int param_1)

{
  *(undefined1 *)(param_1 + 0x45) = 1;
  if (0 < *(int *)(param_1 + 0xa8)) {
    *(undefined4 *)(param_1 + 0xf8) = 1;
  }
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  return;
}
