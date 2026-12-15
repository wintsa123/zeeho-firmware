// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a7aea、FUN_001a7bbc。
// 名称：FUN_001a7b00
// 地址：0x1a7b00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a7b00(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001a7aea(param_2);
  FUN_001a7bbc(param_1,uVar1);
  return;
}
