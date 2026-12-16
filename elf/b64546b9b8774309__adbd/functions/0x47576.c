// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cda6、FUN_00023528，根据条件分支处理，返回处理结果。
// 名称：FUN_00047576
// 地址：0x47576
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00047576(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0002cda6(*param_1,*param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_00023528(param_1[1],param_2[1]);
    }
  }
  return iVar1;
}
