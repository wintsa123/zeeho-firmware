// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00292b6a、FUN_0029e1f8。
// 名称：FUN_00292b80
// 地址：0x292b80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00292b80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00292b6a(param_2);
  FUN_0029e1f8(param_1,uVar1);
  return;
}
