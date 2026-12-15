// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00197fb0、FUN_0019839c、FUN_0019b09c、FUN_0019ae74，使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，并访问全局量 LAB_001984ae，根据条件分支处理。
// 名称：FUN_00198488
// 地址：0x198488
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_00198488(undefined4 *param_1,int param_2,uint param_3,uint param_4,int *param_5,byte param_6)

{
  int iVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined1 *puVar14;
  uint local_a4;
  uint local_94;
  uint local_90;
  int local_8c [5];
  undefined1 auStack_78 [84];

  piVar12 = (int *)param_1[1];
  if (piVar12 != (int *)0x0) {
    iVar13 = 0;
LAB_001984ae:
    iVar4 = FUN_00197fb0(piVar12,local_8c);
    uVar9 = 0;
    do {
      uVar11 = iVar4 >> (uVar9 + 0x10 & 0xff) & 1;
      if ((iVar4 >> (uVar9 & 0xff)) << 0x1f < 0) {
        iVar13 = iVar13 + 1;
        iVar8 = local_8c[uVar9];
        if (uVar11 != 0) goto LAB_001984d4;
      }
      else {
        if (uVar11 == 0) goto LAB_001984e2;
        iVar8 = local_8c[uVar9];
LAB_001984d4:
        iVar13 = iVar13 + 1;
      }
      uVar9 = uVar9 + 1;
      if ((iVar8 == -1) || (uVar9 == 5)) goto LAB_001984e2;
    } while( true );
  }
  iVar13 = 0;
  uVar9 = param_3;
LAB_001984ea:
  local_a4 = param_4;
  if (param_1[0x17] == 0) {
    local_94 = 0xffffffff;
    if (10 < uVar9) goto LAB_0019851c;
LAB_001986c4:
    puVar5 = auStack_78;
    uVar3 = false;
  }
  else {
    FUN_0019839c(param_1 + 0x17,&local_94);
    uVar11 = ~local_94 >> 0x1f;
    if ((int)param_4 <= (int)local_94) {
      uVar11 = 0;
    }
    local_a4 = local_94;
    if (uVar11 == 0) {
      local_a4 = param_4;
    }
    if (uVar9 < 0xb) goto LAB_001986c4;
LAB_0019851c:
    puVar5 = (undefined1 *)(*DAT_003624dc)(uVar9 << 3);
    if (puVar5 == (undefined1 *)0x0) {
      return 3;
    }
    uVar3 = true;
  }
  if ((iVar13 != 0) && (piVar12 = (int *)param_1[1], uVar9 = param_3, piVar12 != (int *)0x0)) {
    iVar4 = 0;
LAB_00198550:
    iVar8 = FUN_00197fb0(piVar12,local_8c);
    uVar9 = 0;
    do {
      iVar10 = iVar4 * 8;
      uVar11 = iVar8 >> (uVar9 + 0x10 & 0xff) & 1;
      if ((iVar8 >> (uVar9 & 0xff)) << 0x1f < 0) {
        *(int *)((int)puVar5 + iVar4 * 8) = local_8c[uVar9];
        iVar4 = iVar4 + 1;
        *(undefined2 *)((int)puVar5 + iVar10 + 4) = 1;
        iVar10 = local_8c[uVar9];
        if (uVar11 != 0) goto LAB_0019857c;
      }
      else {
        if (uVar11 == 0) goto LAB_0019859e;
        iVar10 = local_8c[uVar9];
LAB_0019857c:
        *(int *)((int)puVar5 + iVar4 * 8) = iVar10;
        iVar1 = iVar4 * 8;
        iVar4 = iVar4 + 1;
        iVar10 = local_8c[uVar9];
        *(undefined2 *)((int)puVar5 + iVar1 + 4) = 4;
      }
      uVar9 = uVar9 + 1;
      if ((iVar10 == -1) || (uVar9 == 5)) goto LAB_0019859e;
    } while( true );
  }
  iVar4 = 0;
  if (uVar9 != 0) {
LAB_00198600:
    puVar14 = (undefined1 *)((int)puVar5 + iVar4 * 8);
    uVar9 = 0;
    iVar8 = param_2;
    puVar6 = puVar14;
    do {
      iVar4 = iVar4 + 1;
      *(undefined4 *)(puVar14 + uVar9 * 8) = *(undefined4 *)(param_2 + uVar9 * 8);
      uVar9 = uVar9 + 1;
      *(undefined2 *)(puVar6 + 4) = 0;
      uVar11 = (uint)*(ushort *)(iVar8 + 4);
      if ((int)(uVar11 << 0x1f) < 0) {
        *(undefined2 *)(puVar6 + 4) = 1;
      }
      if ((int)(uVar11 << 0x1e) < 0) {
        *(ushort *)(puVar6 + 4) = *(ushort *)(puVar6 + 4) | 2;
      }
      if ((int)(uVar11 << 0x1d) < 0) {
        *(ushort *)(puVar6 + 4) = *(ushort *)(puVar6 + 4) | 4;
      }
      iVar8 = iVar8 + 8;
      puVar6 = puVar6 + 8;
    } while (uVar9 < param_3);
joined_r0x001985aa:
    if ((iVar4 != 0) && (iVar4 = FUN_0019b09c(puVar5,iVar4,local_a4), 0 < iVar4)) {
      if (param_3 != 0) {
        puVar6 = (undefined1 *)((int)puVar5 + iVar13 * 8);
        iVar8 = param_2;
        do {
          uVar2 = *(ushort *)(puVar6 + 6);
          iVar10 = iVar8 + 8;
          puVar6 = puVar6 + 8;
          uVar7 = uVar2 & 1;
          if ((int)(short)uVar2 << 0x1d < 0) {
            uVar7 = uVar7 | 4;
          }
          if ((int)(short)uVar2 << 0x1e < 0) {
            uVar7 = uVar7 | 2;
          }
          *(ushort *)(iVar8 + 6) = uVar7;
          iVar8 = iVar10;
        } while (param_2 + param_3 * 8 != iVar10);
      }
      goto LAB_001985ae;
    }
  }
  iVar4 = 0;
LAB_001985ae:
  if ((bool)uVar3) {
    (*DAT_003624e0)(puVar5);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar4;
  }
  local_90 = param_6 ^ 1;
  if (param_2 != 0) {
    local_90 = local_90 | 1;
  }
  if (iVar13 != 0) {
    local_90 = local_90 | 1;
  }
  if (((local_90 == 0) &&
      ((char *)*param_1 == "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_")) &&
     (*(char *)(param_1 + 0x31) == '\0')) {
    if (param_1[0x17] == 0) {
      local_90 = 0xffffffff;
    }
    else {
      FUN_0019839c(param_1 + 0x17,&local_90);
      if (local_90 == 0) {
        return 0;
      }
    }
    if ((int)local_a4 < (int)local_90) {
      local_90 = local_a4;
    }
    else {
    }
    FUN_0019ae74(local_90);
  }
  return 0;
LAB_001984e2:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) goto code_r0x001984e8;
  goto LAB_001984ae;
code_r0x001984e8:
  uVar9 = param_3 + iVar13;
  goto LAB_001984ea;
LAB_0019859e:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) goto code_r0x001985a4;
  goto LAB_00198550;
code_r0x001985a4:
  if (param_3 != 0) goto LAB_00198600;
  goto joined_r0x001985aa;
}
