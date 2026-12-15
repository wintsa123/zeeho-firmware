// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000409f8，根据条件分支处理，反编译提示：通过 iVar1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00040b2c
// 地址：0x40b2c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00040b2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000409f8();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
    (**(code **)(iVar1 + 0xc))(param_1,param_2,param_3);
  }
  return;
}
