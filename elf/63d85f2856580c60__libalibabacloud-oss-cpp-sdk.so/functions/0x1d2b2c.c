// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ceaa6，读写参数对象字段。
// 名称：FUN_001d2b2c
// 地址：0x1d2b2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d2b2c(int param_1,undefined4 param_2)

{
  FUN_001ceaa6(param_1);
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
