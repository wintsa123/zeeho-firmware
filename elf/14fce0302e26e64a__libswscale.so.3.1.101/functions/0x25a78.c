// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025a78
// 地址：0x25a78
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00025a78(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,char *param_10,uint param_11,
                 int param_12)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int *piVar9;
  int *piVar8;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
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
    uVar3 = param_12 * 0xed;
    uVar19 = 0;
    uVar4 = param_12 * 0x6db4;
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
        piVar15 = param_3;
        do {
          piVar8 = piVar15 + 1;
          psVar7 = psVar7 + 1;
          iVar14 = (int)*(short *)(*piVar15 + uVar19 * 2) * (int)*psVar7 + iVar14;
          piVar15 = piVar8;
        } while (param_3 + param_4 != piVar8);
        iVar14 = iVar14 >> 10;
      }
      if (param_8 < 1) {
        iVar1 = -0x10000;
        iVar12 = iVar1;
      }
      else {
        iVar1 = -0x3fffe00;
        psVar7 = (short *)(param_5 + -2);
        piVar15 = (int *)(param_7 + -4);
        iVar12 = -0x3fffe00;
        piVar8 = param_6;
        do {
          piVar9 = piVar8 + 1;
          piVar15 = piVar15 + 1;
          psVar7 = psVar7 + 1;
          iVar12 = (int)*(short *)(*piVar8 + uVar19 * 2) * (int)*psVar7 + iVar12;
          iVar1 = (int)*psVar7 * (int)*(short *)(*piVar15 + uVar19 * 2) + iVar1;
          piVar8 = piVar9;
        } while (piVar9 != param_6 + param_8);
        iVar1 = iVar1 >> 10;
        iVar12 = iVar12 >> 10;
      }
      iVar14 = *(int *)(param_1 + 0x3c48) * (iVar14 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar20 = *(int *)(param_1 + 0x3c4c) * iVar1 + iVar14;
      uVar10 = *(int *)(param_1 + 0x3c58) * iVar12 + iVar14;
      uVar13 = *(int *)(param_1 + 0x3c54) * iVar12 + *(int *)(param_1 + 0x3c50) * iVar1 + iVar14;
      if (((uVar20 | uVar10 | uVar13) & 0xc0000000) != 0) {
        if ((uVar20 & 0xc0000000) != 0) {
          uVar20 = (int)-uVar20 >> 0x1f & 0x3fffffff;
        }
        if ((uVar13 & 0xc0000000) != 0) {
          uVar13 = (int)-uVar13 >> 0x1f & 0x3fffffff;
        }
        if ((uVar10 & 0xc0000000) != 0) {
          uVar10 = (int)-uVar10 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar14 = (int)(((int)uVar13 >> 0x13) + (uVar4 + 0x7e7 & 0xff) + -0x100) >> 8;
        iVar2 = UnsignedSaturate(iVar14,2);
        UnsignedDoesSaturate(iVar14,2);
        iVar14 = (int)(((int)uVar10 >> 0x15) + (uVar4 + 0xfce & 0xff) + -0x100) >> 8;
        iVar12 = UnsignedSaturate(iVar14,1);
        UnsignedDoesSaturate(iVar14,1);
        iVar14 = (int)((uVar4 & 0xff) + ((int)uVar20 >> 0x15) + -0x100) >> 8;
        iVar1 = UnsignedSaturate(iVar14,1);
        UnsignedDoesSaturate(iVar14,1);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar14 = (int)(((uVar19 + 0x11 ^ uVar3) * 0x5a800000 >> 0x18) + ((int)uVar13 >> 0x13) +
                      -0x100) >> 8;
        iVar2 = UnsignedSaturate(iVar14,2);
        UnsignedDoesSaturate(iVar14,2);
        iVar14 = (int)(((uVar19 + 0x22 ^ uVar3) * 0x5a800000 >> 0x18) + ((int)uVar10 >> 0x15) +
                      -0x100) >> 8;
        iVar12 = UnsignedSaturate(iVar14,1);
        UnsignedDoesSaturate(iVar14,1);
        iVar14 = (int)(((uVar3 ^ uVar19) * 0x5a800000 >> 0x18) + ((int)uVar20 >> 0x15) + -0x100) >>
                 8;
        iVar1 = UnsignedSaturate(iVar14,1);
        UnsignedDoesSaturate(iVar14,1);
      }
      else {
        iVar18 = uVar19 * 4 + 4;
        iVar2 = uVar19 * 4 + 8;
        iVar16 = *(int *)(param_1 + 0x3be8);
        iVar5 = *(int *)(param_1 + 0x3be0);
        iVar17 = *(int *)(param_1 + 0x3be4);
        iVar6 = (*(int *)(iVar5 + iVar2) * 3 +
                 local_70 * 7 + *(int *)(iVar5 + uVar19 * 4) + *(int *)(iVar5 + iVar18) * 5 >> 4) +
                ((int)uVar20 >> 0x16);
        iVar11 = (*(int *)(iVar16 + iVar2) * 3 +
                  *(int *)(iVar16 + uVar19 * 4) + local_68 * 7 + *(int *)(iVar16 + iVar18) * 5 >> 4)
                 + ((int)uVar10 >> 0x16);
        iVar14 = iVar11 >> 7;
        iVar12 = UnsignedSaturate(iVar14,1);
        UnsignedDoesSaturate(iVar14,1);
        iVar14 = iVar6 >> 7;
        iVar1 = UnsignedSaturate(iVar14,1);
        UnsignedDoesSaturate(iVar14,1);
        iVar18 = (*(int *)(iVar17 + iVar2) * 3 +
                  *(int *)(iVar17 + iVar18) * 5 + local_6c * 7 + *(int *)(iVar17 + uVar19 * 4) >> 4)
                 + ((int)uVar13 >> 0x16);
        *(int *)(iVar5 + uVar19 * 4) = local_70;
        iVar14 = iVar18 >> 6;
        iVar2 = UnsignedSaturate(iVar14,2);
        UnsignedDoesSaturate(iVar14,2);
        *(int *)(iVar17 + uVar19 * 4) = local_6c;
        *(int *)(iVar16 + uVar19 * 4) = local_68;
        local_6c = iVar18 + iVar2 * -0x55;
        local_68 = iVar11 + iVar12 * -0xff;
        local_70 = iVar6 + iVar1 * -0xff;
      }
      uVar19 = uVar19 + 1;
      uVar4 = uVar4 + 0x77;
      *param_10 = (char)iVar12 + ((char)iVar2 + (char)iVar1 * '\x04') * '\x02';
      param_10 = param_10 + 1;
    } while (param_11 != uVar19);
    iVar14 = param_11 << 2;
  }
  iVar12 = *(int *)(param_1 + 0x3be4);
  iVar1 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar14) = local_70;
  *(int *)(iVar12 + iVar14) = local_6c;
  *(int *)(iVar1 + iVar14) = local_68;
  return;
}
