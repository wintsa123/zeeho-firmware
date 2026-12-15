// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d3f1a，读写参数对象字段。
// 名称：FUN_001d3650
// 地址：0x1d3650
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d3650(int *param_1,undefined1 param_2)

{
  FUN_001d3f1a(param_1,param_1[7] + 1);
  *(undefined1 *)(*param_1 + param_1[7]) = param_2;
  param_1[7] = param_1[7] + 1;
  return;
}
