// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000af7cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000af76c
// 地址：0xaf76c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000af76c(int param_1,uint param_2,int param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;

  puVar6 = (uint *)((int)param_4 + param_3);
  iVar5 = param_1 + 0xc;
  uVar4 = 0;
  if ((int)(param_2 << 0x1d) < 0) {
    iVar7 = 4;
  }
  else {
    iVar7 = 6;
  }
  uVar16 = 0;
  do {
    puVar13 = param_4;
    if ((param_2 & 1) == 0) {
LAB_000af7cc:
      if (puVar6 < (uint *)((int)puVar13 + iVar7)) {
        return;
      }
      bVar1 = (byte)*puVar13;
      uVar10 = (uint)bVar1;
      *(byte *)(iVar5 + -0xc) = bVar1;
      *(byte *)(iVar5 + -0xb) = bVar1;
      *(byte *)(iVar5 + -10) = bVar1;
      bVar1 = *(byte *)((int)puVar13 + 1);
      uVar9 = (uint)bVar1;
      *(byte *)(iVar5 + -9) = bVar1;
      *(byte *)(iVar5 + -8) = bVar1;
      *(byte *)(iVar5 + -7) = bVar1;
      bVar1 = *(byte *)((int)puVar13 + 2);
      uVar3 = (uint)bVar1;
      *(byte *)(iVar5 + -6) = bVar1;
      *(byte *)(iVar5 + -5) = bVar1;
      *(byte *)(iVar5 + -4) = bVar1;
      bVar1 = *(byte *)((int)puVar13 + 3);
      uVar8 = (uint)bVar1;
      if (iVar7 != 6) {
        puVar13 = puVar13 + 1;
      }
      *(byte *)(iVar5 + -3) = bVar1;
      *(byte *)(iVar5 + -2) = bVar1;
      *(byte *)(iVar5 + -1) = bVar1;
      param_4 = puVar13;
      if (iVar7 == 6) {
        iVar14 = (int)(char)*(byte *)((int)puVar13 + 5);
        iVar12 = (char)(byte)puVar13[1] * 2;
        uVar17 = uVar10 + iVar12;
        uVar15 = uVar10 + iVar14 * 2;
        iVar11 = (int)(char)(byte)puVar13[1] / 2;
        iVar2 = -iVar11;
        bVar18 = (uVar15 & 0xffffff00) != 0;
        iVar11 = uVar10 - iVar11;
        if (bVar18) {
          uVar15 = -uVar15;
        }
        uVar10 = iVar11 - iVar14;
        if (bVar18) {
          uVar15 = (int)uVar15 >> 0x1f;
        }
        bVar18 = (uVar10 & 0xffffff00) != 0;
        if (bVar18) {
          iVar11 = iVar14 - iVar11;
        }
        *(char *)(iVar5 + -0xc) = (char)uVar15;
        if (bVar18) {
          uVar10 = iVar11 >> 0x1f;
        }
        bVar18 = (uVar17 & 0xffffff00) != 0;
        if (bVar18) {
          uVar17 = -uVar17;
        }
        *(char *)(iVar5 + -0xb) = (char)uVar10;
        uVar10 = iVar14 * 2 + uVar9;
        if (bVar18) {
          uVar17 = (int)uVar17 >> 0x1f;
        }
        uVar15 = uVar9 + iVar12;
        bVar18 = (uVar10 & 0xffffff00) != 0;
        if (bVar18) {
          uVar10 = -uVar10;
        }
        *(char *)(iVar5 + -10) = (char)uVar17;
        uVar17 = (iVar2 + uVar9) - iVar14;
        if (bVar18) {
          uVar10 = (int)uVar10 >> 0x1f;
        }
        *(char *)(iVar5 + -9) = (char)uVar10;
        if ((uVar17 & 0xffffff00) != 0) {
          uVar17 = (int)(iVar14 - (iVar2 + uVar9)) >> 0x1f;
        }
        bVar18 = (uVar15 & 0xffffff00) != 0;
        if (bVar18) {
          uVar15 = -uVar15;
        }
        *(char *)(iVar5 + -8) = (char)uVar17;
        uVar9 = iVar14 * 2 + uVar3;
        if (bVar18) {
          uVar15 = (int)uVar15 >> 0x1f;
        }
        uVar10 = uVar3 + iVar12;
        bVar18 = (uVar9 & 0xffffff00) != 0;
        if (bVar18) {
          uVar9 = -uVar9;
        }
        *(char *)(iVar5 + -7) = (char)uVar15;
        uVar15 = (iVar2 + uVar3) - iVar14;
        if (bVar18) {
          uVar9 = (int)uVar9 >> 0x1f;
        }
        *(char *)(iVar5 + -6) = (char)uVar9;
        if ((uVar15 & 0xffffff00) != 0) {
          uVar15 = (int)(iVar14 - (iVar2 + uVar3)) >> 0x1f;
        }
        *(char *)(iVar5 + -5) = (char)uVar15;
        bVar18 = (uVar10 & 0xffffff00) != 0;
        if (bVar18) {
          uVar10 = -uVar10;
        }
        if (bVar18) {
          uVar10 = (int)uVar10 >> 0x1f;
        }
        uVar3 = iVar14 * 2 + uVar8;
        bVar18 = (uVar3 & 0xffffff00) != 0;
        *(char *)(iVar5 + -4) = (char)uVar10;
        if (bVar18) {
          uVar3 = -uVar3;
        }
        uVar9 = iVar12 + uVar8;
        if (bVar18) {
          uVar3 = (int)uVar3 >> 0x1f;
        }
        uVar10 = (iVar2 + uVar8) - iVar14;
        *(char *)(iVar5 + -3) = (char)uVar3;
        if ((uVar10 & 0xffffff00) != 0) {
          uVar10 = (int)(iVar14 - (iVar2 + uVar8)) >> 0x1f;
        }
        *(char *)(iVar5 + -2) = (char)uVar10;
        if ((uVar9 & 0xffffff00) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f;
        }
        *(char *)(iVar5 + -1) = (char)uVar9;
        param_4 = (uint *)((int)puVar13 + 6);
      }
    }
    else {
      uVar4 = uVar4 >> 1;
      if (uVar4 == 0) {
        puVar13 = param_4 + 1;
        if (puVar6 < puVar13) {
          return;
        }
        uVar16 = *param_4;
        uVar4 = 0x80000000;
        uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18;
      }
      param_4 = puVar13;
      if ((uVar16 & uVar4) != 0) goto LAB_000af7cc;
    }
    iVar5 = iVar5 + 0xc;
    if (iVar5 == param_1 + 0xc0c) {
      return;
    }
  } while( true );
}
