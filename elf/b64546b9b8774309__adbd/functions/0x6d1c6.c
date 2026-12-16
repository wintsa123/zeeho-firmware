// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009605a，根据条件分支处理。
// 名称：FUN_0006d1c6
// 地址：0x6d1c6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0006d1c6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0009605a(param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)(iVar1 + 0xc) + 4))(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}
