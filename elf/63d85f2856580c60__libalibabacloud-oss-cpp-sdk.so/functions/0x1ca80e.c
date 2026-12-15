// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ca7f8、FUN_001cbf80。
// 名称：FUN_001ca80e
// 地址：0x1ca80e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ca80e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001ca7f8(param_3);
  FUN_001cbf80(param_1,param_2,uVar1);
  return;
}
