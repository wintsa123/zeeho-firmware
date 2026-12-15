// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4688、LZCOUNT、SignedSaturate、SignedDoesSaturate、iVar9 < iVar4 >>，使用字符串 "17:34:29"，并访问全局量 DAT_000c7470，根据条件分支处理。
// 名称：FUN_00094cb4
// 地址：0x94cb4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00094cb4(int param_1,uint *param_2,int param_3,byte *param_4,int param_5,uint param_6,
                 uint param_7,int param_8,uint param_9,int param_10,undefined4 *param_11)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  short *psVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  short sVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  byte bVar28;
  uint uVar29;
  uint uVar30;
  uint local_e10;
  int *local_e0c;
  int local_e04;
  char local_dfc;
  int local_df8;
  int local_dec;
  uint local_ddc;
  int local_dd8;
  int local_dd4;
  byte abStack_dbc [16];
  int aiStack_dac [866];

  if (*(char *)(param_5 + 1) != '\0') {
    return;
  }
  local_e0c = aiStack_dac + 1;
  uVar14 = param_9 & ~((int)param_9 >> 0x1f);
  if (0x4e < (int)uVar14) {
    uVar14 = 0x4f;
  }
  local_e10 = FUN_000a4688((&DAT_000c7470)[uVar14],param_10,local_e0c);
  if (aiStack_dac[1] < 0) {
    if (aiStack_dac[1] < -0x1f) {
      local_e10 = 0;
      local_dec = 0;
    }
    else {
      local_e10 = ((int)local_e10 >> (~aiStack_dac[1] & 0xffU)) + 1 >> 1;
      local_dec = (int)(local_e10 + 1) >> 1;
    }
  }
  else if (aiStack_dac[1] < LZCOUNT(local_e10 ^ (int)local_e10 >> 0x1f)) {
    local_e10 = local_e10 << (aiStack_dac[1] & 0xffU);
    if ((int)local_e10 < -0x7fffffff) {
      local_e10 = 0x80000001;
    }
    local_dec = (int)(local_e10 + 1) >> 1;
  }
  else {
    local_dec = -0x3fffffff;
    if ((int)local_e10 < 1) {
      local_e10 = 0x80000001;
    }
    else {
      local_dec = -0x40000000;
      local_e10 = 0x7fffffff;
    }
  }
  uVar22 = (uint)*param_4;
  uVar14 = *(int *)(param_3 + 0x1e8) >> (param_7 & 0xff);
  uVar25 = (param_10 >> (param_7 & 0xff)) + uVar14;
  iVar19 = uVar22 * (param_6 - uVar14) + -1;
  iVar9 = uVar22 * (uVar25 - param_6) + -1;
  if (iVar19 < 1) {
    iVar19 = 1;
  }
  iVar19 = LZCOUNT(iVar19);
  if (iVar9 < 1) {
    iVar9 = 1;
  }
  iVar9 = LZCOUNT(iVar9);
  if ((int)uVar14 < (int)param_6) {
    uVar30 = 0;
    do {
      if (uVar22 != 0) {
        iVar4 = *(int *)(param_1 + uVar14 * 4);
        piVar2 = (int *)(iVar4 + -4);
        do {
          piVar2 = piVar2 + 1;
          uVar30 = uVar30 + (*piVar2 >> (0x20U - iVar19 & 0xff));
        } while ((int *)(iVar4 + uVar22 * 4 + -4) != piVar2);
      }
      uVar14 = uVar14 + 1;
    } while (param_6 != uVar14);
  }
  else {
    uVar30 = 0;
  }
  if ((int)uVar14 < (int)uVar25) {
    uVar5 = 0;
    do {
      if (uVar22 != 0) {
        iVar4 = *(int *)(param_1 + uVar14 * 4);
        piVar2 = (int *)(iVar4 + -4);
        do {
          piVar2 = piVar2 + 1;
          uVar5 = uVar5 + (*piVar2 >> (0x20U - iVar9 & 0xff));
        } while ((int *)(iVar4 + uVar22 * 4 + -4) != piVar2);
      }
      uVar14 = uVar14 + 1;
    } while (uVar25 != uVar14);
    uVar27 = param_2[1];
    uVar29 = *param_2;
    uVar25 = (0x1b - iVar9) - uVar27;
    uVar14 = uVar25;
    if (uVar30 != 0) {
      uVar20 = (0x1b - iVar19) - uVar29;
      if (uVar5 == 0) goto LAB_000955de;
      uVar15 = ~uVar30;
      if ((int)~uVar30 < (int)uVar30) {
        uVar15 = uVar30;
      }
      uVar3 = LZCOUNT(uVar15) - 2;
      uVar14 = uVar20 - uVar3;
      if ((int)uVar3 < 1) {
        iVar9 = (int)uVar30 >> (2U - LZCOUNT(uVar15) & 0xff);
      }
      else {
        iVar9 = uVar30 << (uVar3 & 0xff);
      }
      uVar30 = ~uVar5;
      if ((int)~uVar5 < (int)uVar5) {
        uVar30 = uVar5;
      }
      uVar20 = LZCOUNT(uVar30) - 2;
      uVar25 = uVar25 - uVar20;
      if ((int)uVar20 < 1) {
        iVar19 = (int)uVar5 >> (2U - LZCOUNT(uVar30) & 0xff);
      }
      else {
        iVar19 = uVar5 << (uVar20 & 0xff);
      }
      if ((int)uVar25 < (int)uVar14) {
        uVar25 = uVar14 - uVar25;
        if (0x1e < (int)uVar25) {
          uVar25 = 0x1f;
        }
        uVar5 = (iVar19 >> (uVar25 & 0xff)) + iVar9;
      }
      else {
        uVar14 = uVar25 - uVar14;
        if (0x1e < (int)uVar14) {
          uVar14 = 0x1f;
        }
        uVar5 = iVar19 + (iVar9 >> (uVar14 & 0xff));
        uVar14 = uVar25;
      }
    }
  }
  else {
    uVar27 = param_2[1];
    uVar29 = *param_2;
    uVar14 = (0x1b - iVar9) - uVar27;
    uVar20 = (0x1b - iVar19) - uVar29;
    if (uVar30 != 0) {
LAB_000955de:
      uVar14 = uVar20;
    }
    uVar5 = uVar30;
  }
  iVar9 = LZCOUNT(uVar5 ^ (int)uVar5 >> 0x1f);
  if ((int)uVar14 < 0) {
    if ((int)-uVar14 < 0x20 - iVar9) {
      local_dd4 = (int)uVar5 >> (-uVar14 & 0xff);
      goto LAB_000955aa;
    }
    local_df8 = 0;
    local_dd4 = 0;
  }
  else if ((int)uVar14 < iVar9) {
    local_dd4 = uVar5 << (uVar14 & 0xff);
LAB_000955aa:
    if (local_dd4 < -0x7fffffff) {
      local_dd4 = -0x7fffffff;
    }
    local_df8 = local_dd4 >> 1;
  }
  else if ((int)uVar5 < 1) {
    local_df8 = -0x40000000;
    local_dd4 = -0x7fffffff;
  }
  else {
    local_df8 = 0x3fffffff;
    local_dd4 = 0x7fffffff;
  }
  if (0 < (int)local_e10) {
    piVar2 = aiStack_dac;
    uVar14 = 0;
    do {
      if (0 < param_8) {
        uVar25 = uVar22;
        pbVar6 = param_4;
        piVar18 = piVar2;
        do {
          pbVar6 = pbVar6 + 1;
          uVar30 = (uint)*pbVar6;
          if (uVar25 < uVar30) {
            iVar19 = uVar25 << 2;
            iVar9 = 0;
            do {
              if (0 < (int)param_9) {
                iVar4 = *(int *)(*(int *)(param_1 + uVar14 * 4) + iVar19) >> 5;
                iVar9 = iVar4 * (param_9 - 1) + iVar9 + iVar4;
              }
              iVar19 = iVar19 + 4;
            } while (uVar30 * 4 != iVar19);
          }
          else {
            iVar9 = 0;
          }
          piVar18 = piVar18 + 1;
          *piVar18 = iVar9;
          uVar25 = uVar30;
        } while (param_4 + param_8 != pbVar6);
      }
      uVar14 = uVar14 + 1;
      piVar2 = piVar2 + 0x30;
    } while (uVar14 != local_e10);
  }
  uVar14 = uVar29;
  if (7 < (int)uVar29) {
    uVar14 = 8;
  }
  if ((int)(uVar29 - uVar14) < 0x20) {
    if ((int)uVar27 < 9) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar27 - 8;
    }
    if (0x1f < (int)uVar22) goto LAB_00095538;
    if ((int)param_6 < 1) {
      iVar19 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      piVar2 = aiStack_dac;
      uVar25 = 0;
      do {
        if (0 < param_8) {
          iVar19 = 0;
          piVar18 = piVar2;
          do {
            piVar18 = piVar18 + 1;
            iVar19 = iVar19 + 1;
            iVar9 = iVar9 + (*piVar18 >> (uVar14 & 0xff));
          } while (param_8 != iVar19);
        }
        uVar25 = uVar25 + 1;
        piVar2 = piVar2 + 0x30;
      } while (param_6 != uVar25);
      iVar19 = (iVar9 >> (uVar29 - uVar14 & 0xff)) >> 1;
    }
    if ((int)param_6 < (int)local_e10) {
      piVar2 = aiStack_dac + param_6 * 0x30;
      uVar25 = param_6;
      do {
        if (0 < param_8) {
          iVar4 = 0;
          piVar18 = piVar2;
          do {
            piVar18 = piVar18 + 1;
            iVar4 = iVar4 + 1;
            iVar9 = iVar9 + (*piVar18 >> (uVar14 & 0xff));
          } while (param_8 != iVar4);
        }
        uVar25 = uVar25 + 1;
        piVar2 = piVar2 + 0x30;
      } while (uVar25 != local_e10);
    }
    iVar19 = iVar19 + ((iVar9 >> (uVar22 & 0xff)) >> 1);
    local_dd8 = SignedSaturate(iVar19,0x1e);
    SignedDoesSaturate(iVar19,0x1e);
    iVar9 = (local_dd8 << 1) >> 1;
    local_dd8 = local_dd8 << 1;
  }
  else {
LAB_00095538:
    iVar9 = 0;
    local_dd8 = 0;
  }
  iVar9 = iVar9 + (local_df8 + (*(int *)(param_3 + 0x1cc) >> 1) >> 1);
  iVar19 = SignedSaturate(iVar9,0x1e);
  SignedDoesSaturate(iVar9,0x1e);
  uVar14 = iVar19 << 1;
  if ((uVar14 & 0xffffffe0) == 0) {
LAB_0009553e:
    iVar17 = 0;
    iVar19 = *(int *)(param_3 + 0x1c8);
    *param_11 = 0;
    iVar4 = 0;
    iVar9 = *(int *)(param_3 + 0x1c4);
    if (iVar19 < 1) {
LAB_00095556:
      uVar14 = iVar17 - iVar19;
      if (0x1e < (int)uVar14) {
        uVar14 = 0x1f;
      }
      bVar13 = iVar9 >> (uVar14 & 0xff) < iVar4;
      goto LAB_000954b2;
    }
  }
  else {
    uVar22 = uVar27;
    if (0x1f < (int)uVar27) {
      uVar22 = uVar29;
    }
    if (0x1f < (int)uVar22) goto LAB_0009553e;
    uVar22 = uVar29;
    if ((int)uVar27 <= (int)uVar29) {
      uVar22 = uVar27;
    }
    uVar25 = local_e10 & ~((int)local_e10 >> 0x1f);
    iVar9 = local_e10 - local_dec;
    cVar1 = (char)uVar22;
    if (0x4e < (int)uVar25) {
      uVar25 = 0x4f;
    }
    local_ddc = (uint)(char)('\x13' - cVar1);
    iVar4 = 0x40000000 - (&DAT_000c7470)[uVar25] * local_dec;
    if ((int)local_ddc < -10) {
      local_dfc = cVar1 + -0x1d;
      local_ddc = 0xfffffff6;
    }
    else {
      local_dfc = '\0';
      if (0x11 < (int)local_ddc) {
        local_dfc = '\x02' - cVar1;
        local_ddc = 0x11;
      }
    }
    bVar28 = (((char)uVar29 + '\x03') - cVar1) + local_dfc;
    bVar8 = (((char)uVar27 + '\x03') - cVar1) + local_dfc;
    if ('\x1e' < (char)bVar28) {
      bVar28 = 0x1f;
    }
    if ('\x1e' < (char)bVar8) {
      bVar8 = 0x1f;
    }
    if (0 < (int)param_6) {
      pbVar6 = abStack_dbc;
      do {
        pbVar16 = pbVar6 + 1;
        *pbVar6 = bVar28;
        pbVar6 = pbVar16;
      } while (abStack_dbc + param_6 != pbVar16);
    }
    if ((int)param_6 < (int)local_e10) {
      pbVar6 = abStack_dbc + param_6;
      do {
        pbVar16 = pbVar6 + 1;
        *pbVar6 = bVar8;
        pbVar6 = pbVar16;
      } while (abStack_dbc + local_e10 != pbVar16);
    }
    if (param_8 < 1) {
      iVar17 = 0;
      local_e04 = 0;
    }
    else {
      iVar19 = -0x80000000 - (local_dec << (LZCOUNT(local_dec) - 1U & 0xff));
      local_e04 = 0;
      local_df8 = 0;
      do {
        if (local_dec < 1) {
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          piVar2 = local_e0c;
          pbVar6 = abStack_dbc;
          do {
            pbVar16 = pbVar6 + 1;
            bVar8 = *pbVar6;
            iVar10 = *piVar2 >> (uint)bVar8;
            if ((char)bVar8 < 0) {
              iVar10 = *piVar2 << (-(int)(char)bVar8 & 0xffU);
            }
            iVar17 = iVar17 + iVar10;
            piVar2 = piVar2 + 0x30;
            pbVar6 = pbVar16;
          } while (abStack_dbc + local_dec != pbVar16);
        }
        if (local_dec < (int)local_e10) {
          iVar10 = 0;
          pbVar6 = abStack_dbc + local_dec;
          piVar2 = local_e0c + local_dec * 0x30;
          do {
            pbVar16 = pbVar6 + 1;
            bVar8 = *pbVar6;
            iVar11 = *piVar2 >> (uint)bVar8;
            if ((char)bVar8 < 0) {
              iVar11 = *piVar2 << (-(int)(char)bVar8 & 0xffU);
            }
            iVar10 = iVar10 + iVar11;
            pbVar6 = pbVar16;
            piVar2 = piVar2 + 0x30;
          } while (abStack_dbc + local_e10 != pbVar16);
        }
        else {
          iVar10 = 0;
        }
        if (iVar10 < iVar9) {
          iVar10 = iVar9;
        }
        if (iVar17 < local_dec) {
          iVar17 = local_dec;
        }
        if (iVar10 < 1) {
          iVar11 = -0x80000000;
        }
        else {
          sVar24 = -0x8000;
          uVar25 = (local_ddc + 3) - (LZCOUNT(iVar10) - 1U);
          iVar21 = -0x80000000 - (iVar10 << (LZCOUNT(iVar10) - 1U & 0xff));
          psVar7 = (short *)&DAT_000c5d24;
          uVar22 = 0;
          iVar11 = iVar21;
          while( true ) {
            psVar7 = psVar7 + 1;
            uVar22 = (uint)((uint6)((int6)iVar11 * (int6)sVar24 + (int6)(int)uVar22 * 0x10000) >>
                           0x10);
            iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar21) >> 0x20) << 1;
            if (psVar7 == (short *)"17:34:29") break;
            sVar24 = *psVar7;
          }
          iVar11 = (int)((longlong)(int)uVar22 * 0x71547653 + ((ulonglong)uVar22 << 0x20) >> 0x20);
          if (uVar25 == 0) {
            uVar22 = 5;
          }
          else {
            if ((int)uVar25 < 0) {
              uVar22 = ~uVar25;
            }
            else {
              uVar22 = uVar25;
            }
            iVar21 = LZCOUNT(uVar22);
            iVar11 = (iVar11 >> (0x20U - iVar21 & 0xff)) + (uVar25 << (iVar21 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar21)) {
              iVar11 = iVar11 << (0x1bU - iVar21 & 0xff);
              goto LAB_00095218;
            }
            uVar22 = iVar21 - 0x1b;
          }
          iVar11 = iVar11 >> (uVar22 & 0xff);
        }
LAB_00095218:
        if (iVar17 < 1) {
          iVar21 = -0x80000000;
        }
        else {
          iVar26 = -0x80000000 - (iVar17 << (LZCOUNT(iVar17) - 1U & 0xff));
          uVar25 = (local_ddc + 3) - (LZCOUNT(iVar17) - 1U);
          sVar24 = -0x8000;
          uVar22 = 0;
          iVar21 = iVar26;
          psVar7 = &DAT_000c5d26;
          while( true ) {
            uVar22 = (uint)((uint6)((int6)iVar21 * (int6)sVar24 + (int6)(int)uVar22 * 0x10000) >>
                           0x10);
            iVar21 = (int)((ulonglong)((longlong)iVar21 * (longlong)iVar26) >> 0x20) << 1;
            if (psVar7 == (short *)"17:34:29") break;
            sVar24 = *psVar7;
            psVar7 = psVar7 + 1;
          }
          iVar21 = (int)((longlong)(int)uVar22 * 0x71547653 + ((ulonglong)uVar22 << 0x20) >> 0x20);
          if (uVar25 == 0) {
            uVar22 = 5;
          }
          else {
            if ((int)uVar25 < 0) {
              uVar22 = ~uVar25;
            }
            else {
              uVar22 = uVar25;
            }
            iVar26 = LZCOUNT(uVar22);
            iVar21 = (iVar21 >> (0x20U - iVar26 & 0xff)) + (uVar25 << (iVar26 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar26)) {
              iVar21 = iVar21 << (0x1bU - iVar26 & 0xff);
              goto LAB_00095292;
            }
            uVar22 = iVar26 - 0x1b;
          }
          iVar21 = iVar21 >> (uVar22 & 0xff);
        }
LAB_00095292:
        if (local_dec < 1) {
          iVar26 = -0x80000000;
        }
        else {
          sVar24 = -0x8000;
          uVar25 = 0x1f - (LZCOUNT(local_dec) - 1U);
          uVar22 = 0;
          iVar26 = iVar19;
          psVar7 = &DAT_000c5d26;
          while( true ) {
            uVar22 = (uint)((uint6)((int6)iVar26 * (int6)sVar24 + (int6)(int)uVar22 * 0x10000) >>
                           0x10);
            iVar26 = (int)((ulonglong)((longlong)iVar26 * (longlong)iVar19) >> 0x20) << 1;
            if (psVar7 == (short *)"17:34:29") break;
            sVar24 = *psVar7;
            psVar7 = psVar7 + 1;
          }
          iVar26 = (int)((longlong)(int)uVar22 * 0x71547653 + ((ulonglong)uVar22 << 0x20) >> 0x20);
          if (uVar25 == 0) {
            uVar22 = 5;
          }
          else {
            if ((int)uVar25 < 0) {
              uVar22 = ~uVar25;
            }
            else {
              uVar22 = uVar25;
            }
            iVar12 = LZCOUNT(uVar22);
            iVar26 = (iVar26 >> (0x20U - iVar12 & 0xff)) + (uVar25 << (iVar12 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar12)) {
              iVar26 = iVar26 << (0x1bU - iVar12 & 0xff);
              goto LAB_00095308;
            }
            uVar22 = iVar12 - 0x1b;
          }
          iVar26 = iVar26 >> (uVar22 & 0xff);
        }
LAB_00095308:
        if (iVar9 < 1) {
          iVar12 = -0x80000000;
        }
        else {
          iVar23 = -0x80000000 - (iVar9 << (LZCOUNT(iVar9) - 1U & 0xff));
          uVar25 = 0x20 - LZCOUNT(iVar9);
          sVar24 = -0x8000;
          uVar22 = 0;
          iVar12 = iVar23;
          psVar7 = &DAT_000c5d26;
          while( true ) {
            uVar22 = (uint)((uint6)((int6)iVar12 * (int6)sVar24 + (int6)(int)uVar22 * 0x10000) >>
                           0x10);
            iVar12 = (int)((ulonglong)((longlong)iVar12 * (longlong)iVar23) >> 0x20) << 1;
            if (psVar7 == (short *)"17:34:29") break;
            sVar24 = *psVar7;
            psVar7 = psVar7 + 1;
          }
          iVar12 = (int)((longlong)(int)uVar22 * 0x71547653 + ((ulonglong)uVar22 << 0x20) >> 0x20);
          if (uVar25 == 0) {
            uVar22 = 5;
          }
          else {
            if ((int)uVar25 < 0) {
              uVar22 = ~uVar25;
            }
            else {
              uVar22 = uVar25;
            }
            iVar23 = LZCOUNT(uVar22);
            iVar12 = (iVar12 >> (0x20U - iVar23 & 0xff)) + (uVar25 << (iVar23 - 2U & 0xff));
            if (0 < (int)(0x1bU - iVar23)) {
              iVar12 = iVar12 << (0x1bU - iVar23 & 0xff);
              goto LAB_00095388;
            }
            uVar22 = iVar23 - 0x1b;
          }
          iVar12 = iVar12 >> (uVar22 & 0xff);
        }
LAB_00095388:
        iVar21 = (int)((ulonglong)((longlong)((iVar26 - iVar12) + (iVar11 - iVar21)) * 0x58b90c00)
                      >> 0x20);
        iVar11 = iVar21 * 2;
        if (iVar11 < 0) {
          iVar11 = iVar21 * -2;
        }
        if ((local_ddc & 1) == 0) {
          iVar10 = (iVar17 >> 1) + (iVar10 >> 1);
          iVar17 = local_ddc + 4;
          if (iVar10 == 0) goto LAB_00095514;
LAB_000953b6:
          iVar21 = LZCOUNT(iVar10) + 1;
          uVar25 = iVar10 << (LZCOUNT(iVar10) - 1U & 0xff);
          uVar30 = (uVar25 & 0x3fffffff) >> 0x17;
          uVar25 = uVar25 & 0x7fffff;
          iVar26 = *(int *)(&DAT_000c6a70 + (uVar30 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar30 * 4)
          ;
          uVar22 = *(int *)(&DAT_000c6a70 + uVar30 * 4) +
                   (int)((ulonglong)((longlong)iVar26 * (longlong)(int)(uVar25 * 0x100)) >> 0x20) *
                   2;
          if (uVar25 != 0) {
            uVar22 = (uint)((longlong)
                            ((int)((ulonglong)
                                   ((longlong)(int)(uVar25 * 0x100) *
                                   (longlong)(int)(uVar25 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                            (longlong)
                            (iVar26 - (*(int *)(&DAT_000c6a70 + (uVar30 + 2) * 4) -
                                      *(int *)(&DAT_000c6a70 + (uVar30 + 1) * 4))) +
                            ((ulonglong)uVar22 << 0x20) >> 0x20);
          }
          if (iVar21 * -0x80000000 < 0) {
            uVar22 = (int)((ulonglong)((longlong)(int)uVar22 * 0x5a827999) >> 0x20) << 2;
          }
          uVar25 = (iVar21 >> 1) - 1;
        }
        else {
          iVar10 = (iVar17 >> 2) + (iVar10 >> 2);
          iVar17 = local_ddc + 5;
          if (iVar10 != 0) goto LAB_000953b6;
LAB_00095514:
          uVar25 = 0xf;
          uVar22 = 0x7fffffff;
        }
        local_e0c = local_e0c + 1;
        local_df8 = local_df8 + 1;
        local_e04 = local_e04 +
                    (int)((ulonglong)
                          ((longlong)
                           ((int)((ulonglong)
                                  ((longlong)(iVar10 << (uVar25 & 0xff)) * (longlong)(int)uVar22) >>
                                 0x20) << 2) * (longlong)iVar11) >> 0x20) * 2;
      } while (param_8 != local_df8);
      iVar17 = (iVar17 >> 1) + 6;
    }
    if (uVar14 == 0) {
      iVar9 = 6;
      uVar14 = 0x7fffffff;
    }
    else {
      iVar9 = LZCOUNT((int)uVar14 >> 1);
      uVar22 = ((int)uVar14 >> 1) << (iVar9 - 1U & 0xff);
      iVar9 = iVar9 + 1;
      uVar25 = (uVar22 & 0x3fffffff) >> 0x17;
      uVar22 = uVar22 & 0x7fffff;
      iVar19 = *(int *)(&DAT_000c6a70 + (uVar25 + 1) * 4) - *(int *)(&DAT_000c6a70 + uVar25 * 4);
      uVar14 = *(int *)(&DAT_000c6a70 + uVar25 * 4) +
               (int)((ulonglong)((longlong)iVar19 * (longlong)(int)(uVar22 * 0x100)) >> 0x20) * 2;
      if (uVar22 != 0) {
        uVar14 = (uint)((longlong)
                        ((int)((ulonglong)
                               ((longlong)(int)(uVar22 * 0x100) *
                               (longlong)(int)(uVar22 * -0x100 + -0x80000000)) >> 0x20) << 1) *
                        (longlong)
                        (iVar19 - (*(int *)(&DAT_000c6a70 + (uVar25 + 2) * 4) -
                                  *(int *)(&DAT_000c6a70 + (uVar25 + 1) * 4))) +
                        ((ulonglong)uVar14 << 0x20) >> 0x20);
      }
      if (iVar9 * -0x80000000 < 0) {
        uVar14 = (int)((ulonglong)((longlong)(int)uVar14 * 0x5a827999) >> 0x20) << 2;
      }
      iVar9 = (iVar9 >> 1) + -10;
    }
    iVar17 = iVar17 + iVar9;
    iVar19 = *(int *)(param_3 + 0x1c8);
    iVar4 = (int)((ulonglong)
                  ((longlong)
                   ((int)((ulonglong)((longlong)local_e04 * (longlong)(int)uVar14) >> 0x20) << 1) *
                  (longlong)
                  ((int)((ulonglong)((longlong)iVar4 * (longlong)iVar4) >> 0x20) * -8 + 0x7fffffff))
                 >> 0x20) << 1;
    iVar9 = *(int *)(param_3 + 0x1c4);
    if (iVar19 <= iVar17) goto LAB_00095556;
  }
  uVar14 = iVar19 - iVar17;
  if (0x1e < (int)uVar14) {
    uVar14 = 0x1f;
  }
  if (iVar9 < iVar4 >> (uVar14 & 0xff)) {
    bVar13 = true;
  }
  else {
    bVar13 = false;
  }
LAB_000954b2:
  *(bool *)param_5 = bVar13;
  *(int *)(param_3 + 0x1cc) = local_dd4;
  *(int *)(param_3 + 0x1d0) = local_dd8;
  return;
}
