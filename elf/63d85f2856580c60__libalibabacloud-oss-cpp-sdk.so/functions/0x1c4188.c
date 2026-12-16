// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4120、FUN_001b85b0，操作全局量 PTR_FUN_001ce9c4_1_00271f48，读写参数对象字段，返回处理结果。
// 名称：FUN_001c4188
// 地址：0x1c4188
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c4188(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  FUN_001c4120(param_1);
  *param_1 = &PTR_FUN_001ce9c4_1_00271f48;
  *(undefined1 *)(param_1 + 1) = param_2;
  FUN_001b85b0(param_1 + 2,param_3);
  return param_1;
}
