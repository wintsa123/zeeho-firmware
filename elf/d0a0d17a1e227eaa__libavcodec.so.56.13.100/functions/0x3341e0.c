// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_log、size、avpriv_request_sample、type，使用字符串 "invalid header size (%d) "，并访问全局量 LAB_00334292，根据条件分支处理。
// 名称：FUN_003341e0
// 地址：0x3341e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_003341e0(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined *puVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  byte *pbVar22;
  int *piVar23;
  byte *pbVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  char *pcVar30;
  undefined4 uVar31;
  int iVar32;
  int iVar33;
  int *piVar34;
  byte *pbVar35;
  int *piVar36;
  int *piVar37;
  bool bVar38;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  int local_ec;
  byte *local_e8;
  int local_e0;
  byte *local_dc;
  int *local_d4;
  int *local_cc;
  undefined4 local_ac;
  byte local_a8 [5];
  ushort local_a3;
  byte local_9f;
  byte local_9e;
  byte local_9d;

  pbVar24 = *(byte **)(param_4 + 0x18);
  uVar29 = *(uint *)(param_4 + 0x1c);
  piVar34 = *(int **)(param_1 + 0x3c);
  piVar34[2] = (int)pbVar24;
  piVar34[3] = uVar29;
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  memset(local_a8 + 4,0,0x7c);
  bVar11 = *pbVar24;
  uVar13 = (bVar11 & 0xf) << 3 | (uint)(bVar11 >> 5);
  if (bVar11 < 0x10) {
    av_log(*piVar34,0x10,"invalid header size (%d)\n");
    return 0xbebbb1b7;
  }
  if ((int)uVar29 <= (int)uVar13) {
    av_log(*piVar34,0x10,"Input packet too small.\n");
    return 0xbebbb1b7;
  }
  if (uVar13 < 2) {
    uVar25 = 0;
    uVar14 = 0;
    uVar12 = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_e8 = (byte *)0x0;
LAB_00334292:
    piVar34[8] = 0x10;
    piVar34[0xb] = uVar14;
    piVar34[0xc] = uVar12;
    if (uVar25 < 2 && (uVar14 < 0xd5 && 0xaf < uVar12)) {
      piVar34[8] = 0x14;
      avpriv_request_sample(*piVar34,"Interpolated frame");
    }
  }
  else {
    pbVar22 = (byte *)((int)&local_ac + 3);
    pbVar9 = pbVar24 + 1;
    bVar11 = *pbVar9;
    do {
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
      pbVar22 = pbVar22 + 1;
      *pbVar22 = bVar11 ^ bVar1;
      bVar11 = bVar1;
    } while (pbVar24 + uVar13 != pbVar9);
    local_f8 = (uint)local_a8[0];
    uVar12 = (uint)CONCAT11(local_a8[4],local_a8[3]);
    local_f4 = (uint)local_a8[1];
    uVar14 = (uint)local_a3;
    uVar25 = (uint)local_9e;
    local_e8 = (byte *)(uint)local_a8[2];
    uVar19 = (uint)local_9d;
    if (local_9f < 2) goto LAB_00334292;
    if (3 < uVar25) {
      av_log(*piVar34,0x10,"invalid header type (%d)\n",uVar25);
      return 0xbebbb1b7;
    }
    if (1 < uVar25 - 2) goto LAB_00334292;
    if ((int)(uVar19 << 0x1c) < 0) {
      piVar34[8] = uVar19;
    }
    else {
      uVar19 = uVar19 | 0x10;
      piVar34[8] = uVar19;
    }
    if ((int)(uVar19 << 0x1a) < 0) {
      avpriv_request_sample(*piVar34,"Frame with sprite");
      return 0xbaa8beb0;
    }
    piVar34[0xb] = uVar14;
    piVar34[0xc] = uVar12;
  }
  if (0x10 < local_f8) {
    av_log(*piVar34,0x10,"invalid compression type (%d)\n");
    return 0xbebbb1b7;
  }
  uVar14 = piVar34[0x1021];
  uVar12 = uVar29;
  if (((local_f4 != uVar14) || (local_e8 != (byte *)piVar34[0x1022])) && (local_f4 < 4)) {
    piVar36 = (int *)(&PTR_DAT_005bcce8)[local_f4];
    piVar23 = (int *)(&PTR_DAT_005bccfc)[local_f4];
    iVar15 = piVar36[1];
    iVar8 = piVar36[2];
    iVar26 = piVar36[3];
    piVar34[0x1011] = *piVar36;
    piVar34[0x1012] = iVar15;
    piVar34[0x1013] = iVar8;
    piVar34[0x1014] = iVar26;
    iVar15 = piVar23[1];
    iVar8 = piVar23[2];
    iVar26 = piVar23[3];
    piVar36 = (int *)(&PTR_DAT_005bcd10)[local_f4];
    piVar34[0x1015] = *piVar23;
    piVar34[0x1016] = iVar15;
    piVar34[0x1017] = iVar8;
    piVar34[0x1018] = iVar26;
    piVar23 = (int *)(&PTR_DAT_005bcd24)[local_f4];
    iVar15 = piVar36[1];
    iVar8 = piVar36[2];
    iVar26 = piVar36[3];
    piVar34[0x1019] = *piVar36;
    piVar34[0x101a] = iVar15;
    piVar34[0x101b] = iVar8;
    piVar34[0x101c] = iVar26;
    iVar8 = piVar23[1];
    iVar26 = piVar23[2];
    iVar15 = piVar23[3];
    piVar34[0x101d] = *piVar23;
    piVar34[0x101e] = iVar8;
    uVar12 = 0x4050;
    piVar34[0x101f] = iVar26;
    piVar34[0x1020] = iVar15;
    *(short *)(piVar34 + 0x1011) = (short)piVar34[0x1011] >> 1;
    *(short *)((int)piVar34 + 0x4046) = *(short *)((int)piVar34 + 0x4046) >> 1;
    *(short *)(piVar34 + 0x1012) = (short)piVar34[0x1012] >> 1;
    *(short *)((int)piVar34 + 0x404a) = *(short *)((int)piVar34 + 0x404a) >> 1;
    *(short *)(piVar34 + 0x1013) = (short)piVar34[0x1013] >> 1;
    *(short *)((int)piVar34 + 0x404e) = *(short *)((int)piVar34 + 0x404e) >> 1;
    *(short *)(piVar34 + 0x1014) = (short)piVar34[0x1014] >> 1;
    *(short *)((int)piVar34 + 0x4052) = *(short *)((int)piVar34 + 0x4052) >> 1;
  }
  uVar19 = local_f8 & 1;
  if (uVar25 == 0) {
    uVar19 = 0;
  }
  if (uVar19 == 0) {
    if (2 < ((int)local_e8 - 1U & 0xff)) {
      av_log(*piVar34,0x10,"invalid vector table id (%d)\n",local_e8);
      return 0xbebbb1b7;
    }
    pbVar24 = (&PTR_DAT_005bcd38)[(int)local_e8 - 1U];
  }
  else {
    pbVar24 = &DAT_00533d1c;
  }
  iVar15 = local_f8 * 0x10;
  iVar26 = *(int *)(&DAT_00534044 + iVar15);
  local_f0 = *piVar34;
  bVar38 = iVar26 == 3;
  if (bVar38) {
    uVar12 = 1;
  }
  iVar8 = *(int *)(local_f0 + 0x78);
  if (bVar38) {
    uVar25 = uVar12;
  }
  else {
    uVar25 = 0;
  }
  iVar20 = piVar34[0xb] >> (uVar25 & 0xff);
  if (bVar38) {
    uVar31 = 2;
    iVar28 = 0x1e;
  }
  else {
    uVar12 = 2;
    uVar31 = 1;
    iVar28 = 0x2e;
  }
  piVar34[0xb] = iVar20;
  if (((iVar20 != iVar8) || (piVar34[0xc] != *(int *)(local_f0 + 0x7c))) ||
     (*(int *)(local_f0 + 0x8c) != iVar28)) {
    av_frame_unref(piVar34[1]);
    iVar8 = *piVar34;
    iVar16 = piVar34[0xc];
    iVar20 = piVar34[0xb];
    *(undefined4 *)(iVar8 + 0xe0) = uVar31;
    *(int *)(iVar8 + 0x8c) = iVar28;
    *(undefined4 *)(iVar8 + 0xe4) = 1;
    uVar14 = FUN_0033fa10(iVar8,iVar20,iVar16);
    if ((int)uVar14 < 0) {
      return uVar14;
    }
    iVar8 = *piVar34;
    FUN_0033fb58(iVar8,*(undefined4 *)(iVar8 + 0xe0),*(undefined4 *)(iVar8 + 0xe4));
    av_fast_malloc(piVar34 + 0x1023,piVar34 + 0x1024,*(int *)(*piVar34 + 0x78) << 2);
    if (piVar34[0x1023] == 0) {
      return 0xfffffff4;
    }
    local_f0 = *piVar34;
    uVar14 = piVar34[0x1021];
    iVar8 = *(int *)(local_f0 + 0x78);
  }
  local_ac = (iVar8 >> (uVar12 & 0xff)) + 7 >> 3;
  piVar34[5] = local_ac;
  if ((local_f4 != uVar14) || (local_e8 != (byte *)piVar34[0x1022])) {
    if (iVar26 == 3) {
      piVar23 = piVar34 + 0x80d;
      iVar26 = 0;
      do {
        pbVar9 = pbVar24 + 1;
        uVar12 = (uint)(*pbVar24 >> 1);
        if (uVar12 == 0) {
          uVar14 = piVar23[0x3ff];
          iVar8 = iVar26 + -1;
        }
        else {
          pbVar22 = pbVar24 + uVar12;
          piVar36 = piVar23;
          piVar37 = piVar23 + -0x800;
          do {
            pbVar24 = pbVar24 + 1;
            uVar25 = *pbVar24 & 0xf;
            uVar14 = (uint)(*pbVar24 >> 4);
            sVar2 = *(short *)((int)piVar34 + uVar25 * 2 + 0x4064);
            sVar3 = *(short *)((int)piVar34 + uVar14 * 2 + 0x4054);
            sVar4 = *(short *)((int)piVar34 + uVar14 * 2 + 0x4074);
            sVar5 = *(short *)((int)piVar34 + uVar14 * 2 + 0x4064);
            sVar6 = *(short *)((int)piVar34 + uVar25 * 2 + 0x4054);
            sVar7 = *(short *)((int)piVar34 + uVar25 * 2 + 0x4074);
            *piVar37 = ((int)*(short *)((int)piVar34 + uVar14 * 2 + 0x4044) +
                       *(short *)((int)piVar34 + uVar25 * 2 + 0x4044) * 0x10100) * 2;
            piVar37[0x400] = ((int)sVar6 + sVar3 * 0x10000) * 2;
            *piVar36 = ((int)sVar5 + sVar2 * 0x10100) * 2;
            uVar14 = ((int)sVar7 + sVar4 * 0x10000) * 2;
            piVar36[0x400] = uVar14;
            piVar36 = piVar36 + 1;
            piVar37 = piVar37 + 1;
          } while (pbVar22 != pbVar24);
          pbVar9 = pbVar9 + uVar12;
          iVar8 = uVar12 + iVar26 + -1;
        }
        iVar26 = iVar26 + 4;
        piVar23 = piVar23 + 4;
        piVar34[iVar8 + 0xc0d] = uVar14 | 1;
        piVar34[iVar8 + 0xd] = piVar34[iVar8 + 0xd] | 1;
        piVar34[iVar8 + 0x40d] = piVar34[iVar8 + 0x40d] | 1;
        piVar34[iVar8 + 0x80d] = piVar34[iVar8 + 0x80d] | 1;
        pbVar24 = pbVar9;
      } while (iVar26 != 0x400);
    }
    else {
      piVar23 = piVar34 + 0xd;
      iVar26 = 0;
      if (*(int *)(local_f0 + 0x8c) == 0x2e) {
        pbVar9 = pbVar24 + 1;
        uVar12 = (uint)(*pbVar24 >> 1);
        if (uVar12 == 0) goto LAB_00334984;
        do {
          pbVar22 = pbVar9;
          piVar36 = piVar23;
          do {
            pbVar35 = pbVar22 + 1;
            uVar19 = *pbVar22 & 0xf;
            uVar14 = (uint)(*pbVar22 >> 4);
            uVar25 = ((int)*(short *)((int)piVar34 + uVar19 * 2 + 0x4054) +
                     *(short *)((int)piVar34 + uVar14 * 2 + 0x4054) * 0x400) * 0x20002;
            *piVar36 = (*(short *)((int)piVar34 + uVar14 * 2 + 0x4044) * 0x421 +
                       *(short *)((int)piVar34 + uVar19 * 2 + 0x4044) * 0x4210000) * 2;
            piVar36[0x400] = uVar25;
            pbVar22 = pbVar35;
            piVar36 = piVar36 + 1;
          } while (pbVar35 != pbVar24 + uVar12 + 1);
          iVar8 = uVar12 + iVar26 + -1;
          pbVar24 = pbVar9 + uVar12;
          while( true ) {
            iVar26 = iVar26 + 4;
            piVar23 = piVar23 + 4;
            piVar34[iVar8 + 0x40d] = uVar25 | 1;
            piVar34[iVar8 + 0xd] = piVar34[iVar8 + 0xd] | 1;
            if (iVar26 == 0x400) goto LAB_003344b4;
            pbVar9 = pbVar24 + 1;
            uVar12 = (uint)(*pbVar24 >> 1);
            if (uVar12 != 0) break;
LAB_00334984:
            uVar25 = piVar23[0x3ff];
            iVar8 = iVar26 + -1;
            pbVar24 = pbVar9;
          }
        } while( true );
      }
      do {
        pbVar9 = pbVar24 + 1;
        uVar12 = (uint)(*pbVar24 >> 1);
        if (uVar12 == 0) {
          uVar14 = piVar23[0x3ff];
          iVar8 = iVar26 + -1;
        }
        else {
          pbVar22 = pbVar9;
          piVar36 = piVar23;
          do {
            pbVar35 = pbVar22 + 1;
            uVar19 = *pbVar22 & 0xf;
            uVar25 = (uint)(*pbVar22 >> 4);
            uVar14 = ((int)*(short *)((int)piVar34 + uVar19 * 2 + 0x4054) +
                     *(short *)((int)piVar34 + uVar25 * 2 + 0x4054) * 0x800) * 0x20002;
            *piVar36 = (*(short *)((int)piVar34 + uVar25 * 2 + 0x4044) * 0x841 +
                       *(short *)((int)piVar34 + uVar19 * 2 + 0x4044) * 0x8410000) * 2;
            piVar36[0x400] = uVar14;
            pbVar22 = pbVar35;
            piVar36 = piVar36 + 1;
          } while (pbVar35 != pbVar24 + uVar12 + 1);
          pbVar9 = pbVar9 + uVar12;
          iVar8 = uVar12 + iVar26 + -1;
        }
        iVar26 = iVar26 + 4;
        piVar23 = piVar23 + 4;
        piVar34[iVar8 + 0x40d] = uVar14 | 1;
        piVar34[iVar8 + 0xd] = piVar34[iVar8 + 0xd] | 1;
        pbVar24 = pbVar9;
      } while (iVar26 != 0x400);
    }
  }
LAB_003344b4:
  iVar26 = piVar34[8];
  iVar8 = piVar34[2] + uVar13;
  piVar34[4] = iVar8;
  if (iVar26 << 0x1b < 0) {
    piVar34[6] = iVar8;
    iVar20 = *(int *)(&DAT_00534048 + iVar15);
    iVar28 = *(int *)(&DAT_0053404c + iVar15);
    iVar15 = *(int *)(&DAT_00534050 + iVar15);
    piVar34[0x100f] = iVar20;
    piVar34[0x1010] = iVar28;
    piVar34[0x100e] = iVar15;
    piVar34[7] = piVar34[3] - uVar13;
    piVar34[0x1021] = local_f4;
    iVar8 = *(int *)(local_f0 + 0x2b0);
    piVar34[0x1022] = (int)local_e8;
    piVar34[0x100d] = local_f8;
    if (-1 < iVar8 << 0x1f) goto LAB_0033457c;
    puVar17 = &DAT_00533bc8;
    if (iVar26 << 0x1c < 0) goto LAB_00334778;
LAB_00334538:
    pcVar30 = "";
    if (iVar26 << 0x1a < 0) goto LAB_00334784;
LAB_00334544:
    pcVar10 = "";
    if (iVar26 << 0x1d < 0) goto LAB_00334790;
LAB_00334550:
    pcVar21 = "";
  }
  else {
    iVar8 = local_ac * (*(int *)(local_f0 + 0x7c) >> 2) + iVar8;
    iVar20 = *(int *)(&DAT_00534048 + iVar15);
    iVar28 = *(int *)(&DAT_0053404c + iVar15);
    iVar15 = *(int *)(&DAT_00534050 + iVar15);
    piVar34[0x100f] = iVar20;
    piVar34[0x1010] = iVar28;
    piVar34[6] = iVar8;
    piVar34[0x100e] = iVar15;
    piVar34[0x1021] = local_f4;
    iVar16 = *(int *)(local_f0 + 0x2b0);
    piVar34[7] = piVar34[3] - (iVar8 - piVar34[2]);
    piVar34[0x1022] = (int)local_e8;
    piVar34[0x100d] = local_f8;
    if (-1 < iVar16 << 0x1f) goto LAB_0033457c;
    puVar17 = &DAT_0040159c;
    if (-1 < iVar26 << 0x1c) goto LAB_00334538;
LAB_00334778:
    pcVar30 = " INTER";
    if (-1 < iVar26 << 0x1a) goto LAB_00334544;
LAB_00334784:
    pcVar10 = " SPRITE";
    if (-1 < iVar26 << 0x1d) goto LAB_00334550;
LAB_00334790:
    pcVar21 = " INTERPOL";
  }
  av_log(local_f0,0x20,"tables: %d / %d c:%d %dx%d t:%d %s%s%s%s\n",local_f4,local_e8,local_f8,
         iVar20,iVar28,iVar15,puVar17,pcVar30,pcVar10,pcVar21);
LAB_0033457c:
  uVar13 = FUN_003409a8(param_1,piVar34[1]);
  if (-1 < (int)uVar13) {
    if (*(int *)(&DAT_00534044 + piVar34[0x100d] * 0x10) == 3) {
      local_d4 = *(int **)piVar34[1];
      uVar13 = piVar34[8];
      local_e8 = (byte *)piVar34[4];
      memset((void *)piVar34[0x1023],0,*(int *)(*piVar34 + 0x78) << 2);
      if (piVar34[7] < 1) {
        av_log(*piVar34,0x20," help! truemotion1 decoder went out of bounds\n");
      }
      else {
        iVar26 = *piVar34;
        pbVar24 = (byte *)piVar34[6];
        iVar15 = *(int *)(iVar26 + 0x7c);
        iVar8 = (uint)*pbVar24 << 2;
        if (0 < iVar15) {
          piVar23 = (int *)piVar34[0x1023];
          iVar20 = 1;
          local_f8 = 0;
          do {
            iVar28 = *(int *)(iVar26 + 0x78);
            local_f0 = (uint)*local_e8;
            if (0 < iVar28) {
              uVar12 = 1;
              local_ec = 1;
              iVar15 = 0;
              iVar16 = iVar20;
              piVar36 = piVar23;
              piVar37 = local_d4;
              do {
                iVar20 = iVar16;
                if (((uVar13 & 0x10) == 0) && ((local_f0 & uVar12) != 0)) {
                  *piVar36 = *piVar37;
                  iVar15 = piVar37[1] - piVar36[1];
                  piVar36[1] = piVar37[1];
LAB_00335374:
                  uVar14 = uVar12 & 0x7f;
                  uVar12 = uVar14 << 1;
                  if (uVar14 == 0) {
                    uVar12 = 1;
                    local_f0 = (uint)local_e8[local_ec];
                    local_ec = local_ec + 1;
                  }
                }
                else {
                  iVar18 = iVar16;
                  if ((local_f8 & 3) == 2) {
                    if (piVar34[0x100e] == 0) {
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x40d] >> 1);
                      if (piVar34[iVar8 + 0x40d] << 0x1f < 0) {
                        iVar8 = piVar34[7];
                        if (iVar8 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar32 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar8 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar18 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)pbVar24[iVar20] * 4 + 0xc0d] >> 1);
                          if (piVar34[(uint)pbVar24[iVar20] * 4 + 0xc0d] << 0x1f < 0) {
                            if (iVar8 <= iVar18) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            iVar32 = (uint)pbVar24[iVar18] << 2;
                            iVar20 = iVar16 + 3;
                          }
                          else {
                            iVar32 = (uint)pbVar24[iVar20] * 4 + 1;
                            iVar20 = iVar18;
                          }
                        }
                        iVar16 = iVar20;
                        iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0xd] >> 1);
                        if ((piVar34[iVar32 + 0xd] & 1U) == 0) {
                          iVar8 = *piVar36;
                          iVar18 = iVar32 + 1;
                          *piVar37 = iVar8 + iVar15;
                          *piVar36 = iVar8 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0x40e] >> 1);
                          if (piVar34[iVar32 + 0x40e] << 0x1f < 0) goto LAB_0033560a;
LAB_00335b04:
                          iVar32 = iVar18 + 1;
                          iVar15 = iVar15 + ((uint)piVar34[iVar18 + 0xe] >> 1);
                          if (-1 < piVar34[iVar18 + 0xe] << 0x1f) {
                            if (iVar32 != 0x3ff) {
LAB_003361f2:
                              iVar20 = iVar16;
                              goto LAB_003355c8;
                            }
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                          iVar18 = piVar34[7];
                        }
                        else {
LAB_00335546:
                          if (iVar8 <= iVar16) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar20 = iVar16 + 1;
                          iVar18 = (uint)pbVar24[iVar16] << 2;
                          if (pbVar24[iVar16] == 0) {
                            if (iVar8 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x80d] >> 1);
                            if ((piVar34[(uint)*pbVar9 * 4 + 0x80d] & 1U) == 0) {
                              iVar18 = (uint)*pbVar9 * 4 + 1;
                            }
                            else {
                              if (iVar8 <= iVar20) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar20;
                              iVar20 = iVar16 + 3;
                              iVar18 = (uint)*pbVar9 << 2;
                            }
                          }
                          iVar8 = *piVar36;
                          *piVar37 = iVar8 + iVar15;
                          *piVar36 = iVar8 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar18 + 0x40d] >> 1);
                          iVar16 = iVar20;
                          if (piVar34[iVar18 + 0x40d] << 0x1f < 0) goto LAB_0033560a;
                          iVar32 = iVar18 + 1;
                          iVar15 = iVar15 + ((uint)piVar34[iVar18 + 0xe] >> 1);
                          if (-1 < piVar34[iVar18 + 0xe] << 0x1f) goto LAB_003355c8;
                          iVar18 = piVar34[7];
                        }
                      }
                      else {
                        if (iVar8 == 0x3ff) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                        if (piVar34[iVar8 + 0xe] << 0x1f < 0) {
                          iVar8 = piVar34[7];
                          goto LAB_00335546;
                        }
                        if (iVar8 == 0x3fe) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = *piVar36;
                        iVar18 = iVar8 + 2;
                        *piVar37 = iVar20 + iVar15;
                        *piVar36 = iVar20 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x40f] >> 1);
                        if (-1 < piVar34[iVar8 + 0x40f] << 0x1f) {
                          if (iVar18 != 0x3ff) goto LAB_00335b04;
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
LAB_0033560a:
                        iVar18 = piVar34[7];
                        if (iVar18 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar32 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar18 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xc0d] >> 1);
                          if (piVar34[(uint)*pbVar9 * 4 + 0xc0d] << 0x1f < 0) {
                            if (iVar18 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 3;
                            iVar32 = (uint)*pbVar9 << 2;
                          }
                          else {
                            iVar32 = (uint)*pbVar9 * 4 + 1;
                          }
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0xd] >> 1);
                        iVar16 = iVar20;
                        if (-1 < piVar34[iVar32 + 0xd] << 0x1f) {
LAB_003355c8:
                          iVar8 = iVar32 + 1;
                          goto LAB_003355cc;
                        }
                      }
                      if (iVar18 <= iVar16) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 1;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                      if (pbVar24[iVar16] == 0) {
                        if (iVar20 < iVar18) {
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 2;
                          iVar8 = (uint)*pbVar9 * 4;
                          iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x80d] >> 1);
                          if (-1 < piVar34[iVar8 + 0x80d] << 0x1f) goto LAB_00335814;
                          if (iVar20 < iVar18) goto LAB_00335a08;
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        }
                        else {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        }
                        goto LAB_003345ac;
                      }
                    }
                    else {
                      if (piVar34[0x100e] == 2) {
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x40d] >> 1);
                        if (piVar34[iVar8 + 0x40d] << 0x1f < 0) {
                          iVar8 = piVar34[7];
                          if (iVar8 <= iVar16) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar18 = iVar16 + 1;
                          iVar20 = (uint)pbVar24[iVar16] << 2;
                          if (pbVar24[iVar16] == 0) {
                            if (iVar8 <= iVar18) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar18;
                            iVar18 = iVar16 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xc0d] >> 1);
                            if (piVar34[(uint)*pbVar9 * 4 + 0xc0d] << 0x1f < 0) {
                              if (iVar8 <= iVar18) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar18;
                              iVar18 = iVar16 + 3;
                              iVar20 = (uint)*pbVar9 << 2;
                            }
                            else {
                              iVar20 = (uint)*pbVar9 * 4 + 1;
                            }
                          }
                          iVar15 = iVar15 + ((uint)piVar34[iVar20 + 0xd] >> 1);
                          if ((piVar34[iVar20 + 0xd] & 1U) == 0) {
                            iVar8 = *piVar36;
                            iVar32 = iVar20 + 1;
                            *piVar37 = iVar8 + iVar15;
                            *piVar36 = iVar8 + iVar15;
                            uVar14 = piVar34[iVar20 + 0xe];
                            iVar15 = iVar15 + (uVar14 >> 1);
                          }
                          else {
LAB_00335d30:
                            if (iVar8 <= iVar18) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            iVar20 = iVar18 + 1;
                            iVar32 = (uint)pbVar24[iVar18] << 2;
                            if (pbVar24[iVar18] == 0) {
                              if (iVar8 <= iVar20) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar20;
                              iVar20 = iVar18 + 2;
                              iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x80d] >> 1);
                              if (piVar34[(uint)*pbVar9 * 4 + 0x80d] << 0x1f < 0) {
                                if (iVar8 <= iVar20) {
                                  av_log(iVar26,0x20,
                                         " help! truemotion1 decoder went out of bounds\n");
                                  goto LAB_003345ac;
                                }
                                pbVar9 = pbVar24 + iVar20;
                                iVar20 = iVar18 + 3;
                                iVar32 = (uint)*pbVar9 << 2;
                              }
                              else {
                                iVar32 = (uint)*pbVar9 * 4 + 1;
                              }
                            }
                            iVar8 = *piVar36;
                            *piVar37 = iVar8 + iVar15;
                            *piVar36 = iVar8 + iVar15;
                            uVar14 = piVar34[iVar32 + 0xd];
                            iVar15 = iVar15 + (uVar14 >> 1);
                            iVar18 = iVar20;
                          }
                          iVar20 = iVar18;
                          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_003355c8;
                        }
                        else {
                          if (iVar8 == 0x3ff) {
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                          iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                          if (piVar34[iVar8 + 0xe] << 0x1f < 0) {
                            iVar8 = piVar34[7];
                            goto LAB_00335d30;
                          }
                          if (iVar8 == 0x3fe) {
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                          iVar16 = *piVar36;
                          iVar32 = iVar8 + 2;
                          *piVar37 = iVar16 + iVar15;
                          *piVar36 = iVar16 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xf] >> 1);
                          if (-1 < piVar34[iVar8 + 0xf] << 0x1f) {
                            if (iVar32 != 0x3ff) goto LAB_003355c8;
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                        }
                        iVar32 = piVar34[7];
                        if (iVar32 <= iVar18) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar18 + 1;
                        iVar8 = (uint)pbVar24[iVar18] << 2;
                        if (pbVar24[iVar18] != 0) goto LAB_003355cc;
                        if (iVar32 <= iVar20) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar16 = iVar18 + 2;
                        iVar20 = (uint)pbVar24[iVar20] * 4;
                        iVar15 = iVar15 + ((uint)piVar34[iVar20 + 0x80d] >> 1);
                        if (-1 < piVar34[iVar20 + 0x80d] << 0x1f) goto LAB_003354c0;
                        if (iVar32 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                      }
                      else {
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xd] >> 1);
                        if (piVar34[iVar8 + 0xd] << 0x1f < 0) {
                          iVar18 = piVar34[7];
                          if (iVar18 <= iVar16) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar20 = iVar16 + 1;
                          iVar8 = (uint)pbVar24[iVar16] << 2;
                          if (pbVar24[iVar16] == 0) {
                            if (iVar18 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x80d] >> 1);
                            if (piVar34[(uint)*pbVar9 * 4 + 0x80d] << 0x1f < 0) {
                              if (iVar18 <= iVar20) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar20;
                              iVar20 = iVar16 + 3;
                              iVar8 = (uint)*pbVar9 << 2;
                            }
                            else {
                              iVar8 = (uint)*pbVar9 * 4 + 1;
                            }
                          }
                          iVar16 = *piVar36;
                          *piVar37 = iVar16 + iVar15;
                          *piVar36 = iVar16 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xd] >> 1);
                          if (-1 < piVar34[iVar8 + 0xd] << 0x1f) goto LAB_00335814;
                          iVar18 = iVar20;
                        }
                        else {
                          if (iVar8 == 0x3ff) {
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                          iVar16 = *piVar36;
                          *piVar37 = iVar16 + iVar15;
                          *piVar36 = iVar16 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                          if (-1 < piVar34[iVar8 + 0xe] << 0x1f) {
                            if (iVar8 != 0x3fe) goto LAB_0033584e;
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                        }
                        iVar32 = piVar34[7];
                        if (iVar32 <= iVar18) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar18 + 1;
                        iVar8 = (uint)pbVar24[iVar18] << 2;
                        if (pbVar24[iVar18] != 0) goto LAB_003355cc;
                        if (iVar32 <= iVar20) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar16 = iVar18 + 2;
                        iVar20 = (uint)pbVar24[iVar20] * 4;
                        iVar15 = iVar15 + ((uint)piVar34[iVar20 + 0x80d] >> 1);
                        if (-1 < piVar34[iVar20 + 0x80d] << 0x1f) goto LAB_003354c0;
                        if (iVar32 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                      }
LAB_00335e7e:
                      iVar20 = iVar18 + 3;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                    }
                  }
                  else if ((int)(local_f8 << 0x1f) < 0) {
                    iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xd] >> 1);
                    if (piVar34[iVar8 + 0xd] << 0x1f < 0) {
                      iVar18 = piVar34[7];
                      if (iVar18 <= iVar16) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 1;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                      if (pbVar24[iVar16] == 0) {
                        if (iVar18 <= iVar20) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        pbVar9 = pbVar24 + iVar20;
                        iVar20 = iVar16 + 2;
                        iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x80d] >> 1);
                        if (piVar34[(uint)*pbVar9 * 4 + 0x80d] << 0x1f < 0) {
                          if (iVar18 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 3;
                          iVar8 = (uint)*pbVar9 << 2;
                        }
                        else {
                          iVar8 = (uint)*pbVar9 * 4 + 1;
                        }
                      }
                      iVar16 = *piVar36;
                      *piVar37 = iVar16 + iVar15;
                      *piVar36 = iVar16 + iVar15;
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xd] >> 1);
                      if (piVar34[iVar8 + 0xd] << 0x1f < 0) {
                        iVar18 = iVar20;
LAB_0033573c:
                        iVar32 = piVar34[7];
                        if (iVar18 < iVar32) {
                          iVar20 = iVar18 + 1;
                          iVar8 = (uint)pbVar24[iVar18] << 2;
                          if (pbVar24[iVar18] != 0) goto LAB_003355cc;
                          if (iVar20 < iVar32) {
                            iVar16 = iVar18 + 2;
                            iVar20 = (uint)pbVar24[iVar20] * 4;
                            iVar15 = iVar15 + ((uint)piVar34[iVar20 + 0x80d] >> 1);
                            if (-1 < piVar34[iVar20 + 0x80d] << 0x1f) goto LAB_003354c0;
                            if (iVar16 < iVar32) goto LAB_00335e7e;
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          }
                          else {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          }
                        }
                        else {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        }
                        goto LAB_003345ac;
                      }
                    }
                    else {
                      if (iVar8 == 0x3ff) {
                        av_log(iVar26,0x10,"Invalid index value.\n");
                        goto LAB_003345ac;
                      }
                      iVar16 = *piVar36;
                      *piVar37 = iVar16 + iVar15;
                      *piVar36 = iVar16 + iVar15;
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                      if (piVar34[iVar8 + 0xe] << 0x1f < 0) goto LAB_0033573c;
                      if (iVar8 == 0x3fe) {
                        av_log(iVar26,0x10,"Invalid index value.\n");
                        goto LAB_003345ac;
                      }
LAB_0033584e:
                      iVar8 = iVar8 + 1;
                    }
LAB_00335814:
                    iVar8 = iVar8 + 1;
                  }
                  else {
                    uVar14 = piVar34[iVar8 + 0x40d];
                    iVar15 = iVar15 + (uVar14 >> 1);
                    if (piVar34[0x100f] == 2) {
                      if ((int)(uVar14 << 0x1f) < 0) {
                        iVar8 = piVar34[7];
                        if (iVar8 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar32 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar8 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar18 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)pbVar24[iVar20] * 4 + 0xc0d] >> 1);
                          if (piVar34[(uint)pbVar24[iVar20] * 4 + 0xc0d] << 0x1f < 0) {
                            if (iVar8 <= iVar18) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            iVar32 = (uint)pbVar24[iVar18] << 2;
                            iVar20 = iVar16 + 3;
                          }
                          else {
                            iVar32 = (uint)pbVar24[iVar20] * 4 + 1;
                            iVar20 = iVar18;
                          }
                        }
                        iVar16 = iVar20;
                        iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0xd] >> 1);
                        if ((piVar34[iVar32 + 0xd] & 1U) == 0) {
                          iVar8 = *piVar36;
                          iVar18 = iVar32 + 1;
                          *piVar37 = iVar8 + iVar15;
                          *piVar36 = iVar8 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0x40e] >> 1);
                          if (piVar34[iVar32 + 0x40e] << 0x1f < 0) goto LAB_00335964;
LAB_00335cea:
                          iVar32 = iVar18 + 1;
                          iVar15 = iVar15 + ((uint)piVar34[iVar18 + 0xe] >> 1);
                          if (-1 < piVar34[iVar18 + 0xe] << 0x1f) {
                            if (iVar32 != 0x3ff) goto LAB_003361f2;
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                          iVar18 = piVar34[7];
                        }
                        else {
LAB_003358ba:
                          if (iVar8 <= iVar16) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar20 = iVar16 + 1;
                          iVar18 = (uint)pbVar24[iVar16] << 2;
                          if (pbVar24[iVar16] == 0) {
                            if (iVar8 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x80d] >> 1);
                            if ((piVar34[(uint)*pbVar9 * 4 + 0x80d] & 1U) == 0) {
                              iVar18 = (uint)*pbVar9 * 4 + 1;
                            }
                            else {
                              if (iVar8 <= iVar20) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar20;
                              iVar20 = iVar16 + 3;
                              iVar18 = (uint)*pbVar9 << 2;
                            }
                          }
                          iVar8 = *piVar36;
                          *piVar37 = iVar8 + iVar15;
                          *piVar36 = iVar8 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar18 + 0x40d] >> 1);
                          iVar16 = iVar20;
                          if (piVar34[iVar18 + 0x40d] << 0x1f < 0) goto LAB_00335964;
                          iVar32 = iVar18 + 1;
                          iVar15 = iVar15 + ((uint)piVar34[iVar18 + 0xe] >> 1);
                          if (-1 < piVar34[iVar18 + 0xe] << 0x1f) goto LAB_003355c8;
                          iVar18 = piVar34[7];
                        }
                      }
                      else {
                        if (iVar8 == 0x3ff) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                        if (piVar34[iVar8 + 0xe] << 0x1f < 0) {
                          iVar8 = piVar34[7];
                          goto LAB_003358ba;
                        }
                        if (iVar8 == 0x3fe) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = *piVar36;
                        iVar18 = iVar8 + 2;
                        *piVar37 = iVar20 + iVar15;
                        *piVar36 = iVar20 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x40f] >> 1);
                        if (-1 < piVar34[iVar8 + 0x40f] << 0x1f) {
                          if (iVar18 != 0x3ff) goto LAB_00335cea;
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
LAB_00335964:
                        iVar18 = piVar34[7];
                        if (iVar18 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar32 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar18 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xc0d] >> 1);
                          if (piVar34[(uint)*pbVar9 * 4 + 0xc0d] << 0x1f < 0) {
                            if (iVar18 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 3;
                            iVar32 = (uint)*pbVar9 << 2;
                          }
                          else {
                            iVar32 = (uint)*pbVar9 * 4 + 1;
                          }
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0xd] >> 1);
                        iVar16 = iVar20;
                        if (-1 < piVar34[iVar32 + 0xd] << 0x1f) goto LAB_003355c8;
                      }
                      if (iVar18 <= iVar16) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 1;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                      if (pbVar24[iVar16] != 0) goto LAB_003355cc;
                      if (iVar18 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      pbVar9 = pbVar24 + iVar20;
                      iVar20 = iVar16 + 2;
                      iVar8 = (uint)*pbVar9 * 4;
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x80d] >> 1);
                      if (-1 < piVar34[iVar8 + 0x80d] << 0x1f) goto LAB_00335814;
                      if (iVar18 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
LAB_00335a08:
                      pbVar9 = pbVar24 + iVar20;
                      iVar20 = iVar16 + 3;
                      iVar8 = (uint)*pbVar9 << 2;
                    }
                    else {
                      if ((int)(uVar14 << 0x1f) < 0) {
                        iVar8 = piVar34[7];
                        if (iVar8 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar18 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar8 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xc0d] >> 1);
                          if (piVar34[(uint)*pbVar9 * 4 + 0xc0d] << 0x1f < 0) {
                            if (iVar8 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 3;
                            iVar18 = (uint)*pbVar9 << 2;
                          }
                          else {
                            iVar18 = (uint)*pbVar9 * 4 + 1;
                          }
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar18 + 0xd] >> 1);
                        iVar16 = iVar20;
                        if ((piVar34[iVar18 + 0xd] & 1U) == 0) {
                          iVar8 = *piVar36;
                          iVar20 = iVar18 + 1;
                          *piVar37 = iVar8 + iVar15;
                          *piVar36 = iVar8 + iVar15;
                          uVar14 = piVar34[iVar18 + 0xe];
                          iVar15 = iVar15 + (uVar14 >> 1);
                        }
                        else {
LAB_00335456:
                          if (iVar8 <= iVar16) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar18 = iVar16 + 1;
                          iVar20 = (uint)pbVar24[iVar16] << 2;
                          if (pbVar24[iVar16] == 0) {
                            if (iVar8 <= iVar18) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar18;
                            iVar18 = iVar16 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x80d] >> 1);
                            if (piVar34[(uint)*pbVar9 * 4 + 0x80d] << 0x1f < 0) {
                              if (iVar8 <= iVar18) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar18;
                              iVar18 = iVar16 + 3;
                              iVar20 = (uint)*pbVar9 << 2;
                            }
                            else {
                              iVar20 = (uint)*pbVar9 * 4 + 1;
                            }
                          }
                          iVar8 = *piVar36;
                          *piVar37 = iVar8 + iVar15;
                          *piVar36 = iVar8 + iVar15;
                          uVar14 = piVar34[iVar20 + 0xd];
                          iVar15 = iVar15 + (uVar14 >> 1);
                          iVar16 = iVar18;
                        }
                        if (-1 < (int)(uVar14 << 0x1f)) {
LAB_003354c0:
                          iVar8 = iVar20 + 1;
                          iVar20 = iVar16;
                          goto LAB_003355cc;
                        }
                      }
                      else {
                        if (iVar8 == 0x3ff) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                        if (piVar34[iVar8 + 0xe] << 0x1f < 0) {
                          iVar8 = piVar34[7];
                          goto LAB_00335456;
                        }
                        if (iVar8 == 0x3fe) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar18 = *piVar36;
                        iVar20 = iVar8 + 2;
                        *piVar37 = iVar18 + iVar15;
                        *piVar36 = iVar18 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xf] >> 1);
                        if (-1 < piVar34[iVar8 + 0xf] << 0x1f) {
                          if (iVar20 != 0x3ff) goto LAB_003354c0;
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                      }
                      iVar18 = piVar34[7];
                      if (iVar18 <= iVar16) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 1;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                      if (pbVar24[iVar16] != 0) goto LAB_003355cc;
                      if (iVar18 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar8 = iVar16 + 2;
                      iVar32 = (uint)pbVar24[iVar20] * 4;
                      iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0x80d] >> 1);
                      iVar20 = iVar8;
                      if (-1 < piVar34[iVar32 + 0x80d] << 0x1f) goto LAB_003355c8;
                      if (iVar18 <= iVar8) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 3;
                      iVar8 = (uint)pbVar24[iVar8] << 2;
                    }
                  }
LAB_003355cc:
                  iVar16 = piVar36[1];
                  piVar37[1] = iVar16 + iVar15;
                  piVar36[1] = iVar16 + iVar15;
                  if ((uVar13 & 0x10) == 0) goto LAB_00335374;
                }
                iVar28 = iVar28 + -2;
                iVar16 = iVar20;
                piVar36 = piVar36 + 2;
                piVar37 = piVar37 + 2;
              } while (0 < iVar28);
              iVar15 = *(int *)(iVar26 + 0x7c);
            }
            local_f8 = local_f8 + 1;
            if ((local_f8 & 3) == 0) {
              local_e8 = local_e8 + piVar34[5];
            }
            local_d4 = (int *)((int)local_d4 + *(int *)(piVar34[1] + 0x20));
          } while ((int)local_f8 < iVar15);
        }
      }
    }
    else if (*(int *)(&DAT_00534044 + piVar34[0x100d] * 0x10) != 0) {
      local_cc = *(int **)piVar34[1];
      uVar13 = piVar34[8];
      local_dc = (byte *)piVar34[4];
      memset((void *)piVar34[0x1023],0,*(int *)(*piVar34 + 0x78) << 2);
      if (piVar34[7] < 1) {
        av_log(*piVar34,0x20," help! truemotion1 decoder went out of bounds\n");
      }
      else {
        iVar26 = *piVar34;
        pbVar24 = (byte *)piVar34[6];
        iVar15 = *(int *)(iVar26 + 0x7c);
        iVar8 = (uint)*pbVar24 << 2;
        if (0 < iVar15) {
          piVar23 = (int *)piVar34[0x1023];
          iVar20 = 1;
          local_f0 = 0;
          do {
            iVar28 = *(int *)(iVar26 + 0x78);
            local_f4 = (uint)*local_dc;
            if (0 < iVar28) {
              uVar12 = iVar28 - 1;
              iVar18 = iVar28 + -4;
              uVar14 = 1;
              local_e0 = 1;
              iVar15 = 0;
              iVar16 = iVar20;
              piVar36 = local_cc;
              piVar37 = piVar23;
              do {
                iVar20 = iVar16;
                if (((uVar13 & 0x10) == 0) && ((uVar14 & local_f4) != 0)) {
                  *piVar37 = *piVar36;
                  iVar15 = piVar36[1] - piVar37[1];
                  piVar37[1] = piVar36[1];
LAB_00334a58:
                  uVar25 = uVar14 & 0x7f;
                  uVar14 = uVar25 << 1;
                  if (uVar25 == 0) {
                    uVar14 = 1;
                    local_f4 = (uint)local_dc[local_e0];
                    local_e0 = local_e0 + 1;
                  }
                }
                else {
                  if ((local_f0 & 3) == 2) {
                    if (piVar34[0x100e] == 0) {
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x40d] >> 1);
                      if (piVar34[iVar8 + 0x40d] << 0x1f < 0) {
                        iVar8 = piVar34[7];
                        if (iVar8 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar33 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar8 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar32 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)pbVar24[iVar20] * 4 + 0x40d] >> 1)
                                            * 5;
                          if ((piVar34[(uint)pbVar24[iVar20] * 4 + 0x40d] & 1U) == 0) {
                            iVar33 = (uint)pbVar24[iVar20] * 4 + 1;
                            iVar20 = iVar32;
                          }
                          else {
                            if (iVar8 <= iVar32) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            iVar33 = (uint)pbVar24[iVar32] << 2;
                            iVar20 = iVar16 + 3;
                          }
                        }
                        iVar16 = iVar20;
                        iVar15 = iVar15 + ((uint)piVar34[iVar33 + 0xd] >> 1);
                        if ((piVar34[iVar33 + 0xd] & 1U) == 0) {
                          iVar8 = *piVar37;
                          iVar32 = iVar33 + 1;
                          *piVar36 = iVar8 + iVar15;
                          *piVar37 = iVar8 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar33 + 0x40e] >> 1);
                          if (piVar34[iVar33 + 0x40e] << 0x1f < 0) goto LAB_00335248;
LAB_00334c9e:
                          iVar33 = iVar32 + 1;
                          iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0xe] >> 1);
                          if (-1 < piVar34[iVar32 + 0xe] << 0x1f) {
                            if (iVar33 != 0x3ff) {
LAB_003361bc:
                              iVar32 = iVar16;
                              goto LAB_00334ff2;
                            }
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                          iVar27 = piVar34[7];
                          iVar32 = iVar16;
                        }
                        else {
LAB_003351c0:
                          if (iVar8 <= iVar16) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar32 = iVar16 + 1;
                          iVar20 = (uint)pbVar24[iVar16] << 2;
                          if (pbVar24[iVar16] == 0) {
                            if (iVar8 <= iVar32) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar32;
                            iVar32 = iVar16 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                            if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) {
                              iVar20 = (uint)*pbVar9 * 4 + 1;
                            }
                            else {
                              if (iVar8 <= iVar32) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar32;
                              iVar32 = iVar16 + 3;
                              iVar20 = (uint)*pbVar9 << 2;
                            }
                          }
                          iVar8 = *piVar37;
                          *piVar36 = iVar8 + iVar15;
                          *piVar37 = iVar8 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar20 + 0x40d] >> 1);
                          iVar16 = iVar32;
                          if (piVar34[iVar20 + 0x40d] << 0x1f < 0) goto LAB_00335248;
                          iVar33 = iVar20 + 1;
                          iVar15 = iVar15 + ((uint)piVar34[iVar20 + 0xe] >> 1);
                          if (-1 < piVar34[iVar20 + 0xe] << 0x1f) goto LAB_00334ff2;
                          iVar27 = piVar34[7];
                        }
                      }
                      else {
                        if (iVar8 == 0x3ff) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                        if (piVar34[iVar8 + 0xe] << 0x1f < 0) {
                          iVar8 = piVar34[7];
                          goto LAB_003351c0;
                        }
                        if (iVar8 == 0x3fe) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = *piVar37;
                        iVar32 = iVar8 + 2;
                        *piVar36 = iVar20 + iVar15;
                        *piVar37 = iVar20 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x40f] >> 1);
                        if (-1 < piVar34[iVar8 + 0x40f] << 0x1f) {
                          if (iVar32 != 0x3ff) goto LAB_00334c9e;
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
LAB_00335248:
                        iVar27 = piVar34[7];
                        if (iVar27 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar32 = iVar16 + 1;
                        iVar33 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar27 <= iVar32) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar32;
                          iVar32 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x40d] >> 1) * 5;
                          if ((piVar34[(uint)*pbVar9 * 4 + 0x40d] & 1U) == 0) {
                            iVar33 = (uint)*pbVar9 * 4 + 1;
                          }
                          else {
                            if (iVar27 <= iVar32) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar32;
                            iVar32 = iVar16 + 3;
                            iVar33 = (uint)*pbVar9 << 2;
                          }
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar33 + 0xd] >> 1);
                        if (-1 < piVar34[iVar33 + 0xd] << 0x1f) {
LAB_00334ff2:
                          iVar8 = iVar33 + 1;
                          iVar20 = iVar32;
                          goto LAB_00334e78;
                        }
                      }
                      if (iVar27 <= iVar32) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar32 + 1;
                      iVar8 = (uint)pbVar24[iVar32] << 2;
                      if (pbVar24[iVar32] != 0) goto LAB_00334e78;
                      if (iVar27 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      pbVar9 = pbVar24 + iVar20;
                      iVar20 = iVar32 + 2;
                      iVar8 = (uint)*pbVar9 << 2;
                      iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                      if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) goto LAB_00334ec6;
                      iVar16 = iVar32;
                      if (iVar27 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                    }
                    else if (piVar34[0x100e] == 2) {
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x40d] >> 1);
                      if (piVar34[iVar8 + 0x40d] << 0x1f < 0) {
                        iVar8 = piVar34[7];
                        if (iVar8 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar32 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar8 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x40d] >> 1) * 5;
                          if ((piVar34[(uint)*pbVar9 * 4 + 0x40d] & 1U) == 0) {
                            iVar32 = (uint)*pbVar9 * 4 + 1;
                          }
                          else {
                            if (iVar8 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 3;
                            iVar32 = (uint)*pbVar9 << 2;
                          }
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0xd] >> 1);
                        if ((piVar34[iVar32 + 0xd] & 1U) == 0) {
                          iVar8 = *piVar37;
                          iVar33 = iVar32 + 1;
                          *piVar36 = iVar8 + iVar15;
                          *piVar37 = iVar8 + iVar15;
                          uVar25 = piVar34[iVar32 + 0xe];
                          iVar15 = iVar15 + (uVar25 >> 1);
                          iVar16 = iVar20;
                        }
                        else {
LAB_00335b4a:
                          if (iVar8 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar16 = iVar20 + 1;
                          iVar33 = (uint)pbVar24[iVar20] << 2;
                          if (pbVar24[iVar20] == 0) {
                            if (iVar8 <= iVar16) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar16;
                            iVar16 = iVar20 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                            if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) {
                              iVar33 = (uint)*pbVar9 * 4 + 1;
                            }
                            else {
                              if (iVar8 <= iVar16) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar16;
                              iVar16 = iVar20 + 3;
                              iVar33 = (uint)*pbVar9 << 2;
                            }
                          }
                          iVar8 = *piVar37;
                          *piVar36 = iVar8 + iVar15;
                          *piVar37 = iVar8 + iVar15;
                          uVar25 = piVar34[iVar33 + 0xd];
                          iVar15 = iVar15 + (uVar25 >> 1);
                        }
                        iVar32 = iVar16;
                        if (-1 < (int)(uVar25 << 0x1f)) goto LAB_00334ff2;
                      }
                      else {
                        if (iVar8 == 0x3ff) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                        if (piVar34[iVar8 + 0xe] << 0x1f < 0) {
                          iVar8 = piVar34[7];
                          goto LAB_00335b4a;
                        }
                        if (iVar8 == 0x3fe) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = *piVar37;
                        iVar33 = iVar8 + 2;
                        *piVar36 = iVar20 + iVar15;
                        *piVar37 = iVar20 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xf] >> 1);
                        if (-1 < piVar34[iVar8 + 0xf] << 0x1f) {
                          iVar32 = iVar16;
                          if (iVar33 != 0x3ff) goto LAB_00334ff2;
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                      }
                      iVar32 = piVar34[7];
                      if (iVar32 <= iVar16) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 1;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                      if (pbVar24[iVar16] != 0) goto LAB_00334e78;
                      if (iVar32 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      pbVar9 = pbVar24 + iVar20;
                      iVar20 = iVar16 + 2;
                      iVar8 = (uint)*pbVar9 << 2;
                      iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                      if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) goto LAB_00334ec6;
                      if (iVar32 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                    }
                    else {
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xd] >> 1);
                      if (piVar34[iVar8 + 0xd] << 0x1f < 0) {
                        iVar32 = piVar34[7];
                        if (iVar32 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar8 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar32 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                          if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) {
                            iVar8 = (uint)*pbVar9 * 4 + 1;
                          }
                          else {
                            if (iVar32 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 3;
                            iVar8 = (uint)*pbVar9 << 2;
                          }
                        }
                        iVar16 = *piVar37;
                        *piVar36 = iVar16 + iVar15;
                        *piVar37 = iVar16 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xd] >> 1);
                        if (-1 < piVar34[iVar8 + 0xd] << 0x1f) goto LAB_00334e72;
                        iVar16 = iVar20;
                      }
                      else {
                        if (iVar8 == 0x3ff) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar32 = *piVar37;
                        *piVar36 = iVar32 + iVar15;
                        *piVar37 = iVar32 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                        if (-1 < piVar34[iVar8 + 0xe] << 0x1f) {
                          if (iVar8 != 0x3fe) goto LAB_00334ec2;
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                      }
                      iVar32 = piVar34[7];
                      if (iVar32 <= iVar16) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 1;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                      if (pbVar24[iVar16] != 0) goto LAB_00334e78;
                      if (iVar32 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      pbVar9 = pbVar24 + iVar20;
                      iVar20 = iVar16 + 2;
                      iVar8 = (uint)*pbVar9 << 2;
                      iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                      if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) goto LAB_00334ec6;
                      if (iVar32 <= iVar20) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                    }
LAB_00334de0:
                    pbVar9 = pbVar24 + iVar20;
                    iVar20 = iVar16 + 3;
                    iVar8 = (uint)*pbVar9 << 2;
                  }
                  else if ((int)(local_f0 << 0x1f) < 0) {
                    iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xd] >> 1);
                    if (piVar34[iVar8 + 0xd] << 0x1f < 0) {
                      iVar32 = piVar34[7];
                      if (iVar32 <= iVar16) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 1;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                      if (pbVar24[iVar16] == 0) {
                        if (iVar32 <= iVar20) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        pbVar9 = pbVar24 + iVar20;
                        iVar20 = iVar16 + 2;
                        iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                        if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) {
                          iVar8 = (uint)*pbVar9 * 4 + 1;
                        }
                        else {
                          if (iVar32 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 3;
                          iVar8 = (uint)*pbVar9 << 2;
                        }
                      }
                      iVar16 = *piVar37;
                      *piVar36 = iVar16 + iVar15;
                      *piVar37 = iVar16 + iVar15;
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xd] >> 1);
                      if (-1 < piVar34[iVar8 + 0xd] << 0x1f) {
LAB_00334e72:
                        iVar8 = iVar8 + 1;
                        goto LAB_00334e78;
                      }
                      iVar16 = iVar20;
                    }
                    else {
                      if (iVar8 == 0x3ff) {
                        av_log(iVar26,0x10,"Invalid index value.\n");
                        goto LAB_003345ac;
                      }
                      iVar32 = *piVar37;
                      *piVar36 = iVar32 + iVar15;
                      *piVar37 = iVar32 + iVar15;
                      iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                      if (-1 < piVar34[iVar8 + 0xe] << 0x1f) {
                        if (iVar8 != 0x3fe) {
LAB_00334ec2:
                          iVar8 = iVar8 + 1;
                          goto LAB_00334e72;
                        }
                        av_log(iVar26,0x10,"Invalid index value.\n");
                        goto LAB_003345ac;
                      }
                    }
                    iVar32 = piVar34[7];
                    if (iVar32 <= iVar16) {
                      av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                      goto LAB_003345ac;
                    }
                    iVar20 = iVar16 + 1;
                    iVar8 = (uint)pbVar24[iVar16] << 2;
                    if (pbVar24[iVar16] != 0) goto LAB_00334e78;
                    if (iVar32 <= iVar20) {
                      av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                      goto LAB_003345ac;
                    }
                    pbVar9 = pbVar24 + iVar20;
                    iVar20 = iVar16 + 2;
                    iVar8 = (uint)*pbVar9 << 2;
                    iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                    if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) != 0) {
                      if (iVar20 < iVar32) goto LAB_00334de0;
                      av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                      goto LAB_003345ac;
                    }
LAB_00334ec6:
                    iVar8 = iVar8 + 1;
                  }
                  else {
                    uVar25 = piVar34[iVar8 + 0x40d];
                    iVar15 = iVar15 + (uVar25 >> 1);
                    if (piVar34[0x100f] == 2) {
                      if ((int)(uVar25 << 0x1f) < 0) {
                        iVar8 = piVar34[7];
                        if (iVar8 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar33 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar8 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar32 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)pbVar24[iVar20] * 4 + 0x40d] >> 1)
                                            * 5;
                          if ((piVar34[(uint)pbVar24[iVar20] * 4 + 0x40d] & 1U) == 0) {
                            iVar33 = (uint)pbVar24[iVar20] * 4 + 1;
                            iVar20 = iVar32;
                          }
                          else {
                            if (iVar8 <= iVar32) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            iVar33 = (uint)pbVar24[iVar32] << 2;
                            iVar20 = iVar16 + 3;
                          }
                        }
                        iVar16 = iVar20;
                        iVar15 = iVar15 + ((uint)piVar34[iVar33 + 0xd] >> 1);
                        if ((piVar34[iVar33 + 0xd] & 1U) == 0) {
                          iVar8 = *piVar37;
                          iVar32 = iVar33 + 1;
                          *piVar36 = iVar8 + iVar15;
                          *piVar37 = iVar8 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar33 + 0x40e] >> 1);
                          if (piVar34[iVar33 + 0x40e] << 0x1f < 0) goto LAB_00334f8a;
LAB_00335fd6:
                          iVar33 = iVar32 + 1;
                          iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0xe] >> 1);
                          if (-1 < piVar34[iVar32 + 0xe] << 0x1f) {
                            if (iVar33 != 0x3ff) goto LAB_003361bc;
                            av_log(iVar26,0x10,"Invalid index value.\n");
                            goto LAB_003345ac;
                          }
                          iVar27 = piVar34[7];
                          iVar32 = iVar16;
                        }
                        else {
LAB_00335014:
                          if (iVar8 <= iVar16) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar32 = iVar16 + 1;
                          iVar20 = (uint)pbVar24[iVar16] << 2;
                          if (pbVar24[iVar16] == 0) {
                            if (iVar8 <= iVar32) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar32;
                            iVar32 = iVar16 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                            if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) {
                              iVar20 = (uint)*pbVar9 * 4 + 1;
                            }
                            else {
                              if (iVar8 <= iVar32) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar32;
                              iVar32 = iVar16 + 3;
                              iVar20 = (uint)*pbVar9 << 2;
                            }
                          }
                          iVar8 = *piVar37;
                          *piVar36 = iVar8 + iVar15;
                          *piVar37 = iVar8 + iVar15;
                          iVar15 = iVar15 + ((uint)piVar34[iVar20 + 0x40d] >> 1);
                          iVar16 = iVar32;
                          if (piVar34[iVar20 + 0x40d] << 0x1f < 0) goto LAB_00334f8a;
                          iVar33 = iVar20 + 1;
                          iVar15 = iVar15 + ((uint)piVar34[iVar20 + 0xe] >> 1);
                          if (-1 < piVar34[iVar20 + 0xe] << 0x1f) goto LAB_00334ff2;
                          iVar27 = piVar34[7];
                        }
                      }
                      else {
                        if (iVar8 == 0x3ff) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                        if (piVar34[iVar8 + 0xe] << 0x1f < 0) {
                          iVar8 = piVar34[7];
                          goto LAB_00335014;
                        }
                        if (iVar8 == 0x3fe) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = *piVar37;
                        iVar32 = iVar8 + 2;
                        *piVar36 = iVar20 + iVar15;
                        *piVar37 = iVar20 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0x40f] >> 1);
                        if (-1 < piVar34[iVar8 + 0x40f] << 0x1f) {
                          if (iVar32 != 0x3ff) goto LAB_00335fd6;
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
LAB_00334f8a:
                        iVar27 = piVar34[7];
                        if (iVar27 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar32 = iVar16 + 1;
                        iVar33 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar27 <= iVar32) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar32;
                          iVar32 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x40d] >> 1) * 5;
                          if ((piVar34[(uint)*pbVar9 * 4 + 0x40d] & 1U) == 0) {
                            iVar33 = (uint)*pbVar9 * 4 + 1;
                          }
                          else {
                            if (iVar27 <= iVar32) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar32;
                            iVar32 = iVar16 + 3;
                            iVar33 = (uint)*pbVar9 << 2;
                          }
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar33 + 0xd] >> 1);
                        if (-1 < piVar34[iVar33 + 0xd] << 0x1f) goto LAB_00334ff2;
                      }
                      if (iVar27 <= iVar32) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar32 + 1;
                      iVar8 = (uint)pbVar24[iVar32] << 2;
                      if (pbVar24[iVar32] == 0) {
                        if (iVar20 < iVar27) {
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar32 + 2;
                          iVar8 = (uint)*pbVar9 << 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                          if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) goto LAB_00334ec6;
                          iVar16 = iVar32;
                          if (iVar20 < iVar27) goto LAB_00334de0;
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        }
                        else {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        }
                        goto LAB_003345ac;
                      }
                    }
                    else {
                      if ((int)(uVar25 << 0x1f) < 0) {
                        iVar8 = piVar34[7];
                        if (iVar8 <= iVar16) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar20 = iVar16 + 1;
                        iVar32 = (uint)pbVar24[iVar16] << 2;
                        if (pbVar24[iVar16] == 0) {
                          if (iVar8 <= iVar20) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          pbVar9 = pbVar24 + iVar20;
                          iVar20 = iVar16 + 2;
                          iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0x40d] >> 1) * 5;
                          if ((piVar34[(uint)*pbVar9 * 4 + 0x40d] & 1U) == 0) {
                            iVar32 = (uint)*pbVar9 * 4 + 1;
                          }
                          else {
                            if (iVar8 <= iVar20) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar20;
                            iVar20 = iVar16 + 3;
                            iVar32 = (uint)*pbVar9 << 2;
                          }
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar32 + 0xd] >> 1);
                        iVar16 = iVar20;
                        if ((piVar34[iVar32 + 0xd] & 1U) == 0) {
                          iVar8 = *piVar37;
                          iVar20 = iVar32 + 1;
                          *piVar36 = iVar8 + iVar15;
                          *piVar37 = iVar8 + iVar15;
                          uVar25 = piVar34[iVar32 + 0xe];
                          iVar15 = iVar15 + (uVar25 >> 1);
                        }
                        else {
LAB_00334b20:
                          if (iVar8 <= iVar16) {
                            av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                            goto LAB_003345ac;
                          }
                          iVar32 = iVar16 + 1;
                          iVar20 = (uint)pbVar24[iVar16] << 2;
                          if (pbVar24[iVar16] == 0) {
                            if (iVar8 <= iVar32) {
                              av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                              goto LAB_003345ac;
                            }
                            pbVar9 = pbVar24 + iVar32;
                            iVar32 = iVar16 + 2;
                            iVar15 = iVar15 + ((uint)piVar34[(uint)*pbVar9 * 4 + 0xd] >> 1) * 5;
                            if ((piVar34[(uint)*pbVar9 * 4 + 0xd] & 1U) == 0) {
                              iVar20 = (uint)*pbVar9 * 4 + 1;
                            }
                            else {
                              if (iVar8 <= iVar32) {
                                av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n"
                                      );
                                goto LAB_003345ac;
                              }
                              pbVar9 = pbVar24 + iVar32;
                              iVar32 = iVar16 + 3;
                              iVar20 = (uint)*pbVar9 << 2;
                            }
                          }
                          iVar8 = *piVar37;
                          *piVar36 = iVar8 + iVar15;
                          *piVar37 = iVar8 + iVar15;
                          uVar25 = piVar34[iVar20 + 0xd];
                          iVar15 = iVar15 + (uVar25 >> 1);
                          iVar16 = iVar32;
                        }
                        if (-1 < (int)(uVar25 << 0x1f)) {
LAB_0033518c:
                          iVar8 = iVar20 + 1;
                          iVar20 = iVar16;
                          goto LAB_00334e78;
                        }
                      }
                      else {
                        if (iVar8 == 0x3ff) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xe] >> 1);
                        if (piVar34[iVar8 + 0xe] << 0x1f < 0) {
                          iVar8 = piVar34[7];
                          goto LAB_00334b20;
                        }
                        if (iVar8 == 0x3fe) {
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                        iVar32 = *piVar37;
                        iVar20 = iVar8 + 2;
                        *piVar36 = iVar32 + iVar15;
                        *piVar37 = iVar32 + iVar15;
                        iVar15 = iVar15 + ((uint)piVar34[iVar8 + 0xf] >> 1);
                        if (-1 < piVar34[iVar8 + 0xf] << 0x1f) {
                          if (iVar20 != 0x3ff) goto LAB_0033518c;
                          av_log(iVar26,0x10,"Invalid index value.\n");
                          goto LAB_003345ac;
                        }
                      }
                      iVar27 = piVar34[7];
                      if (iVar27 <= iVar16) {
                        av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                        goto LAB_003345ac;
                      }
                      iVar20 = iVar16 + 1;
                      iVar8 = (uint)pbVar24[iVar16] << 2;
                      if (pbVar24[iVar16] == 0) {
                        if (iVar27 <= iVar20) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar32 = iVar16 + 2;
                        iVar33 = (uint)pbVar24[iVar20] << 2;
                        iVar15 = iVar15 + ((uint)piVar34[(uint)pbVar24[iVar20] * 4 + 0xd] >> 1) * 5;
                        if ((piVar34[(uint)pbVar24[iVar20] * 4 + 0xd] & 1U) == 0) goto LAB_00334ff2;
                        if (iVar27 <= iVar32) {
                          av_log(iVar26,0x20," help! truemotion1 decoder went out of bounds\n");
                          goto LAB_003345ac;
                        }
                        iVar8 = (uint)pbVar24[iVar32] << 2;
                        iVar20 = iVar16 + 3;
                      }
                    }
                  }
LAB_00334e78:
                  iVar16 = piVar37[1];
                  piVar36[1] = iVar16 + iVar15;
                  piVar37[1] = iVar16 + iVar15;
                  if ((uVar13 & 0x10) == 0) goto LAB_00334a58;
                }
                iVar28 = iVar28 + -4;
                iVar16 = iVar20;
                piVar36 = piVar36 + 2;
                piVar37 = piVar37 + 2;
              } while (iVar28 != iVar18 - (uVar12 & 0xfffffffc));
              iVar15 = *(int *)(iVar26 + 0x7c);
            }
            local_f0 = local_f0 + 1;
            if ((local_f0 & 3) == 0) {
              local_dc = local_dc + piVar34[5];
            }
            local_cc = (int *)((int)local_cc + *(int *)(piVar34[1] + 0x20));
          } while ((int)local_f0 < iVar15);
        }
      }
    }
LAB_003345ac:
    uVar13 = av_frame_ref(param_2,piVar34[1]);
    if (-1 < (int)uVar13) {
      *param_3 = 1;
      uVar13 = uVar29;
    }
  }
  return uVar13;
}
