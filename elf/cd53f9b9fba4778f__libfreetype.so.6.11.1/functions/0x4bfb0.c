// 功能：实现 FTC_SBitCache_Lookup：查询、读取或获取所需数据；调用 FUN_0004a8e4、FUN_0004a9c0、FUN_0004b3a4、FUN_0004aeec、FUN_0004aaac，操作全局量 LAB_0004c034、LAB_0004c192，根据条件分支处理，包含循环遍历。
// 名称：FTC_SBitCache_Lookup
// 地址：0x4bfb0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_SBitCache_Lookup
              (uint *param_1,int *param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  char local_55;
  uint *local_54;
  int *local_50;
  uint local_4c;
  uint *local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_4 == (undefined4 *)0x0) {
    return 6;
  }
  iVar10 = param_2[1];
  iVar2 = param_2[2];
  puVar5 = &local_4c;
  iVar16 = param_2[3];
  puVar13 = (uint *)param_1[0x12];
  *param_4 = 0;
  iVar18 = *param_2;
  local_34 = 0;
  uStack_30 = 0;
  local_38 = 1;
  puVar9 = puVar13;
  local_4c = param_3;
  local_44 = iVar18;
  iStack_40 = iVar10;
  local_3c = iVar2;
  local_2c = iVar16;
  if (puVar13 != (uint *)0x0) {
    do {
      uVar21 = FUN_0004a8e4(puVar9,puVar5);
      puVar5 = (uint *)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 != 0) {
        if (puVar9 != puVar13) {
          uVar7 = *puVar9;
          puVar6 = (uint *)puVar9[1];
          *puVar6 = uVar7;
          *(uint **)(uVar7 + 4) = puVar6;
          puVar4 = (undefined4 *)puVar13[1];
          *puVar4 = puVar9;
          puVar13[1] = (uint)puVar9;
          *puVar9 = (uint)puVar13;
          puVar9[1] = (uint)puVar4;
          param_1[0x12] = (uint)puVar9;
        }
        local_48 = puVar9;
        goto LAB_0004c034;
      }
      puVar9 = (uint *)*puVar9;
    } while (puVar13 != puVar9);
  }
  iVar3 = FUN_0004a9c0(param_1 + 0x10,puVar5,&local_54);
  local_48 = local_54;
  if (iVar3 == 0) {
LAB_0004c034:
    puVar9 = local_48;
    uVar7 = param_1[1];
    uVar14 = param_1[3];
    uVar11 = *param_1;
    uVar19 = (iVar18 << 7 ^ iVar18 >> 3) + iVar16 * 0x1f + iVar10 + (param_3 >> 4) + iVar2 * 7;
    uVar8 = uVar19 & uVar7;
    local_48[2] = local_48[2] + 1;
    bVar20 = uVar8 < uVar11;
    if (bVar20) {
      uVar8 = uVar7 << 1;
    }
    local_55 = '\0';
    if (bVar20) {
      uVar8 = uVar8 + 1 & uVar19;
    }
    local_50 = *(int **)(uVar14 + uVar8 * 4);
    piVar15 = (int *)(uVar14 + uVar8 * 4);
    local_54 = local_48;
    if (local_50 != (int *)0x0) {
      piVar12 = piVar15;
      do {
        if ((local_50[3] == uVar19) &&
           (iVar2 = FUN_0004b3a4(local_50,puVar5,param_1,&local_55), piVar17 = local_50, iVar2 != 0)
           ) {
          if (local_55 == '\0') {
            if ((int *)*piVar15 == local_50) goto LAB_0004c192;
            goto LAB_0004c180;
          }
          uVar7 = uVar19 & param_1[1];
          if (uVar7 < *param_1) {
            uVar7 = param_1[1] * 2 + 1 & uVar19;
          }
          piVar12 = *(int **)(param_1[3] + uVar7 * 4);
          piVar15 = (int *)(param_1[3] + uVar7 * 4);
          if (local_50 == piVar12) goto LAB_0004c192;
          goto LAB_0004c0da;
        }
        piVar12 = local_50 + 2;
        local_50 = (int *)local_50[2];
      } while (local_50 != (int *)0x0);
    }
LAB_0004c106:
    iVar3 = FUN_0004aeec(param_1,uVar19,puVar5,&local_50);
    piVar17 = local_50;
    uVar7 = puVar9[2];
    puVar9[2] = uVar7 - 1;
    if (uVar7 - 1 == 0) {
      FUN_0004aaac(param_1 + 0x10,puVar9);
    }
    if (iVar3 == 0) {
LAB_0004c124:
      *param_4 = piVar17 + (param_3 - piVar17[6]) * 4 + 8;
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      sVar1 = *(short *)((int)piVar17 + 0x12);
      *param_5 = piVar17;
      *(short *)((int)piVar17 + 0x12) = sVar1 + 1;
      return 0;
    }
  }
  return iVar3;
LAB_0004c0da:
  if (piVar12 == (int *)0x0) goto LAB_0004c106;
  if ((int *)piVar12[2] == local_50) {
    piVar12 = piVar12 + 2;
LAB_0004c180:
    *piVar12 = local_50[2];
    local_50[2] = *piVar15;
    *piVar15 = (int)local_50;
LAB_0004c192:
    uVar7 = param_1[0xc];
    piVar15 = *(int **)(uVar7 + 8);
    if (piVar15 == local_50) {
      uVar8 = puVar9[2] - 1;
      puVar9[2] = uVar8;
    }
    else {
      iVar2 = *local_50;
      piVar12 = (int *)local_50[1];
      uVar8 = puVar9[2];
      *piVar12 = iVar2;
      uVar8 = uVar8 - 1;
      *(int **)(iVar2 + 4) = piVar12;
      puVar4 = (undefined4 *)piVar15[1];
      *puVar4 = local_50;
      piVar15[1] = (int)local_50;
      *local_50 = (int)piVar15;
      local_50[1] = (int)puVar4;
      *(int **)(uVar7 + 8) = local_50;
      puVar9[2] = uVar8;
    }
    if (uVar8 == 0) {
      FUN_0004aaac(param_1 + 0x10,puVar9);
    }
    goto LAB_0004c124;
  }
  piVar12 = (int *)piVar12[2];
  goto LAB_0004c0da;
}
