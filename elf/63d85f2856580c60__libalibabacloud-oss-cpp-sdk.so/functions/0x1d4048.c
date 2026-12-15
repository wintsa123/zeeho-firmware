// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d45a0，读写参数对象字段。
// 名称：FUN_001d4048
// 地址：0x1d4048
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d4048(int *param_1,undefined4 param_2)

{
  FUN_001d45a0(param_1,param_1[0xc] + 1);
  *(undefined4 *)(param_1[0xc] * 4 + *param_1) = param_2;
  param_1[0xc] = param_1[0xc] + 1;
  return;
}
