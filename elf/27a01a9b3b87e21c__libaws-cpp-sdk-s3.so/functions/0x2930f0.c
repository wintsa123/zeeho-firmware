// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002930da、FUN_0029e6a8。
// 名称：FUN_002930f0
// 地址：0x2930f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002930f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002930da(param_2);
  FUN_0029e6a8(param_1,uVar1);
  return;
}
