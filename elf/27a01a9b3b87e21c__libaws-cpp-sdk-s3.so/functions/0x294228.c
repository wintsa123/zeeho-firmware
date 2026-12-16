// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00294212、FUN_0029f57a。
// 名称：FUN_00294228
// 地址：0x294228
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00294228(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00294212(param_2);
  FUN_0029f57a(param_1,uVar1);
  return;
}
