// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afa84、FUN_001b04aa。
// 名称：FUN_001afa9a
// 地址：0x1afa9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001afa9a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001afa84(param_2);
  FUN_001b04aa(param_1,uVar1);
  return;
}
