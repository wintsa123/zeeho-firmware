// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008916c、LAB_000891b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00089120
// 地址：0x89120
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00089120(int param_1)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  ushort *puVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r9;
  ushort *puVar14;
  uint uVar15;
  bool bVar16;

  puVar10 = *(ushort **)(param_1 + 0xd8);
  uVar13 = *(uint *)(param_1 + 0x80);
  puVar14 = *(ushort **)(param_1 + 0x158);
  uVar3 = *(uint *)(param_1 + 0x118);
  if ((int)puVar10 << 0x1e < 0) {
    if (((puVar14[3] & 0xf000) == 0) && ((uint)*puVar10 == uVar3 >> 0x10)) {
      uVar11 = puVar14[1];
      if ((uVar11 & 0xff00) != 0) {
        uVar11 = 0xff;
      }
      if ((puVar14[2] & 0xff00) == 0) {
        uVar8 = puVar14[2] << 8;
      }
      else {
        uVar8 = 0xff00;
      }
      *puVar10 = uVar8 | uVar11;
    }
    puVar14 = puVar14 + 4;
    puVar10 = puVar10 + 1;
    uVar13 = uVar13 - 1;
  }
  iVar1 = (int)uVar13 >> 1;
  if (iVar1 != 0) {
    puVar5 = puVar10 + 2;
    puVar4 = puVar14;
    puVar6 = puVar5;
    do {
      while (puVar6[-2] != uVar3) {
LAB_0008916c:
        puVar6 = puVar6 + 2;
        puVar4 = puVar4 + 8;
        if (puVar5 + iVar1 * 2 == puVar6) goto LAB_000891b4;
      }
      if ((puVar4[3] & 0xf000) == 0) {
        if ((puVar4[7] & 0xf000) == 0) {
          bVar16 = (puVar4[2] & 0xff00) == 0;
          if (bVar16) {
            unaff_r9 = (uint)puVar4[2] << 8;
          }
          if (!bVar16) {
            unaff_r9 = 0xff00;
          }
          uVar12 = (int)((uint)*puVar4 + (uint)puVar4[4]) >> 1;
          if ((puVar4[6] & 0xff00) == 0) {
            uVar9 = (uint)puVar4[6] << 0x18;
          }
          else {
            uVar9 = 0xff000000;
          }
          uVar15 = (int)((uint)puVar4[1] + (uint)puVar4[5]) >> 1;
          if ((uVar12 & 0xff00) != 0) {
            uVar12 = 0xff;
          }
          bVar16 = (uVar15 & 0xff00) == 0;
          if (bVar16) {
            uVar15 = uVar15 << 0x10;
          }
          if (!bVar16) {
            uVar15 = 0xff0000;
          }
          *(uint *)(puVar6 + -2) = uVar9 | unaff_r9 | uVar12 | uVar15;
        }
        else {
          uVar11 = *puVar4;
          if ((uVar11 & 0xff00) != 0) {
            uVar11 = 0xff;
          }
          if ((puVar4[2] & 0xff00) == 0) {
            uVar8 = puVar4[2] << 8;
          }
          else {
            uVar8 = 0xff00;
          }
          puVar6[-2] = uVar8 | uVar11;
        }
        goto LAB_0008916c;
      }
      if ((puVar4[7] & 0xf000) != 0) goto LAB_0008916c;
      uVar11 = puVar4[5];
      puVar7 = puVar6 + 2;
      puVar2 = puVar4 + 6;
      puVar4 = puVar4 + 8;
      if ((uVar11 & 0xff00) != 0) {
        uVar11 = 0xff;
      }
      if ((*puVar2 & 0xff00) == 0) {
        uVar8 = *puVar2 << 8;
      }
      else {
        uVar8 = 0xff00;
      }
      puVar6[-1] = uVar8 | uVar11;
      puVar6 = puVar7;
    } while (puVar5 + iVar1 * 2 != puVar7);
LAB_000891b4:
    puVar14 = puVar14 + iVar1 * 8;
    puVar10 = puVar10 + iVar1 * 2;
  }
  if ((((uVar13 & 1) != 0) && ((puVar14[3] & 0xf000) == 0)) && ((uint)*puVar10 == (uVar3 & 0xffff)))
  {
    uVar11 = *puVar14;
    if ((uVar11 & 0xff00) != 0) {
      uVar11 = 0xff;
    }
    if ((puVar14[2] & 0xff00) == 0) {
      uVar8 = puVar14[2] << 8;
    }
    else {
      uVar8 = 0xff00;
    }
    *puVar10 = uVar8 | uVar11;
  }
  return;
}
