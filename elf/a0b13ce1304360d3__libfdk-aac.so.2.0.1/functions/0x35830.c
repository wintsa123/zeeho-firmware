// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4688、LZCOUNT、FUN_000a4730、FUN_000a90b0，操作全局量 LAB_00035c98、LAB_00035c86，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035830
// 地址：0x35830
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00035830(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,int param_9,int param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int local_58;
  undefined4 *local_54;
  uint local_2c [2];

  param_1[0x18] = (uint)(param_10 == 1);
  if (param_7 == 0) {
    iVar5 = *(int *)(param_4 + 0xc);
    if (iVar5 < 2) {
      uVar8 = 1;
    }
    else {
      uVar8 = 3;
    }
  }
  else {
    iVar5 = *(int *)(param_4 + 0xc);
    uVar8 = 3;
  }
  param_1[0x19] = uVar8;
  *param_1 = 0x1999999a;
  param_1[4] = 0x1999999a;
  param_1[2] = 0xf999999a;
  param_1[6] = 0xf3333333;
  param_1[0xe] = 0xf9999998;
  param_1[1] = 0x7999999a;
  param_1[5] = 0x7999999a;
  param_1[7] = 0x33333333;
  param_1[3] = 0x26666666;
  param_1[10] = 0;
  param_1[0xf] = 0x40000000;
  param_1[8] = 0x199999a0;
  param_1[0xb] = 0x199999a0;
  param_1[0xc] = 0x199999a0;
  param_1[9] = 0x5fffffff;
  param_1[0xd] = 0x5fffffff;
  if (0 < iVar5) {
    local_58 = 0;
    local_54 = param_1 + 0xf;
    iVar5 = param_4;
    do {
      iVar12 = *(int *)(iVar5 + 0x18);
      if (*(int *)(iVar5 + 0x24) == 0x7fffffff) {
        iVar13 = param_6 >> (iVar12 != 1);
        iVar9 = param_6;
      }
      else {
        uVar1 = FUN_000a4688(*(int *)(iVar5 + 0x24),param_6,local_2c);
        iVar9 = LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f);
        if ((int)local_2c[0] < 0) {
          if ((int)-local_2c[0] < 0x20 - iVar9) {
            iVar9 = (int)uVar1 >> (-local_2c[0] & 0xff);
            goto LAB_00035c98;
          }
          iVar13 = 0;
          iVar9 = 0;
        }
        else if ((int)local_2c[0] < iVar9) {
          iVar9 = uVar1 << (local_2c[0] & 0xff);
LAB_00035c98:
          if (iVar9 < -0x7fffffff) {
            iVar9 = -0x7fffffff;
          }
          iVar13 = iVar9 >> (iVar12 != 1);
        }
        else if ((int)uVar1 < 1) {
          iVar9 = -0x7fffffff;
          iVar13 = -0x7fffffff >> (iVar12 != 1);
        }
        else {
          iVar9 = 0x7fffffff;
          iVar13 = 0x7fffffff >> (iVar12 != 1);
        }
      }
      local_54 = local_54 + 1;
      piVar11 = (int *)*local_54;
      if (param_7 == 0) {
        uVar1 = FUN_000a4688(0x66666680,param_2,local_2c);
        if ((int)local_2c[0] < 0) {
          if ((int)local_2c[0] < -0x1f) {
            iVar2 = 0;
          }
          else {
            iVar2 = ((int)uVar1 >> (~local_2c[0] & 0xff)) + 1 >> 2;
          }
        }
        else if ((int)local_2c[0] < LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f)) {
          iVar2 = uVar1 << (local_2c[0] & 0xff);
          if (iVar2 < -0x7fffffff) {
            iVar2 = -0x7fffffff;
          }
          iVar2 = iVar2 >> 1;
        }
        else if ((int)uVar1 < 1) {
          iVar2 = -0x40000000;
        }
        else {
          iVar2 = 0x3fffffff;
        }
        *piVar11 = iVar2;
        uVar1 = FUN_000a4688(0x4ccccd00,param_2,local_2c);
        if ((int)local_2c[0] < 0) {
          if ((int)local_2c[0] < -0x1f) goto LAB_00035c86;
          uVar3 = ((int)uVar1 >> (~local_2c[0] & 0xff)) + 1 >> 1;
        }
        else if ((int)local_2c[0] < LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f)) {
          uVar3 = uVar1 << (local_2c[0] & 0xff);
          if ((int)uVar3 < -0x7fffffff) {
            uVar3 = 0x80000001;
          }
        }
        else {
          uVar3 = 0x80000001;
          if (0 < (int)uVar1) {
            uVar3 = 0x7fffffff;
          }
        }
      }
      else {
        uVar1 = FUN_000a4688(0x66666680,param_2,local_2c);
        if ((int)local_2c[0] < 0) {
          if ((int)local_2c[0] < -0x1f) {
            iVar2 = 0;
          }
          else {
            iVar2 = ((int)uVar1 >> (~local_2c[0] & 0xff)) + 1 >> 1;
          }
        }
        else if ((int)local_2c[0] < LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f)) {
          iVar2 = uVar1 << (local_2c[0] & 0xff);
          if (iVar2 < -0x7fffffff) {
            iVar2 = -0x7fffffff;
          }
        }
        else {
          iVar2 = -0x7fffffff;
          if (0 < (int)uVar1) {
            iVar2 = 0x7fffffff;
          }
        }
        *piVar11 = iVar2;
        uVar1 = FUN_000a4688(0x4ccccd00,param_2,local_2c);
        if ((int)local_2c[0] < 0) {
          if ((int)local_2c[0] < -0x1f) {
LAB_00035c86:
            uVar3 = 0;
          }
          else {
            uVar3 = ((int)uVar1 >> (~local_2c[0] & 0xff)) + 1U & 0xfffffffe;
          }
        }
        else if ((int)local_2c[0] < LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f)) {
          iVar2 = uVar1 << (local_2c[0] & 0xff);
          if (iVar2 < -0x7fffffff) {
            iVar2 = -0x7fffffff;
          }
          uVar3 = iVar2 << 1;
        }
        else if ((int)uVar1 < 1) {
          uVar3 = 2;
        }
        else {
          uVar3 = 0xfffffffe;
        }
      }
      piVar11[1] = uVar3;
      piVar11[0x12] = 0x26666680;
      piVar11[2] = 0;
      piVar11[0x11] = param_11;
      if (iVar13 < 32000) {
        uVar1 = FUN_000a4688(0x666667,iVar13,local_2c);
        if ((int)local_2c[0] < 0) {
          if ((int)local_2c[0] < -0x1f) {
            iVar2 = 100;
          }
          else {
            iVar2 = 100 - (((int)uVar1 >> (~local_2c[0] & 0xff)) + 1 >> 1);
            if (iVar2 < 0x32) {
              iVar2 = 0x32;
            }
          }
        }
        else if ((int)local_2c[0] < LZCOUNT(uVar1 ^ (int)uVar1 >> 0x1f)) {
          iVar2 = uVar1 << (local_2c[0] & 0xff);
          if (iVar2 < -0x7fffffff) {
            iVar2 = -0x7fffffff;
          }
          iVar2 = 100 - iVar2;
          if (iVar2 < 0x32) {
            iVar2 = 0x32;
          }
        }
        else {
          iVar2 = 0x32;
        }
        piVar11[2] = iVar2;
        if (19999 < iVar13) goto LAB_000359ae;
        piVar11[5] = 0;
        piVar11[6] = 0;
        piVar11[7] = 0;
      }
      else {
LAB_000359ae:
        piVar11[5] = 1;
        piVar11[6] = 0xf;
        piVar11[7] = 3;
      }
      piVar11[9] = 0x6a4d3c0;
      piVar11[0xd] = 0;
      piVar11[8] = 0x800000;
      piVar11[0xb] = -0x30000000;
      piVar11[0xc] = 0x2c00000;
      piVar11[0xf] = 0x40000000;
      piVar11[0x10] = 1;
      piVar11[0xe] = -1;
      if ((2 < iVar12 || param_7 == 0) || (param_5 < 16000)) goto LAB_00035ade;
      iVar13 = param_3;
      if (param_5 < 0x5622) {
        iVar2 = 8;
        piVar14 = &DAT_000b8c3c;
LAB_00035d92:
        if (param_3 != 0) {
          iVar13 = 1;
        }
        iVar4 = piVar14[iVar2 * 5 + -5];
        if (iVar9 < iVar4) {
          iVar4 = *piVar14;
          iVar2 = iVar2 + -1;
          goto LAB_00035d34;
        }
        iVar6 = iVar9 + 1;
        iVar2 = piVar14[iVar2 * 5 + iVar12 + iVar13 * 2 + -5];
        iVar13 = iVar2;
LAB_00035ada:
        if (iVar4 == -1) goto LAB_00035ade;
LAB_00035a68:
        iVar4 = FUN_000a4730(iVar9 - iVar4,iVar6 - iVar4);
        iVar2 = iVar2 + (int)((ulonglong)((longlong)iVar4 * (longlong)(iVar13 - iVar2)) >> 0x20) * 2
        ;
        if (iVar2 < 0xb333330) goto LAB_00035ade;
        iVar13 = iVar2;
        if (0x5fffffff < iVar2) {
          iVar13 = 0x60000000;
        }
        if (param_9 != 0) {
          if (iVar2 < 0x13333340) {
            iVar2 = 2;
          }
          else {
            iVar13 = iVar13 >> 1;
            iVar2 = 3;
          }
          goto LAB_00035bfa;
        }
        iVar2 = 2;
      }
      else {
        if (param_5 < 24000) {
          iVar2 = 8;
          piVar14 = &DAT_000b8cdc;
          goto LAB_00035d92;
        }
        if (param_5 < 32000) {
          iVar2 = 8;
          piVar14 = &DAT_000b8d7c;
          goto LAB_00035d92;
        }
        if (param_5 < 0xac44) {
          iVar2 = 0xb;
          piVar14 = &DAT_000b8e1c;
          goto LAB_00035d92;
        }
        if (param_5 < 48000) {
          iVar2 = 0xb;
          piVar14 = &DAT_000b8ef8;
          goto LAB_00035d92;
        }
        if (param_3 != 0) {
          iVar13 = 1;
        }
        if (319999 < iVar9) {
          iVar6 = iVar9 + 1;
          iVar4 = 320000;
          iVar2 = *(int *)(&DAT_000b8c2c + (iVar12 + -1 + iVar13 * 2) * 4);
          iVar13 = iVar2;
          goto LAB_00035a68;
        }
        iVar4 = 16000;
        iVar2 = 10;
        piVar14 = (int *)&UNK_000b8b60;
LAB_00035d34:
        iVar7 = 0;
        piVar10 = piVar14;
        while( true ) {
          piVar10 = piVar10 + 5;
          if ((iVar4 <= iVar9) && (iVar6 = *piVar10, iVar9 < iVar6)) {
            iVar13 = iVar12 + -1 + iVar13 * 2;
            iVar2 = piVar14[iVar7 * 5 + iVar13 + 1];
            iVar13 = piVar10[iVar13 + 1];
            goto LAB_00035ada;
          }
          iVar7 = iVar7 + 1;
          if (iVar2 <= iVar7) break;
          iVar4 = *piVar10;
        }
LAB_00035ade:
        if (param_9 == 0) {
          iVar13 = 0x4b851e80;
          iVar2 = 1;
        }
        else {
          iVar13 = 0x25c28f40;
          iVar2 = 2;
LAB_00035bfa:
          iVar12 = FUN_000a90b0(iVar9,iVar12);
          if (iVar12 - 0x7d01U < 8000) {
            iVar13 = iVar13 + (0x33333340 >> iVar2);
          }
          else if ((20000 < iVar12) || (15999 < iVar12)) {
            iVar13 = iVar13 + (0x26666680 >> iVar2);
          }
        }
      }
      iVar5 = iVar5 + 0x18;
      piVar11[4] = iVar2;
      iVar12 = *(int *)(param_4 + 0xc);
      local_58 = local_58 + 1;
      piVar11[3] = iVar13;
    } while (local_58 < iVar12);
  }
  return;
}
