// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000119d4
// 地址：0x119d4
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void FUN_000119d4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(*(int *)(param_4 + 0x2c) + (*(int *)(param_4 + 0x24) * param_2 + param_1) * 4) =
       param_3;
  return;
}
