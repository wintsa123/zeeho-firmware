// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00297172、FUN_002a1f0a。
// 名称：FUN_00297188
// 地址：0x297188
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00297188(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00297172(param_2);
  FUN_002a1f0a(param_1,uVar1);
  return;
}
