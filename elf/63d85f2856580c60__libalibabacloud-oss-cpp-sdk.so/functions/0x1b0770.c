// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af7f0、FUN_001b0970、FUN_00181de8，读写参数对象字段，返回处理结果。
// 名称：FUN_001b0770
// 地址：0x1b0770
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001b0770(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *param_1 = 0;
  uVar1 = FUN_001af7f0(param_3);
  FUN_001b0970(param_1 + 1,param_1,param_2,uVar1);
  FUN_00181de8(param_1,*param_1);
  return param_1;
}
