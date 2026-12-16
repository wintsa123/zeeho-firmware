// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019b18c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0019b344
// 地址：0x19b344
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019b344(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r3;
  undefined4 uVar5;
  int iVar6;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return 1;
  }
  if ((param_2[4] == -1) && (param_2[5] == -1)) {
    if ((int *)param_2[2] == param_2) {
      uVar5 = 3;
    }
    else {
      iVar4 = param_2[3];
      *(int **)(iVar4 + 8) = (int *)param_2[2];
      *(int *)(param_2[2] + 0xc) = iVar4;
      param_2[2] = (int)param_2;
      *param_3 = param_1;
      uVar5 = 0;
    }
  }
  else {
    piVar2 = param_2 + 4;
    piVar1 = (int *)FUN_0019b18c(*piVar2,param_2[5],param_1,0,param_4);
    if (param_2 == piVar1) {
      piVar1 = (int *)param_2[2];
      iVar4 = *param_2;
      if (param_2 == piVar1) {
        if (iVar4 == 0) {
          piVar2 = (int *)piVar1[1];
        }
        else {
          piVar2 = (int *)FUN_0019b18c(*piVar2,param_2[5],iVar4,extraout_r3,param_4);
          piVar2[1] = piVar1[1];
        }
      }
      else {
        iVar3 = param_2[5];
        iVar6 = param_2[3];
        piVar1[4] = *piVar2;
        piVar1[5] = iVar3;
        iVar3 = param_2[1];
        piVar1[3] = iVar6;
        iVar6 = param_2[3];
        *piVar1 = iVar4;
        piVar1[1] = iVar3;
        *(int **)(iVar6 + 8) = piVar1;
        piVar2 = piVar1;
      }
      uVar5 = 0;
      *param_3 = (int)piVar2;
    }
    else {
      uVar5 = 2;
    }
  }
  return uVar5;
}
