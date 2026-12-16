// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cfc2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d012
// 地址：0x3d012
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003d012(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *extraout_r2;
  undefined8 uVar3;

  uVar3 = FUN_0003cfc2(param_1,param_2,param_1,param_4,param_4);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if (iVar1 != 0) {
    iVar1 = iVar1 - iVar2;
  }
  *(int *)(iVar2 + extraout_r2[2]) = iVar1;
  if (extraout_r2[1] == 0) {
    extraout_r2[1] = iVar2 - (int)extraout_r2;
  }
  *extraout_r2 = iVar2 - (int)extraout_r2;
  return;
}
