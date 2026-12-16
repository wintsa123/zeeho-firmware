// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CARRY4、FUN_000fa800，操作全局量 LAB_000faa46、LAB_000faa86，根据条件分支处理，包含循环遍历。
// 名称：FUN_000fa8f8
// 地址：0xfa8f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fa8f8(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  bool bVar14;

  uVar7 = param_1[0x8a];
  puVar11 = param_1 + 0x8b;
  if ((int)uVar7 < 1) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    puVar13 = (uint *)(param_1[5] + 0x58);
    do {
      uVar5 = puVar13[-0x16];
      uVar6 = puVar13[-0x15];
      if ((int)((param_4 - uVar6) - (uint)(param_3 < uVar5)) < 0 !=
          (SBORROW4(param_4,uVar6) != SBORROW4(param_4 - uVar6,(uint)(param_3 < uVar5)))) {
        param_1[0x8c] = uVar12;
        goto LAB_000faa46;
      }
      uVar3 = puVar13[-0x13];
      if ((int)((param_4 - uVar3) - (uint)(param_3 < puVar13[-0x14])) < 0 !=
          (SBORROW4(param_4,uVar3) != SBORROW4(param_4 - uVar3,(uint)(param_3 < puVar13[-0x14])))) {
        uVar3 = param_3 - uVar5;
        uVar5 = (param_4 - uVar6) - (uint)(param_3 < uVar5);
        *puVar11 = uVar12;
        if ((uVar3 & 1) == 0) {
          uVar7 = uVar3 >> 1 | uVar5 * -0x80000000;
          lVar1 = (ulonglong)uVar7 * (ulonglong)(uVar3 - 1);
          uVar6 = (uint)lVar1;
          iVar4 = (int)((ulonglong)lVar1 >> 0x20) +
                  (uVar3 - 1) * (uVar5 >> 1) + uVar7 * ((uVar5 - 1) + (uint)(uVar3 != 0));
        }
        else {
          uVar9 = (uVar5 - 1) + (uint)(uVar3 != 0);
          uVar7 = uVar3 - 1 >> 1 | uVar9 * -0x80000000;
          lVar1 = (ulonglong)uVar7 * (ulonglong)uVar3;
          uVar6 = (uint)lVar1;
          iVar4 = (int)((ulonglong)lVar1 >> 0x20) + uVar3 * (uVar9 >> 1) + uVar7 * uVar5;
        }
        uVar9 = puVar13[-0xe];
        lVar1 = (ulonglong)uVar3 * (ulonglong)puVar13[-0x10] +
                CONCAT44(puVar13[-0x10] * uVar5 + uVar3 * puVar13[-0xf],puVar13[-0x12]);
        lVar2 = (ulonglong)uVar9 * (ulonglong)uVar6 +
                CONCAT44(puVar13[-0xd] * uVar6 + uVar9 * iVar4,(int)lVar1);
        puVar13[-8] = (uint)lVar2;
        puVar13[-7] = puVar13[-0x11] + (int)((ulonglong)lVar1 >> 0x20) +
                      (int)((ulonglong)lVar2 >> 0x20);
        lVar1 = (ulonglong)puVar13[-10] * (ulonglong)uVar3;
        uVar6 = (uint)lVar1;
        uVar7 = param_1[0x8a];
        lVar2 = (ulonglong)uVar3 * (ulonglong)uVar9 +
                CONCAT44(uVar9 * uVar5 + uVar3 * puVar13[-0xd],puVar13[-0x10]);
        puVar13[-4] = uVar6 + puVar13[-0xc];
        puVar13[-3] = (int)((ulonglong)lVar1 >> 0x20) + puVar13[-10] * uVar5 + uVar3 * puVar13[-9] +
                      puVar13[-0xb] + (uint)CARRY4(uVar6,puVar13[-0xc]);
        puVar13[-6] = (uint)lVar2;
        puVar13[-5] = puVar13[-0xf] + (int)((ulonglong)lVar2 >> 0x20);
        puVar11 = puVar13;
      }
      uVar12 = uVar12 + 1;
      puVar13 = puVar13 + 0x18;
    } while ((int)uVar12 < (int)uVar7);
  }
  uVar5 = 0xffffffff;
  param_1[0x8c] = uVar12;
  uVar6 = 0x7fffffff;
LAB_000faa46:
  uVar7 = *param_1;
  uVar12 = param_1[1];
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  uVar5 = param_3 - uVar7;
  iVar4 = (param_4 - uVar12) - (uint)(param_3 < uVar7);
  *puVar11 = 0xffffffff;
  uVar6 = param_1[6];
  if (iVar4 < 0) {
    iVar10 = -0x21535015;
    iVar8 = 0x329e28a5;
    uVar5 = uVar7 - param_3;
    iVar4 = (uVar12 - param_4) - (uint)(uVar7 < param_3);
LAB_000faa86:
    do {
      uVar3 = uVar5 & 1;
      uVar5 = uVar5 >> 1 | iVar4 << 0x1f;
      iVar4 = iVar4 >> 1;
      if (uVar3 != 0) {
        uVar6 = uVar6 * iVar8 + iVar10;
      }
      iVar10 = iVar8 * iVar10 + iVar10;
      iVar8 = iVar8 * iVar8;
    } while (uVar5 != 0 || iVar4 != 0);
  }
  else if (uVar5 != 0 || iVar4 != 0) {
    iVar10 = -0x8987eb1;
    iVar8 = 0x4c957f2d;
    goto LAB_000faa86;
  }
  param_1[6] = uVar6;
  if (param_1[0x88] == 0) goto LAB_000fab30;
  uVar6 = uVar7 + 0x7f & 0xffffff80;
  uVar3 = (param_3 & 0xffffff80) - uVar6;
  uVar5 = uVar3 * 2;
  uVar9 = param_1[7];
  iVar4 = ((param_4 - (uVar12 + (0xffffff80 < uVar7))) - (uint)((param_3 & 0xffffff80) < uVar6)) * 2
          + (uint)CARRY4(uVar3,uVar3);
  if (iVar4 < 0) {
    bVar14 = uVar5 != 0;
    uVar5 = uVar3 * -2;
    iVar8 = -0x21535015;
    iVar4 = -iVar4 - (uint)bVar14;
    iVar10 = 0x329e28a5;
LAB_000faafc:
    do {
      uVar7 = uVar5 & 1;
      uVar5 = uVar5 >> 1 | iVar4 << 0x1f;
      iVar4 = iVar4 >> 1;
      if (uVar7 != 0) {
        uVar9 = uVar9 * iVar10 + iVar8;
      }
      iVar8 = iVar10 * iVar8 + iVar8;
      iVar10 = iVar10 * iVar10;
    } while (uVar5 != 0 || iVar4 != 0);
  }
  else if (uVar5 != 0 || iVar4 != 0) {
    iVar8 = -0x8987eb1;
    iVar10 = 0x4c957f2d;
    goto LAB_000faafc;
  }
  param_1[7] = uVar9;
  if ((param_3 & 0x7f) == 0) {
    param_1[0x89] = 0x80;
  }
  else {
    FUN_000fa800(param_1);
    param_1[0x89] = param_3 & 0x7f;
  }
LAB_000fab30:
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}
