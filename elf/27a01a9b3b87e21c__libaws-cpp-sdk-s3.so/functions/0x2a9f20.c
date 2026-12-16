// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029a164、FUN_002a9ffc。
// 名称：FUN_002a9f20
// 地址：0x2a9f20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a9f20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0029a164(param_3);
  FUN_002a9ffc(param_1,param_2,uVar1);
  return;
}
