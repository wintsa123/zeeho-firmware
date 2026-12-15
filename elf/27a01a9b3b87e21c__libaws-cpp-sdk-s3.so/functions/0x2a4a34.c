// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a4a1e、FUN_002a8f7a。
// 名称：FUN_002a4a34
// 地址：0x2a4a34
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a4a34(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a4a1e(param_2);
  FUN_002a8f7a(param_1,uVar1);
  return;
}
