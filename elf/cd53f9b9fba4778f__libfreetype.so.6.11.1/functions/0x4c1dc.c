// 功能：实现 FTC_SBitCache_LookupScaler：查询、读取或获取所需数据；调用 FUN_0004a8e4、FUN_0004a9c0、FUN_0004b3a4、FUN_0004aeec、FUN_0004aaac，操作全局量 LAB_0004c26e、LAB_0004c3e4，根据条件分支处理，包含循环遍历。
// 名称：FTC_SBitCache_LookupScaler
// 地址：0x4c1dc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FTC_SBitCache_LookupScaler
              (uint *param_1,int *param_2,int param_3,uint param_4,undefined4 *param_5,
              undefined4 *param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  uint local_5c;
  char local_55;
  uint *local_54;
  int *local_50;
  uint local_4c;
  uint *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_5 == (undefined4 *)0x0 || param_2 == (int *)0x0) {
    return 6;
  }
  *param_5 = 0;
  iVar2 = *param_2;
  iVar5 = param_2[1];
  iVar7 = param_2[2];
  local_38 = param_2[3];
  local_34 = param_2[4];
  local_30 = param_2[5];
  if (local_38 == 0) {
    local_5c = local_34 * 0x21 ^ local_30 * 0x3d;
  }
  else {
    local_5c = 0;
  }
  puVar12 = (uint *)param_1[0x12];
  puVar6 = &local_4c;
  puVar10 = puVar12;
  local_4c = param_4;
  local_44 = iVar2;
  local_40 = iVar5;
  local_3c = iVar7;
  local_2c = param_3;
  if (puVar12 != (uint *)0x0) {
    do {
      uVar17 = FUN_0004a8e4(puVar10,puVar6);
      puVar6 = (uint *)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 != 0) {
        if (puVar10 != puVar12) {
          uVar9 = *puVar10;
          puVar8 = (uint *)puVar10[1];
          *puVar8 = uVar9;
          *(uint **)(uVar9 + 4) = puVar8;
          puVar4 = (undefined4 *)puVar12[1];
          *puVar4 = puVar10;
          puVar12[1] = (uint)puVar10;
          *puVar10 = (uint)puVar12;
          puVar10[1] = (uint)puVar4;
          param_1[0x12] = (uint)puVar10;
        }
        local_48 = puVar10;
        goto LAB_0004c26e;
      }
      puVar10 = (uint *)*puVar10;
    } while (puVar12 != puVar10);
  }
  iVar3 = FUN_0004a9c0(param_1 + 0x10,puVar6,&local_54);
  local_48 = local_54;
  if (iVar3 == 0) {
LAB_0004c26e:
    puVar10 = local_48;
    local_5c = param_3 * 0x1f + iVar7 * 7 + iVar5 + (param_4 >> 4) + (iVar2 << 7 ^ iVar2 >> 3) +
               local_5c;
    uVar13 = param_1[3];
    uVar9 = local_5c & param_1[1];
    bVar16 = uVar9 < *param_1;
    if (bVar16) {
      uVar9 = param_1[1] * 2 + 1;
    }
    local_48[2] = local_48[2] + 1;
    if (bVar16) {
      uVar9 = uVar9 & local_5c;
    }
    local_55 = '\0';
    local_50 = *(int **)(uVar13 + uVar9 * 4);
    piVar14 = (int *)(uVar13 + uVar9 * 4);
    local_54 = local_48;
    if (local_50 != (int *)0x0) {
      piVar11 = piVar14;
      do {
        if ((local_50[3] == local_5c) &&
           (iVar2 = FUN_0004b3a4(local_50,puVar6,param_1,&local_55), piVar15 = local_50, iVar2 != 0)
           ) {
          if (local_55 == '\0') {
            if ((int *)*piVar14 == local_50) goto LAB_0004c3e4;
            goto LAB_0004c3d2;
          }
          uVar9 = local_5c & param_1[1];
          if (uVar9 < *param_1) {
            uVar9 = param_1[1] * 2 + 1 & local_5c;
          }
          piVar11 = *(int **)(param_1[3] + uVar9 * 4);
          piVar14 = (int *)(param_1[3] + uVar9 * 4);
          if (local_50 == piVar11) goto LAB_0004c3e4;
          goto LAB_0004c318;
        }
        piVar11 = local_50 + 2;
        local_50 = (int *)local_50[2];
      } while (local_50 != (int *)0x0);
    }
LAB_0004c358:
    iVar3 = FUN_0004aeec(param_1,local_5c,puVar6,&local_50);
    piVar15 = local_50;
    uVar9 = puVar10[2];
    puVar10[2] = uVar9 - 1;
    if (uVar9 - 1 == 0) {
      FUN_0004aaac(param_1 + 0x10,puVar10);
    }
    if (iVar3 == 0) {
LAB_0004c376:
      *param_5 = piVar15 + (param_4 - piVar15[6]) * 4 + 8;
      if (param_6 == (undefined4 *)0x0) {
        return 0;
      }
      sVar1 = *(short *)((int)piVar15 + 0x12);
      *param_6 = piVar15;
      *(short *)((int)piVar15 + 0x12) = sVar1 + 1;
      return 0;
    }
  }
  return iVar3;
LAB_0004c318:
  if (piVar11 == (int *)0x0) goto LAB_0004c358;
  if ((int *)piVar11[2] == local_50) {
    piVar11 = piVar11 + 2;
LAB_0004c3d2:
    *piVar11 = local_50[2];
    local_50[2] = *piVar14;
    *piVar14 = (int)local_50;
LAB_0004c3e4:
    uVar9 = param_1[0xc];
    piVar14 = *(int **)(uVar9 + 8);
    if (local_50 == piVar14) {
      uVar13 = puVar10[2] - 1;
      puVar10[2] = uVar13;
    }
    else {
      iVar2 = *local_50;
      piVar11 = (int *)local_50[1];
      uVar13 = puVar10[2];
      *piVar11 = iVar2;
      uVar13 = uVar13 - 1;
      *(int **)(iVar2 + 4) = piVar11;
      puVar4 = (undefined4 *)piVar14[1];
      *puVar4 = local_50;
      piVar14[1] = (int)local_50;
      *local_50 = (int)piVar14;
      local_50[1] = (int)puVar4;
      *(int **)(uVar9 + 8) = local_50;
      puVar10[2] = uVar13;
    }
    if (uVar13 == 0) {
      FUN_0004aaac(param_1 + 0x10,puVar10);
    }
    goto LAB_0004c376;
  }
  piVar11 = (int *)piVar11[2];
  goto LAB_0004c318;
}
