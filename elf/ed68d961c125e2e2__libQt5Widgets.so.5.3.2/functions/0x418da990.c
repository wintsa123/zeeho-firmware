// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d73f4、FUN_418da5e6，操作全局量 LAB_418da9c4、LAB_418daa0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418da990
// 地址：0x418da990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418da990(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_30;

  piVar7 = param_1 + 0x28;
  iVar1 = FUN_418d73f4(piVar7);
  piVar8 = param_1 + 0xe;
  piVar4 = param_1 + 0x1b;
  if (iVar1 == 0) {
    iVar5 = param_1[0x2d];
    iVar1 = param_1[0x2f];
    if (param_3 == (int *)0x0) {
      iVar3 = param_1[0x2c];
      iVar2 = param_1[0x2e];
    }
    else {
      if ((*param_1 == 4) || (iVar3 = FUN_418d73f4(piVar8), iVar3 != 0)) {
        iVar3 = param_1[4];
      }
      else {
        iVar3 = *(int *)(*param_3 + *(int *)(*param_3 + 0xc) + 0x40);
      }
      if (param_1[1] != 4) {
        iVar2 = FUN_418d73f4(piVar4);
        if (iVar2 == 0) {
          iVar2 = (*(int *)(*param_3 + *(int *)(*param_3 + 0xc) + 100) - param_1[0x42]) + -1;
          goto LAB_418da9c4;
        }
      }
      iVar2 = param_1[6];
    }
LAB_418da9c4:
    if (param_2 != (int *)0x0) {
      iVar5 = param_1[5];
      iVar1 = (*(int *)(*(int *)(*param_2 + 0xc) + *param_2 + 0x40) - param_1[0x42]) + -1;
    }
    param_1[0x2c] = iVar3;
    param_1[0x2d] = iVar5;
    param_1[0x2e] = iVar2;
    param_1[0x2f] = iVar1;
    FUN_418da5e6(piVar7);
  }
  piVar6 = param_1 + 0x35;
  iVar1 = FUN_418d73f4(piVar6);
  if (iVar1 == 0) {
    local_30 = param_1[0x3a];
    iVar1 = param_1[0x3c];
    if (param_3 == (int *)0x0) {
      iVar5 = param_1[0x39];
      iVar3 = param_1[0x3b];
    }
    else {
      if ((param_1[2] == 8) || (iVar5 = FUN_418d73f4(piVar8), iVar5 != 0)) {
        iVar5 = param_1[4];
      }
      else {
        iVar5 = *(int *)(*param_3 + *(int *)(*param_3 + 0xc) + 0x40);
      }
      if (param_1[3] != 8) {
        iVar3 = FUN_418d73f4(piVar4);
        if (iVar3 == 0) {
          iVar3 = (*(int *)(*param_3 + *(int *)(*param_3 + 0xc) + 100) - param_1[0x42]) + -1;
          goto LAB_418daa0c;
        }
      }
      iVar3 = param_1[6];
    }
LAB_418daa0c:
    if (param_2 != (int *)0x0) {
      iVar1 = param_1[7];
      local_30 = *(int *)(*(int *)(*param_2 + 0xc) + *param_2 + 100);
    }
    param_1[0x39] = iVar5;
    param_1[0x3c] = iVar1;
    param_1[0x3a] = local_30;
    param_1[0x3b] = iVar3;
    FUN_418da5e6(piVar6);
  }
  iVar1 = FUN_418d73f4(piVar8);
  if (iVar1 != 0) goto LAB_418daa78;
  local_30 = param_1[0x12];
  iVar1 = param_1[0x14];
  if (param_3 != (int *)0x0) {
    local_30 = param_1[4];
    iVar1 = (*(int *)(*param_3 + *(int *)(*param_3 + 0xc) + 0x40) - param_1[0x42]) + -1;
  }
  if (param_2 == (int *)0x0) {
    iVar5 = param_1[0x13];
    iVar3 = param_1[0x15];
  }
  else {
    if ((*param_1 == 1) || (iVar5 = FUN_418d73f4(piVar7), iVar5 != 0)) {
      iVar5 = param_1[5];
    }
    else {
      iVar5 = *(int *)(*param_2 + *(int *)(*param_2 + 0xc) + 0x40);
    }
    if (param_1[2] != 1) {
      iVar3 = FUN_418d73f4(piVar6);
      if (iVar3 == 0) {
        iVar3 = (*(int *)(*param_2 + *(int *)(*param_2 + 0xc) + 100) - param_1[0x42]) + -1;
        goto LAB_418daa68;
      }
    }
    iVar3 = param_1[7];
  }
LAB_418daa68:
  param_1[0x14] = iVar1;
  param_1[0x15] = iVar3;
  param_1[0x12] = local_30;
  param_1[0x13] = iVar5;
  FUN_418da5e6(piVar8);
LAB_418daa78:
  iVar1 = FUN_418d73f4(piVar4);
  if (iVar1 == 0) {
    iVar5 = param_1[0x1f];
    iVar1 = param_1[0x21];
    if (param_3 != (int *)0x0) {
      iVar1 = param_1[6];
      iVar5 = *(int *)(*param_3 + *(int *)(*param_3 + 0xc) + 100);
    }
    if (param_2 == (int *)0x0) {
      iVar3 = param_1[0x20];
      iVar2 = param_1[0x22];
    }
    else {
      if ((param_1[1] == 2) || (iVar3 = FUN_418d73f4(piVar7), iVar3 != 0)) {
        iVar3 = param_1[5];
      }
      else {
        iVar3 = *(int *)(*param_2 + *(int *)(*param_2 + 0xc) + 0x40);
      }
      if ((param_1[3] == 2) || (iVar2 = FUN_418d73f4(piVar6), iVar2 != 0)) {
        iVar2 = param_1[7];
      }
      else {
        iVar2 = (*(int *)(*param_2 + *(int *)(*param_2 + 0xc) + 100) - param_1[0x42]) + -1;
      }
    }
    param_1[0x1f] = iVar5;
    param_1[0x20] = iVar3;
    param_1[0x21] = iVar1;
    param_1[0x22] = iVar2;
    FUN_418da5e6(piVar4);
  }
  if (param_3 != (int *)0x0) {
    iVar1 = *param_3;
    iVar5 = *(int *)(*(int *)(iVar1 + 0xc) + iVar1 + 0x40);
    param_1[10] = iVar5;
    param_1[0xc] = iVar5 + *(int *)(iVar1 + *(int *)(iVar1 + 0xc) + 0x44) + -1;
  }
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    iVar5 = *(int *)(*(int *)(iVar1 + 0xc) + iVar1 + 0x40);
    param_1[0xb] = iVar5;
    param_1[0xd] = iVar5 + *(int *)(iVar1 + *(int *)(iVar1 + 0xc) + 0x44) + -1;
  }
  return;
}
