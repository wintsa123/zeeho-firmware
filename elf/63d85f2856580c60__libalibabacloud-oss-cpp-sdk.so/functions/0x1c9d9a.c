// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c9d84、FUN_001cba8c。
// 名称：FUN_001c9d9a
// 地址：0x1c9d9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c9d9a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001c9d84(param_3);
  FUN_001cba8c(param_1,param_2,uVar1);
  return;
}
