// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000951da，包含循环遍历。
// 名称：FUN_00095240
// 地址：0x95240
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095240(int param_1)

{
  while (param_1 != 0) {
    param_1 = FUN_000951da();
  }
  return;
}
