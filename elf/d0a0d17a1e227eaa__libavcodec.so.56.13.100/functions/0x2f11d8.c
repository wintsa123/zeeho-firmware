// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002f0fa0、FUN_003e7d00，根据条件分支处理。
// 名称：FUN_002f11d8
// 地址：0x2f11d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f11d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*(code *)*param_1)(param_2,param_2,0x28,(code *)*param_1,param_4);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_002f0fa0();
  FUN_003e7d00(0x20000000,iVar1 >> 8);
  return;
}
