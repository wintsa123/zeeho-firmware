// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0001f9e8
// 地址：0x1f9e8
// 组件：device_server
// 反编译器：Ghidra 12.2

bool FUN_0001f9e8(undefined4 param_1,int param_2)

{
  return *(char *)(param_2 + 4) == '\x1f';
}
