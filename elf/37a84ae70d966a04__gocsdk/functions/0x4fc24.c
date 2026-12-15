// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078c84、FUN_00078c28、FUN_0004f1fc、FUN_00050f9c、operator_new__，操作全局量 LAB_0004fd4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004fc24
// 地址：0x4fc24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004fc24(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  void *pvVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int extraout_r12;
  int extraout_r12_00;
  int iVar15;

  FUN_00078c84(*param_2 / 500);
  uVar1 = FUN_00078c28();
  *param_1 = uVar1;
  uVar2 = FUN_00078c84();
  iVar9 = *param_2;
  param_1[1] = 1 << (uVar2 & 0xff);
  param_1[2] = iVar9 / 100;
  uVar1 = FUN_0004f1fc(iVar9,2);
  iVar12 = *param_2;
  iVar14 = param_2[2];
  iVar9 = param_2[6];
  iVar15 = param_2[4];
  param_1[6] = param_2[1];
  param_1[7] = iVar14;
  param_1[3] = uVar1;
  param_1[4] = iVar12;
  param_1[5] = 2;
  param_1[8] = iVar9;
  iVar12 = param_2[5];
  iVar9 = param_2[3];
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_00050f9c(iVar15,param_1 + 10,*param_1,iVar9,iVar12);
  FUN_00050f9c(param_2[4],param_1 + 0x1c,*param_1,param_2[3],param_2[5]);
  if ((uint)param_1[3] < 0x1fc00001) {
    uVar2 = param_1[3] << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  param_1[0x2e] = pvVar3;
  if ((uint)param_1[3] < 0x1fc00001) {
    uVar2 = param_1[3] << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  uVar2 = param_1[3];
  param_1[0x2f] = pvVar3;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  if (uVar2 == 0) {
    param_1[0x32] = 0;
    param_1[0x31] = 0;
    uVar2 = 0;
  }
  else {
    if (0x15555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar7 = operator_new(uVar2 * 0xc);
    iVar9 = uVar2 * 3;
    param_1[0x32] = puVar7 + iVar9;
    param_1[0x30] = puVar7;
    param_1[0x31] = puVar7;
    puVar5 = puVar7;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
      }
      uVar2 = uVar2 - 1;
      puVar5 = puVar5 + 3;
    } while (uVar2 != 0);
    uVar2 = param_1[3];
    param_1[0x31] = puVar7 + iVar9;
    if (0x1fc00000 < uVar2) {
      uVar2 = 0xffffffff;
      goto LAB_0004fd4c;
    }
  }
  uVar2 = uVar2 << 2;
LAB_0004fd4c:
  pvVar3 = operator_new__(uVar2);
  param_1[0x33] = pvVar3;
  if ((uint)param_1[3] < 0x1fc00001) {
    uVar2 = param_1[3] << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  param_1[0x35] = pvVar3;
  if ((uint)param_1[3] < 0x1fc00001) {
    uVar2 = param_1[3] << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  param_1[0x36] = pvVar3;
  FUN_000517e8(param_2[7],param_1 + 0x37,*param_1);
  iVar9 = param_1[2];
  uVar2 = param_1[7];
  uVar13 = iVar9 * uVar2;
  if (uVar13 < 0x1fc00001) {
    uVar4 = uVar13 * 4;
  }
  else {
    uVar4 = 0xffffffff;
  }
  puVar5 = operator_new__(uVar4);
  if (uVar13 != 0) {
    uVar4 = 0;
    puVar7 = puVar5;
    do {
      uVar4 = uVar4 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    } while (uVar4 != uVar13);
  }
  param_1[0x3b] = puVar5;
  if (uVar2 < 0x1fc00001) {
    uVar13 = uVar2 << 2;
    pvVar3 = operator_new__(uVar13);
    param_1[0x3c] = pvVar3;
  }
  else {
    uVar13 = 0xffffffff;
    pvVar3 = operator_new__(0xffffffff);
    param_1[0x3c] = pvVar3;
  }
  pvVar3 = operator_new__(uVar13);
  uVar13 = extraout_r1;
  if (0 < (int)uVar2) {
    uVar13 = 0;
  }
  param_1[0x41] = 1;
  param_1[0x3d] = pvVar3;
  iVar12 = extraout_r12;
  if (0 < (int)uVar2) {
    iVar12 = iVar9 << 2;
  }
  param_1[0x3e] = iVar9;
  uVar4 = 1;
  if (0 < (int)uVar2) {
    uVar4 = uVar13;
  }
  param_1[0x3f] = iVar9;
  param_1[0x40] = uVar2;
  if (0 < (int)uVar2) {
    do {
      iVar9 = param_1[0x3b] + uVar13;
      uVar13 = uVar13 + iVar12;
      *(int *)(param_1[0x3c] + uVar4 * 4) = iVar9;
      *(undefined4 *)(param_1[0x3d] + uVar4 * 4) = *(undefined4 *)(param_1[0x3c] + uVar4 * 4);
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar2);
  }
  iVar9 = param_1[2];
  uVar2 = param_1[6];
  uVar13 = iVar9 * uVar2;
  if (uVar13 < 0x1fc00001) {
    uVar4 = uVar13 * 4;
  }
  else {
    uVar4 = 0xffffffff;
  }
  puVar5 = operator_new__(uVar4);
  if (uVar13 != 0) {
    uVar4 = 0;
    puVar7 = puVar5;
    do {
      uVar4 = uVar4 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    } while (uVar4 != uVar13);
  }
  param_1[0x42] = puVar5;
  if (uVar2 < 0x1fc00001) {
    uVar13 = uVar2 << 2;
    pvVar3 = operator_new__(uVar13);
    param_1[0x43] = pvVar3;
  }
  else {
    uVar13 = 0xffffffff;
    pvVar3 = operator_new__(0xffffffff);
    param_1[0x43] = pvVar3;
  }
  pvVar3 = operator_new__(uVar13);
  uVar13 = extraout_r1_00;
  if (0 < (int)uVar2) {
    uVar13 = 0;
  }
  param_1[0x48] = 1;
  param_1[0x44] = pvVar3;
  iVar12 = extraout_r12_00;
  if (0 < (int)uVar2) {
    iVar12 = iVar9 << 2;
  }
  param_1[0x45] = iVar9;
  uVar4 = 1;
  if (0 < (int)uVar2) {
    uVar4 = uVar13;
  }
  param_1[0x46] = iVar9;
  param_1[0x47] = uVar2;
  if (0 < (int)uVar2) {
    do {
      iVar9 = param_1[0x42] + uVar13;
      uVar13 = uVar13 + iVar12;
      *(int *)(param_1[0x43] + uVar4 * 4) = iVar9;
      *(undefined4 *)(param_1[0x44] + uVar4 * 4) = *(undefined4 *)(param_1[0x43] + uVar4 * 4);
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar2);
  }
  if ((uint)param_1[1] < 0x1fc00001) {
    uVar2 = param_1[1] << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  param_1[0x49] = pvVar3;
  FUN_0004ee88(param_1 + 0x4a,param_1,0);
  FUN_0004ee88(param_1 + 0x4d,param_1,1);
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  FUN_0004f854(param_1);
  if (param_1[3] != 0) {
    pfVar10 = (float *)param_1[0x35];
    pfVar8 = pfVar10 + param_1[3];
    do {
      *pfVar10 = (float)param_2[8] * (float)param_2[8];
      pfVar10 = pfVar10 + 1;
    } while (pfVar10 != pfVar8);
  }
  iVar9 = param_1[5] * 6;
  if (iVar9 == 0) {
    iVar9 = 1;
  }
  param_1[0x34] = iVar9;
  FUN_000800c0(0x3fc00000,param_1[1],param_1[0x49]);
  uVar1 = param_1[0x49];
  pvVar3 = operator_new(0xd8);
  iVar9 = 0;
  FUN_00078520(pvVar3,param_1[7],param_1[7],param_1[2],uVar1,param_1[1],(uint)param_1[1] >> 1,
               param_1 + 0x4a);
  pvVar11 = (void *)param_1[0x50];
  param_1[0x50] = 0;
  if (pvVar11 != (void *)0x0) {
    if (0 < *(int *)((int)pvVar11 + 200)) {
      do {
        iVar12 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar11 + 0xd4) + iVar12));
      } while (iVar9 < *(int *)((int)pvVar11 + 200));
    }
    FUN_0006fc04(*(undefined4 *)((int)pvVar11 + 0xd4));
    if (0 < *(int *)((int)pvVar11 + 0xb8)) {
      iVar9 = 0;
      do {
        iVar12 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar11 + 0xc4) + iVar12));
      } while (iVar9 < *(int *)((int)pvVar11 + 0xb8));
    }
    FUN_0006fc04(*(undefined4 *)((int)pvVar11 + 0xc4));
    if (0 < *(int *)((int)pvVar11 + 0xa8)) {
      iVar9 = 0;
      do {
        iVar12 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar11 + 0xb4) + iVar12));
      } while (iVar9 < *(int *)((int)pvVar11 + 0xa8));
    }
    FUN_0006fc04(*(undefined4 *)((int)pvVar11 + 0xb4));
    if (*(int **)((int)pvVar11 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar11 + 0xa0) + 4))();
    }
    if (*(void **)((int)pvVar11 + 0x94) == (void *)0x0) {
      if (*(void **)((int)pvVar11 + 0x80) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar11 + 0x80));
      }
    }
    else {
      operator_delete__(*(void **)((int)pvVar11 + 0x94));
      if (*(void **)((int)pvVar11 + 0x80) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar11 + 0x80));
      }
    }
    if (*(void **)((int)pvVar11 + 0x7c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x7c));
    }
    if (*(void **)((int)pvVar11 + 0x78) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x78));
    }
    if (*(void **)((int)pvVar11 + 100) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 100));
    }
    if (*(void **)((int)pvVar11 + 0x60) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x60));
    }
    if (*(void **)((int)pvVar11 + 0x5c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x5c));
    }
    if (*(void **)((int)pvVar11 + 0x48) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x48));
    }
    if (*(void **)((int)pvVar11 + 0x44) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x44));
    }
    if (*(void **)((int)pvVar11 + 0x40) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x40));
    }
    FUN_00075bf0((int)pvVar11 + 0x34);
    operator_delete(pvVar11);
  }
  param_1[0x50] = pvVar3;
  uVar1 = param_1[0x49];
  iVar9 = 0;
  pvVar3 = operator_new(0xd8);
  FUN_00078520(pvVar3,param_1[6],param_1[6],param_1[2],uVar1,param_1[1],(uint)param_1[1] >> 1,
               param_1 + 0x4d);
  pvVar11 = (void *)param_1[0x51];
  param_1[0x51] = 0;
  if (pvVar11 != (void *)0x0) {
    if (0 < *(int *)((int)pvVar11 + 200)) {
      do {
        iVar12 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar11 + 0xd4) + iVar12));
      } while (iVar9 < *(int *)((int)pvVar11 + 200));
    }
    FUN_0006fc04(*(undefined4 *)((int)pvVar11 + 0xd4));
    if (0 < *(int *)((int)pvVar11 + 0xb8)) {
      iVar9 = 0;
      do {
        iVar12 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar11 + 0xc4) + iVar12));
      } while (iVar9 < *(int *)((int)pvVar11 + 0xb8));
    }
    FUN_0006fc04(*(undefined4 *)((int)pvVar11 + 0xc4));
    if (0 < *(int *)((int)pvVar11 + 0xa8)) {
      iVar9 = 0;
      do {
        iVar12 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar11 + 0xb4) + iVar12));
      } while (iVar9 < *(int *)((int)pvVar11 + 0xa8));
    }
    FUN_0006fc04(*(undefined4 *)((int)pvVar11 + 0xb4));
    if (*(int **)((int)pvVar11 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)((int)pvVar11 + 0xa0) + 4))();
    }
    if (*(void **)((int)pvVar11 + 0x94) == (void *)0x0) {
      pvVar6 = *(void **)((int)pvVar11 + 0x80);
    }
    else {
      operator_delete__(*(void **)((int)pvVar11 + 0x94));
      pvVar6 = *(void **)((int)pvVar11 + 0x80);
    }
    if (pvVar6 != (void *)0x0) {
      operator_delete__(pvVar6);
    }
    if (*(void **)((int)pvVar11 + 0x7c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x7c));
    }
    if (*(void **)((int)pvVar11 + 0x78) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x78));
    }
    if (*(void **)((int)pvVar11 + 100) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 100));
    }
    if (*(void **)((int)pvVar11 + 0x60) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x60));
    }
    if (*(void **)((int)pvVar11 + 0x5c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x5c));
    }
    if (*(void **)((int)pvVar11 + 0x48) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x48));
    }
    if (*(void **)((int)pvVar11 + 0x44) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x44));
    }
    if (*(void **)((int)pvVar11 + 0x40) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar11 + 0x40));
    }
    FUN_00075bf0((int)pvVar11 + 0x34);
    operator_delete(pvVar11);
  }
  param_1[0x51] = pvVar3;
  return param_1;
}
