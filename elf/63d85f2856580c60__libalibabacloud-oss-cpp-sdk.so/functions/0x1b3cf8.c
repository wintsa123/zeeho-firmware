// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b3ce2、FUN_001ae8c4，返回处理结果。
// 名称：FUN_001b3cf8
// 地址：0x1b3cf8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b3cf8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001b3ce2(param_3);
  FUN_001ae8c4(param_1,uVar1);
  return param_1;
}
