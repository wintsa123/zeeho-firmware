// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00025dcc
// 地址：0x25dcc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00025dcc(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 char *param_6,uint param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  short *local_94;
  short *local_90;
  short *local_8c;
  short *local_88;
  short *local_84;
  short *local_80;
  int local_60;
  int local_5c;
  int local_58;

  if ((int)param_7 < 1) {
    iVar4 = 0;
    local_5c = 0;
    local_58 = 0;
    local_60 = 0;
  }
  else {
    uVar6 = param_10 * 0xed;
    uVar12 = param_10 * 0x6db4;
    local_88 = (short *)(*param_4 + -2);
    local_8c = (short *)(param_4[1] + -2);
    local_94 = (short *)(*param_2 + -2);
    local_90 = (short *)(param_2[1] + -2);
    local_80 = (short *)(*param_3 + -2);
    local_84 = (short *)(param_3[1] + -2);
    uVar13 = 0;
    local_5c = 0;
    local_58 = 0;
    local_60 = 0;
    do {
      local_90 = local_90 + 1;
      local_94 = local_94 + 1;
      local_8c = local_8c + 1;
      local_84 = local_84 + 1;
      local_88 = local_88 + 1;
      iVar10 = (0x1000 - param_9) * (int)*local_88 + param_9 * *local_8c + -0x4000000 >> 10;
      local_80 = local_80 + 1;
      iVar4 = *(int *)(param_1 + 0x3c48) *
              (((0x1000 - param_8) * (int)*local_94 + param_8 * *local_90 >> 10) -
              *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar8 = (0x1000 - param_9) * (int)*local_80 + param_9 * *local_84 + -0x4000000 >> 10;
      uVar11 = *(int *)(param_1 + 0x3c4c) * iVar10 + iVar4;
      uVar5 = *(int *)(param_1 + 0x3c58) * iVar8 + iVar4;
      uVar9 = *(int *)(param_1 + 0x3c54) * iVar8 + *(int *)(param_1 + 0x3c50) * iVar10 + iVar4;
      if (((uVar11 | uVar5 | uVar9) & 0xc0000000) != 0) {
        if ((uVar11 & 0xc0000000) != 0) {
          uVar11 = (int)-uVar11 >> 0x1f & 0x3fffffff;
        }
        if ((uVar9 & 0xc0000000) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f & 0x3fffffff;
        }
        if ((uVar5 & 0xc0000000) != 0) {
          uVar5 = (int)-uVar5 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar4 = (int)(((int)uVar9 >> 0x13) + (uVar12 + 0x7e7 & 0xff) + -0x100) >> 8;
        iVar8 = UnsignedSaturate(iVar4,2);
        UnsignedDoesSaturate(iVar4,2);
        iVar4 = (int)(((int)uVar5 >> 0x15) + (uVar12 + 0xfce & 0xff) + -0x100) >> 8;
        iVar10 = UnsignedSaturate(iVar4,1);
        UnsignedDoesSaturate(iVar4,1);
        iVar4 = (int)((uVar12 & 0xff) + ((int)uVar11 >> 0x15) + -0x100) >> 8;
        iVar14 = UnsignedSaturate(iVar4,1);
        UnsignedDoesSaturate(iVar4,1);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar4 = (int)(((uVar13 + 0x11 ^ uVar6) * 0x5a800000 >> 0x18) + ((int)uVar9 >> 0x13) + -0x100
                     ) >> 8;
        iVar8 = UnsignedSaturate(iVar4,2);
        UnsignedDoesSaturate(iVar4,2);
        iVar4 = (int)(((uVar13 + 0x22 ^ uVar6) * 0x5a800000 >> 0x18) + ((int)uVar5 >> 0x15) + -0x100
                     ) >> 8;
        iVar10 = UnsignedSaturate(iVar4,1);
        UnsignedDoesSaturate(iVar4,1);
        iVar4 = (int)(((uVar6 ^ uVar13) * 0x5a800000 >> 0x18) + ((int)uVar11 >> 0x15) + -0x100) >> 8
        ;
        iVar14 = UnsignedSaturate(iVar4,1);
        UnsignedDoesSaturate(iVar4,1);
      }
      else {
        iVar14 = uVar13 * 4 + 4;
        iVar10 = *(int *)(param_1 + 0x3be0);
        iVar8 = *(int *)(param_1 + 0x3be4);
        iVar4 = uVar13 * 4 + 8;
        iVar2 = *(int *)(param_1 + 0x3be8);
        iVar1 = (*(int *)(iVar10 + iVar4) * 3 +
                 local_60 * 7 + *(int *)(iVar10 + uVar13 * 4) + *(int *)(iVar10 + iVar14) * 5 >> 4)
                + ((int)uVar11 >> 0x16);
        iVar3 = (local_58 * 7 + *(int *)(iVar2 + uVar13 * 4) + *(int *)(iVar2 + iVar14) * 5 +
                 *(int *)(iVar2 + iVar4) * 3 >> 4) + ((int)uVar5 >> 0x16);
        iVar7 = (*(int *)(iVar8 + iVar14) * 5 + local_5c * 7 + *(int *)(iVar8 + uVar13 * 4) +
                 *(int *)(iVar8 + iVar4) * 3 >> 4) + ((int)uVar9 >> 0x16);
        *(int *)(iVar10 + uVar13 * 4) = local_60;
        iVar4 = iVar1 >> 7;
        iVar14 = UnsignedSaturate(iVar4,1);
        UnsignedDoesSaturate(iVar4,1);
        iVar4 = iVar3 >> 7;
        iVar10 = UnsignedSaturate(iVar4,1);
        UnsignedDoesSaturate(iVar4,1);
        *(int *)(iVar8 + uVar13 * 4) = local_5c;
        iVar4 = iVar7 >> 6;
        iVar8 = UnsignedSaturate(iVar4,2);
        UnsignedDoesSaturate(iVar4,2);
        local_60 = iVar1 + iVar14 * -0xff;
        local_5c = iVar7 + iVar8 * -0x55;
        *(int *)(iVar2 + uVar13 * 4) = local_58;
        local_58 = iVar3 + iVar10 * -0xff;
      }
      uVar13 = uVar13 + 1;
      uVar12 = uVar12 + 0x77;
      *param_6 = (char)iVar10 + ((char)iVar8 + (char)iVar14 * '\x04') * '\x02';
      param_6 = param_6 + 1;
    } while (param_7 != uVar13);
    iVar4 = param_7 << 2;
  }
  iVar8 = *(int *)(param_1 + 0x3be4);
  iVar10 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar4) = local_60;
  *(int *)(iVar8 + iVar4) = local_5c;
  *(int *)(iVar10 + iVar4) = local_58;
  return;
}
