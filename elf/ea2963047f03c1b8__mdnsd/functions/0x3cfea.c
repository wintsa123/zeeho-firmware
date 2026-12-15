// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cfcc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003cfea
// 地址：0x3cfea
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003cfea(int *param_1,int param_2)

{
  int *extraout_r2;
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  iVar2 = param_2 - (int)param_1;
  if (param_1[1] == 0) {
    *param_1 = iVar2;
  }
  else {
    uVar3 = FUN_0003cfcc();
    param_2 = (int)((ulonglong)uVar3 >> 0x20);
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 - (int)uVar3;
    }
    *(int *)((int)uVar3 + extraout_r2[2]) = iVar1;
    param_1 = extraout_r2;
  }
  *(undefined4 *)(param_2 + param_1[2]) = 0;
  param_1[1] = iVar2;
  return;
}
