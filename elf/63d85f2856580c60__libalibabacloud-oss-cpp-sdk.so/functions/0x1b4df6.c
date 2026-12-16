// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b50da、FUN_001b50f2，返回处理结果。
// 名称：FUN_001b4df6
// 地址：0x1b4df6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b4df6(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001b50da(param_1);
  uVar1 = FUN_001b50f2(uVar1);
  return uVar1;
}
