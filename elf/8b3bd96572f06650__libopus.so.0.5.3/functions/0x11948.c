// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000369b0、FUN_00019b70、FUN_00019c40、FUN_0001ad10，操作全局量 LAB_00011aba、LAB_00011ada，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011948
// 地址：0x11948
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00011948(uint *param_1,uint *param_2,short *param_3,short *param_4,int param_5,int *param_6
                 ,uint param_7,int param_8,int param_9,uint param_10,uint *param_11)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined8 uVar22;

  uVar4 = param_1[1];
  uVar12 = param_1[2];
  uVar17 = param_10 & 1;
  uVar7 = param_1[8];
  if (param_5 == 2) {
    uVar5 = param_10 & 1;
  }
  else {
    uVar5 = 0;
  }
  uVar10 = *param_1;
  iVar16 = (int)*(short *)(*(int *)(uVar4 + 0x30) + uVar12 * 2) + param_9 * 8;
  uVar18 = param_1[6];
  iVar6 = iVar16 >> 1;
  uVar11 = param_1[3];
  if (uVar5 == 0) {
    iVar15 = *param_6;
    uVar19 = param_5 * 2 - 1;
    uVar5 = uVar19 * (iVar6 + -4) + iVar15;
    if ((int)uVar5 < 0) {
      if (uVar19 < 0x101) {
        uVar21 = uVar19 >> (-LZCOUNT(-uVar19 & uVar19) + 0x20U & 0xff);
        uVar13 = -LZCOUNT(-uVar19 & uVar19) + 0x1f;
        goto LAB_00011aba;
      }
      lVar3 = FUN_000369b0();
      goto LAB_00011ada;
    }
    if (uVar19 < 0x101) goto LAB_000119ba;
    uVar22 = FUN_000369b0();
  }
  else {
    iVar15 = *param_6;
    uVar5 = iVar15 + (iVar6 + -0x10) * 2;
    if ((int)uVar5 < 0) {
      uVar13 = 1;
      uVar21 = 0;
      uVar19 = 2;
LAB_00011aba:
      lVar3 = (ulonglong)(-uVar5 >> (uVar13 & 0xff)) * (ulonglong)(uint)(&DAT_00038584)[uVar21];
      iVar6 = (int)((ulonglong)lVar3 >> 0x20);
      if (uVar19 <= -uVar5 - uVar19 * iVar6) {
        lVar3 = CONCAT44(iVar6 + 1,(int)lVar3);
      }
LAB_00011ada:
      uVar22 = CONCAT44((int)lVar3,-(int)((ulonglong)lVar3 >> 0x20));
    }
    else {
      uVar19 = 2;
LAB_000119ba:
      iVar6 = (int)((ulonglong)(uVar5 >> (-LZCOUNT(-uVar19 & uVar19) + 0x1fU & 0xff)) *
                    (ulonglong)
                    (uint)(&DAT_00038584)[uVar19 >> (-LZCOUNT(-uVar19 & uVar19) + 0x20U & 0xff)] >>
                   0x20);
      uVar22 = CONCAT44(iVar6,iVar6);
      if (uVar19 <= uVar5 - uVar19 * iVar6) {
        uVar22 = CONCAT44(iVar6,iVar6 + 1);
      }
    }
  }
  uVar5 = (uint)((ulonglong)uVar22 >> 0x20);
  uVar19 = (uint)uVar22;
  iVar15 = iVar15 - iVar16;
  if (iVar15 + -0x1f <= (int)uVar19) {
    uVar19 = iVar15 - 0x20;
  }
  if ((int)uVar19 < 4) {
    uVar19 = 1;
  }
  else {
    if (0x3f < (int)uVar19) {
      uVar19 = 0x40;
    }
    uVar5 = uVar19 & 7;
    uVar19 = ((int)(short)(&DAT_00036f64)[uVar5] >> (0xeU - ((int)uVar19 >> 3) & 0xff)) + 1U &
             0xfffffffe;
  }
  if ((int)uVar12 < (int)uVar11) {
    uVar11 = 0;
  }
  else {
    uVar11 = uVar17;
  }
  if (uVar11 == 0) {
    iVar6 = (int)uVar19 >> 1;
    if (uVar10 == 0) {
      iVar16 = FUN_00019b70(uVar18,uVar5);
      if (uVar19 == 1) goto joined_r0x00011ae4;
      if (param_5 < 3) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar17;
      }
      if (uVar5 == 0) {
        uVar5 = uVar17;
        if (1 < param_8) {
          uVar5 = 1;
        }
        if (uVar5 == 0) {
          iVar14 = iVar6 + 1;
          iVar20 = iVar14 * iVar14;
          iVar15 = FUN_00019c40(uVar18,iVar20);
          if (iVar15 < iVar6 * iVar14 >> 1) {
            iVar6 = FUN_0001ad10(iVar15 * 8 + 1);
            uVar13 = iVar6 - 1U >> 1;
            iVar15 = uVar13 + 1;
            iVar6 = (int)(uVar13 * uVar13 + uVar13) >> 1;
          }
          else {
            iVar6 = FUN_0001ad10((iVar20 - iVar15) * 8 + -7);
            uVar13 = (uVar19 + 1) * 2 - iVar6 >> 1;
            iVar15 = (uVar19 + 1) - uVar13;
            iVar6 = iVar20 - ((int)(iVar15 * ((uVar19 + 2) - uVar13)) >> 1);
          }
          FUN_00019cd0(uVar18,iVar6,iVar15 + iVar6,iVar20);
        }
        else {
          uVar13 = FUN_00019db4(uVar18,uVar19 + 1);
        }
      }
      else {
        iVar20 = (int)uVar19 / 2;
        iVar6 = (iVar20 + 1) * 3;
        iVar15 = FUN_00019c40(uVar18);
        if (iVar15 < iVar6) {
          uVar13 = iVar15 / 3;
        }
        else {
          uVar13 = iVar15 + (iVar20 + 1) * -2;
        }
        if (iVar20 < (int)uVar13) {
          iVar15 = ((uVar13 - 1) - iVar20) + iVar6;
          iVar14 = (uVar13 - iVar20) + iVar6;
        }
        else {
          iVar15 = uVar13 * 3;
          iVar14 = iVar15 + 3;
        }
        FUN_00019cd0(uVar18,iVar15,iVar14,iVar20 + iVar6);
      }
    }
    else {
      uVar5 = FUN_0001e74c(param_3,param_4,param_10,param_5,param_1[10]);
      iVar16 = FUN_00019b70(uVar18);
      if (uVar19 == 1) goto LAB_00011f6a;
      if (param_5 < 3) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar17;
      }
      uVar13 = (int)(uVar19 * uVar5 + 0x2000) >> 0xe;
      if (uVar11 == 0) {
        uVar5 = uVar17;
        if (1 < param_8) {
          uVar5 = 1;
        }
        if (uVar5 != 0) {
          FUN_0001a10c(uVar18,uVar13,uVar19 + 1);
          goto LAB_00011c26;
        }
        iVar15 = (iVar6 + 1) * (iVar6 + 1);
        if (iVar6 < (int)uVar13) {
          iVar20 = (uVar19 + 1) - uVar13;
          iVar6 = iVar15 - ((int)(iVar20 * ((uVar19 + 2) - uVar13)) >> 1);
          iVar20 = iVar20 + iVar6;
        }
        else {
          iVar6 = (int)(uVar13 * uVar13 + uVar13) >> 1;
          iVar20 = uVar13 + 1 + iVar6;
        }
      }
      else {
        iVar14 = (int)uVar19 / 2;
        iVar6 = (iVar14 + 1) * 3;
        iVar15 = iVar14 + iVar6;
        if (iVar14 < (int)uVar13) {
          iVar20 = (uVar13 - iVar14) + iVar6;
          iVar6 = iVar6 + ((uVar13 - 1) - iVar14);
        }
        else {
          iVar6 = uVar13 * 3;
          iVar20 = iVar6 + 3;
        }
      }
      FUN_00019ea4(uVar18,iVar6,iVar20,iVar15);
    }
LAB_00011c26:
    uVar13 = uVar13 * 0x4000;
    if (uVar19 < 0x101) {
      uVar5 = (uint)((ulonglong)(uVar13 >> (-LZCOUNT(-uVar19 & uVar19) + 0x1fU & 0xff)) *
                     (ulonglong)
                     (uint)(&DAT_00038584)[uVar19 >> (-LZCOUNT(-uVar19 & uVar19) + 0x20U & 0xff)] >>
                    0x20);
      if (uVar19 <= uVar13 - uVar19 * uVar5) {
        uVar5 = uVar5 + 1;
      }
    }
    else {
      uVar5 = FUN_000369b0(uVar13,uVar19);
    }
    if (uVar10 == 0) {
      uVar17 = 0;
    }
    if (uVar17 == 0) {
LAB_00011de0:
      iVar6 = FUN_00019b70(uVar18);
      uVar4 = iVar6 - iVar16;
      *param_6 = *param_6 - uVar4;
      if (uVar5 == 0) {
        param_10 = 0;
        goto LAB_00011a78;
      }
LAB_00011ca8:
      if (uVar5 == 0x4000) {
        uVar17 = 0;
        param_10 = 0;
        *param_11 = (1 << (param_7 & 0xff)) + -1 << (param_7 & 0xff) & *param_11;
        uVar12 = 0x7fff;
        uVar7 = 0x4000;
      }
      else {
        sVar1 = (short)uVar5;
        iVar6 = (int)sVar1 * (int)sVar1 + 0x1000;
        iVar16 = (int)(short)(0x4000 - sVar1) * (int)(short)(0x4000 - sVar1) + 0x1000;
        iVar20 = iVar6 * 8;
        iVar15 = iVar16 * 8;
        sVar1 = (short)((uint)iVar15 >> 0x10);
        sVar2 = (short)((uint)iVar20 >> 0x10);
        param_10 = 0;
        uVar12 = (uint)(short)((-0x8000 - (short)(iVar16 >> 0xd)) +
                              (short)((int)sVar1 *
                                      (int)(short)((short)((int)((iVar15 >> 0x10) *
                                                                 ((sVar1 * -0x272 + 0x4000 >> 0xf) +
                                                                  0x2055U & 0xffff) + 0x4000) >> 0xf
                                                          ) + -0x1de3) + 0x4000 >> 0xf));
        uVar17 = (uint)(short)((-0x8000 - (short)(iVar6 >> 0xd)) +
                              (short)((int)sVar2 *
                                      (int)(short)((short)((int)((iVar20 >> 0x10) *
                                                                 ((sVar2 * -0x272 + 0x4000 >> 0xf) +
                                                                  0x2055U & 0xffff) + 0x4000) >> 0xf
                                                          ) + -0x1de3) + 0x4000 >> 0xf));
        sVar2 = (short)(uVar12 << (LZCOUNT(uVar12) - 0x11U & 0xff));
        sVar1 = (short)(uVar17 << (LZCOUNT(uVar17) - 0x11U & 0xff));
        uVar7 = (int)(short)(((short)param_5 + -1) * 0x80) *
                (int)(short)((((short)LZCOUNT(uVar17) - (short)LZCOUNT(uVar12)) * 0x800 +
                             (short)((int)((int)sVar2 *
                                           ((sVar2 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) +
                                          0x4000) >> 0xf)) -
                            (short)((int)((int)sVar1 *
                                          ((sVar1 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) +
                                         0x4000) >> 0xf)) + 0x4000 >> 0xf;
      }
      goto LAB_00011a9a;
    }
    if (uVar5 != 0) {
      if (0 < param_5) {
        param_4 = param_4 + -1;
        psVar8 = param_3;
        do {
          param_4 = param_4 + 1;
          sVar1 = *param_4;
          sVar2 = *psVar8;
          psVar9 = psVar8 + 1;
          *psVar8 = (short)(sVar2 * 0x5a82 + sVar1 * 0x5a82 >> 0xf);
          *param_4 = (short)(sVar1 * 0x5a82 + sVar2 * -0x5a82 >> 0xf);
          psVar8 = psVar9;
        } while (param_3 + param_5 != psVar9);
      }
      iVar6 = FUN_00019b70(uVar18);
      uVar4 = iVar6 - iVar16;
      *param_6 = *param_6 - uVar4;
      goto LAB_00011ca8;
    }
    FUN_00011800(*(undefined4 *)(uVar4 + 8),param_3,param_4,uVar7,uVar12,param_5);
    param_10 = 0;
LAB_00011af8:
    iVar6 = FUN_00019b70(uVar18);
    uVar4 = iVar6 - iVar16;
    *param_6 = *param_6 - uVar4;
  }
  else {
    if (uVar10 != 0) {
      uVar5 = FUN_0001e74c(param_3,param_4,param_10,param_5,param_1[10]);
      iVar16 = FUN_00019b70(uVar18);
LAB_00011f6a:
      if (param_10 == 0) goto LAB_00011de0;
      if ((int)uVar5 < 0x2001) {
        param_10 = 0;
      }
      else if (0 < param_5) {
        psVar8 = param_4;
        do {
          psVar9 = psVar8 + 1;
          *psVar8 = -*psVar8;
          psVar8 = psVar9;
        } while (psVar9 != param_4 + param_5);
      }
      FUN_00011800(*(undefined4 *)(uVar4 + 8),param_3,param_4,uVar7,uVar12,param_5);
LAB_00011aea:
      if ((*param_6 < 0x11) || ((int)param_1[7] < 0x11)) {
        param_10 = 0;
      }
      else if (uVar10 == 0) {
        param_10 = FUN_00019cf8(uVar18,2);
      }
      else {
        FUN_00019fdc(uVar18,param_10,2);
      }
      goto LAB_00011af8;
    }
    iVar16 = FUN_00019b70(uVar18,uVar5);
joined_r0x00011ae4:
    if (param_10 != 0) {
      param_10 = uVar10;
      goto LAB_00011aea;
    }
    param_10 = 0;
    iVar6 = FUN_00019b70(uVar18);
    uVar4 = iVar6 - iVar16;
    *param_6 = *param_6 - uVar4;
  }
LAB_00011a78:
  uVar5 = 0;
  uVar12 = 0;
  *param_11 = (1 << (param_7 & 0xff)) - 1U & *param_11;
  uVar7 = 0xffffc000;
  uVar17 = 0x7fff;
LAB_00011a9a:
  param_2[2] = uVar12;
  param_2[3] = uVar7;
  param_2[4] = uVar5;
  param_2[5] = uVar4;
  *param_2 = param_10;
  param_2[1] = uVar17;
  return;
}
