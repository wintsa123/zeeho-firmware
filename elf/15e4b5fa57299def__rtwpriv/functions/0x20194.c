// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData，操作全局量 LAB_000202a4、LAB_000202b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020194
// 地址：0x20194
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00020194(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;

  HintPreloadData(param_1);
  HintPreloadData(param_1 + 0x10);
  if (param_1 == param_2) {
    return 0;
  }
  HintPreloadData(param_2);
  HintPreloadData(param_2 + 0x10);
  if ((int)(param_3 - 0xc) < 0) {
    if (param_3 == 0) {
      return 0;
    }
    do {
      iVar2 = (uint)(byte)*param_1 - (uint)(byte)*param_2;
      if (iVar2 != 0) {
        return iVar2;
      }
      param_3 = param_3 - 1;
      param_2 = (uint *)((int)param_2 + 1);
      param_1 = (uint *)((int)param_1 + 1);
    } while (param_3 != 0);
    return 0;
  }
  uVar5 = -(int)param_1 & 3;
  if (uVar5 != 0) {
    param_3 = param_3 - uVar5;
    puVar3 = param_2;
    puVar7 = param_1;
    do {
      param_1 = (uint *)((int)puVar7 + 1);
      param_2 = (uint *)((int)puVar3 + 1);
      iVar2 = (uint)(byte)*puVar7 - (uint)(byte)*puVar3;
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar5 = uVar5 - 1;
      puVar3 = param_2;
      puVar7 = param_1;
    } while (uVar5 != 0);
  }
  if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    uVar5 = *param_2;
    param_3 = param_3 - 0x24;
    if (-1 < (int)param_3) {
      do {
        HintPreloadData(param_1 + 0x20);
        HintPreloadData(param_2 + 0x20);
        puVar3 = param_2 + 1;
        uVar10 = *puVar3;
        bVar11 = false;
        puVar7 = param_1 + 1;
        if (*param_1 == uVar5) {
          puVar7 = param_1 + 2;
          puVar3 = param_2 + 2;
          uVar5 = *puVar3;
          bVar11 = param_1[1] == uVar10;
        }
        bVar12 = false;
        puVar6 = puVar7;
        if (bVar11) {
          puVar6 = puVar7 + 1;
          puVar3 = puVar3 + 1;
          uVar10 = *puVar3;
          bVar12 = *puVar7 == uVar5;
        }
        bVar11 = false;
        puVar7 = puVar6;
        if (bVar12) {
          puVar7 = puVar6 + 1;
          puVar3 = puVar3 + 1;
          uVar5 = *puVar3;
          bVar11 = *puVar6 == uVar10;
        }
        bVar12 = false;
        puVar6 = puVar7;
        if (bVar11) {
          puVar6 = puVar7 + 1;
          puVar3 = puVar3 + 1;
          uVar10 = *puVar3;
          bVar12 = *puVar7 == uVar5;
        }
        bVar11 = false;
        puVar7 = puVar6;
        if (bVar12) {
          puVar7 = puVar6 + 1;
          puVar3 = puVar3 + 1;
          uVar5 = *puVar3;
          bVar11 = *puVar6 == uVar10;
        }
        bVar12 = false;
        puVar6 = puVar7;
        if (bVar11) {
          puVar6 = puVar7 + 1;
          puVar3 = puVar3 + 1;
          uVar10 = *puVar3;
          bVar12 = *puVar7 == uVar5;
        }
        bVar11 = false;
        param_2 = puVar3;
        param_1 = puVar6;
        if (bVar12) {
          param_1 = puVar6 + 1;
          param_2 = puVar3 + 1;
          uVar5 = *param_2;
          bVar11 = *puVar6 == uVar10;
        }
        if (!bVar11) goto LAB_000202a4;
        bVar11 = 0x1f < param_3;
        param_3 = param_3 - 0x20;
      } while (bVar11);
    }
    param_3 = param_3 + 0x20;
    puVar3 = param_2;
    puVar7 = param_1;
    if (-1 < (int)param_3) {
      do {
        param_1 = puVar7 + 1;
        param_2 = puVar3 + 1;
        if (*puVar7 != *puVar3) goto LAB_000202a4;
        bVar11 = 3 < param_3;
        param_3 = param_3 - 4;
        puVar3 = param_2;
        puVar7 = param_1;
      } while (bVar11);
    }
    param_3 = param_3 + 4;
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    uVar5 = (uint)param_2 & 3;
    if (uVar5 == 2) {
      if (-1 < (int)(param_3 - 0x10)) {
        puVar3 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
        uVar5 = *(uint *)((uint)param_2 & 0xfffffffc);
        uVar10 = param_3 - 0x10;
        do {
          param_3 = uVar10;
          HintPreloadData(puVar3 + 0x20);
          HintPreloadData(param_1 + 0x20);
          uVar10 = uVar5 >> 0x10;
          uVar5 = *puVar3;
          bVar11 = false;
          puVar7 = param_1 + 1;
          puVar6 = puVar3 + 1;
          if (*param_1 == (uVar10 | uVar5 << 0x10)) {
            uVar10 = uVar5 >> 0x10;
            puVar6 = puVar3 + 2;
            uVar5 = puVar3[1];
            puVar7 = param_1 + 2;
            bVar11 = param_1[1] == (uVar10 | uVar5 << 0x10);
          }
          bVar12 = false;
          puVar8 = puVar7;
          puVar4 = puVar6;
          if (bVar11) {
            uVar10 = uVar5 >> 0x10;
            puVar4 = puVar6 + 1;
            uVar5 = *puVar6;
            puVar8 = puVar7 + 1;
            bVar12 = *puVar7 == (uVar10 | uVar5 << 0x10);
          }
          bVar11 = false;
          param_1 = puVar8;
          puVar3 = puVar4;
          if (bVar12) {
            uVar10 = uVar5 >> 0x10;
            puVar3 = puVar4 + 1;
            uVar5 = *puVar4;
            param_1 = puVar8 + 1;
            bVar11 = *puVar8 == (uVar10 | uVar5 << 0x10);
          }
          if (!bVar11) {
            param_2 = (uint *)((int)puVar3 + -6);
            param_1 = param_1 + -1;
            param_3 = 4;
            goto LAB_000202b0;
          }
          uVar10 = param_3 - 0x10;
        } while (0xf < param_3);
        param_2 = (uint *)((int)puVar3 + -2);
        if (param_3 == 0) {
          return 0;
        }
      }
    }
    else {
      uVar9 = uVar5 * -8 + 0x20;
      puVar3 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
      uVar10 = *(uint *)((uint)param_2 & 0xfffffffc);
      do {
        param_3 = param_3 - 8;
        uVar1 = uVar10 >> uVar5 * 8;
        uVar10 = *puVar3;
        bVar11 = false;
        puVar7 = param_1 + 1;
        puVar6 = puVar3 + 1;
        if (*param_1 == (uVar1 | uVar10 << (uVar9 & 0xff))) {
          uVar1 = uVar10 >> uVar5 * 8;
          uVar10 = puVar3[1];
          bVar11 = param_1[1] == (uVar1 | uVar10 << (uVar9 & 0xff));
          puVar7 = param_1 + 2;
          puVar6 = puVar3 + 2;
        }
        puVar3 = puVar6;
        param_1 = puVar7;
        if (!bVar11) {
          param_2 = (uint *)((int)puVar3 + (-4 - (uVar9 >> 3)));
          param_1 = param_1 + -1;
          param_3 = 4;
          goto LAB_000202b0;
        }
      } while (7 < param_3);
      param_2 = (uint *)((int)puVar3 - (uVar9 >> 3));
      if (param_3 == 0) {
        return 0;
      }
    }
  }
LAB_000202b0:
  do {
    iVar2 = (uint)(byte)*param_1 - (uint)(byte)*param_2;
    if (iVar2 != 0) {
      return iVar2;
    }
    param_3 = param_3 - 1;
    param_2 = (uint *)((int)param_2 + 1);
    param_1 = (uint *)((int)param_1 + 1);
  } while (param_3 != 0);
  return 0;
LAB_000202a4:
  param_1 = param_1 + -1;
  param_2 = param_2 + -1;
  param_3 = 4;
  goto LAB_000202b0;
}
