// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b4ef0、FUN_001b4f08，返回处理结果。
// 名称：FUN_001b4628
// 地址：0x1b4628
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b4628(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001b4ef0(param_1);
  uVar1 = FUN_001b4f08(uVar1);
  return uVar1;
}
