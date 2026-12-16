// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba0484、FUN_41ba0094、FUN_41ba00ec、FUN_41ba04a2、FUN_41ba006c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba04ce
// 地址：0x41ba04ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba04ce(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r3;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar4 = param_1;
  piVar7 = param_2;
  if (*param_1 == 1) {
    piVar6 = param_1 + 2;
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_41ba0484(param_1 + 1);
    piVar6 = (int *)(iVar1 + (*param_1 + 0xfffffff) * 0x10);
    uVar2 = extraout_r3;
  }
  iVar1 = FUN_41ba0094(param_1,piVar6,param_2,uVar2,piVar4,piVar7,param_3);
  iVar3 = *param_1;
  if (iVar1 == 0) {
    if (iVar3 < 2) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar6 + -4;
    }
    iVar1 = FUN_41ba00ec(param_1,piVar6,param_2,piVar4,0);
    if (iVar1 == 0) {
      FUN_41ba04a2(param_1);
      *param_1 = *param_1 + 1;
      FUN_41ba006c(param_1,param_2);
      if (*(int *)(param_1[1] + 4) < *param_1) {
        FUN_41ba03f8(param_1 + 1);
      }
      piVar4 = (int *)FUN_41ba0494(param_1 + 1,*param_1 + -1);
      iVar1 = param_2[1];
      iVar3 = param_2[2];
      iVar5 = param_2[3];
      *piVar4 = *param_2;
      piVar4[1] = iVar1;
      piVar4[2] = iVar3;
      piVar4[3] = iVar5;
    }
  }
  else if (1 < iVar3) {
    if (iVar3 == 2) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar6 + -8;
    }
    iVar1 = FUN_41ba00ec(param_1,piVar6 + -4,piVar6,piVar4,0);
    if (iVar1 != 0) {
      *param_1 = *param_1 + -1;
    }
  }
  iVar1 = param_2[2];
  iVar3 = param_2[3];
  iVar5 = *param_2;
  if (param_2[1] < param_1[3]) {
    param_1[3] = param_2[1];
  }
  else {
    param_1[3] = param_1[3];
  }
  if (iVar5 < param_1[2]) {
    param_1[2] = iVar5;
  }
  else {
    param_1[2] = param_1[2];
  }
  if (param_1[4] < iVar1) {
    param_1[4] = iVar1;
  }
  else {
    param_1[4] = param_1[4];
  }
  if (param_1[5] < iVar3) {
    param_1[5] = iVar3;
  }
  else {
    param_1[5] = param_1[5];
  }
  return;
}
