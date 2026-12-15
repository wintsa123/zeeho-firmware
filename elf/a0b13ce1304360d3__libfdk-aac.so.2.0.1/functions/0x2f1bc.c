// 功能：实现 aacEncEncode：转换、编码或序列化数据；调用 FUN_0002e008、FUN_000a8b30、FUN_0002ded0、FUN_000a8e38、FUN_0002dfd8，操作全局量 LAB_0002f632、LAB_0002f1f2，根据条件分支处理，包含循环遍历。
// 名称：aacEncEncode
// 地址：0x2f1bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int aacEncEncode(int param_1,int param_2,int *param_3,uint *param_4,size_t *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  size_t local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_1 == 0) {
    return 0x20;
  }
  if (*(int *)(param_1 + 0x23c) != 0) {
    iVar6 = FUN_0002e008(param_1,*(int *)(param_1 + 0x23c),param_1);
    if (iVar6 != 0) {
      if (iVar6 != 0x60) {
        return iVar6;
      }
      goto LAB_0002f632;
    }
    *(undefined4 *)(param_1 + 0x23c) = 0;
  }
  if (param_5 == (size_t *)0x0) {
    if (param_3 == (int *)0x0) {
      if (param_2 == 0 && param_4 == (uint *)0x0) {
        return 0;
      }
      return 0x22;
    }
    iVar6 = *param_3;
    if (iVar6 < 1) {
      return 0x22;
    }
LAB_0002f1f2:
    iVar13 = 0;
    do {
      iVar1 = *(int *)(param_3[1] + iVar13 * 4);
      if (iVar1 != 0) {
        FUN_000a8b30(iVar1,*(undefined4 *)(param_3[3] + iVar13 * 4));
        iVar6 = *param_3;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar6);
  }
  else {
    FUN_000a8b30(param_5,0x10);
    if ((param_3 != (int *)0x0) && (iVar6 = *param_3, 0 < iVar6)) goto LAB_0002f1f2;
  }
  if ((param_5 == (size_t *)0x0 || param_4 == (uint *)0x0) ||
     (((iVar6 = FUN_0002ded0(param_2), iVar6 != 0 && (0 < (int)*param_4)) ||
      (iVar6 = FUN_0002ded0(param_3), iVar6 != 0)))) {
    return 0x22;
  }
  FUN_000a8b30(&local_44,*(int *)(param_1 + 0xe4) << 2);
  if ((param_2 == 0) || (uVar14 = *param_4, (int)uVar14 < 1)) {
LAB_0002f2d4:
    iVar13 = *(int *)(param_1 + 0x168);
    iVar6 = *(int *)(param_1 + 0x16c);
    if (iVar6 < iVar13) {
      if (*param_4 != 0xffffffff) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x170);
      if (*(int *)(param_1 + 0x174) <= iVar1) {
        return 0x80;
      }
      uVar14 = *(uint *)(param_1 + 8);
      if (uVar14 <= (uint)(iVar13 - iVar6)) {
        iVar3 = FUN_000a8e38();
        if (uVar14 != 0) {
          iVar13 = 0;
          while( true ) {
            iVar1 = FUN_000a8e38(iVar6 + *(int *)(param_1 + 0x164));
            iVar6 = *(int *)(param_1 + 0x15c) * iVar13;
            iVar13 = iVar13 + 1;
            FUN_000a8b30(*(int *)(param_1 + 0x150) + (iVar6 + iVar1) * 2,iVar3 << 1);
            if (*(int *)(param_1 + 8) <= iVar13) break;
            iVar6 = *(int *)(param_1 + 0x16c);
          }
          iVar1 = *(int *)(param_1 + 0x170);
          iVar13 = *(int *)(param_1 + 0x168);
        }
        *(int *)(param_1 + 0x16c) = iVar13;
        *(int *)(param_1 + 0x170) = iVar3 + iVar1;
      }
    }
  }
  else {
    iVar6 = FUN_0002dfd8(param_2,0);
    if (iVar6 != -1) {
      uVar9 = *(int *)(param_1 + 0x168) - *(int *)(param_1 + 0x16c);
      if ((int)uVar9 <= (int)uVar14) {
        uVar14 = uVar9;
      }
      iVar13 = FUN_000a90b0(*(int *)(param_1 + 0x16c) + *(int *)(param_1 + 0x164),
                            *(undefined4 *)(param_1 + 0xf4));
      uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
      iVar1 = *(int *)(*(int *)(param_2 + 0x10) + iVar6 * 4);
      iVar13 = *(int *)(param_1 + 0x150) + iVar13 * 2;
      uVar7 = *(undefined4 *)(param_1 + 8);
      if ((iVar1 == 2) || (iVar1 < 3)) {
        uVar2 = FUN_000a8e38(uVar14,uVar7);
        FUN_00096eb0(*(undefined4 *)(*(int *)(param_2 + 4) + iVar6 * 4),iVar13,uVar7,uVar2,
                     *(undefined4 *)(param_1 + 0x15c));
      }
      else {
        uVar2 = FUN_000a8e38(uVar14,uVar7);
        FUN_00096e40(*(undefined4 *)(*(int *)(param_2 + 4) + iVar6 * 4),iVar13,uVar7,uVar2,
                     *(undefined4 *)(param_1 + 0x15c));
      }
      *(uint *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + uVar14;
      param_5[1] = uVar14;
      goto LAB_0002f2d4;
    }
    if (*(int *)(param_1 + 0x16c) < *(int *)(param_1 + 0x168)) {
      return 0;
    }
  }
  iVar13 = param_1 + 0x17c;
  FUN_000a8b30(iVar13,0xc0);
  iVar6 = param_1;
  do {
    *(undefined4 *)(iVar6 + 0x188) = 0xffffffff;
    iVar6 = iVar6 + 0x10;
  } while (param_1 + 0xc0 != iVar6);
  if (*(int *)(param_1 + 0x13c) != 0) {
    FUN_000a8b30(*(int *)(param_1 + 0x13c),0x820);
  }
  iVar1 = *(int *)(param_1 + 0x140);
  iVar6 = 0;
  if ((iVar1 != 0) && (iVar6 = 0, *(int *)(param_1 + 0x144) != 0)) {
    uVar7 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    if (param_2 == 0) {
      uVar7 = 0;
    }
    else {
      iVar6 = FUN_0002dfd8(param_2,2);
      if (iVar6 != -1) {
        uVar7 = *(undefined4 *)(*(int *)(param_2 + 4) + iVar6 * 4);
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x16c);
    iVar6 = FUN_000a90b0(*(undefined4 *)(param_1 + 0x164),*(undefined4 *)(param_1 + 0x70));
    FUN_0003fc44(iVar1,*(int *)(param_1 + 0x150) + iVar6 * 2,*(undefined4 *)(param_1 + 0x15c),uVar2,
                 uVar7,&local_40,&local_3c,&local_38);
    if (local_3c < 1) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      do {
        puVar10 = (undefined4 *)(local_40 + iVar6);
        puVar15 = (undefined4 *)(iVar13 + iVar6);
        iVar6 = iVar6 + 0x10;
        uVar7 = puVar10[1];
        uVar2 = puVar10[2];
        uVar11 = puVar10[3];
        *puVar15 = *puVar10;
        puVar15[1] = uVar7;
        puVar15[2] = uVar2;
        puVar15[3] = uVar11;
      } while (local_3c * 0x10 != iVar6);
      iVar6 = local_3c;
    }
    if ((local_38 != 0xffffffff) && (*(int *)(param_1 + 0xc) - 5U < 2)) {
      uVar14 = (local_38 & 3) << 1 | 1;
      if (*(uint *)(param_1 + 0x3c) != uVar14) {
        *(uint *)(param_1 + 0x3c) = uVar14;
        *(uint *)(param_1 + 0x23c) = *(uint *)(param_1 + 0x23c) | 0x1000;
      }
    }
  }
  if ((*(int *)(param_1 + 0x148) != 0) && (*(int *)(param_1 + 0x108) << 6 < 0)) {
    FUN_000a8b30(&local_38,0x10);
    uVar7 = *(undefined4 *)(param_1 + 0x16c);
    iVar1 = FUN_000a90b0(*(undefined4 *)(param_1 + 0x164),*(undefined4 *)(param_1 + 0x70));
    iVar1 = FUN_00040a98(*(undefined4 *)(param_1 + 0x148),*(int *)(param_1 + 0x150) + iVar1 * 2,
                         uVar7,&local_38);
    if (iVar1 != 0) goto LAB_0002f632;
    if ((local_38 != 0) && (local_34 != 0)) {
      iVar1 = param_1 + iVar6 * 0x10;
      iVar6 = iVar6 + 1;
      *(uint *)(iVar1 + 0x17c) = local_38;
      *(int *)(iVar1 + 0x180) = local_34;
      *(undefined4 *)(iVar1 + 0x184) = uStack_30;
      *(undefined4 *)(iVar1 + 0x188) = uStack_2c;
    }
  }
  if (((*(int *)(param_1 + 0x138) != 0) && (iVar1 = *(int *)(param_1 + 0x13c), iVar1 != 0)) &&
     ((iVar3 = *(int *)(param_1 + 0xe8), iVar3 == 0x84 || (iVar3 == 0x1d || iVar3 == 5) ||
      ((iVar3 == 0x27 && (*(int *)(param_1 + 0x108) << 0x10 < 0)))))) {
    iVar1 = FUN_00092074(*(int *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x150),
                         *(undefined4 *)(param_1 + 0x15c),iVar1 + 0x800,iVar1);
    if (iVar1 != 0) goto LAB_0002f632;
    iVar3 = *(int *)(param_1 + 0x13c);
    iVar1 = 0;
    piVar5 = (int *)(iVar3 + 0x800);
    do {
      iVar8 = *piVar5;
      iVar12 = param_1 + iVar6 * 0x10;
      if (iVar8 != 0) {
        iVar6 = iVar6 + 1;
        *(int *)(iVar12 + 0x17c) = iVar3 + iVar1 * 0x100;
        *(int *)(iVar12 + 0x180) = iVar8;
        *(undefined4 *)(iVar12 + 0x184) = 0xd;
        *(int *)(iVar12 + 0x188) = iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar1 != 8);
  }
  uVar9 = param_4[1];
  uVar14 = 0;
  if (param_2 != 0) {
    uVar14 = uVar9;
  }
  if (((param_2 == 0 || uVar9 == 0) || (int)uVar14 < 0) ||
     (iVar1 = FUN_0002dfd8(param_2,1), iVar1 == -1)) {
    iVar6 = FUN_0002d9c8(*(undefined4 *)(param_1 + 0x134),*(undefined4 *)(param_1 + 0x14c),
                         *(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x15c),&local_44
                         ,iVar13);
    if (iVar6 != 0) goto LAB_0002f632;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
    iVar8 = param_1 + iVar6 * 0x10;
    *(uint *)(iVar8 + 0x180) = uVar9 << 3;
    uVar7 = *(undefined4 *)(iVar3 + iVar1 * 4);
    *(undefined4 *)(iVar8 + 0x184) = 2;
    *(undefined4 *)(iVar8 + 0x188) = 0xffffffff;
    *(undefined4 *)(iVar8 + 0x17c) = uVar7;
    iVar6 = FUN_0002d9c8(*(undefined4 *)(param_1 + 0x134),*(undefined4 *)(param_1 + 0x14c),
                         *(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x15c),&local_44
                         ,iVar13);
    if (iVar6 != 0) goto LAB_0002f632;
    param_5[2] = param_4[1] - (*(uint *)(iVar8 + 0x180) >> 3);
  }
  iVar6 = *(int *)(param_1 + 0xe8);
  *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) - *(int *)(param_1 + 0x168);
  if ((iVar6 == 0x84 || (iVar6 == 0x1d || iVar6 == 5)) ||
     ((iVar6 == 0x27 && (*(int *)(param_1 + 0x108) << 0x10 < 0)))) {
    FUN_00092104(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x150),
                 *(undefined4 *)(param_1 + 0x15c));
  }
  if ((param_3 == (int *)0x0) || (*param_3 < 1)) {
    return 0;
  }
  iVar6 = FUN_0002dfd8(param_3,3);
  if (*(int *)(param_1 + 0xe4) < 1) {
    local_44 = 0;
  }
  else {
    iVar13 = FUN_0002dfd8(param_3,4);
    if (iVar13 != -1) {
      **(size_t **)(param_3[1] + iVar13 * 4) = local_44;
    }
  }
  if ((iVar6 != -1) && ((int)local_44 <= *(int *)(param_3[3] + iVar6 * 4))) {
    memcpy(*(void **)(param_3[1] + iVar6 * 4),*(void **)(param_1 + 0x154),local_44);
    uVar7 = *(undefined4 *)(param_1 + 0x134);
    *param_5 = local_44;
    sVar4 = FUN_0002d244(uVar7);
    param_5[3] = sVar4;
    return 0;
  }
LAB_0002f632:
  *(undefined4 *)(param_1 + 0x23c) = 0xffff;
  return 0x60;
}
