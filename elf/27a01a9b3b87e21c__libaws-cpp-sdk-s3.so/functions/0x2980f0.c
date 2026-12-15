// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002980da、FUN_002a2c4c。
// 名称：FUN_002980f0
// 地址：0x2980f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002980f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002980da(param_2);
  FUN_002a2c4c(param_1,uVar1);
  return;
}
