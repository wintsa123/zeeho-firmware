// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b41ba、FUN_001b4a58。
// 名称：FUN_001b41d0
// 地址：0x1b41d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b41d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b41ba(param_2);
  FUN_001b4a58(param_1,uVar1);
  return;
}
