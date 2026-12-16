// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_42024a9c
// 地址：0x42024a9c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42024a9c(int param_1,int *param_2)

{
  *param_2 = param_1 + 4;
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 2;
  return;
}
