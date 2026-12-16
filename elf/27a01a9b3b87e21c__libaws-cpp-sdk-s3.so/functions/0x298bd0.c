// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00298bba、FUN_002a35ac。
// 名称：FUN_00298bd0
// 地址：0x298bd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00298bd0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00298bba(param_2);
  FUN_002a35ac(param_1,uVar1);
  return;
}
