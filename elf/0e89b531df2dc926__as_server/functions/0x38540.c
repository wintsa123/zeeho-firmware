// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00038540
// 地址：0x38540
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00038540(int param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = param_2 << 1;
  return;
}
