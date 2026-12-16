// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4238、FUN_001bc4d0、FUN_001bb4e0，操作全局量 PTR_FUN_001bad2c_1_00271f34，读写参数对象字段，返回处理结果。
// 名称：FUN_001bacea
// 地址：0x1bacea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bacea(undefined4 *param_1)

{
  FUN_001c4238(param_1);
  *param_1 = &PTR_FUN_001bad2c_1_00271f34;
  FUN_001bc4d0(param_1 + 2,0);
  FUN_001bb4e0(param_1 + 2);
  return param_1;
}
