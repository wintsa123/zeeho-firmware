// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00298ca2、FUN_002a366e。
// 名称：FUN_00298cb8
// 地址：0x298cb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00298cb8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00298ca2(param_2);
  FUN_002a366e(param_1,uVar1);
  return;
}
