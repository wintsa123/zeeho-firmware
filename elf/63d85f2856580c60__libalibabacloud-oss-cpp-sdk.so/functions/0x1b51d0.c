// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019233c，操作全局量 PTR_FUN_00213d88_1_002734f4，读写参数对象字段。
// 名称：FUN_001b51d0
// 地址：0x1b51d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001b51d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_0019233c(param_1,param_2,param_5,param_8,param_7,param_8);
  *param_1 = &PTR_FUN_00213d88_1_002734f4;
  param_1[0xc4] = param_4;
  param_1[0xc5] = param_3;
  param_1[0x18] = param_1[0x18] & 0xfffffff0;
  param_1[0x19] = param_1[0x19];
  return param_1;
}
