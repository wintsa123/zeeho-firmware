// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173808、FUN_00174468。
// 名称：FUN_0017381e
// 地址：0x17381e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0017381e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00173808(param_2);
  FUN_00174468(param_1,uVar1);
  return;
}
