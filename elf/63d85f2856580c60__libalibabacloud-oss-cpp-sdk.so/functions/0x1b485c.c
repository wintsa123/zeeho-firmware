// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b4f7c、FUN_001b4f94，返回处理结果。
// 名称：FUN_001b485c
// 地址：0x1b485c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b485c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001b4f7c(param_1);
  uVar1 = FUN_001b4f94(uVar1);
  return uVar1;
}
