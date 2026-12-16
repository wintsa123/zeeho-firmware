// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_001cc71c、FUN_001c6cd6、FUN_001cdf12、FUN_001ce7ca。
// 名称：FUN_001ce4f2
// 地址：0x1ce4f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ce4f2(undefined4 param_1,void *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  operator_new(0x30,param_2);
  uVar1 = FUN_001cc71c(param_1);
  uVar2 = FUN_001c6cd6(param_2);
  uVar3 = FUN_001cdf12(param_3);
  FUN_001ce7ca(uVar1,uVar2,uVar3);
  return;
}
