// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027680
// 地址：0x27680
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00027680(int param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 char *param_6,uint param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  short *local_98;
  short *local_94;
  short *local_90;
  short *local_8c;
  short *local_88;
  short *local_84;
  int local_68;
  int local_64;
  int local_60;

  if ((int)param_7 < 1) {
    iVar7 = 0;
    local_64 = 0;
    local_60 = 0;
    local_68 = 0;
  }
  else {
    uVar4 = param_10 * 0xed;
    uVar9 = param_10 * 0x6db4;
    local_8c = (short *)(*param_4 + -2);
    local_98 = (short *)(*param_2 + -2);
    local_94 = (short *)(param_2[1] + -2);
    local_90 = (short *)(param_4[1] + -2);
    local_84 = (short *)(*param_3 + -2);
    local_88 = (short *)(param_3[1] + -2);
    uVar14 = 0;
    local_64 = 0;
    local_60 = 0;
    local_68 = 0;
    do {
      local_94 = local_94 + 1;
      local_98 = local_98 + 1;
      local_90 = local_90 + 1;
      local_88 = local_88 + 1;
      local_8c = local_8c + 1;
      iVar7 = (0x1000 - param_9) * (int)*local_8c + param_9 * *local_90 + -0x4000000 >> 10;
      local_84 = local_84 + 1;
      iVar2 = *(int *)(param_1 + 0x3c48) *
              (((0x1000 - param_8) * (int)*local_98 + param_8 * *local_94 >> 10) -
              *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar5 = (0x1000 - param_9) * (int)*local_84 + param_9 * *local_88 + -0x4000000 >> 10;
      uVar15 = *(int *)(param_1 + 0x3c4c) * iVar7 + iVar2;
      uVar3 = *(int *)(param_1 + 0x3c58) * iVar5 + iVar2;
      uVar6 = *(int *)(param_1 + 0x3c54) * iVar5 + *(int *)(param_1 + 0x3c50) * iVar7 + iVar2;
      if (((uVar15 | uVar3 | uVar6) & 0xc0000000) != 0) {
        if ((uVar15 & 0xc0000000) != 0) {
          uVar15 = (int)-uVar15 >> 0x1f & 0x3fffffff;
        }
        if ((uVar6 & 0xc0000000) != 0) {
          uVar6 = (int)-uVar6 >> 0x1f & 0x3fffffff;
        }
        if ((uVar3 & 0xc0000000) != 0) {
          uVar3 = (int)-uVar3 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar7 = (int)(((int)uVar6 >> 0x13) + (uVar9 + 0x7e7 & 0xff) + -0x60) >> 8;
        iVar2 = UnsignedSaturate(iVar7,3);
        UnsignedDoesSaturate(iVar7,3);
        iVar7 = (int)(((int)uVar3 >> 0x14) + (uVar9 + 0xfce & 0xff) + -0x60) >> 8;
        iVar5 = UnsignedSaturate(iVar7,2);
        UnsignedDoesSaturate(iVar7,2);
        iVar7 = (int)((uVar9 & 0xff) + ((int)uVar15 >> 0x13) + -0x60) >> 8;
        iVar1 = UnsignedSaturate(iVar7,3);
        UnsignedDoesSaturate(iVar7,3);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar7 = (int)(((uVar14 + 0x11 ^ uVar4) * 0x5a800000 >> 0x18) + ((int)uVar6 >> 0x13) + -0x60)
                >> 8;
        iVar2 = UnsignedSaturate(iVar7,3);
        UnsignedDoesSaturate(iVar7,3);
        iVar7 = (int)(((uVar14 + 0x22 ^ uVar4) * 0x5a800000 >> 0x18) + ((int)uVar3 >> 0x14) + -0x60)
                >> 8;
        iVar5 = UnsignedSaturate(iVar7,2);
        UnsignedDoesSaturate(iVar7,2);
        iVar7 = (int)(((uVar4 ^ uVar14) * 0x5a800000 >> 0x18) + ((int)uVar15 >> 0x13) + -0x60) >> 8;
        iVar1 = UnsignedSaturate(iVar7,3);
        UnsignedDoesSaturate(iVar7,3);
      }
      else {
        iVar2 = uVar14 * 4 + 4;
        iVar11 = uVar14 * 4 + 8;
        iVar5 = *(int *)(param_1 + 0x3be4);
        iVar7 = *(int *)(param_1 + 0x3be0);
        iVar8 = *(int *)(param_1 + 0x3be8);
        iVar10 = *(int *)(iVar8 + iVar2);
        iVar12 = *(int *)(iVar8 + iVar11);
        iVar13 = (*(int *)(iVar7 + iVar11) * 3 +
                  local_68 * 7 + *(int *)(iVar7 + uVar14 * 4) + *(int *)(iVar7 + iVar2) * 5 >> 4) +
                 ((int)uVar15 >> 0x16);
        iVar1 = *(int *)(iVar8 + uVar14 * 4);
        iVar11 = (local_64 * 7 + *(int *)(iVar5 + uVar14 * 4) + *(int *)(iVar5 + iVar2) * 5 +
                  *(int *)(iVar5 + iVar11) * 3 >> 4) + ((int)uVar6 >> 0x16);
        *(int *)(iVar7 + uVar14 * 4) = local_68;
        iVar7 = iVar11 >> 5;
        iVar2 = UnsignedSaturate(iVar7,3);
        UnsignedDoesSaturate(iVar7,3);
        iVar10 = (local_60 * 7 + iVar1 + iVar10 * 5 + iVar12 * 3 >> 4) + ((int)uVar3 >> 0x16);
        iVar7 = iVar13 >> 5;
        iVar1 = UnsignedSaturate(iVar7,3);
        UnsignedDoesSaturate(iVar7,3);
        *(int *)(iVar5 + uVar14 * 4) = local_64;
        iVar7 = iVar10 >> 6;
        iVar5 = UnsignedSaturate(iVar7,2);
        UnsignedDoesSaturate(iVar7,2);
        *(int *)(iVar8 + uVar14 * 4) = local_60;
        local_64 = iVar11 + iVar2 * -0x24;
        local_68 = iVar13 + iVar1 * -0x24;
        local_60 = iVar10 + iVar5 * -0x55;
      }
      uVar14 = uVar14 + 1;
      uVar9 = uVar9 + 0x77;
      *param_6 = (char)iVar5 + ((char)iVar2 + (char)iVar1 * '\b') * '\x04';
      param_6 = param_6 + 1;
    } while (param_7 != uVar14);
    iVar7 = param_7 << 2;
  }
  iVar2 = *(int *)(param_1 + 0x3be4);
  iVar5 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar7) = local_68;
  *(int *)(iVar2 + iVar7) = local_64;
  *(int *)(iVar5 + iVar7) = local_60;
  return;
}
