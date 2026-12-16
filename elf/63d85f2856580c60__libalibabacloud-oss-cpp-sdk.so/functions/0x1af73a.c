// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af724、FUN_001b015c。
// 名称：FUN_001af73a
// 地址：0x1af73a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001af73a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001af724(param_2);
  FUN_001b015c(param_1,uVar1);
  return;
}
