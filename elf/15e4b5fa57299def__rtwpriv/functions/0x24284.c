// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000238be、FUN_00023c28、FUN_0002379c、FUN_0002323a，操作全局量 DAT_0003ef10、DAT_0003ef2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024284
// 地址：0x24284
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024284(int param_1,int param_2,int param_3,int param_4,char param_5,char param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint local_228 [129];

  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_000238be(param_1 + 0x8c);
  }
  if ((param_5 != '\0') && (iVar2 = FUN_00023c28(param_2,param_3), iVar2 != 0)) {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
  }
  if (((param_6 != '\0') && (param_3 + param_4 != DAT_0003ef10)) &&
     (-1 < *(int *)(((param_3 + param_4) - DAT_0003ef2c) * 0xc + param_2 + 0x20) << 0x1f)) {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
  }
  iVar2 = param_3 - DAT_0003ef2c;
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
  if (*(int *)(iVar2 * 0xc + param_2 + 0x20) << 0x1c < 0) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) - param_4;
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - param_4;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    FUN_0002379c(param_1 + 0x8c,param_2);
  }
  puVar3 = (uint *)(param_1 + 0xc4);
  param_2 = (param_3 - DAT_0003ef2c) * 0xc + param_2;
  puVar5 = (undefined4 *)(param_2 + 0x18);
  puVar11 = (uint *)(param_1 + 200);
  puVar7 = local_228;
  local_228[0] = *puVar3;
  do {
    while( true ) {
      puVar7 = puVar7 + 2;
      puVar12 = (uint *)puVar7[-2];
      puVar4 = puVar7 + -2;
      if (puVar12 == puVar11) {
        puVar9 = (uint *)0x0;
        puVar12 = puVar4;
        goto LAB_00023458;
      }
      uVar1 = FUN_0002323a(puVar5,puVar12);
      puVar7[-1] = uVar1;
      if (-1 < (int)uVar1) break;
      *puVar7 = *puVar12;
    }
    *puVar7 = puVar12[1] & 0xfffffffe;
  } while (uVar1 != 0);
  puVar7[-1] = 1;
  puVar12 = puVar7;
  while( true ) {
    puVar9 = puVar4;
    if ((uint *)*puVar12 == puVar11) break;
    puVar12[1] = 0xffffffff;
    *(uint *)((int)puVar7 + (int)(puVar12 + 2) + (-8 - (int)puVar4)) = *(uint *)*puVar12;
    puVar12 = puVar12 + 2;
  }
LAB_00023458:
  puVar6 = (undefined4 *)puVar12[-2];
  if (puVar6 == puVar5) {
    puVar7 = (uint *)*puVar5;
    if (puVar7 != puVar11) {
      puVar7[1] = puVar7[1] & 0xfffffffe;
      if (puVar12 + -2 == local_228) {
LAB_000235c4:
        *puVar3 = (uint)puVar7;
        return;
      }
      uVar1 = puVar12[-3];
      puVar5 = (undefined4 *)puVar12[-4];
LAB_00023618:
      if ((int)uVar1 < 0) {
        *puVar5 = puVar7;
        return;
      }
      uVar1 = (uint)puVar7 | puVar5[1] & 1;
LAB_00023626:
      puVar5[1] = uVar1;
      return;
    }
    if (puVar12 + -2 == local_228) {
      *puVar3 = (uint)puVar11;
      return;
    }
  }
  else {
    uVar1 = puVar6[1];
    puVar6[1] = *(uint *)(param_2 + 0x1c) & 1 | uVar1 & 0xfffffffe;
    *(undefined4 *)puVar12[-2] = *puVar5;
    *(uint *)(puVar12[-2] + 4) =
         *(uint *)(puVar12[-2] + 4) & 1 | *(uint *)(param_2 + 0x1c) & 0xfffffffe;
    *(uint *)(param_2 + 0x1c) = uVar1 & 1 | *(uint *)(param_2 + 0x1c) & 0xfffffffe;
    *puVar9 = puVar12[-2];
    puVar12[-2] = (uint)puVar5;
    if (puVar9 == local_228) {
      *puVar3 = local_228[0];
    }
    else {
      puVar7 = (uint *)puVar9[-2];
      if ((int)puVar9[-1] < 0) {
        *puVar7 = *puVar9;
      }
      else {
        puVar7[1] = *puVar9 | puVar7[1] & 1;
      }
    }
  }
  if (*(int *)(puVar12[-2] + 4) << 0x1f < 0) {
    *(uint **)puVar12[-4] = puVar11;
  }
  else {
    puVar12[-2] = (uint)puVar11;
    puVar4 = puVar12 + -6;
    puVar9 = puVar12 + -4;
    for (puVar11 = puVar9; local_228 <= puVar11; puVar11 = puVar11 + -2) {
      puVar5 = (undefined4 *)puVar4[2];
      if (-1 < (int)puVar4[3]) {
        puVar5[1] = *(uint *)((int)puVar12 + (int)puVar11 + (-8 - (int)puVar9)) | puVar5[1] & 1;
        puVar5 = (undefined4 *)puVar4[2];
        piVar8 = (int *)*puVar5;
        uVar1 = piVar8[1];
        if ((int)(uVar1 << 0x1f) < 0) {
          piVar8 = (int *)(uVar1 & 0xfffffffe);
          uVar1 = *(uint *)(*piVar8 + 4);
          if ((int)(uVar1 << 0x1f) < 0) {
            *(uint *)(*piVar8 + 4) = uVar1 & 0xfffffffe;
            uVar1 = *(uint *)*puVar11;
            *(uint *)*puVar11 = *(uint *)(uVar1 + 4) & 0xfffffffe;
            *(uint *)(uVar1 + 4) = *puVar11 | *(uint *)(uVar1 + 4) & 1;
            uVar10 = *(uint *)*puVar11;
            *(uint *)*puVar11 = *(uint *)(uVar10 + 4) & 0xfffffffe;
            *(uint *)(uVar10 + 4) = *puVar11 | *(uint *)(uVar10 + 4) & 1;
            uVar13 = *(uint *)(uVar1 + 4) & 1;
            *(uint *)(uVar1 + 4) = uVar10 | uVar13;
            puVar7 = (uint *)(uVar10 & 0xfffffffe);
            *(uint *)(uVar1 + 4) = *puVar7 | uVar10 & 1 | uVar13;
            goto LAB_000235be;
          }
          piVar8[1] = piVar8[1] | 1;
          puVar7 = *(uint **)*puVar11;
          *(uint *)*puVar11 = puVar7[1] & 0xfffffffe;
          uVar1 = *puVar11 & 0xfffffffe;
        }
        else {
          if ((puVar5[1] & 1) != 0) {
            iVar2 = *piVar8;
            if (*(int *)(iVar2 + 4) << 0x1f < 0) {
              puVar5[1] = puVar5[1] & 0xfffffffe;
              piVar8[1] = piVar8[1] | 1;
              *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
              puVar7 = *(uint **)*puVar11;
              *(uint *)*puVar11 = puVar7[1] & 0xfffffffe;
              puVar7[1] = *puVar11 | puVar7[1] & 1;
              goto LAB_0002360e;
            }
            piVar8[1] = uVar1 | 1;
            puVar5 = (undefined4 *)*puVar11;
            uVar1 = puVar5[1] & 0xfffffffe;
            goto LAB_00023626;
          }
          uVar10 = *(uint *)(*piVar8 + 4);
          if ((uVar10 & 1) == 0) {
            piVar8[1] = uVar1 | 1;
            goto LAB_00023546;
          }
          *(uint *)(*piVar8 + 4) = uVar10 & 0xfffffffe;
          puVar7 = *(uint **)*puVar11;
          *(uint *)*puVar11 = puVar7[1] & 0xfffffffe;
          uVar1 = *puVar11 | puVar7[1] & 1;
        }
        puVar7[1] = uVar1;
LAB_000235c0:
        if (puVar11 == local_228) goto LAB_000235c4;
LAB_0002360e:
        uVar1 = puVar11[-1];
        puVar5 = (undefined4 *)puVar11[-2];
        goto LAB_00023618;
      }
      *puVar5 = *(undefined4 *)((int)puVar12 + (int)puVar11 + (-8 - (int)puVar9));
      uVar1 = puVar4[2];
      uVar10 = *(uint *)(uVar1 + 4);
      puVar7 = (uint *)(uVar10 & 0xfffffffe);
      if ((uVar10 & 1) != 0) {
        if (*(int *)(*puVar7 + 4) << 0x1f < 0) {
          *(uint **)(uVar1 + 4) = puVar7;
          uVar1 = *puVar7;
          *puVar7 = *(uint *)(uVar1 + 4) & 0xfffffffe;
          *(uint *)(uVar1 + 4) = (uint)puVar7 | *(uint *)(uVar1 + 4) & 1;
          *(uint *)(*puVar11 + 4) = uVar1 | *(uint *)(*puVar11 + 4) & 1;
          uVar1 = *(uint *)(*puVar11 + 4);
          puVar7 = (uint *)(uVar1 & 0xfffffffe);
          *(uint *)(*puVar11 + 4) = *puVar7 | uVar1 & 1;
        }
        else {
          *(uint *)(uVar1 + 4) = *puVar7 | 1;
        }
        *puVar7 = *puVar11;
        goto LAB_0002360e;
      }
      uVar13 = *(uint *)(*puVar7 + 4);
      if ((uVar13 & 1) != 0) {
        *(uint *)(*puVar7 + 4) = uVar13 & 0xfffffffe;
        uVar1 = *puVar7;
        *puVar7 = *(uint *)(uVar1 + 4) & 0xfffffffe;
        *(uint *)(uVar1 + 4) = (uint)puVar7 | *(uint *)(uVar1 + 4) & 1;
        *(uint *)(*puVar11 + 4) = uVar1 | *(uint *)(*puVar11 + 4) & 1;
        uVar1 = *(uint *)(*puVar11 + 4);
        puVar7 = (uint *)(uVar1 & 0xfffffffe);
        *(uint *)(*puVar11 + 4) = *puVar7 | uVar1 & 1;
        uVar1 = *puVar11;
LAB_000235be:
        *puVar7 = uVar1;
        goto LAB_000235c0;
      }
      *(uint *)(uVar1 + 4) = uVar10 | 1;
      uVar1 = *(uint *)(puVar4[2] + 4);
      puVar7 = (uint *)(uVar1 & 0xfffffffe);
      *(uint *)(puVar4[2] + 4) = *puVar7 | uVar1 & 1;
      *puVar7 = puVar4[2];
      puVar4[2] = (uint)puVar7;
LAB_00023546:
      puVar4 = puVar4 + -2;
    }
    *puVar3 = local_228[0];
  }
  return;
}
