// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0023506a、LAB_00235128，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00234fb0
// 地址：0x234fb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00234fb0(int param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  int iVar21;

  iVar17 = param_1 + 0x10;
  do {
    sVar2 = *(short *)(iVar17 + -0xe);
    iVar16 = (int)sVar2;
    iVar9 = (int)*(short *)(iVar17 + -0xc);
    sVar3 = *(short *)(iVar17 + -10);
    sVar4 = *(short *)(iVar17 + -8);
    iVar19 = (int)sVar4;
    sVar5 = *(short *)(iVar17 + -6);
    iVar15 = (int)sVar5;
    sVar6 = *(short *)(iVar17 + -4);
    iVar14 = (int)sVar6;
    sVar7 = *(short *)(iVar17 + -2);
    iVar8 = (int)sVar7;
    iVar12 = (int)*(short *)(iVar17 + -0x10);
    if ((((sVar4 == 0 && ((sVar2 == 0 && *(short *)(iVar17 + -0xc) == 0) && sVar3 == 0)) &&
         sVar5 == 0) && sVar6 == 0) && sVar7 == 0) {
      if (iVar12 != 0) {
        uVar13 = iVar12 << 2 & 0xffffU | (int)(short)(iVar12 << 2) << 0x10;
        *(uint *)(iVar17 + -0x10) = uVar13;
        *(uint *)(iVar17 + -0xc) = uVar13;
        *(uint *)(iVar17 + -8) = uVar13;
        *(uint *)(iVar17 + -4) = uVar13;
      }
    }
    else {
      if (sVar3 == 0) {
        if (iVar16 == 0) {
          iVar11 = (iVar12 + iVar9) * 0x2000;
          iVar12 = (iVar12 - iVar9) * 0x2000;
          iVar16 = iVar12;
          iVar9 = iVar11;
          goto LAB_0023506a;
        }
        iVar16 = (iVar12 - iVar9) * 0x2000;
        iVar11 = (iVar9 + iVar12) * 0x2000;
        iVar12 = sVar2 * 0x1151 + iVar16;
        iVar9 = iVar11 + sVar2 * -0x29cf;
        iVar16 = iVar16 + sVar2 * -0x1151;
        iVar11 = sVar2 * 0x29cf + iVar11;
        if (iVar8 == 0) goto LAB_00235128;
LAB_0023506e:
        if (iVar14 == 0) {
          if (iVar15 == 0) {
            if (iVar19 == 0) {
              iVar8 = iVar9 + sVar7 * 0x2c63;
              iVar9 = iVar9 + sVar7 * -0x2c63;
              iVar19 = iVar12 + sVar7 * 0x1924;
              iVar12 = iVar12 + sVar7 * -0x1924;
              iVar14 = iVar16 + sVar7 * -0x25a1;
              iVar16 = iVar16 + sVar7 * 0x25a1;
              iVar15 = iVar11 + sVar7 * -0x8d4;
              iVar11 = iVar11 + sVar7 * 0x8d4;
            }
            else {
              iVar10 = (iVar19 + iVar8) * 0x25a1;
              iVar14 = (iVar19 + iVar8) * 0x8d4;
              iVar20 = sVar4 * -0xc7c + iVar10;
              iVar21 = iVar19 * 0x238e + iVar14;
              iVar14 = sVar7 * -0x3537 + iVar14;
              iVar10 = sVar7 * -0x3ec5 + iVar10;
              iVar8 = iVar9 - iVar14;
              iVar19 = iVar12 - iVar10;
              iVar9 = iVar9 + iVar14;
              iVar15 = iVar11 - iVar21;
              iVar14 = iVar16 - iVar20;
              iVar12 = iVar12 + iVar10;
              iVar11 = iVar11 + iVar21;
              iVar16 = iVar16 + iVar20;
            }
          }
          else {
            if (iVar19 == 0) {
              iVar10 = (iVar15 + iVar8) * 0x25a1;
              iVar21 = sVar5 * -0x5203 + iVar10;
              iVar15 = (iVar15 + iVar8) * -0x1924;
              iVar14 = sVar7 * -0x133e + iVar15;
              iVar15 = sVar5 * 0x1050 + iVar15;
              iVar10 = sVar7 * -0x1ccd + iVar10;
              goto LAB_002357fa;
            }
            iVar10 = (iVar19 + iVar15 + iVar8) * 0x25a1;
            iVar15 = (iVar15 + iVar8) * -0x3ec5 + iVar10;
            iVar10 = iVar10 + sVar4 * -0xc7c;
            iVar21 = (iVar19 + iVar8) * -0x1ccd;
            iVar8 = sVar5 * -0x5203 + iVar10;
            iVar19 = sVar7 * 0x98e + iVar21 + iVar15;
            iVar14 = iVar16 - iVar8;
            iVar16 = iVar16 + iVar8;
            iVar15 = sVar5 * 0x6254 + iVar15 + sVar5 * -0x5203;
            iVar8 = iVar9 - iVar19;
            iVar10 = sVar4 * 0x300b + iVar21 + iVar10;
            iVar9 = iVar9 + iVar19;
            iVar19 = iVar12 - iVar15;
            iVar12 = iVar12 + iVar15;
            iVar15 = iVar11 - iVar10;
            iVar11 = iVar11 + iVar10;
          }
        }
        else if (iVar15 == 0) {
          if (iVar19 == 0) {
            iVar21 = (iVar14 + iVar8) * 0x25a1;
            iVar15 = sVar7 * -0x3ec5 + iVar21;
            iVar21 = sVar6 * -0xc7c + iVar21;
            iVar14 = sVar7 * -0x133e + iVar15;
            iVar10 = sVar7 * -0x1ccd + iVar21;
            iVar15 = sVar6 * -0x5203 + iVar15;
            iVar21 = sVar6 * -0x1050 + iVar21;
LAB_002357fa:
            iVar8 = iVar9 - iVar14;
            iVar9 = iVar9 + iVar14;
            iVar14 = iVar16 - iVar21;
            iVar19 = iVar12 - iVar15;
            iVar16 = iVar16 + iVar21;
            iVar12 = iVar12 + iVar15;
            iVar15 = iVar11 - iVar10;
            iVar11 = iVar11 + iVar10;
          }
          else {
            iVar10 = (iVar8 + iVar19 + iVar14) * 0x25a1;
            iVar15 = (iVar19 + iVar14) * -0xc7c + iVar10;
            iVar10 = iVar10 + sVar7 * -0x3ec5;
            iVar21 = (iVar19 + iVar8) * -0x1ccd;
            iVar8 = sVar6 * -0x5203 + iVar10;
            iVar14 = sVar7 * 0x98e + iVar21 + iVar10;
            iVar19 = iVar12 - iVar8;
            iVar12 = iVar12 + iVar8;
            iVar10 = sVar6 * 0x41b3 + iVar15 + sVar6 * -0x5203;
            iVar8 = iVar9 - iVar14;
            iVar21 = sVar4 * 0x300b + iVar21 + iVar15;
            iVar9 = iVar9 + iVar14;
            iVar14 = iVar16 - iVar10;
            iVar16 = iVar16 + iVar10;
            iVar15 = iVar11 - iVar21;
            iVar11 = iVar11 + iVar21;
          }
        }
        else {
          iVar10 = iVar15 + iVar8;
          if (iVar19 == 0) {
            iVar8 = (iVar14 + iVar10) * 0x25a1;
            iVar10 = iVar10 * -0x3ec5 + iVar8;
            iVar8 = sVar6 * -0xc7c + iVar8;
            iVar14 = (iVar15 + iVar14) * -0x5203;
            iVar20 = sVar7 * -0x1ccd + iVar8;
            iVar19 = sVar7 * 0x98e + sVar7 * -0x1ccd + iVar10;
            iVar21 = sVar6 * 0x41b3 + iVar8 + iVar14;
            iVar15 = iVar11 - iVar20;
            iVar10 = sVar5 * 0x6254 + iVar14 + iVar10;
            iVar8 = iVar9 - iVar19;
            iVar14 = iVar16 - iVar21;
            iVar9 = iVar9 + iVar19;
            iVar16 = iVar16 + iVar21;
            iVar11 = iVar11 + iVar20;
            iVar19 = iVar12 - iVar10;
            iVar12 = iVar12 + iVar10;
          }
          else {
            iVar21 = (iVar10 + iVar19 + iVar14) * 0x25a1;
            iVar10 = iVar10 * -0x3ec5 + iVar21;
            iVar21 = (iVar19 + iVar14) * -0xc7c + iVar21;
            iVar8 = (iVar19 + iVar8) * -0x1ccd;
            iVar19 = (iVar15 + iVar14) * -0x5203;
            iVar14 = sVar7 * 0x98e + iVar8 + iVar10;
            iVar20 = sVar4 * 0x300b + iVar8 + iVar21;
            iVar21 = sVar6 * 0x41b3 + iVar21 + iVar19;
            iVar8 = iVar9 - iVar14;
            iVar10 = sVar5 * 0x6254 + iVar19 + iVar10;
            iVar9 = iVar9 + iVar14;
            iVar15 = iVar11 - iVar20;
            iVar14 = iVar16 - iVar21;
            iVar11 = iVar11 + iVar20;
            iVar16 = iVar16 + iVar21;
            iVar19 = iVar12 - iVar10;
            iVar12 = iVar12 + iVar10;
          }
        }
      }
      else {
        if (iVar16 == 0) {
          iVar16 = (iVar12 - iVar9) * 0x2000;
          iVar9 = (iVar9 + iVar12) * 0x2000;
          iVar12 = sVar3 * -0x29cf + iVar16;
          iVar11 = sVar3 * 0x1151 + iVar9;
          iVar16 = iVar16 + sVar3 * 0x29cf;
          iVar9 = iVar9 + sVar3 * -0x1151;
        }
        else {
          iVar21 = (iVar16 + sVar3) * 0x1151;
          iVar16 = sVar3 * -0x3b21 + iVar21;
          iVar21 = sVar2 * 0x187e + iVar21;
          iVar10 = (iVar12 + iVar9) * 0x2000;
          iVar9 = (iVar12 - iVar9) * 0x2000;
          iVar11 = iVar21 + iVar10;
          iVar12 = iVar16 + iVar9;
          iVar16 = iVar9 - iVar16;
          iVar9 = iVar10 - iVar21;
        }
LAB_0023506a:
        if (iVar8 != 0) goto LAB_0023506e;
LAB_00235128:
        if (iVar14 == 0) {
          if (iVar15 == 0) {
            if (iVar19 == 0) {
              iVar8 = iVar9;
              iVar14 = iVar16;
              iVar19 = iVar12;
              iVar15 = iVar11;
            }
            else {
              iVar8 = iVar9 + sVar4 * -0x8d4;
              iVar15 = iVar11 + sVar4 * -0x2c63;
              iVar9 = iVar9 + sVar4 * 0x8d4;
              iVar11 = iVar11 + sVar4 * 0x2c63;
              iVar14 = iVar16 + sVar4 * -0x1924;
              iVar16 = iVar16 + sVar4 * 0x1924;
              iVar19 = iVar12 + sVar4 * -0x25a1;
              iVar12 = iVar12 + sVar4 * 0x25a1;
            }
          }
          else if (iVar19 == 0) {
            iVar8 = iVar9 + sVar5 * 0x1924;
            iVar9 = iVar9 + sVar5 * -0x1924;
            iVar19 = iVar12 + sVar5 * 0x8d4;
            iVar14 = iVar16 + sVar5 * 0x2c63;
            iVar12 = iVar12 + sVar5 * -0x8d4;
            iVar16 = iVar16 + sVar5 * -0x2c63;
            iVar15 = iVar11 + sVar5 * -0x25a1;
            iVar11 = iVar11 + sVar5 * 0x25a1;
          }
          else {
            iVar19 = iVar19 + iVar15;
            iVar15 = sVar5 * -0x2e75 + iVar19 * 0x25a1;
            iVar10 = sVar4 * 0x6c2 + iVar19 * 0x25a1;
            iVar14 = sVar4 * 0x21f9 + iVar19 * -0x1924;
            iVar21 = sVar5 * -0x4587 + iVar19 * 0x1924;
            iVar8 = iVar9 - iVar14;
            iVar19 = iVar12 - iVar15;
            iVar9 = iVar9 + iVar14;
            iVar12 = iVar12 + iVar15;
            iVar15 = iVar11 - iVar10;
            iVar14 = iVar16 - iVar21;
            iVar11 = iVar11 + iVar10;
            iVar16 = iVar16 + iVar21;
          }
        }
        else if (iVar15 == 0) {
          if (iVar19 == 0) {
            iVar8 = iVar9 + sVar6 * -0x25a1;
            iVar19 = iVar12 + sVar6 * 0x2c63;
            iVar9 = iVar9 + sVar6 * 0x25a1;
            iVar12 = iVar12 + sVar6 * -0x2c63;
            iVar14 = iVar16 + sVar6 * -0x8d4;
            iVar16 = iVar16 + sVar6 * 0x8d4;
            iVar15 = iVar11 + sVar6 * -0x1924;
            iVar11 = iVar11 + sVar6 * 0x1924;
          }
          else {
            iVar15 = (iVar19 + iVar14) * 0x25a1;
            iVar8 = (iVar19 + iVar14) * 0x1924;
            iVar14 = sVar4 * 0x133e + iVar8;
            iVar10 = sVar4 * -0x1ccd + iVar15;
            iVar8 = sVar6 * -0x1050 + iVar8;
            iVar15 = sVar6 * -0x5203 + iVar15;
            iVar19 = iVar12 - iVar15;
            iVar12 = iVar12 + iVar15;
            iVar15 = iVar11 - iVar14;
            iVar11 = iVar11 + iVar14;
            iVar14 = iVar16 - iVar8;
            iVar16 = iVar16 + iVar8;
            iVar8 = iVar9 - iVar10;
            iVar9 = iVar9 + iVar10;
          }
        }
        else if (iVar19 == 0) {
          iVar10 = (iVar15 + iVar14) * 0x25a1;
          iVar21 = (iVar15 + iVar14) * -0x2c63;
          iVar19 = sVar6 * -0xc7c + iVar10;
          iVar8 = sVar6 * 0x3537 + iVar21;
          iVar21 = iVar15 * 0x238e + iVar21;
          iVar10 = sVar5 * -0x3ec5 + iVar10;
          iVar14 = iVar16 - iVar8;
          iVar15 = iVar11 - iVar19;
          iVar16 = iVar16 + iVar8;
          iVar11 = iVar11 + iVar19;
          iVar19 = iVar12 - iVar21;
          iVar8 = iVar9 - iVar10;
          iVar12 = iVar12 + iVar21;
          iVar9 = iVar9 + iVar10;
        }
        else {
          iVar21 = (iVar15 + iVar19 + iVar14) * 0x25a1;
          iVar19 = (iVar19 + iVar14) * -0xc7c + iVar21;
          iVar21 = iVar21 + sVar5 * -0x3ec5;
          iVar15 = (iVar15 + iVar14) * -0x5203;
          iVar14 = sVar4 * -0x1ccd + iVar21;
          iVar10 = sVar6 * 0x41b3 + iVar15 + iVar19;
          iVar8 = iVar9 - iVar14;
          iVar9 = iVar9 + iVar14;
          iVar15 = sVar5 * 0x6254 + iVar15 + iVar21;
          iVar21 = sVar4 * 0x300b + iVar19 + sVar4 * -0x1ccd;
          iVar14 = iVar16 - iVar10;
          iVar19 = iVar12 - iVar15;
          iVar16 = iVar16 + iVar10;
          iVar12 = iVar12 + iVar15;
          iVar15 = iVar11 - iVar21;
          iVar11 = iVar11 + iVar21;
        }
      }
      *(short *)(iVar17 + -0xc) = (short)(iVar16 + 0x400 >> 0xb);
      *(short *)(iVar17 + -0x10) = (short)(iVar11 + 0x400 >> 0xb);
      *(short *)(iVar17 + -2) = (short)(iVar15 + 0x400 >> 0xb);
      *(short *)(iVar17 + -0xe) = (short)(iVar12 + 0x400 >> 0xb);
      *(short *)(iVar17 + -4) = (short)(iVar19 + 0x400 >> 0xb);
      *(short *)(iVar17 + -6) = (short)(iVar14 + 0x400 >> 0xb);
      *(short *)(iVar17 + -10) = (short)(iVar9 + 0x400 >> 0xb);
      *(short *)(iVar17 + -8) = (short)(iVar8 + 0x400 >> 0xb);
    }
    iVar17 = iVar17 + 0x10;
  } while (param_1 + 0x90 != iVar17);
  psVar18 = (short *)(param_1 + -2);
  do {
    psVar1 = psVar18 + 1;
    iVar15 = (int)*psVar1;
    sVar2 = psVar18[0x31];
    sVar3 = psVar18[9];
    iVar8 = (int)sVar3;
    sVar4 = psVar18[0x11];
    iVar12 = (int)sVar4;
    sVar5 = psVar18[0x19];
    iVar19 = (int)sVar5;
    iVar14 = (int)psVar18[0x21];
    sVar6 = psVar18[0x29];
    iVar17 = (int)sVar6;
    sVar7 = psVar18[0x39];
    iVar9 = (int)sVar7;
    if (sVar2 == 0) {
      if (iVar12 != 0) {
        iVar11 = sVar4 * 0x29cf;
        iVar12 = sVar4 * 0x1151;
        goto LAB_00235400;
      }
      iVar16 = (iVar15 + iVar14) * 0x2000;
      iVar15 = (iVar15 - iVar14) * 0x2000;
      iVar12 = iVar15;
      iVar14 = iVar16;
    }
    else if (iVar12 == 0) {
      iVar11 = sVar2 * 0x1151;
      iVar12 = sVar2 * -0x29cf;
LAB_00235400:
      iVar10 = (iVar15 + iVar14) * 0x2000;
      iVar14 = (iVar15 - iVar14) * 0x2000;
      iVar16 = iVar11 + iVar10;
      iVar15 = iVar12 + iVar14;
      iVar12 = iVar14 - iVar12;
      iVar14 = iVar10 - iVar11;
    }
    else {
      iVar10 = (iVar12 + sVar2) * 0x1151;
      iVar12 = sVar2 * -0x3b21 + iVar10;
      iVar10 = sVar4 * 0x187e + iVar10;
      iVar11 = (iVar15 + iVar14) * 0x2000;
      iVar14 = (iVar15 - iVar14) * 0x2000;
      iVar16 = iVar10 + iVar11;
      iVar15 = iVar12 + iVar14;
      iVar12 = iVar14 - iVar12;
      iVar14 = iVar11 - iVar10;
    }
    if (iVar9 == 0) {
      if (iVar17 == 0) {
        if (iVar19 == 0) {
          if (iVar8 == 0) {
            iVar17 = iVar15;
            iVar8 = iVar16;
            iVar9 = iVar14;
            iVar19 = iVar12;
          }
          else {
            iVar9 = iVar14 + sVar3 * -0x8d4;
            iVar19 = iVar12 + sVar3 * -0x1924;
            iVar17 = iVar15 + sVar3 * -0x25a1;
            iVar14 = iVar14 + sVar3 * 0x8d4;
            iVar12 = iVar12 + sVar3 * 0x1924;
            iVar15 = iVar15 + sVar3 * 0x25a1;
            iVar8 = iVar16 + sVar3 * -0x2c63;
            iVar16 = iVar16 + sVar3 * 0x2c63;
          }
        }
        else if (iVar8 == 0) {
          iVar9 = iVar14 + sVar5 * 0x1924;
          iVar19 = iVar12 + sVar5 * 0x2c63;
          iVar17 = iVar15 + sVar5 * 0x8d4;
          iVar14 = iVar14 + sVar5 * -0x1924;
          iVar12 = iVar12 + sVar5 * -0x2c63;
          iVar15 = iVar15 + sVar5 * -0x8d4;
          iVar8 = iVar16 + sVar5 * -0x25a1;
          iVar16 = iVar16 + sVar5 * 0x25a1;
        }
        else {
          iVar8 = iVar8 + iVar19;
          iVar21 = sVar5 * -0x4587 + iVar8 * 0x1924;
          iVar11 = sVar3 * 0x6c2 + iVar8 * 0x25a1;
          iVar17 = sVar3 * 0x21f9 + iVar8 * -0x1924;
          iVar10 = sVar5 * -0x2e75 + iVar8 * 0x25a1;
          iVar19 = iVar12 - iVar21;
          iVar9 = iVar14 - iVar17;
          iVar12 = iVar12 + iVar21;
          iVar8 = iVar16 - iVar11;
          iVar14 = iVar14 + iVar17;
          iVar17 = iVar15 - iVar10;
          iVar16 = iVar16 + iVar11;
          iVar15 = iVar15 + iVar10;
        }
      }
      else if (iVar19 == 0) {
        if (iVar8 == 0) {
          iVar9 = iVar14 + sVar6 * -0x25a1;
          iVar19 = iVar12 + sVar6 * -0x8d4;
          iVar17 = iVar15 + sVar6 * 0x2c63;
          iVar14 = iVar14 + sVar6 * 0x25a1;
          iVar12 = iVar12 + sVar6 * 0x8d4;
          iVar15 = iVar15 + sVar6 * -0x2c63;
          iVar8 = iVar16 + sVar6 * -0x1924;
          iVar16 = iVar16 + sVar6 * 0x1924;
        }
        else {
          iVar21 = (iVar8 + iVar17) * 0x25a1;
          iVar10 = (iVar8 + iVar17) * 0x1924;
          iVar11 = sVar3 * -0x1ccd + iVar21;
          iVar8 = sVar6 * -0x1050 + iVar10;
          iVar9 = iVar14 - iVar11;
          iVar10 = sVar3 * 0x133e + iVar10;
          iVar21 = sVar6 * -0x5203 + iVar21;
          iVar19 = iVar12 - iVar8;
          iVar17 = iVar15 - iVar21;
          iVar12 = iVar12 + iVar8;
          iVar15 = iVar15 + iVar21;
          iVar8 = iVar16 - iVar10;
          iVar14 = iVar14 + iVar11;
          iVar16 = iVar16 + iVar10;
        }
      }
      else if (iVar8 == 0) {
        iVar21 = (iVar19 + iVar17) * 0x25a1;
        iVar11 = (iVar19 + iVar17) * -0x2c63;
        iVar20 = iVar19 * 0x238e + iVar11;
        iVar10 = sVar5 * -0x3ec5 + iVar21;
        iVar11 = sVar6 * 0x3537 + iVar11;
        iVar21 = sVar6 * -0xc7c + iVar21;
        iVar8 = iVar16 - iVar21;
        iVar17 = iVar15 - iVar20;
        iVar9 = iVar14 - iVar10;
        iVar16 = iVar16 + iVar21;
        iVar19 = iVar12 - iVar11;
        iVar15 = iVar15 + iVar20;
        iVar12 = iVar12 + iVar11;
        iVar14 = iVar14 + iVar10;
      }
      else {
        iVar10 = (iVar19 + iVar8 + iVar17) * 0x25a1;
        iVar8 = (iVar8 + iVar17) * -0xc7c + iVar10;
        iVar11 = (iVar19 + iVar17) * -0x5203;
        iVar10 = iVar10 + sVar5 * -0x3ec5;
        iVar19 = sVar3 * -0x1ccd + iVar10;
        iVar17 = sVar6 * 0x41b3 + iVar11 + iVar8;
        iVar9 = iVar14 - iVar19;
        iVar14 = iVar14 + iVar19;
        iVar10 = sVar5 * 0x6254 + iVar11 + iVar10;
        iVar19 = iVar12 - iVar17;
        iVar11 = sVar3 * 0x300b + iVar8 + sVar3 * -0x1ccd;
        iVar12 = iVar12 + iVar17;
        iVar17 = iVar15 - iVar10;
        iVar15 = iVar15 + iVar10;
        iVar8 = iVar16 - iVar11;
        iVar16 = iVar16 + iVar11;
      }
    }
    else if (iVar17 == 0) {
      if (iVar19 == 0) {
        if (iVar8 == 0) {
          iVar9 = iVar14 + sVar7 * 0x2c63;
          iVar19 = iVar12 + sVar7 * -0x25a1;
          iVar17 = iVar15 + sVar7 * 0x1924;
          iVar14 = iVar14 + sVar7 * -0x2c63;
          iVar12 = iVar12 + sVar7 * 0x25a1;
          iVar15 = iVar15 + sVar7 * -0x1924;
          iVar8 = iVar16 + sVar7 * -0x8d4;
          iVar16 = iVar16 + sVar7 * 0x8d4;
        }
        else {
          iVar10 = (iVar8 + iVar9) * 0x25a1;
          iVar21 = (iVar8 + iVar9) * 0x8d4;
          iVar20 = sVar7 * -0x3537 + iVar21;
          iVar21 = iVar8 * 0x238e + iVar21;
          iVar11 = sVar3 * -0xc7c + iVar10;
          iVar10 = sVar7 * -0x3ec5 + iVar10;
          iVar9 = iVar14 - iVar20;
          iVar17 = iVar15 - iVar10;
          iVar19 = iVar12 - iVar11;
          iVar8 = iVar16 - iVar21;
          iVar14 = iVar14 + iVar20;
          iVar15 = iVar15 + iVar10;
          iVar16 = iVar16 + iVar21;
          iVar12 = iVar12 + iVar11;
        }
      }
      else if (iVar8 == 0) {
        iVar10 = (iVar19 + iVar9) * 0x25a1;
        iVar11 = (iVar19 + iVar9) * -0x1924;
        iVar17 = sVar7 * -0x133e + iVar11;
        iVar11 = sVar5 * 0x1050 + iVar11;
        iVar19 = sVar7 * -0x1ccd + iVar10;
        iVar9 = iVar14 - iVar17;
        iVar10 = sVar5 * -0x5203 + iVar10;
        iVar14 = iVar14 + iVar17;
        iVar8 = iVar16 - iVar19;
        iVar17 = iVar15 - iVar11;
        iVar16 = iVar16 + iVar19;
        iVar15 = iVar15 + iVar11;
        iVar19 = iVar12 - iVar10;
        iVar12 = iVar12 + iVar10;
      }
      else {
        iVar10 = (iVar8 + iVar19 + iVar9) * 0x25a1;
        iVar17 = (iVar19 + iVar9) * -0x3ec5 + iVar10;
        iVar11 = (iVar8 + iVar9) * -0x1ccd;
        iVar10 = iVar10 + sVar3 * -0xc7c;
        iVar9 = sVar5 * -0x5203 + iVar10;
        iVar8 = sVar7 * 0x98e + iVar11 + iVar17;
        iVar19 = iVar12 - iVar9;
        iVar12 = iVar12 + iVar9;
        iVar11 = sVar3 * 0x300b + iVar11 + iVar10;
        iVar9 = iVar14 - iVar8;
        iVar10 = sVar5 * 0x6254 + iVar17 + sVar5 * -0x5203;
        iVar14 = iVar14 + iVar8;
        iVar8 = iVar16 - iVar11;
        iVar16 = iVar16 + iVar11;
        iVar17 = iVar15 - iVar10;
        iVar15 = iVar15 + iVar10;
      }
    }
    else if (iVar19 == 0) {
      if (iVar8 == 0) {
        iVar10 = (iVar17 + iVar9) * 0x25a1;
        iVar11 = sVar6 * -0xc7c + iVar10;
        iVar10 = sVar7 * -0x3ec5 + iVar10;
        iVar17 = sVar7 * -0x133e + iVar10;
        iVar10 = sVar6 * -0x5203 + iVar10;
        iVar19 = sVar7 * -0x1ccd + iVar11;
        iVar9 = iVar14 - iVar17;
        iVar11 = sVar6 * -0x1050 + iVar11;
        iVar14 = iVar14 + iVar17;
        iVar8 = iVar16 - iVar19;
        iVar17 = iVar15 - iVar10;
        iVar16 = iVar16 + iVar19;
        iVar15 = iVar15 + iVar10;
        iVar19 = iVar12 - iVar11;
        iVar12 = iVar12 + iVar11;
      }
      else {
        iVar10 = (iVar9 + iVar8 + iVar17) * 0x25a1;
        iVar11 = (iVar8 + iVar17) * -0xc7c + iVar10;
        iVar10 = iVar10 + sVar7 * -0x3ec5;
        iVar19 = (iVar8 + iVar9) * -0x1ccd;
        iVar9 = sVar6 * -0x5203 + iVar10;
        iVar8 = sVar7 * 0x98e + iVar19 + iVar10;
        iVar17 = iVar15 - iVar9;
        iVar15 = iVar15 + iVar9;
        iVar19 = sVar3 * 0x300b + iVar19 + iVar11;
        iVar9 = iVar14 - iVar8;
        iVar11 = sVar6 * 0x41b3 + iVar11 + sVar6 * -0x5203;
        iVar14 = iVar14 + iVar8;
        iVar8 = iVar16 - iVar19;
        iVar16 = iVar16 + iVar19;
        iVar19 = iVar12 - iVar11;
        iVar12 = iVar12 + iVar11;
      }
    }
    else if (iVar8 == 0) {
      iVar8 = (iVar17 + iVar19 + iVar9) * 0x25a1;
      iVar9 = (iVar19 + iVar9) * -0x3ec5 + iVar8;
      iVar8 = sVar6 * -0xc7c + iVar8;
      iVar19 = (iVar19 + iVar17) * -0x5203;
      iVar21 = sVar7 * -0x1ccd + iVar8;
      iVar11 = sVar7 * 0x98e + sVar7 * -0x1ccd + iVar9;
      iVar17 = sVar6 * 0x41b3 + iVar8 + iVar19;
      iVar8 = iVar16 - iVar21;
      iVar10 = sVar5 * 0x6254 + iVar19 + iVar9;
      iVar9 = iVar14 - iVar11;
      iVar19 = iVar12 - iVar17;
      iVar16 = iVar16 + iVar21;
      iVar14 = iVar14 + iVar11;
      iVar12 = iVar12 + iVar17;
      iVar17 = iVar15 - iVar10;
      iVar15 = iVar15 + iVar10;
    }
    else {
      iVar11 = (iVar19 + iVar9 + iVar8 + iVar17) * 0x25a1;
      iVar21 = (iVar19 + iVar9) * -0x3ec5 + iVar11;
      iVar11 = (iVar8 + iVar17) * -0xc7c + iVar11;
      iVar9 = (iVar8 + iVar9) * -0x1ccd;
      iVar8 = (iVar19 + iVar17) * -0x5203;
      iVar10 = sVar3 * 0x300b + iVar9 + iVar11;
      iVar17 = sVar7 * 0x98e + iVar9 + iVar21;
      iVar11 = sVar6 * 0x41b3 + iVar11 + iVar8;
      iVar21 = sVar5 * 0x6254 + iVar8 + iVar21;
      iVar9 = iVar14 - iVar17;
      iVar8 = iVar16 - iVar10;
      iVar19 = iVar12 - iVar11;
      iVar14 = iVar14 + iVar17;
      iVar16 = iVar16 + iVar10;
      iVar17 = iVar15 - iVar21;
      iVar12 = iVar12 + iVar11;
      iVar15 = iVar15 + iVar21;
    }
    psVar18[9] = (short)(iVar15 + 0x20000 >> 0x12);
    *psVar1 = (short)(iVar16 + 0x20000 >> 0x12);
    psVar18[0x39] = (short)(iVar8 + 0x20000 >> 0x12);
    psVar18[0x31] = (short)(iVar17 + 0x20000 >> 0x12);
    psVar18[0x11] = (short)(iVar12 + 0x20000 >> 0x12);
    psVar18[0x29] = (short)(iVar19 + 0x20000 >> 0x12);
    psVar18[0x19] = (short)(iVar14 + 0x20000 >> 0x12);
    psVar18[0x21] = (short)(iVar9 + 0x20000 >> 0x12);
    psVar18 = psVar1;
    if (psVar1 == (short *)(param_1 + 0xe)) {
      return;
    }
  } while( true );
}
