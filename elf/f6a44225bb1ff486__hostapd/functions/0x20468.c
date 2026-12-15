// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_000337a0、s、FUN_0001f79a、FUN_000342de，使用字符串 "--> new PHY"，并访问全局量 LAB_00020496，根据条件分支处理。
// 名称：FUN_00020468
// 地址：0x20468
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_00020468(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;

  if (param_2 == (char *)0x0) {
    return (int *)0x0;
  }
  if (*param_2 == '\0') {
    return (int *)0x0;
  }
  iVar14 = *(int *)(param_1 + 0x18);
  for (iVar12 = 0; iVar12 != iVar14; iVar12 = iVar12 + 1) {
    piVar11 = *(int **)(*(int *)(param_1 + 0x34) + iVar12 * 4);
    iVar7 = strcmp((char *)(piVar11 + 4),param_2);
    if (iVar7 == 0) {
      pcVar8 = " --> new PHY";
      if (piVar11 != (int *)0x0) {
        pcVar8 = "";
      }
      goto LAB_00020496;
    }
  }
  pcVar8 = " --> new PHY";
  piVar11 = (int *)0x0;
LAB_00020496:
  FUN_000337a0(3,"Configuration file: %s (phy %s)%s",param_3,param_2,pcVar8);
  if (piVar11 == (int *)0x0) {
    piVar11 = (int *)FUN_0001f79a(param_1,param_3);
    if (piVar11 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_000342de(piVar11 + 4,param_2);
    *piVar11 = param_1;
    iVar12 = 0;
    piVar13 = piVar11;
LAB_000205da:
    iVar12 = iVar12 * 4;
    for (iVar14 = 0; iVar14 < param_4; iVar14 = iVar14 + 1) {
      iVar7 = *(int *)(*(int *)(piVar11[10] + iVar12) + 8);
      iVar10 = *(int *)(iVar7 + 0x48);
      if (iVar10 != 0) {
        *(int *)(iVar7 + 0x48) = iVar10 + -1;
      }
    }
    if (**(char **)(*(int *)piVar11[3] + iVar12) != '\0') {
      return piVar11;
    }
    iVar12 = FUN_0002381e(*(undefined4 *)(piVar11[10] + iVar12));
    if (iVar12 != 0) {
      return piVar11;
    }
    FUN_000337a0(5,"Interface name not specified in %s",param_3);
    if (piVar13 != (int *)0x0) {
      FUN_000203ec(piVar13);
    }
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(param_1 + 4))(param_3);
    if (puVar1 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    if ((uint)puVar1[2] < 2) {
      pcVar8 = *(char **)*puVar1;
      if (*pcVar8 != '\0') {
        iVar12 = *(int *)(param_1 + 0x18);
        for (iVar14 = 0; iVar14 != iVar12; iVar14 = iVar14 + 1) {
          iVar10 = *(int *)(*(int *)(param_1 + 0x34) + iVar14 * 4);
          iVar7 = *(int *)(iVar10 + 0x24);
          for (iVar15 = 0; iVar15 != iVar7; iVar15 = iVar15 + 1) {
            iVar4 = strcmp(pcVar8,*(char **)(*(int *)(*(int *)(iVar10 + 0x28) + iVar15 * 4) + 8));
            if (iVar4 == 0) {
              FUN_000337a0(5,"Interface name %s already in use",pcVar8);
              goto LAB_00020562;
            }
          }
        }
      }
      uVar5 = ((undefined4 *)piVar11[3])[2] + 1;
      if (uVar5 >> 0x1e == 0) {
        puVar2 = realloc(*(void **)piVar11[3],uVar5 * 4);
      }
      else {
        puVar2 = (undefined4 *)0x0;
      }
      if (piVar11[9] + 1U >> 0x1e == 0) {
        pvVar3 = realloc((void *)piVar11[10],(piVar11[9] + 1U) * 4);
        if (pvVar3 != (void *)0x0) {
          piVar11[10] = (int)pvVar3;
        }
      }
      else {
        pvVar3 = (void *)0x0;
      }
      if (puVar2 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)piVar11[3];
        uVar9 = *puVar2;
        *puVar6 = puVar2;
        puVar6[1] = uVar9;
        if (pvVar3 != (void *)0x0) {
          iVar12 = puVar6[2];
          uVar9 = *(undefined4 *)*puVar1;
          puVar2[iVar12] = uVar9;
          puVar6[2] = iVar12 + 1;
          iVar14 = FUN_0001f6d0(piVar11,puVar6,uVar9);
          iVar12 = piVar11[3];
          if (iVar14 == 0) {
            *(int *)(iVar12 + 8) = *(int *)(iVar12 + 8) + -1;
LAB_00020562:
            FUN_00026b8a(puVar1);
            return (int *)0x0;
          }
          *(undefined4 *)(iVar12 + 4) = uVar9;
          iVar12 = piVar11[9];
          *(int *)(piVar11[10] + iVar12 * 4) = iVar14;
          *(int *)(iVar14 + 0x528) = iVar14;
          piVar11[9] = iVar12 + 1;
          puVar1[2] = puVar1[2] + -1;
          *(undefined4 *)*puVar1 = 0;
          FUN_00026b8a(puVar1);
          piVar13 = (int *)0x0;
          goto LAB_000205da;
        }
      }
    }
    else {
      FUN_000337a0(5,"Multiple BSSes specified in BSS-config");
    }
    FUN_00026b8a(puVar1);
  }
  return (int *)0x0;
}
