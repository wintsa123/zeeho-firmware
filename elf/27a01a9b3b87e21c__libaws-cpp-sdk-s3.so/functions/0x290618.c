// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00290602、FUN_0029c0fa。
// 名称：FUN_00290618
// 地址：0x290618
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00290618(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00290602(param_2);
  FUN_0029c0fa(param_1,uVar1);
  return;
}
