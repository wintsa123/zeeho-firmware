// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000266fc
// 地址：0x266fc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000266fc(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,char *param_10,uint param_11,
                 int param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int *piVar9;
  int *piVar8;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int local_70;
  int local_6c;
  int local_68;

  if ((int)param_11 < 1) {
    iVar14 = 0;
    local_6c = 0;
    local_68 = 0;
    local_70 = 0;
  }
  else {
    uVar4 = param_12 * 0xed;
    uVar19 = 0;
    uVar5 = param_12 * 0x6db4;
    local_68 = 0;
    local_6c = 0;
    local_70 = 0;
    do {
      if (param_4 < 1) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0x200;
        psVar7 = (short *)(param_2 + -2);
        piVar16 = param_3;
        do {
          piVar8 = piVar16 + 1;
          psVar7 = psVar7 + 1;
          iVar14 = (int)*(short *)(*piVar16 + uVar19 * 2) * (int)*psVar7 + iVar14;
          piVar16 = piVar8;
        } while (param_3 + param_4 != piVar8);
        iVar14 = iVar14 >> 10;
      }
      if (param_8 < 1) {
        iVar1 = -0x10000;
        iVar11 = iVar1;
      }
      else {
        iVar1 = -0x3fffe00;
        psVar7 = (short *)(param_5 + -2);
        piVar16 = (int *)(param_7 + -4);
        iVar11 = -0x3fffe00;
        piVar8 = param_6;
        do {
          piVar9 = piVar8 + 1;
          piVar16 = piVar16 + 1;
          psVar7 = psVar7 + 1;
          iVar11 = (int)*(short *)(*piVar8 + uVar19 * 2) * (int)*psVar7 + iVar11;
          iVar1 = (int)*psVar7 * (int)*(short *)(*piVar16 + uVar19 * 2) + iVar1;
          piVar8 = piVar9;
        } while (piVar9 != param_6 + param_8);
        iVar1 = iVar1 >> 10;
        iVar11 = iVar11 >> 10;
      }
      iVar14 = *(int *)(param_1 + 0x3c48) * (iVar14 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar20 = *(int *)(param_1 + 0x3c4c) * iVar1 + iVar14;
      uVar10 = *(int *)(param_1 + 0x3c58) * iVar11 + iVar14;
      uVar12 = *(int *)(param_1 + 0x3c54) * iVar11 + *(int *)(param_1 + 0x3c50) * iVar1 + iVar14;
      if (((uVar20 | uVar10 | uVar12) & 0xc0000000) != 0) {
        if ((uVar20 & 0xc0000000) != 0) {
          uVar20 = (int)-uVar20 >> 0x1f & 0x3fffffff;
        }
        if ((uVar12 & 0xc0000000) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x3fffffff;
        }
        if ((uVar10 & 0xc0000000) != 0) {
          uVar10 = (int)-uVar10 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar14 = (int)(((int)uVar12 >> 0x13) + (uVar5 + 0x7e7 & 0xff) + -0x60) >> 8;
        iVar11 = UnsignedSaturate(iVar14,3);
        UnsignedDoesSaturate(iVar14,3);
        iVar14 = (int)(((int)uVar10 >> 0x14) + (uVar5 + 0xfce & 0xff) + -0x60) >> 8;
        iVar6 = UnsignedSaturate(iVar14,2);
        UnsignedDoesSaturate(iVar14,2);
        iVar14 = (int)((uVar5 & 0xff) + ((int)uVar20 >> 0x13) + -0x60) >> 8;
        iVar1 = UnsignedSaturate(iVar14,3);
        UnsignedDoesSaturate(iVar14,3);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar14 = (int)(((uVar19 + 0x11 ^ uVar4) * 0x5a800000 >> 0x18) + ((int)uVar12 >> 0x13) +
                      -0x60) >> 8;
        iVar11 = UnsignedSaturate(iVar14,3);
        UnsignedDoesSaturate(iVar14,3);
        iVar14 = (int)(((uVar19 + 0x22 ^ uVar4) * 0x5a800000 >> 0x18) + ((int)uVar10 >> 0x14) +
                      -0x60) >> 8;
        iVar6 = UnsignedSaturate(iVar14,2);
        UnsignedDoesSaturate(iVar14,2);
        iVar14 = (int)(((uVar4 ^ uVar19) * 0x5a800000 >> 0x18) + ((int)uVar20 >> 0x13) + -0x60) >> 8
        ;
        iVar1 = UnsignedSaturate(iVar14,3);
        UnsignedDoesSaturate(iVar14,3);
      }
      else {
        iVar17 = uVar19 * 4 + 8;
        iVar2 = *(int *)(param_1 + 0x3be0);
        iVar15 = *(int *)(param_1 + 0x3be8);
        iVar18 = *(int *)(param_1 + 0x3be4);
        iVar6 = uVar19 * 4 + 4;
        iVar3 = (local_70 * 7 + *(int *)(iVar2 + uVar19 * 4) + *(int *)(iVar2 + iVar6) * 5 +
                 *(int *)(iVar2 + iVar17) * 3 >> 4) + ((int)uVar20 >> 0x16);
        iVar13 = (local_6c * 7 + *(int *)(iVar18 + uVar19 * 4) + *(int *)(iVar18 + iVar6) * 5 +
                  *(int *)(iVar18 + iVar17) * 3 >> 4) + ((int)uVar12 >> 0x16);
        iVar14 = iVar13 >> 5;
        iVar11 = UnsignedSaturate(iVar14,3);
        UnsignedDoesSaturate(iVar14,3);
        iVar14 = iVar3 >> 5;
        iVar1 = UnsignedSaturate(iVar14,3);
        UnsignedDoesSaturate(iVar14,3);
        iVar17 = (*(int *)(iVar15 + iVar17) * 3 +
                  local_68 * 7 + *(int *)(iVar15 + uVar19 * 4) + *(int *)(iVar15 + iVar6) * 5 >> 4)
                 + ((int)uVar10 >> 0x16);
        iVar14 = iVar17 >> 6;
        iVar6 = UnsignedSaturate(iVar14,2);
        UnsignedDoesSaturate(iVar14,2);
        *(int *)(iVar2 + uVar19 * 4) = local_70;
        *(int *)(iVar18 + uVar19 * 4) = local_6c;
        *(int *)(iVar15 + uVar19 * 4) = local_68;
        local_70 = iVar3 + iVar1 * -0x24;
        local_6c = iVar13 + iVar11 * -0x24;
        local_68 = iVar17 + iVar6 * -0x55;
      }
      uVar19 = uVar19 + 1;
      uVar5 = uVar5 + 0x77;
      *param_10 = (char)iVar1 + ((char)iVar11 + (char)iVar6 * '\b') * '\b';
      param_10 = param_10 + 1;
    } while (param_11 != uVar19);
    iVar14 = param_11 << 2;
  }
  iVar11 = *(int *)(param_1 + 0x3be4);
  iVar1 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar14) = local_70;
  *(int *)(iVar11 + iVar14) = local_6c;
  *(int *)(iVar1 + iVar14) = local_68;
  return;
}
