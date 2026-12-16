// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf740，操作全局量 PTR_LAB_001d322c_1_00272024，读写参数对象字段，返回处理结果。
// 名称：FUN_001d08e0
// 地址：0x1d08e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d08e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_001cf740(param_1,param_2);
  *param_1 = &PTR_LAB_001d322c_1_00272024;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}
