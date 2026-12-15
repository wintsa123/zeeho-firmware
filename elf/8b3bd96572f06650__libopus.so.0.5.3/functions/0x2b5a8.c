// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029fa0、LZCOUNT、FUN_0002a79c、FUN_0002a70c、FUN_0002dacc，操作全局量 LAB_0002b88e、LAB_0002bb86，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b5a8
// 地址：0x2b5a8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0002b5a8(int param_1,int param_2,int *param_3,int param_4,int param_5,undefined4 *param_6,
                int param_7,int param_8,int param_9,uint *param_10,undefined4 param_11)

{
  longlong lVar1;
  short sVar2;
  int *piVar3;
  undefined2 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar22;
  undefined4 *puVar21;
  short *psVar23;
  int *local_ec;
  uint *local_e8;
  int *local_e0;
  int *local_d8;
  short *local_b4;
  uint local_a8;
  int aiStack_a4 [4];
  int local_94 [4];
  int local_84 [4];
  uint auStack_74 [4];
  int aiStack_64 [5];
  int aiStack_50 [5];
  undefined1 auStack_3c [24];

  param_4 = param_4 + param_9 * 2;
  if (param_8 < 1) {
    iVar20 = 0x1d;
    uVar7 = 0;
    if (param_3 != (int *)0x0) {
      uVar10 = 0;
      iVar19 = 1;
      iVar11 = 0;
      uVar7 = 0;
      iVar20 = 0x1d;
      goto LAB_0002b88e;
    }
LAB_0002bb86:
    uVar10 = 0;
    iVar19 = 0;
    if (-1 < -0xe - iVar20) {
      uVar7 = uVar7 + (-0xe - iVar20);
    }
    uVar5 = (0x106 >> (uVar7 & 0xff)) + 1;
  }
  else {
    iVar20 = 0;
    local_ec = (int *)(param_1 + 8);
    local_e0 = (int *)(param_5 + -4);
    local_e8 = param_10;
    piVar16 = (int *)(param_2 + 0x60);
    puVar13 = auStack_74;
    do {
      local_e0 = local_e0 + 1;
      piVar15 = piVar16 + -0x18;
      iVar19 = param_4 + (0x7ffffffe - *local_e0) * 2;
      FUN_00029fa0(puVar13,&local_a8,param_4,param_7);
      uVar10 = *puVar13;
      uVar7 = LZCOUNT(uVar10);
      if (uVar7 < 2) {
        if (uVar7 == 1) {
          uVar10 = (uVar10 & 1) + ((int)uVar10 >> 1);
        }
        else {
          uVar10 = ((int)uVar10 >> (1 - uVar7 & 0xff)) + 1 >> 1;
        }
        local_a8 = (2 - uVar7) + local_a8;
        *puVar13 = uVar10;
      }
      *local_e8 = local_a8;
      FUN_0002a79c(iVar19,param_7,5,2,piVar15,local_e8,param_11);
      FUN_0002a70c(iVar19,param_4,param_7,5,auStack_3c,*local_e8,param_11);
      uVar7 = *puVar13;
      iVar19 = piVar16[-0x18];
      if ((int)local_a8 < (int)*local_e8) {
        uVar7 = (int)uVar7 >> (*local_e8 - local_a8 & 0xff);
        *puVar13 = uVar7;
      }
      FUN_0002dacc(piVar15,puVar13,
                   (int)((uint6)((int6)*piVar16 * 0x444 +
                                (int6)(int)((uint6)((int6)iVar19 * 0x444 +
                                                   (int6)(int)((uint6)((int6)(int)uVar7 * 0x444 +
                                                                      0x10000) >> 0x10) * 0x10000)
                                           >> 0x10) * 0x10000) >> 0x10),5);
      FUN_0002ddb4(piVar15,5,auStack_3c,aiStack_64);
      puVar8 = (undefined2 *)((int)local_ec + -10);
      piVar3 = aiStack_64;
      do {
        iVar11 = (*piVar3 >> 1) + 1;
        iVar19 = iVar11 >> 1;
        uVar4 = 0x7fff;
        if ((iVar11 < 0x10000) && (uVar4 = 0x8000, -0x8001 < iVar19)) {
          uVar4 = (undefined2)iVar19;
        }
        puVar8 = puVar8 + 1;
        *puVar8 = uVar4;
        piVar3 = piVar3 + 1;
      } while (local_ec != (int *)puVar8);
      iVar19 = FUN_0002daf8((undefined2 *)((int)local_ec + -8),piVar15,auStack_3c,*puVar13,5,0xe);
      uVar10 = *local_e8;
      iVar11 = param_6[iVar20];
      uVar7 = uVar10;
      if (1 < (int)uVar10) {
        uVar7 = 2;
      }
      local_94[iVar20] = iVar19;
      uVar5 = uVar7 + 1;
      iVar12 = -0x80000000 >> (uVar5 & 0xff);
      iVar9 = 0x7fffffff >> (uVar5 & 0xff);
      iVar19 = (int)((ulonglong)((longlong)iVar19 * (longlong)(short)iVar11) >> 0x10);
      if (iVar9 < iVar12) {
        if (iVar12 < iVar19) {
          iVar19 = iVar12;
        }
        else if (iVar19 < iVar9) {
          iVar19 = iVar9;
        }
      }
      else if (iVar9 < iVar19) {
        iVar19 = iVar9;
      }
      else if (iVar19 < iVar12) {
        iVar19 = iVar12;
      }
      iVar19 = (iVar19 << (uVar5 & 0xff)) +
               ((int)((ulonglong)((longlong)param_7 * 0x28f) >> 0x10) >> (uVar10 - uVar7 & 0xff));
      if (iVar19 < 1) {
        iVar19 = 1;
      }
      iVar19 = FUN_00036c28(iVar11 << 0x10,iVar19);
      piVar3 = piVar16 + -0x19;
      iVar11 = 0;
      iVar19 = iVar19 >> ((uVar10 - uVar7) + 5 & 0xff);
      do {
        piVar3 = piVar3 + 1;
        if (iVar11 < *piVar3) {
          iVar11 = *piVar3;
        }
      } while (piVar3 != piVar16);
      if ((uint)LZCOUNT(iVar11) < 0x1b) {
        iVar11 = 1 << LZCOUNT(iVar11) + 4U;
        if (iVar11 <= iVar19) {
          iVar19 = iVar11;
        }
      }
      param_4 = param_4 + param_7 * 2;
      FUN_0002fedc(piVar15,iVar19,0x19);
      local_ec = (int *)((int)local_ec + 10);
      local_84[iVar20] = piVar16[-0xc];
      iVar20 = iVar20 + 1;
      piVar16 = piVar16 + 0x19;
      puVar13 = puVar13 + 1;
      local_e8 = local_e8 + 1;
    } while (param_8 != iVar20);
    iVar19 = param_8 * 4;
    uVar7 = 0;
    puVar13 = param_10;
    do {
      puVar6 = puVar13 + 1;
      if ((int)uVar7 < (int)*puVar13) {
        uVar7 = *puVar13;
      }
      puVar13 = puVar6;
    } while (param_10 + param_8 != puVar6);
    iVar20 = uVar7 + 0x1d;
    if (param_3 != (int *)0x0) {
      iVar19 = 0;
      uVar10 = 0;
      puVar13 = param_10 + -1;
      puVar6 = auStack_74;
      piVar16 = local_94;
      puVar21 = param_6;
      do {
        puVar22 = puVar21 + 1;
        puVar13 = puVar13 + 1;
        uVar5 = (uVar7 - *puVar13) + 1;
        uVar10 = uVar10 + ((int)((ulonglong)((longlong)(int)*puVar6 * (longlong)(short)*puVar21) >>
                                0x10) + 1 >> (uVar5 & 0xff));
        iVar19 = iVar19 + ((int)((ulonglong)((longlong)*piVar16 * (longlong)(short)*puVar21) >> 0x10
                                ) + 1 >> (uVar5 & 0xff));
        puVar6 = puVar6 + 1;
        piVar16 = piVar16 + 1;
        puVar21 = puVar22;
      } while (param_6 + param_8 != puVar22);
      iVar11 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
      if (iVar19 < 1) {
        iVar19 = 1;
      }
      iVar20 = uVar7 + 0x1d;
LAB_0002b88e:
      iVar12 = iVar19 << (LZCOUNT(iVar19) - 1U & 0xff);
      iVar9 = uVar10 << (LZCOUNT(iVar11) - 1U & 0xff);
      sVar2 = FUN_00036c28(0x1fffffff,iVar12 >> 0x10);
      iVar11 = (LZCOUNT(iVar11) + 0x1c) - (LZCOUNT(iVar19) - 1U);
      iVar19 = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10);
      iVar19 = (int)((uint6)((int6)(iVar9 + (int)((ulonglong)((longlong)iVar12 * (longlong)iVar19)
                                                 >> 0x20) * -8) * (int6)sVar2 +
                            (int6)iVar19 * 0x10000) >> 0x10);
      uVar10 = iVar11 - 0x10;
      if ((int)uVar10 < 0) {
        uVar10 = 0x10 - iVar11;
        iVar11 = -0x80000000 >> (uVar10 & 0xff);
        iVar9 = 0x7fffffff >> (uVar10 & 0xff);
        if (iVar9 < iVar11) {
          if (iVar11 < iVar19) {
            iVar19 = iVar11;
          }
          else if (iVar19 < iVar9) {
            iVar19 = iVar9;
          }
        }
        else if (iVar9 < iVar19) {
          iVar19 = iVar9;
        }
        else if (iVar19 < iVar11) {
          iVar19 = iVar11;
        }
        iVar19 = iVar19 << (uVar10 & 0xff);
      }
      else if ((int)uVar10 < 0x20) {
        iVar19 = iVar19 >> (uVar10 & 0xff);
      }
      else {
        iVar19 = 0;
      }
      sVar2 = FUN_000286a0(iVar19);
      *param_3 = (short)(sVar2 + -0x800) * 3;
      if (param_8 < 1) goto LAB_0002bb86;
      iVar19 = param_8 << 2;
    }
    local_b4 = (short *)(param_1 + 8);
    local_d8 = local_84;
    piVar16 = aiStack_a4;
    do {
      psVar18 = local_b4 + -5;
      iVar11 = 0;
      *piVar16 = 0;
      do {
        psVar18 = psVar18 + 1;
        iVar11 = iVar11 + *psVar18;
      } while (local_b4 != psVar18);
      local_b4 = local_b4 + 5;
      *piVar16 = iVar11;
      piVar16 = piVar16 + 1;
    } while ((short *)(param_8 * 10 + param_1 + 8) != local_b4);
    iVar11 = 0;
    iVar9 = 0;
    puVar13 = param_10;
    piVar16 = aiStack_a4;
    piVar15 = local_d8;
    do {
      puVar6 = puVar13 + 1;
      iVar12 = *piVar16;
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      iVar14 = ((0x20 - LZCOUNT(*piVar15)) + *puVar13) - uVar7;
      if (iVar11 < iVar14) {
        iVar11 = iVar14;
      }
      if (iVar9 < iVar12) {
        iVar9 = iVar12;
      }
      puVar13 = puVar6;
      piVar16 = piVar16 + 1;
      piVar15 = piVar15 + 1;
    } while ((uint *)(iVar19 + (int)param_10) != puVar6);
    uVar10 = 0;
    iVar20 = ((iVar11 - LZCOUNT(iVar9)) + 0x12) - iVar20;
    if (-1 < iVar20) {
      uVar7 = uVar7 + iVar20;
    }
    uVar5 = (0x106 >> (uVar7 & 0xff)) + 1;
    puVar13 = param_10;
    piVar16 = aiStack_a4;
    do {
      puVar6 = puVar13 + 1;
      iVar20 = *local_d8 >> (uVar7 - *puVar13 & 0xff);
      lVar1 = (longlong)iVar20 * (longlong)*piVar16;
      uVar5 = uVar5 + iVar20;
      uVar10 = uVar10 + (((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000) * 4;
      puVar13 = puVar6;
      local_d8 = local_d8 + 1;
      piVar16 = piVar16 + 1;
    } while ((uint *)(iVar19 + (int)param_10) != puVar6);
    iVar19 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f);
  }
  uVar7 = LZCOUNT((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) - 1;
  iVar9 = uVar5 << (uVar7 & 0xff);
  iVar12 = uVar10 << (LZCOUNT(iVar19) - 1U & 0xff);
  sVar2 = FUN_00036c28(0x1fffffff,iVar9 >> 0x10);
  iVar11 = (LZCOUNT(iVar19) + 0x1c) - uVar7;
  iVar20 = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10);
  lVar1 = (longlong)iVar9 * (longlong)iVar20;
  iVar19 = (int)lVar1;
  iVar20 = (int)((uint6)((int6)(iVar12 + (int)((ulonglong)lVar1 >> 0x20) * -8) * (int6)sVar2 +
                        (int6)iVar20 * 0x10000) >> 0x10);
  uVar7 = iVar11 - 0xc;
  if ((int)uVar7 < 0) {
    uVar7 = 0xc - iVar11;
    iVar9 = -0x80000000 >> (uVar7 & 0xff);
    iVar11 = 0x7fffffff >> (uVar7 & 0xff);
    if (iVar11 < iVar9) {
      if (iVar9 < iVar20) {
        iVar20 = iVar9;
      }
      else if (iVar20 < iVar11) {
        iVar20 = iVar11;
      }
    }
    else if (iVar11 < iVar20) {
      iVar20 = iVar11;
    }
    else if (iVar20 < iVar9) {
      iVar20 = iVar9;
    }
    local_e8 = (uint *)(iVar20 << (uVar7 & 0xff));
  }
  else if ((int)uVar7 < 0x20) {
    local_e8 = (uint *)(iVar20 >> (uVar7 & 0xff));
  }
  else {
    local_e8 = (uint *)0x0;
  }
  if (0 < param_8) {
    psVar18 = (short *)(param_1 + 8);
    piVar16 = local_84;
    local_d8 = (int *)0x7ffffff0;
    puVar13 = param_10;
    local_ec = aiStack_a4;
    do {
      puVar6 = puVar13 + 1;
      uVar7 = 2 - *puVar13;
      if ((int)uVar7 < 1) {
        uVar7 = *puVar13 - 2;
        iVar20 = -0x80000000 >> (uVar7 & 0xff);
        iVar19 = 0x7fffffff >> (uVar7 & 0xff);
        iVar11 = *piVar16;
        if (iVar19 < iVar20) {
          iVar9 = iVar20;
          if (iVar20 < iVar11) goto LAB_0002bb32;
          if (iVar19 < iVar11) {
            iVar19 = iVar11;
          }
          iVar9 = iVar19 << (uVar7 & 0xff);
        }
        else {
          iVar9 = iVar19;
          if (iVar19 < iVar11) {
LAB_0002bb32:
            iVar9 = iVar9 << (uVar7 & 0xff);
          }
          else {
            if (iVar20 < iVar11) {
              iVar20 = iVar11;
            }
            iVar9 = iVar20 << (uVar7 & 0xff);
          }
        }
      }
      else {
        iVar9 = *piVar16 >> (uVar7 & 0xff);
      }
      iVar19 = FUN_00036c28(0x666667,iVar9 + 0x1999);
      iVar20 = SignedSaturate((int)local_e8 - (*local_ec >> 2),0x20);
      SignedDoesSaturate(iVar20,0x20);
      if (iVar20 < 0x8000000) {
        if (iVar20 < -0x8000000) {
          piVar15 = (int *)0x80000000;
        }
        else {
          piVar15 = (int *)(iVar20 << 4);
        }
      }
      else {
        piVar15 = local_d8;
      }
      psVar17 = psVar18 + -5;
      iVar20 = 0;
      psVar23 = psVar17;
      piVar3 = aiStack_50;
      do {
        psVar23 = psVar23 + 1;
        iVar11 = (int)*psVar23;
        if (iVar11 < 0x666) {
          iVar11 = 0x666;
        }
        iVar20 = iVar20 + iVar11;
        *piVar3 = iVar11;
        piVar3 = piVar3 + 1;
      } while (psVar18 != psVar23);
      iVar19 = FUN_00036c28((int)piVar15 * iVar19,iVar20);
      iVar19 = iVar19 << 4;
      piVar15 = aiStack_50;
      do {
        psVar17 = psVar17 + 1;
        sVar2 = 28000;
        iVar20 = (int)*psVar17 +
                 (int)((ulonglong)((longlong)iVar19 * (longlong)(short)*piVar15) >> 0x10);
        if ((iVar20 < 0x6d61) && (sVar2 = -16000, -0x3e81 < iVar20)) {
          sVar2 = (short)iVar20;
        }
        *psVar17 = sVar2;
        piVar15 = piVar15 + 1;
      } while (psVar18 != psVar17);
      psVar18 = psVar18 + 5;
      piVar16 = piVar16 + 1;
      puVar13 = puVar6;
      local_ec = local_ec + 1;
    } while (param_10 + param_8 != puVar6);
  }
  return iVar19;
}
