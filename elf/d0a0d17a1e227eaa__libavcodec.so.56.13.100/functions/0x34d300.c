// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate、av_log、software_udf、FUN_0034c624，使用字符串 "Illegal DC VLC "，并访问全局量 DAT_00ac7ac0，根据条件分支处理。
// 名称：FUN_0034d300
// 地址：0x34d300
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0034d300(int param_1,short *param_2,uint param_3,int param_4,int param_5,undefined4 param_6)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined *puVar20;
  uint uVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  byte *pbVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  short *psVar37;
  uint local_70;
  int local_6c;
  int local_68;
  uint local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  short local_54;
  int local_34;
  int local_30;
  undefined1 local_2c [8];

  iVar17 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
  iVar24 = UnsignedSaturate(param_5,5);
  UnsignedDoesSaturate(param_5,5);
  iVar18 = *(int *)(param_1 + 0x1fc0);
  iVar19 = *(int *)(param_1 + 0x1fbc);
  local_6c = *(int *)(param_1 + 0xc);
  (**(code **)(param_1 + 0x7e8))(param_2);
  iVar10 = *(int *)(param_1 + 0x740);
  bVar3 = *(byte *)(iVar10 + iVar24);
  *(uint *)(param_1 + 4) = (uint)bVar3;
  bVar4 = *(byte *)(*(int *)(param_1 + 0x744) + iVar24);
  *(uint *)(param_1 + 8) = (uint)bVar4;
  iVar23 = *(int *)(param_1 + 0x1704);
  uVar6 = *(uint *)(param_1 + 0x170c);
  if ((int)param_3 < 4) {
    uVar33 = *(uint *)(param_1 + 0x1714);
    iVar27 = *(int *)(param_1 + 0x16d4);
    puVar20 = &DAT_00ac7ac0;
  }
  else {
    iVar27 = *(int *)(param_1 + 0x16d4);
    uVar33 = *(uint *)(param_1 + 0x1714);
    puVar20 = &DAT_00ac8af0;
  }
  uVar11 = *(uint *)(iVar23 + (uVar6 >> 3));
  iVar28 = *(int *)(puVar20 + iVar27 * 0x10 + 4);
  uVar21 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
            uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
  uVar11 = (uint)*(short *)(iVar28 + uVar21 * 4);
  iVar12 = (int)*(short *)(iVar28 + uVar21 * 4 + 2);
  iVar27 = iVar12;
  if (iVar12 < 0) {
    uVar6 = uVar6 + 9;
    if (uVar33 <= uVar6) {
      uVar6 = uVar33;
    }
    uVar21 = *(uint *)(iVar23 + (uVar6 >> 3));
    iVar27 = uVar11 + (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                         (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar6 & 7)) >>
                      (iVar12 + 0x20U & 0xff));
    uVar11 = (uint)*(short *)(iVar28 + iVar27 * 4);
    iVar27 = (int)*(short *)(iVar28 + iVar27 * 4 + 2);
    if (iVar27 < 0) {
      uVar6 = uVar6 - iVar12;
      if (uVar33 <= uVar6) {
        uVar6 = uVar33;
      }
      uVar21 = *(uint *)(iVar23 + (uVar6 >> 3));
      iVar27 = uVar11 + (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                           (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar6 & 7)) >>
                        (iVar27 + 0x20U & 0xff));
      uVar11 = (uint)*(short *)(iVar28 + iVar27 * 4);
      iVar27 = (int)*(short *)(iVar28 + iVar27 * 4 + 2);
    }
  }
  uVar21 = uVar6 + iVar27;
  if (uVar33 <= uVar6 + iVar27) {
    uVar21 = uVar33;
  }
  *(uint *)(param_1 + 0x170c) = uVar21;
  if ((int)uVar11 < 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Illegal DC VLC\n");
    return 0xffffffff;
  }
  if (uVar11 != 0) {
    if (uVar11 == 0x77) {
      uVar6 = uVar21 >> 3;
      uVar11 = uVar21 & 7;
      if (param_5 == 1) {
        uVar13 = *(uint *)(iVar23 + uVar6);
        uVar6 = uVar21 + 10;
        if (uVar33 <= uVar21 + 10) {
          uVar6 = uVar33;
        }
        uVar25 = uVar6 & 7;
        pbVar29 = (byte *)(iVar23 + (uVar6 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar6;
        uVar11 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                  uVar13 >> 0x18) << uVar11) >> 0x16;
        uVar13 = uVar6;
      }
      else if (param_5 == 2) {
        uVar13 = *(uint *)(iVar23 + uVar6);
        uVar6 = uVar21 + 9;
        if (uVar33 <= uVar21 + 9) {
          uVar6 = uVar33;
        }
        uVar25 = uVar6 & 7;
        pbVar29 = (byte *)(iVar23 + (uVar6 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar6;
        uVar11 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                  uVar13 >> 0x18) << uVar11) >> 0x17;
        uVar13 = uVar6;
      }
      else {
        uVar13 = *(uint *)(iVar23 + uVar6);
        uVar6 = uVar21 + 8;
        if (uVar33 <= uVar21 + 8) {
          uVar6 = uVar33;
        }
        uVar25 = uVar6 & 7;
        pbVar29 = (byte *)(iVar23 + (uVar6 >> 3));
        *(uint *)(param_1 + 0x170c) = uVar6;
        uVar11 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                  uVar13 >> 0x18) << uVar11) >> 0x18;
        uVar13 = uVar6;
      }
    }
    else if (param_5 == 1) {
      uVar13 = *(uint *)(iVar23 + (uVar21 >> 3));
      uVar6 = uVar21 + 2;
      if (uVar33 <= uVar21 + 2) {
        uVar6 = uVar33;
      }
      pbVar29 = (byte *)(iVar23 + (uVar6 >> 3));
      uVar25 = uVar6 & 7;
      *(uint *)(param_1 + 0x170c) = uVar6;
      uVar11 = uVar11 * 4 + -3 +
               (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << (uVar21 & 7)) >> 0x1e);
      uVar13 = uVar6;
    }
    else {
      uVar6 = uVar21;
      uVar13 = uVar21;
      if (param_5 == 2) {
        uVar32 = uVar21 >> 3;
        uVar25 = uVar21 & 7;
        if ((int)uVar21 < (int)uVar33) {
          uVar6 = uVar21 + 1;
        }
        bVar2 = *(byte *)(iVar23 + uVar32);
        if ((int)uVar21 < (int)uVar33) {
          uVar32 = uVar6 >> 3;
          uVar13 = uVar6;
        }
        pbVar29 = (byte *)(uVar32 + iVar23);
        *(uint *)(param_1 + 0x170c) = uVar6;
        iVar23 = (uint)bVar2 << uVar25;
        if ((int)uVar21 < (int)uVar33) {
          uVar25 = uVar6 & 7;
        }
        uVar11 = (uVar11 * 2 + -1) - ((iVar23 << 0x18) >> 0x1f);
      }
      else {
        pbVar29 = (byte *)(iVar23 + (uVar21 >> 3));
        uVar25 = uVar21 & 7;
      }
    }
    bVar2 = *pbVar29;
    if ((int)uVar6 < (int)uVar33) {
      uVar13 = uVar6 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar13;
    if ((int)(((uint)bVar2 << uVar25) << 0x18) < 0) {
      uVar11 = -uVar11;
    }
  }
  sVar16 = (short)uVar11;
  iVar12 = param_1 + param_3 * 4;
  iVar34 = *(int *)(param_1 + 0x2cc);
  iVar30 = *(int *)(param_1 + 0x654);
  iVar14 = *(int *)(param_1 + 0x10b0) * iVar34 + *(int *)(param_1 + 0x10ac);
  uVar6 = *(uint *)(iVar12 + 0x10d8);
  iVar31 = *(int *)(iVar12 + 0x10c0);
  iVar26 = *(int *)(param_1 + 0x734);
  iVar36 = (int)*(char *)(iVar30 + iVar14);
  iVar27 = iVar26 + iVar31 * 2;
  iVar23 = (int)*(short *)(iVar27 + -2);
  iVar28 = *(byte *)(iVar10 + iVar36) - 1;
  if (*(byte *)(iVar10 + iVar36) == 0) {
    _LIBAVCODEC_56 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x34e41a);
    (*pcVar1)();
  }
  sVar9 = (short)iVar24;
  if (iVar18 == 0) {
    if (iVar19 != 0) goto LAB_0034d48c;
LAB_0034d5f6:
    bVar5 = true;
    *(short *)(iVar26 + iVar31 * 2) = sVar16;
joined_r0x0034d602:
    if ((int)param_3 < 4) goto LAB_0034d538;
    *param_2 = (ushort)bVar4 * sVar16;
    if (iVar19 == 0) goto LAB_0034d616;
LAB_0034d54a:
    if (iVar18 == 0) {
      local_5c = (undefined4 *)(*(int *)(param_1 + 0x758) + iVar31 * 0x20);
      local_54 = (ushort)*(byte *)(param_1 + 0x1fd8) + sVar9 * 2;
LAB_0034e05e:
      local_58 = local_5c + uVar6 * -8;
      local_60 = (uint)*(char *)(iVar30 + iVar17);
      if (iVar17 < iVar34) {
        local_70 = 0;
      }
      else {
        local_70 = (uint)*(char *)(iVar30 + (iVar17 - iVar34));
      }
      goto LAB_0034d648;
    }
    local_5c = (undefined4 *)(*(int *)(param_1 + 0x758) + iVar31 * 0x20);
    local_54 = (ushort)*(byte *)(param_1 + 0x1fd8) + sVar9 * 2;
    if (!bVar5) goto LAB_0034e05e;
LAB_0034d56e:
    local_58 = local_5c + -8;
    local_70 = (uint)*(char *)(iVar30 + iVar17);
    uVar6 = 0;
    if (iVar17 != 0) {
      uVar6 = (uint)*(char *)(iVar30 + iVar17 + -1);
    }
    local_60 = local_70;
    if (param_3 != 1) {
      local_68 = 1;
      goto LAB_0034d654;
    }
    local_68 = 1;
    if (param_4 == 0) goto LAB_0034da0e;
    local_68 = 1;
LAB_0034d676:
    local_34 = 0;
    iVar24 = 1;
    do {
      while( true ) {
        FUN_0034c624(param_1,&local_34,&local_30,local_2c,param_6);
        iVar24 = iVar24 + local_30;
        if (0x3f < iVar24) goto LAB_0034d6f2;
        sVar16 = local_2c._0_2_;
        if (*(int *)(param_1 + 0x2c28) != 0) break;
        iVar10 = param_1 + iVar24;
        iVar24 = iVar24 + 1;
        param_2[*(byte *)(iVar10 + 0x1e82)] = sVar16;
        if (local_34 != 0) goto LAB_0034d6f2;
      }
      if (local_6c == 0 || *(int *)(param_1 + 0x2c28) != 1) {
        param_2[*(byte *)(param_1 + iVar24 + 0x2c94)] = sVar16;
      }
      else {
        param_2[*(byte *)(param_1 + iVar24 + 0x1f42)] = sVar16;
      }
      iVar24 = iVar24 + 1;
    } while (local_34 == 0);
  }
  else {
    if (((param_3 & 0xfffffffd) != 1) &&
       (iVar24 = (int)*(char *)(iVar30 + iVar14 + -1), iVar24 != 0 && iVar36 != iVar24)) {
      iVar23 = *(int *)(&DAT_0056f4bc + iVar28 * 4) *
               (int)(short)(ushort)*(byte *)(iVar10 + iVar24) * (int)*(short *)(iVar27 + -2) +
               0x20000 >> 0x12;
    }
    if (iVar19 == 0) {
LAB_0034d5f4:
      sVar16 = sVar16 + (short)iVar23;
      goto LAB_0034d5f6;
    }
LAB_0034d48c:
    sVar8 = *(short *)(iVar27 + uVar6 * -2);
    iVar24 = (int)sVar8;
    if ((1 < param_3 - 2) &&
       (iVar35 = (int)*(char *)(iVar30 + (iVar14 - iVar34)), iVar35 != 0 && iVar36 != iVar35)) {
      iVar24 = *(int *)(&DAT_0056f4bc + iVar28 * 4) *
               (int)(short)(ushort)*(byte *)(iVar10 + iVar35) * (int)sVar8 + 0x20000 >> 0x12;
    }
    if (iVar18 == 0) {
LAB_0034d528:
      sVar16 = sVar16 + (short)iVar24;
      bVar5 = false;
      *(short *)(iVar26 + iVar31 * 2) = sVar16;
      goto joined_r0x0034d602;
    }
    sVar8 = *(short *)(iVar27 + ~uVar6 * 2);
    iVar27 = (int)sVar8;
    if (param_3 != 3) {
      if ((param_3 == 1) || (iVar14 = iVar14 + -1, param_3 != 2)) {
        iVar14 = iVar14 - iVar34;
      }
      iVar14 = (int)*(char *)(iVar30 + iVar14);
      if (iVar14 != 0 && iVar36 != iVar14) {
        iVar27 = *(int *)(&DAT_0056f4bc + iVar28 * 4) *
                 (int)(short)(ushort)*(byte *)(iVar10 + iVar14) * (int)sVar8 + 0x20000 >> 0x12;
      }
      iVar10 = iVar24 - iVar27;
      iVar27 = iVar27 - iVar23;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      if (iVar10 <= iVar27) goto LAB_0034d5f4;
      goto LAB_0034d528;
    }
    iVar10 = iVar27 - iVar23;
    iVar27 = iVar24 - iVar27;
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    if (iVar27 < 0) {
      iVar27 = -iVar27;
    }
    if (iVar10 < iVar27) goto LAB_0034d528;
    sVar16 = sVar16 + (short)iVar23;
    bVar5 = true;
    *(short *)(iVar26 + iVar31 * 2) = sVar16;
LAB_0034d538:
    *param_2 = (ushort)bVar3 * sVar16;
    if (iVar19 != 0) goto LAB_0034d54a;
LAB_0034d616:
    if (iVar18 != 0) {
      local_5c = (undefined4 *)(*(int *)(param_1 + 0x758) + iVar31 * 0x20);
      local_54 = (ushort)*(byte *)(param_1 + 0x1fd8) + sVar9 * 2;
      goto LAB_0034d56e;
    }
    local_5c = (undefined4 *)(*(int *)(param_1 + 0x758) + iVar31 * 0x20);
    local_60 = (uint)*(char *)(iVar30 + iVar17);
    local_58 = local_5c + uVar6 * -8;
    local_54 = (ushort)*(byte *)(param_1 + 0x1fd8) + sVar9 * 2;
    local_70 = 0;
    local_6c = 0;
LAB_0034d648:
    if (param_3 != 2) {
      local_68 = 0;
      uVar6 = local_70;
LAB_0034d654:
      local_70 = uVar6;
      if (param_3 == 3) {
        local_70 = local_60;
      }
      if (param_4 == 0) {
LAB_0034da12:
        *local_5c = 0;
        local_5c[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_5c[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_5c[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_5c[4] = 0;
        local_5c[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_5c[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_5c[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        if (local_68 == 0) {
          local_68 = 1;
          if (local_6c == 0) goto LAB_0034d974;
          uVar22 = local_58[4];
          uVar7 = local_58[6];
          uVar15 = local_58[7];
          local_5c[5] = local_58[5];
          local_5c[4] = uVar22;
          local_5c[6] = uVar7;
          local_5c[7] = uVar15;
          if (local_70 != 0 && local_70 != local_60) {
            iVar24 = local_60 * 2;
            if (*(byte *)(param_1 + 0x1e80) == local_60) {
              iVar24 = iVar24 + (uint)*(byte *)(param_1 + 0x1fd8);
            }
            iVar10 = local_70 * 2;
            if (*(byte *)(param_1 + 0x1e80) == local_70) {
              iVar10 = iVar10 + (uint)*(byte *)(param_1 + 0x1fd8);
            }
            iVar10 = iVar10 + -1;
            if (iVar24 < 2) {
              return 0xbebbb1b7;
            }
            iVar24 = *(int *)(&DAT_0056f4bc + (iVar24 + -2) * 4);
            *(short *)((int)local_5c + 0x12) =
                 (short)(iVar24 * iVar10 * *(short *)((int)local_5c + 0x12) + 0x20000 >> 0x12);
            *(short *)(local_5c + 5) =
                 (short)(iVar24 * iVar10 * *(short *)(local_5c + 5) + 0x20000 >> 0x12);
            *(short *)((int)local_5c + 0x16) =
                 (short)(iVar24 * iVar10 * *(short *)((int)local_5c + 0x16) + 0x20000 >> 0x12);
            *(short *)(local_5c + 6) =
                 (short)(iVar24 * iVar10 * *(short *)(local_5c + 6) + 0x20000 >> 0x12);
            *(short *)((int)local_5c + 0x1a) =
                 (short)(iVar24 * iVar10 * *(short *)((int)local_5c + 0x1a) + 0x20000 >> 0x12);
            *(short *)(local_5c + 7) =
                 (short)(iVar24 * iVar10 * *(short *)(local_5c + 7) + 0x20000 >> 0x12);
            *(short *)((int)local_5c + 0x1e) =
                 (short)(iVar24 * iVar10 * *(short *)((int)local_5c + 0x1e) + 0x20000 >> 0x12);
          }
          uVar6 = *(uint *)(param_1 + 0x1f88);
          iVar24 = 2 << (uVar6 & 0xff);
          sVar16 = *(short *)((int)local_5c + 0x12) * local_54;
          *(short *)((int)param_2 + iVar24) = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            *(short *)((int)param_2 + iVar24) = sVar8 + sVar16;
          }
          iVar24 = 2 << (uVar6 & 0xff);
          sVar16 = *(short *)(local_5c + 5) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          iVar24 = 3 << (uVar6 & 0xff);
          sVar16 = *(short *)((int)local_5c + 0x16) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          iVar24 = 4 << (uVar6 & 0xff);
          sVar16 = *(short *)(local_5c + 6) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          iVar24 = 5 << (uVar6 & 0xff);
          sVar16 = *(short *)((int)local_5c + 0x1a) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          iVar24 = 6 << (uVar6 & 0xff);
          sVar16 = *(short *)(local_5c + 7) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          sVar16 = *(short *)((int)local_5c + 0x1e);
        }
        else {
          if (local_6c == 0) goto LAB_0034d974;
          uVar7 = local_58[1];
          uVar15 = local_58[2];
          uVar22 = local_58[3];
          *local_5c = *local_58;
          local_5c[3] = uVar22;
          local_5c[1] = uVar7;
          local_5c[2] = uVar15;
          if (local_70 != 0 && local_70 != local_60) {
            iVar24 = local_60 * 2;
            if (*(byte *)(param_1 + 0x1e80) == local_60) {
              iVar24 = iVar24 + (uint)*(byte *)(param_1 + 0x1fd8);
            }
            iVar10 = local_70 * 2;
            if (*(byte *)(param_1 + 0x1e80) == local_70) {
              iVar10 = iVar10 + (uint)*(byte *)(param_1 + 0x1fd8);
            }
            iVar10 = iVar10 + -1;
            if (iVar24 < 2) {
              return 0xbebbb1b7;
            }
            iVar24 = *(int *)(&DAT_0056f4bc + (iVar24 + -2) * 4);
            *(short *)((int)local_5c + 2) =
                 (short)(iVar24 * iVar10 * *(short *)((int)local_5c + 2) + 0x20000 >> 0x12);
            *(short *)(local_5c + 1) =
                 (short)(iVar24 * iVar10 * *(short *)(local_5c + 1) + 0x20000 >> 0x12);
            *(short *)((int)local_5c + 6) =
                 (short)(iVar24 * iVar10 * *(short *)((int)local_5c + 6) + 0x20000 >> 0x12);
            *(short *)(local_5c + 2) =
                 (short)(iVar24 * iVar10 * *(short *)(local_5c + 2) + 0x20000 >> 0x12);
            *(short *)((int)local_5c + 10) =
                 (short)(iVar24 * iVar10 * *(short *)((int)local_5c + 10) + 0x20000 >> 0x12);
            *(short *)(local_5c + 3) =
                 (short)(iVar24 * iVar10 * *(short *)(local_5c + 3) + 0x20000 >> 0x12);
            *(short *)((int)local_5c + 0xe) =
                 (short)(iVar24 * iVar10 * *(short *)((int)local_5c + 0xe) + 0x20000 >> 0x12);
          }
          uVar6 = *(uint *)(param_1 + 0x1f84);
          iVar24 = 2 << (uVar6 & 0xff);
          sVar16 = *(short *)((int)local_5c + 2) * local_54;
          *(short *)((int)param_2 + iVar24) = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            *(short *)((int)param_2 + iVar24) = sVar8 + sVar16;
          }
          iVar24 = 2 << (uVar6 & 0xff);
          sVar16 = *(short *)(local_5c + 1) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          iVar24 = 3 << (uVar6 & 0xff);
          sVar16 = *(short *)((int)local_5c + 6) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          iVar24 = 4 << (uVar6 & 0xff);
          sVar16 = *(short *)(local_5c + 2) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          iVar24 = 5 << (uVar6 & 0xff);
          sVar16 = *(short *)((int)local_5c + 10) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          iVar24 = 6 << (uVar6 & 0xff);
          sVar16 = *(short *)(local_5c + 3) * local_54;
          param_2[iVar24] = sVar16;
          if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
            if (sVar16 < 0) {
              sVar8 = -sVar9;
            }
            else {
              sVar8 = sVar9;
            }
            param_2[iVar24] = sVar8 + sVar16;
          }
          sVar16 = *(short *)((int)local_5c + 0xe);
        }
        sVar16 = sVar16 * local_54;
        iVar24 = 7 << (uVar6 & 0xff);
        param_2[iVar24] = sVar16;
        if (*(char *)(param_1 + 0x1fe1) == '\0' && sVar16 != 0) {
          if (sVar16 < 0) {
            sVar9 = -sVar9;
          }
          param_2[iVar24] = sVar16 + sVar9;
        }
        local_68 = 0x3f;
        goto LAB_0034d974;
      }
      if (local_68 == 0) goto LAB_0034d990;
      goto LAB_0034d676;
    }
    if (param_4 == 0) {
      local_68 = 0;
LAB_0034da0e:
      local_70 = local_60;
      goto LAB_0034da12;
    }
    local_68 = 0;
    local_70 = local_60;
LAB_0034d990:
    local_34 = 0;
    iVar24 = 1;
    do {
      FUN_0034c624(param_1,&local_34,&local_30,local_2c,param_6);
      iVar24 = iVar24 + local_30;
      if (0x3f < iVar24) break;
      sVar16 = local_2c._0_2_;
      if (*(int *)(param_1 + 0x2c28) == 0) {
        param_2[*(byte *)(param_1 + iVar24 + 0x1e82)] = sVar16;
      }
      else if (local_6c == 0 || *(int *)(param_1 + 0x2c28) != 1) {
        param_2[*(byte *)(param_1 + iVar24 + 0x2c94)] = sVar16;
      }
      else {
        param_2[*(byte *)(param_1 + iVar24 + 0x1f02)] = sVar16;
      }
      iVar24 = iVar24 + 1;
    } while (local_34 == 0);
  }
LAB_0034d6f2:
  if (local_6c == 0) {
    uVar33 = *(uint *)(param_1 + 0x1f84);
    uVar6 = *(uint *)(param_1 + 0x1f88);
  }
  else if (local_70 == 0 || local_70 == local_60) {
    if (local_68 == 0) {
      uVar6 = *(uint *)(param_1 + 0x1f88);
      iVar18 = 2 << (uVar6 & 0xff);
      iVar10 = 3 << (uVar6 & 0xff);
      iVar19 = 4 << (uVar6 & 0xff);
      iVar17 = 7 << (uVar6 & 0xff);
      *(short *)((int)param_2 + iVar18) =
           *(short *)((int)local_58 + 0x12) + *(short *)((int)param_2 + iVar18);
      param_2[iVar18] = *(short *)(local_58 + 5) + param_2[iVar18];
      iVar18 = 5 << (uVar6 & 0xff);
      param_2[iVar10] = *(short *)((int)local_58 + 0x16) + param_2[iVar10];
      iVar10 = 6 << (uVar6 & 0xff);
      param_2[iVar19] = param_2[iVar19] + *(short *)(local_58 + 6);
      param_2[iVar18] = *(short *)((int)local_58 + 0x1a) + param_2[iVar18];
      uVar33 = *(uint *)(param_1 + 0x1f84);
      param_2[iVar10] = *(short *)(local_58 + 7) + param_2[iVar10];
      param_2[iVar17] = param_2[iVar17] + *(short *)((int)local_58 + 0x1e);
    }
    else {
      uVar33 = *(uint *)(param_1 + 0x1f84);
      iVar18 = 2 << (uVar33 & 0xff);
      iVar10 = 3 << (uVar33 & 0xff);
      iVar17 = 4 << (uVar33 & 0xff);
      *(short *)((int)param_2 + iVar18) =
           *(short *)((int)local_58 + 2) + *(short *)((int)param_2 + iVar18);
      param_2[iVar18] = *(short *)(local_58 + 1) + param_2[iVar18];
      iVar18 = 5 << (uVar33 & 0xff);
      param_2[iVar10] = *(short *)((int)local_58 + 6) + param_2[iVar10];
      iVar10 = 6 << (uVar33 & 0xff);
      param_2[iVar17] = *(short *)(local_58 + 2) + param_2[iVar17];
      iVar17 = 7 << (uVar33 & 0xff);
      param_2[iVar18] = *(short *)((int)local_58 + 10) + param_2[iVar18];
      uVar6 = *(uint *)(param_1 + 0x1f88);
      param_2[iVar10] = *(short *)(local_58 + 3) + param_2[iVar10];
      param_2[iVar17] = param_2[iVar17] + *(short *)((int)local_58 + 0xe);
    }
  }
  else {
    iVar10 = local_60 * 2;
    if (*(byte *)(param_1 + 0x1e80) == local_60) {
      iVar10 = iVar10 + (uint)*(byte *)(param_1 + 0x1fd8);
    }
    iVar17 = local_70 * 2;
    if (*(byte *)(param_1 + 0x1e80) == local_70) {
      iVar17 = iVar17 + (uint)*(byte *)(param_1 + 0x1fd8);
    }
    iVar17 = iVar17 + -1;
    if (iVar10 < 2) {
      return 0xbebbb1b7;
    }
    if (local_68 == 0) {
      uVar6 = *(uint *)(param_1 + 0x1f88);
      iVar27 = 2 << (uVar6 & 0xff);
      iVar28 = 3 << (uVar6 & 0xff);
      iVar19 = *(int *)(&DAT_0056f4bc + (iVar10 + -2) * 4);
      iVar18 = 4 << (uVar6 & 0xff);
      iVar23 = 5 << (uVar6 & 0xff);
      *(short *)((int)param_2 + iVar27) =
           *(short *)((int)param_2 + iVar27) +
           (short)(iVar19 * iVar17 * *(short *)((int)local_58 + 0x12) + 0x20000 >> 0x12);
      iVar10 = 6 << (uVar6 & 0xff);
      param_2[iVar27] =
           param_2[iVar27] + (short)(iVar19 * iVar17 * *(short *)(local_58 + 5) + 0x20000 >> 0x12);
      param_2[iVar28] =
           param_2[iVar28] +
           (short)(iVar19 * iVar17 * *(short *)((int)local_58 + 0x16) + 0x20000 >> 0x12);
      uVar33 = *(uint *)(param_1 + 0x1f84);
      param_2[iVar18] =
           param_2[iVar18] + (short)(iVar19 * iVar17 * *(short *)(local_58 + 6) + 0x20000 >> 0x12);
      param_2[iVar23] =
           param_2[iVar23] +
           (short)(iVar19 * iVar17 * *(short *)((int)local_58 + 0x1a) + 0x20000 >> 0x12);
      param_2[iVar10] =
           param_2[iVar10] + (short)(iVar19 * iVar17 * *(short *)(local_58 + 7) + 0x20000 >> 0x12);
      sVar16 = *(short *)((int)local_58 + 0x1e);
      uVar11 = uVar6;
    }
    else {
      uVar33 = *(uint *)(param_1 + 0x1f84);
      iVar27 = 2 << (uVar33 & 0xff);
      iVar28 = 3 << (uVar33 & 0xff);
      iVar19 = *(int *)(&DAT_0056f4bc + (iVar10 + -2) * 4);
      iVar18 = 4 << (uVar33 & 0xff);
      iVar23 = 5 << (uVar33 & 0xff);
      *(short *)((int)param_2 + iVar27) =
           *(short *)((int)param_2 + iVar27) +
           (short)(iVar19 * iVar17 * *(short *)((int)local_58 + 2) + 0x20000 >> 0x12);
      iVar10 = 6 << (uVar33 & 0xff);
      param_2[iVar27] =
           param_2[iVar27] + (short)(iVar19 * iVar17 * *(short *)(local_58 + 1) + 0x20000 >> 0x12);
      param_2[iVar28] =
           param_2[iVar28] +
           (short)(iVar19 * iVar17 * *(short *)((int)local_58 + 6) + 0x20000 >> 0x12);
      uVar6 = *(uint *)(param_1 + 0x1f88);
      param_2[iVar18] =
           param_2[iVar18] + (short)(iVar19 * iVar17 * *(short *)(local_58 + 2) + 0x20000 >> 0x12);
      param_2[iVar23] =
           param_2[iVar23] +
           (short)(iVar19 * iVar17 * *(short *)((int)local_58 + 10) + 0x20000 >> 0x12);
      param_2[iVar10] =
           param_2[iVar10] + (short)(iVar19 * iVar17 * *(short *)(local_58 + 3) + 0x20000 >> 0x12);
      sVar16 = *(short *)((int)local_58 + 0xe);
      uVar11 = uVar33;
    }
    iVar10 = 7 << (uVar11 & 0xff);
    param_2[iVar10] = param_2[iVar10] + (short)(iVar19 * iVar17 * sVar16 + 0x20000 >> 0x12);
  }
  iVar17 = 2 << (uVar33 & 0xff);
  iVar10 = 2 << (uVar6 & 0xff);
  *(undefined2 *)((int)local_5c + 2) = *(undefined2 *)((int)param_2 + iVar17);
  *(undefined2 *)((int)local_5c + 0x12) = *(undefined2 *)((int)param_2 + iVar10);
  *(short *)(local_5c + 1) = param_2[iVar17];
  *(short *)(local_5c + 5) = param_2[iVar10];
  *(short *)((int)local_5c + 6) = param_2[3 << (uVar33 & 0xff)];
  *(short *)((int)local_5c + 0x16) = param_2[3 << (uVar6 & 0xff)];
  *(short *)(local_5c + 2) = param_2[4 << (uVar33 & 0xff)];
  *(short *)(local_5c + 6) = param_2[4 << (uVar6 & 0xff)];
  *(short *)((int)local_5c + 10) = param_2[5 << (uVar33 & 0xff)];
  *(short *)((int)local_5c + 0x1a) = param_2[5 << (uVar6 & 0xff)];
  psVar37 = param_2 + 0x3f;
  *(short *)(local_5c + 3) = param_2[6 << (uVar33 & 0xff)];
  *(short *)(local_5c + 7) = param_2[6 << (uVar6 & 0xff)];
  *(short *)((int)local_5c + 0xe) = param_2[7 << (uVar33 & 0xff)];
  *(short *)((int)local_5c + 0x1e) = param_2[7 << (uVar6 & 0xff)];
  do {
    param_2 = param_2 + 1;
    if (*param_2 != 0) {
      sVar16 = *param_2 * local_54;
      *param_2 = sVar16;
      if (*(char *)(param_1 + 0x1fe1) == '\0') {
        if (sVar16 < 0) {
          sVar8 = -sVar9;
        }
        else {
          sVar8 = sVar9;
        }
        *param_2 = sVar16 + sVar8;
      }
    }
  } while (param_2 != psVar37);
  local_68 = iVar24;
  if (local_6c != 0) {
    local_68 = 0x3f;
  }
LAB_0034d974:
  *(int *)(iVar12 + 0x10) = local_68;
  return 0;
}
