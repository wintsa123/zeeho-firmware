// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002375e，操作全局量 LAB_00023948、LAB_00023a2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000238be
// 地址：0x238be
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000238be(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint local_228 [129];

  puVar3 = param_1 + 1;
  puVar6 = local_228;
  local_228[0] = *param_1;
  do {
    while( true ) {
      puVar6 = puVar6 + 2;
      puVar11 = (uint *)puVar6[-2];
      puVar8 = puVar6 + -2;
      if (puVar11 == puVar3) {
        puVar9 = (uint *)0x0;
        puVar11 = puVar8;
        goto LAB_00023948;
      }
      uVar1 = FUN_0002375e(param_2,puVar11);
      puVar6[-1] = uVar1;
      if (-1 < (int)uVar1) break;
      *puVar6 = puVar11[1];
    }
    *puVar6 = puVar11[2] & 0xfffffffe;
  } while (uVar1 != 0);
  puVar6[-1] = 1;
  puVar11 = puVar6;
  while( true ) {
    puVar9 = puVar8;
    if ((uint *)*puVar11 == puVar3) break;
    uVar1 = ((uint *)*puVar11)[1];
    puVar11[1] = 0xffffffff;
    *(uint *)((int)puVar6 + (int)(puVar11 + 2) + (-8 - (int)puVar8)) = uVar1;
    puVar11 = puVar11 + 2;
  }
LAB_00023948:
  uVar1 = puVar11[-2];
  if (uVar1 == param_2) {
    puVar6 = *(uint **)(param_2 + 4);
    if (puVar6 != puVar3) {
      puVar6[2] = puVar6[2] & 0xfffffffe;
      if (puVar11 + -2 == local_228) {
        *param_1 = (uint)puVar6;
        return;
      }
      uVar1 = puVar11[-4];
      if ((int)puVar11[-3] < 0) {
        *(uint **)(uVar1 + 4) = puVar6;
        return;
      }
      uVar10 = (uint)puVar6 | *(uint *)(uVar1 + 8) & 1;
LAB_00023a2a:
      *(uint *)(uVar1 + 8) = uVar10;
      return;
    }
    if (puVar11 + -2 == local_228) {
      *param_1 = (uint)puVar3;
      return;
    }
  }
  else {
    uVar10 = *(uint *)(uVar1 + 8);
    uVar12 = *(uint *)(param_2 + 8) & 1;
    *puVar9 = uVar1;
    *(uint *)(uVar1 + 8) = uVar12 | uVar10 & 0xfffffffe;
    uVar2 = *(undefined4 *)(param_2 + 4);
    puVar11[-2] = param_2;
    *(undefined4 *)(uVar1 + 4) = uVar2;
    *(uint *)(uVar1 + 8) = uVar12 | *(uint *)(param_2 + 8) & 0xfffffffe;
    *(uint *)(param_2 + 8) = uVar10 & 1 | *(uint *)(param_2 + 8) & 0xfffffffe;
    if (puVar9 == local_228) {
      *param_1 = local_228[0];
    }
    else {
      uVar1 = puVar9[-2];
      if ((int)puVar9[-1] < 0) {
        *(uint *)(uVar1 + 4) = *puVar9;
      }
      else {
        *(uint *)(uVar1 + 8) = *puVar9 | *(uint *)(uVar1 + 8) & 1;
      }
    }
  }
  if (*(int *)(puVar11[-2] + 8) << 0x1f < 0) {
    *(uint **)(puVar11[-4] + 4) = puVar3;
  }
  else {
    puVar11[-2] = (uint)puVar3;
    puVar3 = puVar11 + -6;
    puVar8 = puVar11 + -4;
    for (puVar6 = puVar8; local_228 <= puVar6; puVar6 = puVar6 + -2) {
      uVar1 = puVar3[2];
      if (-1 < (int)puVar3[3]) {
        uVar12 = *(uint *)((int)puVar11 + (int)puVar6 + (-8 - (int)puVar8));
        uVar7 = *(uint *)(uVar1 + 8) & 1;
        iVar5 = *(int *)(uVar1 + 4);
        *(uint *)(uVar1 + 8) = uVar12 | uVar7;
        uVar10 = *(uint *)(iVar5 + 8);
        if ((uVar10 & 1) == 0) {
          if ((uVar12 & 1) != 0 || uVar7 != 0) {
            iVar4 = *(int *)(iVar5 + 4);
            if (*(int *)(iVar4 + 8) << 0x1f < 0) {
              *(uint *)(uVar1 + 8) = uVar12 & 0xfffffffe;
              *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
              *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) & 0xfffffffe;
              uVar10 = *(uint *)(uVar1 + 4);
              *(uint *)(uVar1 + 4) = *(uint *)(uVar10 + 8) & 0xfffffffe;
              *(uint *)(uVar10 + 8) = uVar1 | *(uint *)(uVar10 + 8) & 1;
              goto LAB_00023bf4;
            }
            *(uint *)(iVar5 + 8) = uVar10 | 1;
            uVar10 = *(uint *)(uVar1 + 8) & 0xfffffffe;
            goto LAB_00023a2a;
          }
          uVar12 = *(uint *)(*(int *)(iVar5 + 4) + 8);
          if ((uVar12 & 1) == 0) {
            *(uint *)(iVar5 + 8) = uVar10 | 1;
            goto LAB_00023a44;
          }
          *(uint *)(*(int *)(iVar5 + 4) + 8) = uVar12 & 0xfffffffe;
          uVar10 = *(uint *)(uVar1 + 4);
          *(uint *)(uVar1 + 4) = *(uint *)(uVar10 + 8) & 0xfffffffe;
          uVar1 = uVar1 | *(uint *)(uVar10 + 8) & 1;
        }
        else {
          uVar10 = uVar10 & 0xfffffffe;
          uVar12 = *(uint *)(*(int *)(uVar10 + 4) + 8);
          if ((int)(uVar12 << 0x1f) < 0) {
            *(uint *)(*(int *)(uVar10 + 4) + 8) = uVar12 & 0xfffffffe;
            iVar5 = *(int *)(uVar1 + 4);
            *(uint *)(uVar1 + 4) = *(uint *)(iVar5 + 8) & 0xfffffffe;
            *(uint *)(iVar5 + 8) = uVar1 | *(uint *)(iVar5 + 8) & 1;
            uVar12 = *(uint *)(uVar1 + 4);
            *(uint *)(uVar1 + 4) = *(uint *)(uVar12 + 8) & 0xfffffffe;
            *(uint *)(uVar12 + 8) = uVar1 | *(uint *)(uVar12 + 8) & 1;
            uVar1 = *(uint *)(iVar5 + 8) & 1;
            *(uint *)(iVar5 + 8) = uVar12 | uVar1;
            uVar10 = uVar12 & 0xfffffffe;
            *(uint *)(iVar5 + 8) = *(uint *)(uVar10 + 4) | uVar12 & 1 | uVar1;
            *(int *)(uVar10 + 4) = iVar5;
            goto LAB_00023bea;
          }
          *(uint *)(uVar10 + 8) = *(uint *)(uVar10 + 8) | 1;
          uVar10 = *(uint *)(uVar1 + 4);
          *(uint *)(uVar1 + 4) = *(uint *)(uVar10 + 8) & 0xfffffffe;
          uVar1 = uVar1 & 0xfffffffe;
        }
        *(uint *)(uVar10 + 8) = uVar1;
LAB_00023bea:
        if (puVar6 == local_228) {
          *param_1 = uVar10;
          return;
        }
LAB_00023bf4:
        uVar1 = puVar6[-2];
        if ((int)puVar6[-1] < 0) {
          *(uint *)(uVar1 + 4) = uVar10;
          return;
        }
        *(uint *)(uVar1 + 8) = uVar10 | *(uint *)(uVar1 + 8) & 1;
        return;
      }
      uVar12 = *(uint *)(uVar1 + 8);
      uVar10 = uVar12 & 0xfffffffe;
      *(undefined4 *)(uVar1 + 4) = *(undefined4 *)((int)puVar11 + (int)puVar6 + (-8 - (int)puVar8));
      if ((uVar12 & 1) != 0) {
        if (*(int *)(*(uint *)(uVar10 + 4) + 8) << 0x1f < 0) {
          *(uint *)(uVar1 + 8) = uVar10;
          uVar7 = *(uint *)(uVar10 + 4);
          *(uint *)(uVar10 + 4) = *(uint *)(uVar7 + 8) & 0xfffffffe;
          *(uint *)(uVar7 + 8) = uVar10 | *(uint *)(uVar7 + 8) & 1;
          uVar12 = *(uint *)(uVar1 + 8) & 1;
          *(uint *)(uVar1 + 8) = uVar7 | uVar12;
          uVar10 = uVar7 & 0xfffffffe;
          *(uint *)(uVar1 + 8) = *(uint *)(uVar10 + 4) | uVar7 & 1 | uVar12;
        }
        else {
          *(uint *)(uVar1 + 8) = *(uint *)(uVar10 + 4) | 1;
        }
        *(uint *)(uVar10 + 4) = uVar1;
        goto LAB_00023bf4;
      }
      uVar7 = *(uint *)(*(int *)(uVar10 + 4) + 8);
      if ((uVar7 & 1) != 0) {
        *(uint *)(*(int *)(uVar10 + 4) + 8) = uVar7 & 0xfffffffe;
        uVar12 = *(uint *)(uVar10 + 4);
        *(uint *)(uVar10 + 4) = *(uint *)(uVar12 + 8) & 0xfffffffe;
        *(uint *)(uVar12 + 8) = uVar10 | *(uint *)(uVar12 + 8) & 1;
        uVar7 = *(uint *)(uVar1 + 8) & 1;
        *(uint *)(uVar1 + 8) = uVar12 | uVar7;
        uVar10 = uVar12 & 0xfffffffe;
        *(uint *)(uVar1 + 8) = *(uint *)(uVar10 + 4) | uVar12 & 1 | uVar7;
        *(uint *)(uVar10 + 4) = uVar1;
        goto LAB_00023bea;
      }
      *(uint *)(uVar1 + 8) = uVar12 | 1;
      uVar12 = uVar12 & 0xfffffffe;
      puVar3[2] = uVar12;
      *(uint *)(uVar1 + 8) = *(uint *)(uVar12 + 4) | 1;
      *(uint *)(uVar12 + 4) = uVar1;
LAB_00023a44:
      puVar3 = puVar3 + -2;
    }
    *param_1 = local_228[0];
  }
  return;
}
