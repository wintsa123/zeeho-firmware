// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate，操作全局量 LAB_00027f78、LAB_00027f52，根据条件分支处理，包含循环遍历。
// 名称：FUN_000279c4
// 地址：0x279c4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000279c4(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,char *param_6
                 ,uint param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint local_8c;
  int local_80;
  int local_7c;
  int local_78;
  short *local_70;
  short *local_6c;
  short *local_68;
  short *local_64;
  short *local_60;

  if (param_8 < 0x800) {
    if ((int)param_7 < 1) {
LAB_00027f78:
      iVar1 = 0;
      local_7c = 0;
      local_78 = 0;
      local_80 = 0;
      goto LAB_00027f52;
    }
    uVar7 = param_9 * 0xed;
    uVar14 = param_9 * 0x6db4;
    local_6c = (short *)(param_2 + -2);
    local_70 = (short *)(*param_3 + -2);
    uVar13 = 0;
    local_68 = (short *)(*param_4 + -2);
    local_7c = 0;
    local_78 = 0;
    local_80 = 0;
    do {
      local_6c = local_6c + 1;
      local_68 = local_68 + 1;
      local_70 = local_70 + 1;
      iVar12 = (*local_68 + -0x4000) * 4;
      iVar5 = (*local_70 + -0x4000) * 4;
      iVar1 = *(int *)(param_1 + 0x3c48) * (*local_6c * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      uVar6 = *(int *)(param_1 + 0x3c4c) * iVar12 + iVar1;
      uVar2 = *(int *)(param_1 + 0x3c58) * iVar5 + iVar1;
      local_8c = *(int *)(param_1 + 0x3c54) * iVar5 + *(int *)(param_1 + 0x3c50) * iVar12 + iVar1;
      if (((uVar6 | uVar2 | local_8c) & 0xc0000000) != 0) {
        if ((uVar6 & 0xc0000000) != 0) {
          uVar6 = (int)-uVar6 >> 0x1f & 0x3fffffff;
        }
        if ((local_8c & 0xc0000000) != 0) {
          local_8c = (int)-local_8c >> 0x1f & 0x3fffffff;
        }
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar1 = (int)(((int)local_8c >> 0x13) + (uVar14 + 0x7e7 & 0xff) + -0x60) >> 8;
        iVar5 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
        iVar1 = (int)(((int)uVar2 >> 0x14) + (uVar14 + 0xfce & 0xff) + -0x60) >> 8;
        iVar12 = UnsignedSaturate(iVar1,2);
        UnsignedDoesSaturate(iVar1,2);
        iVar1 = (int)((uVar14 & 0xff) + ((int)uVar6 >> 0x13) + -0x60) >> 8;
        iVar4 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar1 = (int)(((uVar13 + 0x11 ^ uVar7) * 0x5a800000 >> 0x18) + ((int)local_8c >> 0x13) +
                     -0x60) >> 8;
        iVar5 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
        iVar1 = (int)(((uVar13 + 0x22 ^ uVar7) * 0x5a800000 >> 0x18) + ((int)uVar2 >> 0x14) + -0x60)
                >> 8;
        iVar12 = UnsignedSaturate(iVar1,2);
        UnsignedDoesSaturate(iVar1,2);
        iVar1 = (int)(((uVar7 ^ uVar13) * 0x5a800000 >> 0x18) + ((int)uVar6 >> 0x13) + -0x60) >> 8;
        iVar4 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
      }
      else {
        iVar5 = uVar13 * 4 + 4;
        iVar9 = uVar13 * 4 + 8;
        iVar1 = *(int *)(param_1 + 0x3be0);
        iVar12 = *(int *)(param_1 + 0x3be4);
        iVar3 = *(int *)(param_1 + 0x3be8);
        iVar8 = *(int *)(iVar3 + iVar5);
        iVar11 = (*(int *)(iVar1 + iVar9) * 3 +
                  local_80 * 7 + *(int *)(iVar1 + uVar13 * 4) + *(int *)(iVar1 + iVar5) * 5 >> 4) +
                 ((int)uVar6 >> 0x16);
        iVar10 = *(int *)(iVar3 + iVar9);
        iVar4 = *(int *)(iVar3 + uVar13 * 4);
        iVar9 = (local_7c * 7 + *(int *)(iVar12 + uVar13 * 4) + *(int *)(iVar12 + iVar5) * 5 +
                 *(int *)(iVar12 + iVar9) * 3 >> 4) + ((int)local_8c >> 0x16);
        *(int *)(iVar1 + uVar13 * 4) = local_80;
        iVar1 = iVar9 >> 5;
        iVar5 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
        *(int *)(iVar12 + uVar13 * 4) = local_7c;
        iVar8 = (local_78 * 7 + iVar4 + iVar8 * 5 + iVar10 * 3 >> 4) + ((int)uVar2 >> 0x16);
        iVar1 = iVar11 >> 5;
        iVar4 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
        iVar1 = iVar8 >> 6;
        iVar12 = UnsignedSaturate(iVar1,2);
        UnsignedDoesSaturate(iVar1,2);
        *(int *)(iVar3 + uVar13 * 4) = local_78;
        local_7c = iVar9 + iVar5 * -0x24;
        local_80 = iVar11 + iVar4 * -0x24;
        local_78 = iVar8 + iVar12 * -0x55;
      }
      uVar13 = uVar13 + 1;
      uVar14 = uVar14 + 0x77;
      *param_6 = (char)iVar12 + ((char)iVar5 + (char)iVar4 * '\b') * '\x04';
      param_6 = param_6 + 1;
    } while (param_7 != uVar13);
  }
  else {
    if ((int)param_7 < 1) goto LAB_00027f78;
    uVar7 = param_9 * 0xed;
    uVar14 = param_9 * 0x6db4;
    local_68 = (short *)(param_3[1] + -2);
    local_6c = (short *)(*param_4 + -2);
    local_70 = (short *)(param_4[1] + -2);
    local_60 = (short *)(param_2 + -2);
    uVar13 = 0;
    local_64 = (short *)(*param_3 + -2);
    local_7c = 0;
    local_78 = 0;
    local_80 = 0;
    do {
      local_60 = local_60 + 1;
      local_6c = local_6c + 1;
      local_70 = local_70 + 1;
      local_64 = local_64 + 1;
      iVar1 = *(int *)(param_1 + 0x3c48) * (*local_60 * 4 - *(int *)(param_1 + 0x3c44)) + 0x200000;
      iVar12 = ((int)*local_6c + (int)*local_70 + -0x8000) * 2;
      local_68 = local_68 + 1;
      iVar5 = ((int)*local_68 + (int)*local_64 + -0x8000) * 2;
      uVar6 = *(int *)(param_1 + 0x3c4c) * iVar12 + iVar1;
      uVar2 = *(int *)(param_1 + 0x3c58) * iVar5 + iVar1;
      local_8c = *(int *)(param_1 + 0x3c54) * iVar5 + *(int *)(param_1 + 0x3c50) * iVar12 + iVar1;
      if (((uVar6 | uVar2 | local_8c) & 0xc0000000) != 0) {
        if ((uVar6 & 0xc0000000) != 0) {
          uVar6 = (int)-uVar6 >> 0x1f & 0x3fffffff;
        }
        if ((local_8c & 0xc0000000) != 0) {
          local_8c = (int)-local_8c >> 0x1f & 0x3fffffff;
        }
        if ((uVar2 & 0xc0000000) != 0) {
          uVar2 = (int)-uVar2 >> 0x1f & 0x3fffffff;
        }
      }
      if (*(int *)(param_1 + 0x6dc4) == 4) {
        iVar1 = (int)(((int)local_8c >> 0x13) + (uVar14 + 0x7e7 & 0xff) + -0x60) >> 8;
        iVar5 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
        iVar1 = (int)(((int)uVar2 >> 0x14) + (uVar14 + 0xfce & 0xff) + -0x60) >> 8;
        iVar12 = UnsignedSaturate(iVar1,2);
        UnsignedDoesSaturate(iVar1,2);
        iVar1 = (int)((uVar14 & 0xff) + ((int)uVar6 >> 0x13) + -0x60) >> 8;
        iVar4 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
      }
      else if (*(int *)(param_1 + 0x6dc4) == 5) {
        iVar1 = (int)(((uVar13 + 0x11 ^ uVar7) * 0x5a800000 >> 0x18) + ((int)local_8c >> 0x13) +
                     -0x60) >> 8;
        iVar5 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
        iVar1 = (int)(((uVar13 + 0x22 ^ uVar7) * 0x5a800000 >> 0x18) + ((int)uVar2 >> 0x14) + -0x60)
                >> 8;
        iVar12 = UnsignedSaturate(iVar1,2);
        UnsignedDoesSaturate(iVar1,2);
        iVar1 = (int)(((uVar7 ^ uVar13) * 0x5a800000 >> 0x18) + ((int)uVar6 >> 0x13) + -0x60) >> 8;
        iVar4 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
      }
      else {
        iVar5 = uVar13 * 4 + 4;
        iVar9 = uVar13 * 4 + 8;
        iVar1 = *(int *)(param_1 + 0x3be0);
        iVar12 = *(int *)(param_1 + 0x3be4);
        iVar3 = *(int *)(param_1 + 0x3be8);
        iVar8 = *(int *)(iVar3 + iVar5);
        iVar11 = (*(int *)(iVar1 + iVar9) * 3 +
                  local_80 * 7 + *(int *)(iVar1 + uVar13 * 4) + *(int *)(iVar1 + iVar5) * 5 >> 4) +
                 ((int)uVar6 >> 0x16);
        iVar10 = *(int *)(iVar3 + iVar9);
        iVar4 = *(int *)(iVar3 + uVar13 * 4);
        iVar9 = (local_7c * 7 + *(int *)(iVar12 + uVar13 * 4) + *(int *)(iVar12 + iVar5) * 5 +
                 *(int *)(iVar12 + iVar9) * 3 >> 4) + ((int)local_8c >> 0x16);
        *(int *)(iVar1 + uVar13 * 4) = local_80;
        iVar1 = iVar9 >> 5;
        iVar5 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
        *(int *)(iVar12 + uVar13 * 4) = local_7c;
        iVar8 = (local_78 * 7 + iVar4 + iVar8 * 5 + iVar10 * 3 >> 4) + ((int)uVar2 >> 0x16);
        iVar1 = iVar11 >> 5;
        iVar4 = UnsignedSaturate(iVar1,3);
        UnsignedDoesSaturate(iVar1,3);
        iVar1 = iVar8 >> 6;
        iVar12 = UnsignedSaturate(iVar1,2);
        UnsignedDoesSaturate(iVar1,2);
        *(int *)(iVar3 + uVar13 * 4) = local_78;
        local_7c = iVar9 + iVar5 * -0x24;
        local_80 = iVar11 + iVar4 * -0x24;
        local_78 = iVar8 + iVar12 * -0x55;
      }
      uVar13 = uVar13 + 1;
      uVar14 = uVar14 + 0x77;
      *param_6 = (char)iVar12 + ((char)iVar5 + (char)iVar4 * '\b') * '\x04';
      param_6 = param_6 + 1;
    } while (param_7 != uVar13);
  }
  iVar1 = param_7 << 2;
LAB_00027f52:
  iVar5 = *(int *)(param_1 + 0x3be4);
  iVar12 = *(int *)(param_1 + 0x3be8);
  *(int *)(*(int *)(param_1 + 0x3be0) + iVar1) = local_80;
  *(int *)(iVar5 + iVar1) = local_7c;
  *(int *)(iVar12 + iVar1) = local_78;
  return;
}
