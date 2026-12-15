// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c44a8、FUN_001bc4d0、FUN_001c3972，操作全局量 PTR_FUN_001c33b4_1_00271f20，读写参数对象字段，返回处理结果。
// 名称：FUN_001c3372
// 地址：0x1c3372
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c3372(undefined4 *param_1)

{
  FUN_001c44a8(param_1);
  *param_1 = &PTR_FUN_001c33b4_1_00271f20;
  FUN_001bc4d0(param_1 + 2,0);
  FUN_001c3972(param_1 + 2);
  return param_1;
}
