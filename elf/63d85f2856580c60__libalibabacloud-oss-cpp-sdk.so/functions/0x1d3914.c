// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2b4c、FUN_001d4248，操作全局量 PTR_FUN_001d3970_1_00272220，读写参数对象字段，返回处理结果。
// 名称：FUN_001d3914
// 地址：0x1d3914
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3914(undefined4 *param_1)

{
  FUN_001d2b4c(param_1);
  *param_1 = &PTR_FUN_001d3970_1_00272220;
  FUN_001d4248(param_1 + 1);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}
