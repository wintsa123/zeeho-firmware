// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0016f0a0、FUN_0017a796、FUN_0017a766，根据条件分支处理。
// 名称：FUN_0017a7b8
// 地址：0x17a7b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0017a7b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0016f0a0();
  if (iVar1 == 0) {
    FUN_0017a796(param_1,param_2);
  }
  else {
    FUN_0017a766(param_1,param_2);
  }
  return;
}
