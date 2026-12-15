// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，反编译提示：通过 *param_1 + 100 处的函数指针间接调用。
// 名称：FUN_000256f8
// 地址：0x256f8
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000256f8(int *param_1)

{
  (**(code **)(*param_1 + 100))();
  *(undefined1 *)((int)param_1 + 0x5b) = 1;
  return;
}
