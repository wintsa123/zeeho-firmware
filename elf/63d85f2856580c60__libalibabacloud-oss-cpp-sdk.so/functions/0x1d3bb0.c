// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d3dc6、FUN_001d4380、FUN_001d2b7c，操作全局量 PTR_FUN_001d3bb0_1_002721b4，读写参数对象字段，返回处理结果。
// 名称：FUN_001d3bb0
// 地址：0x1d3bb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3bb0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3bb0_1_002721b4;
  FUN_001d3dc6(param_1);
  FUN_001d4380(param_1 + 1);
  FUN_001d2b7c(param_1);
  return param_1;
}
