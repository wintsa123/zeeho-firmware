// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba04a2、FUN_41ba020c、FUN_41ba03f8、FUN_41b9df70、FUN_41b7e038，操作全局量 LAB_41b9e29c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9e086
// 地址：0x41b9e086
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9e086(int *param_1,int *param_2,int *param_3,code *param_4,code *param_5,code *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int local_44;
  undefined1 auStack_2c [8];

  if (*param_2 == 1) {
    piVar7 = param_2 + 2;
  }
  else {
    piVar7 = (int *)(param_2[1] + *(int *)(param_2[1] + 0xc));
  }
  piVar1 = piVar7 + *param_2 * 4;
  if (*param_3 == 1) {
    piVar6 = param_3 + 2;
  }
  else {
    piVar6 = (int *)(param_3[1] + *(int *)(param_3[1] + 0xc));
  }
  piVar4 = piVar6 + *param_3 * 4;
  FUN_41ba04a2();
  FUN_41ba020c(auStack_2c,param_1 + 1);
  *param_1 = 0;
  iVar5 = *param_3;
  if (*param_3 < *param_2) {
    iVar5 = *param_2;
  }
  FUN_41ba03f8(param_1 + 1,iVar5 << 1);
  local_44 = param_2[3];
  uVar8 = 0;
  if (param_3[3] <= local_44) {
    local_44 = param_3[3];
  }
  local_44 = local_44 + -1;
  do {
    iVar11 = *param_1;
    iVar5 = piVar7[1];
    for (piVar10 = piVar7; (piVar10 != piVar1 && (piVar10[1] == iVar5)); piVar10 = piVar10 + 4) {
    }
    iVar2 = piVar6[1];
    for (piVar9 = piVar6; (piVar9 != piVar4 && (piVar9[1] == iVar2)); piVar9 = piVar9 + 4) {
    }
    if (iVar5 < iVar2) {
      if (param_5 != (code *)0x0) {
        if (iVar5 < local_44 + 1) {
          iVar5 = local_44 + 1;
        }
        iVar3 = iVar2 + -1;
        if (piVar7[3] <= iVar2 + -1) {
          iVar3 = piVar7[3];
        }
        if (iVar5 <= iVar3) {
          (*param_5)(param_1,piVar7,piVar10,iVar5,iVar3);
        }
      }
      iVar5 = piVar6[1];
    }
    else if (iVar2 < iVar5) {
      if (param_6 != (code *)0x0) {
        if (iVar2 < local_44 + 1) {
          iVar2 = local_44 + 1;
        }
        iVar3 = iVar5 + -1;
        if (piVar6[3] <= iVar5 + -1) {
          iVar3 = piVar6[3];
        }
        if (iVar2 <= iVar3) {
          (*param_6)(param_1,piVar6,piVar9,iVar2,iVar3);
        }
      }
      iVar5 = piVar7[1];
    }
    if (*param_1 != iVar11) {
      uVar8 = FUN_41b9df70(param_1,uVar8,iVar11);
    }
    local_44 = piVar7[3];
    if (piVar6[3] <= piVar7[3]) {
      local_44 = piVar6[3];
    }
    if (iVar5 <= local_44) {
      iVar11 = *param_1;
      (*param_4)(param_1,piVar7,piVar10,piVar6,piVar9,iVar5,local_44);
      if (*param_1 != iVar11) {
        uVar8 = FUN_41b9df70(param_1,uVar8,iVar11);
      }
    }
    if (piVar7[3] == local_44) {
      piVar7 = piVar10;
    }
    if (piVar6[3] == local_44) {
      piVar6 = piVar9;
    }
  } while ((piVar7 != piVar1) && (piVar6 != piVar4));
  iVar5 = *param_1;
  if (piVar1 == piVar7) {
    if ((piVar6 == piVar4) || (param_6 == (code *)0x0)) goto LAB_41b9e29c;
    while( true ) {
      iVar11 = piVar6[1];
      for (piVar7 = piVar6; (piVar7 < piVar4 && (piVar7[1] == iVar11)); piVar7 = piVar7 + 4) {
      }
      if (iVar11 < local_44 + 1) {
        iVar11 = local_44 + 1;
      }
      (*param_6)(param_1,piVar6,piVar7,iVar11,piVar6[3]);
      if (piVar7 == piVar4) break;
      piVar6 = piVar7;
    }
  }
  else {
    if (param_5 == (code *)0x0) goto LAB_41b9e29c;
    while( true ) {
      iVar11 = piVar7[1];
      for (piVar6 = piVar7; (piVar6 < piVar1 && (piVar6[1] == iVar11)); piVar6 = piVar6 + 4) {
      }
      if (iVar11 < local_44 + 1) {
        iVar11 = local_44 + 1;
      }
      (*param_5)(param_1,piVar7,piVar6,iVar11,piVar7[3]);
      if (piVar6 == piVar1) break;
      piVar7 = piVar6;
    }
  }
  if (*param_1 != iVar5) {
    FUN_41b9df70(param_1,uVar8,iVar5);
  }
LAB_41b9e29c:
  iVar5 = *param_1;
  if (iVar5 < 4) {
    iVar5 = 4;
  }
  if (iVar5 < *(int *)(param_1[1] + 4) >> 1) {
    FUN_41ba03f8(param_1 + 1);
  }
  FUN_41b7e038(auStack_2c);
  return;
}
