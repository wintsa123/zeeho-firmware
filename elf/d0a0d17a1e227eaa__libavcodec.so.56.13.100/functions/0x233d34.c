// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av_mallocz、FUN_00232b90、FUN_00232ae8、av_log、T，使用字符串 "JPEG-LS params: %ix%i NEAR=%i MV=%i T(%i,%i,%…"，并访问全局量 LAB_00234236，按多分支选择处理路径。
// 名称：FUN_00233d34
// 地址：0x233d34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00233d34(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  byte bVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  ushort *puVar26;
  char *pcVar27;
  uint uVar28;
  short *psVar29;
  short *psVar30;
  undefined4 uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint *puVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  uint local_a4;
  int local_a0;
  ushort *local_94;
  ushort *local_88;
  int local_84;
  int local_80;
  uint local_78;
  uint local_6c;
  uint local_64;
  int local_54;
  int local_50;
  int local_4c;
  int local_3c;
  uint local_34 [4];

  puVar3 = (ushort *)av_mallocz(*(undefined4 *)(*(int *)(param_1 + 0x440) + 0x20));
  local_94 = (ushort *)**(undefined4 **)(param_1 + 0x440);
  piVar4 = (int *)av_mallocz(0x1724);
  iVar15 = *(int *)(param_1 + 0x338);
  piVar4[0x5c3] = param_2;
  iVar20 = *(int *)(param_1 + 0x328);
  piVar4[0x5c1] = iVar15;
  iVar15 = *(int *)(param_1 + 0x340);
  if (iVar20 < 2) {
    iVar20 = 2;
  }
  piVar4[0x5bf] = iVar20;
  iVar20 = *(int *)(param_1 + 0x344);
  *piVar4 = iVar15;
  iVar15 = *(int *)(param_1 + 0x348);
  piVar4[1] = iVar20;
  iVar20 = *(int *)(param_1 + 0x34c);
  piVar4[2] = iVar15;
  piVar4[0x5be] = iVar20;
  FUN_00232b90(piVar4,0);
  FUN_00232ae8(piVar4);
  iVar15 = *(int *)(param_1 + 0x328);
  if (iVar15 < 9) {
    iVar15 = 8 - iVar15;
  }
  else {
    iVar15 = 0x10 - iVar15;
  }
  uVar21 = iVar15 + param_3;
  if (*(int *)(*(int *)(param_1 + 4) + 0x2b0) << 0x1f < 0) {
    av_log(*(int *)(param_1 + 4),0x30,
           "JPEG-LS params: %ix%i NEAR=%i MV=%i T(%i,%i,%i) RESET=%i, LIMIT=%i, qbpp=%i, RANGE=%i\n"
           ,*(undefined4 *)(param_1 + 0x350),*(undefined4 *)(param_1 + 0x354),piVar4[0x5c3],
           piVar4[0x5c1],*piVar4,piVar4[1],piVar4[2],piVar4[0x5be],piVar4[0x5bd],piVar4[0x5c0],
           piVar4[0x5c2]);
    av_log(*(undefined4 *)(param_1 + 4),0x30,"JPEG params: ILV=%i Pt=%i BPP=%i, scan = %i\n",param_4
           ,param_3,*(undefined4 *)(param_1 + 0x328),*(undefined4 *)(param_1 + 0x6fc));
    if (param_4 != 0) goto LAB_00234236;
LAB_00233dda:
    iVar15 = *(int *)(param_1 + 0x6fc);
    if (*(int *)(param_1 + 0x360) < iVar15) {
      uVar31 = 0xbebbb1b7;
      goto LAB_002342c0;
    }
    if (*(int *)(param_1 + 0x360) < 2) {
      iVar20 = 1;
      local_4c = param_4;
    }
    else {
      iVar20 = 3;
      local_4c = 2;
    }
    iVar9 = iVar15 + -1;
    if (iVar9 < 0) {
      local_4c = 0;
    }
    else if (iVar20 < iVar15) {
      local_94 = (ushort *)((int)local_94 + local_4c);
    }
    else {
      local_94 = (ushort *)((int)local_94 + iVar9);
      local_4c = iVar9;
    }
    local_50 = *(int *)(param_1 + 0x354);
    iVar15 = *(int *)(param_1 + 0x350) * iVar20;
    if (0 < local_50) {
      local_64 = 0;
      local_54 = 0;
      local_3c = -0x10000;
      local_88 = puVar3;
      if (*(int *)(param_1 + 0x328) < 9) goto LAB_00234180;
      do {
        if (0 < iVar15) {
          iVar39 = 0;
          iVar9 = *(int *)(param_1 + 8);
          uVar22 = *(uint *)(param_1 + 0x18);
          piVar18 = piVar4 + local_4c + 0x5c5;
          piVar23 = piVar4 + 0x5c4;
          do {
            if (iVar39 == 0) {
              uVar16 = (uint)*local_88;
              local_84 = 0;
              uVar33 = uVar16;
              uVar32 = local_64;
            }
            else {
              local_84 = iVar39 << 1;
              uVar16 = (uint)local_88[iVar39];
              uVar33 = (uint)local_94[iVar39 - iVar20];
              uVar32 = (uint)local_88[iVar39 - iVar20];
            }
            if (iVar39 < iVar15 - iVar20) {
              uVar10 = uVar16 - uVar32;
              uVar5 = uVar32 - uVar33;
              uVar40 = piVar4[0x5c3];
              uVar24 = local_88[iVar20 + iVar39] - uVar16;
              if ((int)((uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f)) <= (int)uVar40)
              goto LAB_002342fc;
LAB_00233eec:
              iVar25 = 0;
              if (uVar24 != 0) {
                if ((int)uVar24 < 0) {
                  if (-piVar4[2] < (int)uVar24) {
                    if (-piVar4[1] < (int)uVar24) {
                      if (-*piVar4 < (int)uVar24) {
                        if (-uVar24 == uVar40 || (int)-uVar40 < (int)uVar24) {
                          iVar25 = 0;
                        }
                        else {
                          iVar25 = -0x51;
                        }
                      }
                      else {
                        iVar25 = -0xa2;
                      }
                    }
                    else {
                      iVar25 = -0xf3;
                    }
                  }
                  else {
                    iVar25 = -0x144;
                  }
                }
                else {
                  if ((int)uVar24 <= (int)uVar40) goto LAB_002342e8;
                  if ((int)uVar24 < *piVar4) {
                    iVar25 = 0x51;
                  }
                  else if ((int)uVar24 < piVar4[1]) {
                    iVar25 = 0xa2;
                  }
                  else if ((int)uVar24 < piVar4[2]) {
                    iVar25 = 0xf3;
                  }
                  else {
                    iVar25 = 0x144;
                  }
                }
              }
LAB_00233f20:
              if (uVar10 != 0) {
                if ((int)uVar10 < 0) {
                  if (-piVar4[2] < (int)uVar10) {
                    if (-piVar4[1] < (int)uVar10) {
                      if (-*piVar4 < (int)uVar10) {
                        if (-uVar10 == uVar40 || (int)-uVar40 < (int)uVar10) {
                          iVar17 = 0;
                        }
                        else {
                          iVar17 = -9;
                        }
                        iVar25 = iVar25 + iVar17;
                      }
                      else {
                        iVar25 = iVar25 + -0x12;
                      }
                    }
                    else {
                      iVar25 = iVar25 + -0x1b;
                    }
                  }
                  else {
                    iVar25 = iVar25 + -0x24;
                  }
                }
                else if ((int)uVar40 < (int)uVar10) {
                  if ((int)uVar10 < *piVar4) {
                    iVar25 = iVar25 + 9;
                  }
                  else if ((int)uVar10 < piVar4[1]) {
                    iVar25 = iVar25 + 0x12;
                  }
                  else if ((int)uVar10 < piVar4[2]) {
                    iVar25 = iVar25 + 0x1b;
                  }
                  else {
                    iVar25 = iVar25 + 0x24;
                  }
                }
              }
              if (uVar5 != 0) {
                if ((int)uVar5 < 0) {
                  if (-piVar4[2] < (int)uVar5) {
                    if (-piVar4[1] < (int)uVar5) {
                      if (-*piVar4 < (int)uVar5) {
                        if ((int)uVar5 < (int)-uVar40) {
                          iVar25 = iVar25 + -1;
                        }
                      }
                      else {
                        iVar25 = iVar25 + -2;
                      }
                    }
                    else {
                      iVar25 = iVar25 + -3;
                    }
                  }
                  else {
                    iVar25 = iVar25 + -4;
                  }
                }
                else if ((int)uVar40 < (int)uVar5) {
                  if ((int)uVar5 < *piVar4) {
                    iVar25 = iVar25 + 1;
                  }
                  else if ((int)uVar5 < piVar4[1]) {
                    iVar25 = iVar25 + 2;
                  }
                  else if ((int)uVar5 < piVar4[2]) {
                    iVar25 = iVar25 + 3;
                  }
                  else {
                    iVar25 = iVar25 + 4;
                  }
                }
              }
              uVar32 = (uVar33 + uVar16) - uVar32;
              if ((int)uVar32 < (int)uVar33) {
                if (((int)uVar32 < (int)uVar16) && (uVar32 = uVar33, uVar16 <= uVar33)) {
                  uVar32 = uVar16;
                }
LAB_00233f96:
                if (iVar25 < 0) goto LAB_00234370;
LAB_00233f9c:
                local_a0 = piVar4[0x5c1];
                iVar17 = piVar4[iVar25 + 0x2e1];
                local_80 = uVar32 + iVar17;
                if (local_80 < 0) {
                  iVar37 = piVar4[iVar25 + 3];
                  uVar32 = piVar4[iVar25 + 0x44e];
                  local_80 = 0;
                  if (iVar37 <= (int)uVar32) goto LAB_0023463e;
LAB_00233fd2:
                  uVar33 = 0;
                  do {
                    uVar33 = uVar33 + 1;
                  } while ((int)(uVar32 << (uVar33 & 0xff)) < iVar37);
                  local_78 = uVar40 | uVar33;
                }
                else {
                  iVar37 = piVar4[iVar25 + 3];
                  uVar32 = piVar4[iVar25 + 0x44e];
                  if (local_a0 <= local_80) {
                    local_80 = local_a0;
                  }
                  if ((int)uVar32 < iVar37) goto LAB_00233fd2;
LAB_0023463e:
                  uVar33 = 0;
                  local_78 = uVar40;
                }
                local_a4 = *(uint *)(param_1 + 0x10);
                uVar16 = piVar4[0x5bd];
                uVar5 = *(uint *)(iVar9 + (local_a4 >> 3));
                uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << (local_a4 & 7);
                iVar11 = LZCOUNT(uVar5 | 1);
                uVar10 = (0x1f - iVar11) - uVar33;
                if (((int)uVar10 < 7) || ((int)uVar16 <= iVar11 + 1)) {
                  bVar43 = (int)uVar5 < 0;
                  uVar10 = uVar5;
                  if (!bVar43) {
                    uVar10 = uVar16;
                  }
                  bVar44 = (int)uVar16 < 0;
                  bVar42 = uVar10 == 0;
                  uVar10 = uVar16;
                  if (!bVar42 && (!bVar43 && !bVar44)) {
                    uVar10 = 1;
                  }
                  if (bVar42 || (bVar43 || bVar44)) {
                    uVar10 = 0;
                  }
                  if (!bVar42 && (!bVar43 && !bVar44)) {
                    uVar10 = 0;
                    do {
                      uVar5 = local_a4 + 1;
                      uVar10 = uVar10 + 1;
                      if (*(uint *)(param_1 + 0x14) <= local_a4) goto LAB_00234072;
                      local_a4 = uVar22;
                      if (uVar5 <= uVar22) {
                        local_a4 = uVar5;
                      }
                      uVar5 = *(uint *)(iVar9 + (local_a4 >> 3));
                      uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                               (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (local_a4 & 7);
                      bVar43 = uVar5 == 0;
                      if (-1 < (int)uVar5) {
                        bVar43 = uVar16 == uVar10;
                      }
                    } while (!bVar43 && (-1 < (int)uVar5 && (int)uVar10 <= (int)uVar16));
                  }
                  uVar24 = uVar22;
                  if (local_a4 + 1 <= uVar22) {
                    uVar24 = local_a4 + 1;
                  }
                  if ((int)uVar10 < (int)(uVar16 - 1)) {
                    if (uVar33 == 0) {
                      uVar16 = 0;
                    }
                    else {
                      uVar41 = uVar24 + uVar33;
                      uVar16 = (uVar5 << 1) >> (0x20 - uVar33 & 0xff);
                      uVar24 = uVar22;
                      if (uVar41 <= uVar22) {
                        uVar24 = uVar41;
                      }
                    }
                    iVar11 = uVar16 + (uVar10 << (uVar33 & 0xff));
                    *(uint *)(param_1 + 0x10) = uVar24;
                    goto LAB_002345f6;
                  }
                  if (uVar10 == uVar16 - 1) {
                    uVar24 = uVar24 + piVar4[0x5c0];
                    iVar11 = ((uVar5 << 1) >> (0x20U - piVar4[0x5c0] & 0xff)) + 1;
                    if (uVar22 <= uVar24) {
                      uVar24 = uVar22;
                    }
                    *(uint *)(param_1 + 0x10) = uVar24;
                    goto LAB_002345f6;
                  }
LAB_00234072:
                  uVar33 = 0;
                }
                else {
                  local_a4 = local_a4 + ((uVar33 + 0x20) - (0x1f - iVar11));
                  iVar11 = (uVar5 >> (uVar10 & 0xff)) + (iVar11 + -1 << (uVar33 & 0xff));
                  if (uVar22 <= local_a4) {
                    local_a4 = uVar22;
                  }
                  *(uint *)(param_1 + 0x10) = local_a4;
LAB_002345f6:
                  if (iVar11 << 0x1f < 0) {
                    uVar33 = -(iVar11 + 1 >> 1);
                  }
                  else {
                    uVar33 = iVar11 >> 1;
                  }
                }
                if ((local_78 == 0) && (piVar4[iVar25 + 0x172] * 2 <= (int)-uVar32)) {
                  uVar33 = ~uVar33;
                }
                iVar11 = (uVar33 ^ (int)uVar33 >> 0x1f) - ((int)uVar33 >> 0x1f);
                if (iVar11 < 0x10000) {
                  iVar37 = iVar37 + iVar11;
                  piVar4[iVar25 + 3] = iVar37;
                  iVar34 = piVar4[iVar25 + 0x172];
                  iVar11 = *piVar23 * uVar33;
                  piVar4[iVar25 + 0x172] = iVar34 + iVar11;
                  if (uVar32 == piVar4[0x5be]) {
                    uVar32 = (int)uVar32 >> 1;
                    piVar4[iVar25 + 3] = iVar37 >> 1;
                    piVar4[iVar25 + 0x172] = iVar34 + iVar11 >> 1;
                  }
                  iVar34 = piVar4[iVar25 + 0x172];
                  iVar37 = uVar32 + 1;
                  piVar4[iVar25 + 0x44e] = iVar37;
                  if ((int)~uVar32 < iVar34) {
                    if ((0 < iVar34) &&
                       (piVar4[iVar25 + 0x172] = iVar34 - iVar37 & iVar34 - iVar37 >> 0x1f,
                       iVar17 < 0x7f)) {
                      piVar4[iVar25 + 0x2e1] = iVar17 + 1;
                    }
                  }
                  else {
                    iVar13 = -uVar32;
                    if ((int)-uVar32 < iVar34 + iVar37) {
                      iVar13 = iVar34 + iVar37;
                    }
                    piVar4[iVar25 + 0x172] = iVar13;
                    if (-0x80 < iVar17) {
                      piVar4[iVar25 + 0x2e1] = iVar17 + -1;
                    }
                  }
                }
                else {
                  iVar11 = local_3c;
                }
              }
              else {
                if ((int)uVar32 <= (int)uVar16) goto LAB_00233f96;
                uVar32 = uVar33;
                if (uVar33 < uVar16) {
                  uVar32 = uVar16;
                }
                if (-1 < iVar25) goto LAB_00233f9c;
LAB_00234370:
                local_a0 = piVar4[0x5c1];
                iVar17 = piVar4[0x2e1 - iVar25];
                local_80 = uVar32 - iVar17;
                if (local_80 < 0) {
                  iVar37 = piVar4[3 - iVar25];
                  uVar32 = piVar4[0x44e - iVar25];
                  local_80 = 0;
                  if (iVar37 <= (int)uVar32) goto LAB_002346ac;
LAB_002343a6:
                  uVar33 = 0;
                  do {
                    uVar33 = uVar33 + 1;
                  } while ((int)(uVar32 << (uVar33 & 0xff)) < iVar37);
                  local_6c = uVar33 | uVar40;
                }
                else {
                  iVar37 = piVar4[3 - iVar25];
                  uVar32 = piVar4[0x44e - iVar25];
                  if (local_a0 <= local_80) {
                    local_80 = local_a0;
                  }
                  if ((int)uVar32 < iVar37) goto LAB_002343a6;
LAB_002346ac:
                  uVar33 = 0;
                  local_6c = uVar40;
                }
                local_a4 = *(uint *)(param_1 + 0x10);
                uVar16 = piVar4[0x5bd];
                uVar5 = *(uint *)(iVar9 + (local_a4 >> 3));
                uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                        uVar5 >> 0x18) << (local_a4 & 7);
                iVar11 = LZCOUNT(uVar5 | 1);
                uVar10 = (0x1f - iVar11) - uVar33;
                if (((int)uVar10 < 7) || ((int)uVar16 <= iVar11 + 1)) {
                  bVar43 = (int)uVar5 < 0;
                  uVar10 = uVar5;
                  if (!bVar43) {
                    uVar10 = uVar16;
                  }
                  bVar44 = (int)uVar16 < 0;
                  bVar42 = uVar10 == 0;
                  uVar10 = uVar16;
                  if (!bVar42 && (!bVar43 && !bVar44)) {
                    uVar10 = 1;
                  }
                  if (bVar42 || (bVar43 || bVar44)) {
                    uVar10 = 0;
                  }
                  if (!bVar42 && (!bVar43 && !bVar44)) {
                    uVar10 = 0;
                    do {
                      uVar5 = local_a4 + 1;
                      uVar10 = uVar10 + 1;
                      if (*(uint *)(param_1 + 0x14) <= local_a4) goto LAB_00234448;
                      local_a4 = uVar22;
                      if (uVar5 <= uVar22) {
                        local_a4 = uVar5;
                      }
                      uVar5 = *(uint *)(iVar9 + (local_a4 >> 3));
                      uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                               (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18) << (local_a4 & 7);
                      bVar43 = uVar5 == 0;
                      if (-1 < (int)uVar5) {
                        bVar43 = uVar16 == uVar10;
                      }
                    } while (!bVar43 && (-1 < (int)uVar5 && (int)uVar10 <= (int)uVar16));
                  }
                  uVar24 = uVar22;
                  if (local_a4 + 1 <= uVar22) {
                    uVar24 = local_a4 + 1;
                  }
                  if ((int)uVar10 < (int)(uVar16 - 1)) {
                    if (uVar33 == 0) {
                      uVar16 = 0;
                    }
                    else {
                      uVar41 = uVar24 + uVar33;
                      uVar16 = (uVar5 << 1) >> (0x20 - uVar33 & 0xff);
                      uVar24 = uVar22;
                      if (uVar41 <= uVar22) {
                        uVar24 = uVar41;
                      }
                    }
                    iVar11 = uVar16 + (uVar10 << (uVar33 & 0xff));
                    *(uint *)(param_1 + 0x10) = uVar24;
                    goto LAB_00234686;
                  }
                  if (uVar16 - 1 == uVar10) {
                    uVar24 = uVar24 + piVar4[0x5c0];
                    iVar11 = ((uVar5 << 1) >> (0x20U - piVar4[0x5c0] & 0xff)) + 1;
                    if (uVar22 <= uVar24) {
                      uVar24 = uVar22;
                    }
                    *(uint *)(param_1 + 0x10) = uVar24;
                    goto LAB_00234686;
                  }
LAB_00234448:
                  uVar33 = 0;
                }
                else {
                  local_a4 = local_a4 + ((uVar33 + 0x20) - (0x1f - iVar11));
                  iVar11 = (uVar5 >> (uVar10 & 0xff)) + (iVar11 + -1 << (uVar33 & 0xff));
                  if (uVar22 <= local_a4) {
                    local_a4 = uVar22;
                  }
                  *(uint *)(param_1 + 0x10) = local_a4;
LAB_00234686:
                  if (iVar11 << 0x1f < 0) {
                    uVar33 = -(iVar11 + 1 >> 1);
                  }
                  else {
                    uVar33 = iVar11 >> 1;
                  }
                }
                if ((local_6c == 0) && (piVar4[0x172 - iVar25] * 2 <= (int)-uVar32)) {
                  uVar33 = ~uVar33;
                }
                iVar11 = (uVar33 ^ (int)uVar33 >> 0x1f) - ((int)uVar33 >> 0x1f);
                if (iVar11 < 0x10000) {
                  iVar37 = iVar37 + iVar11;
                  piVar4[3 - iVar25] = iVar37;
                  iVar34 = piVar4[0x172 - iVar25];
                  iVar11 = *piVar23 * uVar33;
                  piVar4[0x172 - iVar25] = iVar34 + iVar11;
                  if (uVar32 == piVar4[0x5be]) {
                    uVar32 = (int)uVar32 >> 1;
                    piVar4[3 - iVar25] = iVar37 >> 1;
                    piVar4[0x172 - iVar25] = iVar34 + iVar11 >> 1;
                  }
                  iVar34 = piVar4[0x172 - iVar25];
                  iVar37 = uVar32 + 1;
                  piVar4[0x44e - iVar25] = iVar37;
                  if ((int)~uVar32 < iVar34) {
                    if ((iVar34 < 1) ||
                       (piVar4[0x172 - iVar25] = iVar34 - iVar37 & iVar34 - iVar37 >> 0x1f,
                       0x7e < iVar17)) goto LAB_00234608;
                    iVar11 = -iVar11;
                    piVar4[0x2e1 - iVar25] = iVar17 + 1;
                  }
                  else {
                    iVar13 = -uVar32;
                    if ((int)-uVar32 < iVar34 + iVar37) {
                      iVar13 = iVar34 + iVar37;
                    }
                    piVar4[0x172 - iVar25] = iVar13;
                    if (iVar17 < -0x7f) {
LAB_00234608:
                      iVar11 = -iVar11;
                    }
                    else {
                      iVar11 = -iVar11;
                      piVar4[0x2e1 - iVar25] = iVar17 + -1;
                    }
                  }
                }
                else {
                  iVar11 = 0x10000;
                }
              }
              iVar11 = iVar11 + local_80;
LAB_002340f8:
              iVar39 = iVar20 + iVar39;
              if (uVar40 != 0) goto LAB_0023432c;
              uVar2 = (ushort)iVar11 & (ushort)local_a0;
            }
            else {
              uVar10 = uVar16 - uVar32;
              uVar5 = uVar32 - uVar33;
              uVar40 = piVar4[0x5c3];
              if ((int)uVar40 < 0) {
LAB_002342e8:
                iVar25 = 0;
                goto LAB_00233f20;
              }
              uVar24 = 0;
LAB_002342fc:
              if (((int)uVar40 < (int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f))) ||
                 ((int)uVar40 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))))
              goto LAB_00233eec;
              uVar32 = *(uint *)(param_1 + 0x10);
              iVar25 = *piVar18;
              uVar2 = (ushort)uVar33;
              if (iVar20 == 1) {
                while( true ) {
                  uVar16 = uVar32 & 7;
                  bVar19 = *(byte *)(iVar9 + (uVar32 >> 3));
                  if ((int)uVar32 < (int)uVar22) {
                    uVar32 = uVar32 + 1;
                  }
                  *(uint *)(param_1 + 0x10) = uVar32;
                  if (-1 < (int)(((uint)bVar19 << uVar16) << 0x18)) break;
                  iVar17 = 1 << (&DAT_0040bc18)[iVar25];
                  if (iVar15 < iVar39 + iVar17) {
                    iVar37 = iVar15 - iVar39;
                    if (0 < iVar37) goto LAB_0023475e;
LAB_00234780:
                    if (iVar37 != iVar17) goto LAB_00234114;
                  }
                  else {
                    iVar37 = iVar17;
                    if (0 < iVar17) {
LAB_0023475e:
                      iVar11 = 0;
                      puVar26 = local_94 + iVar39;
                      do {
                        iVar11 = iVar11 + 1;
                        *puVar26 = uVar2;
                        puVar26 = puVar26 + 1;
                      } while (iVar11 < iVar37);
                      iVar11 = iVar37 + -1;
                      if (iVar37 < 1) {
                        iVar11 = 0;
                      }
                      iVar39 = iVar39 + 1 + iVar11;
                      goto LAB_00234780;
                    }
                  }
                  if (iVar25 < 0x1f) {
                    iVar25 = iVar25 + 1;
                    *piVar18 = iVar25;
                  }
                  if (iVar15 <= iVar39) goto LAB_00234114;
                }
              }
              else {
                while( true ) {
                  uVar16 = uVar32 & 7;
                  bVar19 = *(byte *)(iVar9 + (uVar32 >> 3));
                  if ((int)uVar32 < (int)uVar22) {
                    uVar32 = uVar32 + 1;
                  }
                  *(uint *)(param_1 + 0x10) = uVar32;
                  if (-1 < (int)(((uint)bVar19 << uVar16) << 0x18)) break;
                  iVar17 = 1 << (&DAT_0040bc18)[iVar25];
                  if (iVar15 < (iVar20 << (&DAT_0040bc18)[iVar25]) + iVar39) {
                    iVar37 = FUN_003e7d00(iVar15 - iVar39,iVar20);
                    if (0 < iVar37) goto LAB_002349e6;
LAB_00234a0c:
                    if (iVar17 != iVar37) goto LAB_00234114;
                  }
                  else {
                    iVar37 = iVar17;
                    if (0 < iVar17) {
LAB_002349e6:
                      iVar34 = 0;
                      iVar11 = iVar39;
                      do {
                        iVar34 = iVar34 + 1;
                        local_94[iVar11] = uVar2;
                        iVar11 = iVar11 + iVar20;
                      } while (iVar34 < iVar37);
                      iVar11 = iVar37 + -1;
                      if (iVar37 < 1) {
                        iVar11 = 0;
                      }
                      iVar39 = iVar20 * iVar11 + iVar39 + iVar20;
                      goto LAB_00234a0c;
                    }
                  }
                  if (iVar25 < 0x1f) {
                    iVar25 = iVar25 + 1;
                    *piVar18 = iVar25;
                  }
                  if (iVar15 < iVar20 + iVar39) goto LAB_00234114;
                }
              }
              uVar16 = (uint)(byte)(&DAT_0040bc18)[iVar25];
              if (uVar16 == 0) {
                if (iVar15 < iVar39) goto LAB_00234802;
              }
              else {
                if (uVar16 < 0x1a) {
                  uVar10 = *(uint *)(iVar9 + (uVar32 >> 3));
                  uVar5 = uVar32 + uVar16;
                  if (uVar22 <= uVar32 + uVar16) {
                    uVar5 = uVar22;
                  }
                  *(uint *)(param_1 + 0x10) = uVar5;
                  uVar32 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar32 & 7)) >>
                           (0x20 - uVar16 & 0xff);
                }
                else {
                  uVar5 = uVar32 + 0x10;
                  if (uVar22 <= uVar32 + 0x10) {
                    uVar5 = uVar22;
                  }
                  uVar6 = *(uint *)(iVar9 + (uVar32 >> 3));
                  *(uint *)(param_1 + 0x10) = uVar5;
                  uVar41 = uVar16 - 0x10;
                  uVar24 = *(uint *)(iVar9 + (uVar5 >> 3));
                  uVar10 = uVar41 + uVar5;
                  if (uVar22 <= uVar41 + uVar5) {
                    uVar10 = uVar22;
                  }
                  *(uint *)(param_1 + 0x10) = uVar10;
                  uVar32 = ((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                             (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar5 & 7)) >>
                           (0x20 - uVar41 & 0xff) |
                           (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                              (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar32 & 7)) >> 0x10)
                           << (uVar41 & 0xff);
                }
                if (iVar15 < (int)(uVar32 * iVar20 + iVar39)) {
LAB_00234802:
                  uVar32 = FUN_003e7d00(iVar15 - iVar39,iVar20);
                }
                if (0 < (int)uVar32) {
                  if (iVar20 == 1) {
                    puVar26 = local_94 + iVar39;
                    do {
                      puVar12 = puVar26 + 1;
                      *puVar26 = uVar2;
                      puVar26 = puVar12;
                    } while (local_94 + uVar32 + iVar39 != puVar12);
                  }
                  else {
                    uVar5 = 0;
                    iVar17 = iVar39;
                    do {
                      uVar5 = uVar5 + 1;
                      local_94[iVar17] = uVar2;
                      iVar17 = iVar17 + iVar20;
                    } while (uVar5 != uVar32);
                  }
                  iVar39 = iVar20 * (uVar32 - 1) + iVar20 + iVar39;
                }
              }
              if (iVar15 <= iVar39) {
                av_log(0,0x10,"run overflow\n");
                local_50 = *(int *)(param_1 + 0x354);
                break;
              }
              local_84 = iVar39 << 1;
              uVar32 = (uint)local_88[iVar39];
              iVar17 = uVar33 - uVar32;
              if (iVar17 < 0) {
                iVar17 = -iVar17;
              }
              if ((int)uVar40 < iVar17) {
                iVar37 = 0;
              }
              else {
                iVar37 = 4;
              }
              if (iVar17 <= (int)uVar40) {
                iVar11 = piVar4[0x5bc];
              }
              else {
                iVar11 = 0;
              }
              uVar5 = (uint)(iVar17 <= (int)uVar40);
              iVar13 = *(int *)((int)piVar4 + iVar37 + 0x5c0);
              iVar34 = *(int *)((int)piVar4 + iVar37 + 0x16ec);
              if ((int)uVar40 < iVar17) {
                iVar17 = iVar13;
              }
              else {
                iVar17 = iVar13 + (iVar11 >> 1);
              }
              uVar10 = 0;
              iVar11 = iVar34;
              while (iVar11 < iVar17) {
                uVar10 = uVar10 + 1;
                iVar11 = iVar34 << (uVar10 & 0xff);
              }
              uVar41 = *(uint *)(param_1 + 0x10);
              uVar6 = (piVar4[0x5bd] - uVar16) - 1;
              uVar24 = *(uint *)(iVar9 + (uVar41 >> 3));
              uVar28 = (uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8
                       | uVar24 >> 0x18) << (uVar41 & 7);
              uVar35 = LZCOUNT(uVar28 | 1);
              uVar38 = (0x1f - uVar35) - uVar10;
              uVar24 = uVar5;
              if (((int)uVar38 < 7) || ((int)uVar6 <= (int)(uVar35 + 1))) {
                bVar43 = (int)uVar28 < 0;
                uVar38 = uVar28;
                if (!bVar43) {
                  uVar38 = uVar6;
                }
                bVar44 = (int)uVar6 < 0;
                bVar42 = uVar38 == 0;
                if (!bVar42 && (!bVar43 && !bVar44)) {
                  uVar35 = 1;
                }
                if (bVar42 || (bVar43 || bVar44)) {
                  uVar35 = 0;
                }
                if (!bVar42 && (!bVar43 && !bVar44)) {
                  uVar35 = 0;
                  do {
                    uVar28 = uVar41 + 1;
                    uVar35 = uVar35 + 1;
                    if (*(uint *)(param_1 + 0x14) <= uVar41) goto LAB_00234938;
                    uVar41 = uVar28;
                    if (uVar22 <= uVar28) {
                      uVar41 = uVar22;
                    }
                    uVar28 = *(uint *)(iVar9 + (uVar41 >> 3));
                    uVar28 = (uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 |
                              (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18) << (uVar41 & 7);
                    bVar43 = uVar28 == 0;
                    if (-1 < (int)uVar28) {
                      bVar43 = uVar6 == uVar35;
                    }
                  } while (!bVar43 && (-1 < (int)uVar28 && (int)uVar35 <= (int)uVar6));
                }
                uVar6 = (piVar4[0x5bd] - uVar16) - 2;
                uVar16 = uVar22;
                if (uVar41 + 1 <= uVar22) {
                  uVar16 = uVar41 + 1;
                }
                if ((int)uVar35 < (int)uVar6) {
                  uVar41 = 0;
                  if (uVar10 != 0) {
                    uVar41 = uVar10 + uVar16;
                    uVar16 = uVar22;
                    if (uVar41 <= uVar22) {
                      uVar16 = uVar41;
                    }
                    uVar41 = (uVar28 << 1) >> (0x20 - uVar10 & 0xff);
                  }
                  iVar17 = (uVar35 << (uVar10 & 0xff)) + uVar41;
                  *(uint *)(param_1 + 0x10) = uVar16;
                  goto joined_r0x00234b9a;
                }
                if (uVar6 == uVar35) {
                  uVar16 = piVar4[0x5c0] + uVar16;
                  iVar17 = ((uVar28 << 1) >> (0x20U - piVar4[0x5c0] & 0xff)) + 1;
                  if (uVar22 <= uVar16) {
                    uVar16 = uVar22;
                  }
                  *(uint *)(param_1 + 0x10) = uVar16;
                  goto joined_r0x00234b9a;
                }
LAB_00234938:
                if (uVar10 == 0) {
                  iVar17 = -1;
                  goto LAB_00234b64;
                }
                uVar16 = 0;
                iVar17 = -1;
LAB_00234946:
                iVar11 = uVar24 + iVar17;
                if (-1 < iVar11 * -0x80000000) goto LAB_00234a8a;
                uVar16 = uVar16 - (iVar11 + 1 >> 1);
                *(int *)((int)piVar4 + iVar37 + 0xb7c) = *(int *)((int)piVar4 + iVar37 + 0xb7c) + 1;
              }
              else {
                iVar17 = (uVar28 >> (uVar38 & 0xff)) + (uVar35 - 1 << (uVar10 & 0xff));
                uVar41 = uVar41 + ((uVar10 + 0x20) - (0x1f - uVar35));
                if (uVar22 <= uVar41) {
                  uVar41 = uVar22;
                }
                *(uint *)(param_1 + 0x10) = uVar41;
joined_r0x00234b9a:
                if (uVar10 != 0) {
                  uVar16 = 0;
                  goto LAB_00234946;
                }
                iVar11 = 0;
                if (uVar5 != 0 || iVar17 != 0) {
LAB_00234b64:
                  uVar16 = (uint)(*(int *)((int)piVar4 + iVar37 + 0xb7c) * 2 < iVar34);
                  uVar24 = uVar5 + uVar16;
                  goto LAB_00234946;
                }
LAB_00234a8a:
                uVar16 = iVar11 >> 1;
              }
              iVar17 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
              if (iVar17 < 0x10000) {
                iVar13 = (iVar17 - uVar5) + iVar13;
                *(int *)((int)piVar4 + iVar37 + 0x5c0) = iVar13;
                iVar11 = piVar4[0x5be];
                iVar17 = *piVar23;
                if (iVar34 == iVar11) {
                  *(int *)((int)piVar4 + iVar37 + 0x5c0) = iVar13 >> 1;
                  iVar13 = *(int *)((int)piVar4 + iVar37 + 0xb7c);
                }
                else {
                  iVar13 = 0x16ec;
                }
                if (iVar34 == iVar11) {
                  iVar34 = iVar34 >> 1;
                  *(int *)((int)piVar4 + iVar37 + 0xb7c) = iVar13 >> 1;
                }
                else {
                  iVar34 = *(int *)((int)piVar4 + iVar13 + iVar37);
                }
                *(int *)((int)piVar4 + iVar37 + 0x16ec) = iVar34 + 1;
                iVar11 = iVar17 * uVar16;
              }
              else {
                iVar11 = local_3c;
              }
              if (iVar25 != 0) {
                *piVar18 = iVar25 + -1;
              }
              if (uVar40 == 0) {
                uVar5 = 0;
              }
              if (uVar5 == 0) {
                local_a0 = piVar4[0x5c1];
                if (uVar32 < uVar33) {
                  iVar11 = -iVar11;
                }
                iVar11 = uVar32 + iVar11;
                goto LAB_002340f8;
              }
              local_a0 = piVar4[0x5c1];
              iVar11 = iVar11 + uVar33;
              iVar39 = iVar39 + iVar20;
LAB_0023432c:
              if (iVar11 < (int)-uVar40) {
                iVar11 = *piVar23 * piVar4[0x5c2] + iVar11;
              }
              else if ((int)(local_a0 + uVar40) < iVar11) {
                iVar11 = iVar11 - *piVar23 * piVar4[0x5c2];
              }
              if (iVar11 < 0) {
                uVar2 = 0;
              }
              else {
                uVar2 = (ushort)local_a0;
                if (iVar11 <= local_a0) {
                  uVar2 = uVar2 & (ushort)iVar11;
                }
              }
            }
            *(ushort *)((int)local_94 + local_84) = uVar2;
          } while (iVar39 < iVar15);
        }
LAB_00234114:
        local_64 = (uint)*local_88;
        while( true ) {
          puVar26 = (ushort *)(*(int *)(*(int *)(param_1 + 0x440) + 0x20) + (int)local_94);
          if ((*(int *)(param_1 + 0x6e4) != 0) &&
             (iVar9 = *(int *)(param_1 + 0x6e8) + -1, *(int *)(param_1 + 0x6e8) = iVar9, iVar9 == 0)
             ) {
            uVar22 = *(uint *)(param_1 + 0x10);
            if ((-uVar22 & 7) == 0) {
              uVar32 = *(uint *)(param_1 + 0x18);
            }
            else {
              uVar22 = uVar22 + (-uVar22 & 7);
              uVar32 = *(uint *)(param_1 + 0x18);
              if (uVar32 <= uVar22) {
                uVar22 = uVar32;
              }
            }
            uVar33 = uVar22 + 0x10;
            if (uVar32 <= uVar22 + 0x10) {
              uVar33 = uVar32;
            }
            *(uint *)(param_1 + 0x10) = uVar33;
          }
          local_88 = local_94;
          local_54 = local_54 + 1;
          if (local_50 <= local_54) goto LAB_0023424c;
          local_94 = puVar26;
          if (8 < *(int *)(param_1 + 0x328)) break;
LAB_00234180:
          FUN_00232db0(piVar4,param_1,local_88,local_94,local_64,iVar15,iVar20,local_4c);
          local_64 = (uint)(byte)*local_88;
          local_50 = *(int *)(param_1 + 0x354);
        }
      } while( true );
    }
  }
  else {
    if (param_4 == 0) goto LAB_00233dda;
LAB_00234236:
    if (param_4 == 1) {
      local_34[0] = 0;
      if (*(int *)(param_1 + 0x360) < 2) {
        iVar20 = 1;
      }
      else {
        iVar20 = 3;
      }
      local_34[1] = 0;
      local_34[2] = 0;
      memset(local_94,0,*(size_t *)(*(int *)(param_1 + 0x440) + 0x20));
      iVar15 = *(int *)(param_1 + 0x350);
      if (0 < *(int *)(param_1 + 0x354)) {
        local_a4 = 0;
        uVar22 = 0;
        puVar26 = puVar3;
        while( true ) {
          iVar9 = 0;
          puVar36 = local_34;
          while( true ) {
            FUN_00232db0(piVar4,param_1,puVar26,(byte *)((int)local_94 + iVar9),uVar22,
                         iVar15 * iVar20,iVar20,iVar9);
            iVar39 = *(int *)(param_1 + 0x6e4);
            *puVar36 = (uint)(byte)*puVar26;
            if ((iVar39 != 0) &&
               (iVar39 = *(int *)(param_1 + 0x6e8) + -1, *(int *)(param_1 + 0x6e8) = iVar39,
               iVar39 == 0)) {
              uVar22 = *(uint *)(param_1 + 0x10);
              uVar33 = uVar22 + (-uVar22 & 7);
              uVar32 = *(uint *)(param_1 + 0x18);
              if (((-uVar22 & 7) != 0) && (uVar22 = uVar33, uVar32 <= uVar33)) {
                uVar22 = uVar32;
              }
              uVar33 = uVar22 + 0x10;
              if (uVar32 <= uVar22 + 0x10) {
                uVar33 = uVar32;
              }
              *(uint *)(param_1 + 0x10) = uVar33;
            }
            iVar9 = iVar9 + 1;
            if (iVar20 == iVar9) break;
            uVar22 = puVar36[1];
            puVar26 = (ushort *)((int)puVar26 + 1);
            puVar36 = puVar36 + 1;
          }
          local_a4 = local_a4 + 1;
          if (*(int *)(param_1 + 0x354) <= (int)local_a4) break;
          uVar22 = local_34[0];
          puVar26 = local_94;
          local_94 = (ushort *)(*(int *)(*(int *)(param_1 + 0x440) + 0x20) + (int)local_94);
        }
      }
    }
    else {
      if (param_4 == 2) {
        uVar31 = 0xbaa8beb0;
        avpriv_report_missing_feature(*(undefined4 *)(param_1 + 4),"Sample interleaved images");
        goto LAB_002342c0;
      }
      iVar20 = 1;
    }
    local_4c = 0;
  }
LAB_0023424c:
  iVar15 = *(int *)(param_1 + 0x330);
  if ((iVar15 == 0) || (*(int *)(param_1 + 0x360) != 3)) {
LAB_0023425c:
    if (uVar21 != 0) {
      iVar15 = *(int *)(param_1 + 0x360) * *(int *)(param_1 + 0x350);
      if (*(int *)(param_1 + 0x328) < 9) {
        iVar9 = **(int **)(param_1 + 0x440);
        if ((0 < *(int *)(param_1 + 0x354)) && (local_4c < iVar15)) {
          if (iVar20 == 1) {
            iVar20 = 0;
            do {
              pcVar27 = (char *)(iVar9 + local_4c + -1);
              do {
                pcVar27 = pcVar27 + 1;
                *pcVar27 = *pcVar27 << (uVar21 & 0xff);
              } while ((char *)(iVar9 + iVar15 + -1) != pcVar27);
              iVar20 = iVar20 + 1;
              iVar9 = iVar9 + *(int *)(*(int *)(param_1 + 0x440) + 0x20);
            } while (iVar20 < *(int *)(param_1 + 0x354));
          }
          else {
            iVar39 = 0;
            do {
              iVar25 = local_4c;
              do {
                *(char *)(iVar9 + iVar25) = *(char *)(iVar9 + iVar25) << (uVar21 & 0xff);
                iVar25 = iVar25 + iVar20;
              } while (iVar25 < iVar15);
              iVar39 = iVar39 + 1;
              iVar9 = iVar9 + *(int *)(*(int *)(param_1 + 0x440) + 0x20);
            } while (iVar39 < *(int *)(param_1 + 0x354));
          }
        }
      }
      else {
        iVar20 = *(int *)(param_1 + 0x354);
        psVar7 = (short *)**(undefined4 **)(param_1 + 0x440);
        if ((0 < iVar20) &&
           (iVar9 = (*(undefined4 **)(param_1 + 0x440))[8],
           uVar22 = iVar9 - (iVar9 >> 0x1f) & 0xfffffffe, 0 < iVar15)) {
          psVar14 = psVar7 + iVar15;
          iVar15 = 0;
          do {
            psVar29 = psVar7;
            do {
              psVar30 = psVar29 + 1;
              *psVar29 = *psVar29 << (uVar21 & 0xff);
              psVar29 = psVar30;
            } while (psVar30 != psVar14);
            iVar15 = iVar15 + 1;
            psVar7 = (short *)((int)psVar7 + uVar22);
            psVar14 = (short *)((int)psVar14 + uVar22);
          } while (iVar15 != iVar20);
        }
      }
    }
  }
  else {
    if (8 < *(int *)(param_1 + 0x328)) {
      avpriv_report_missing_feature(*(undefined4 *)(param_1 + 4),"16bit xfrm");
      goto LAB_0023425c;
    }
    iVar9 = *(int *)(param_1 + 0x354);
    piVar18 = *(int **)(param_1 + 0x440);
    iVar39 = *piVar18;
    if (0 < iVar9) {
      iVar25 = *(int *)(param_1 + 0x350) * 3;
      iVar17 = 0;
      do {
        switch(iVar15) {
        case 1:
          if (local_4c < iVar25) {
            iVar15 = local_4c;
            pcVar27 = (char *)(iVar39 + local_4c);
            do {
              iVar15 = iVar15 + 3;
              *pcVar27 = *pcVar27 + pcVar27[1] + -0x80;
              pcVar27[2] = pcVar27[1] + pcVar27[2] + -0x80;
              pcVar27 = pcVar27 + 3;
            } while (iVar15 < iVar25);
LAB_00234d48:
            piVar18 = *(int **)(param_1 + 0x440);
            iVar9 = *(int *)(param_1 + 0x354);
          }
          break;
        case 2:
          if (local_4c < iVar25) {
            iVar15 = local_4c;
            pbVar8 = (byte *)(iVar39 + local_4c);
            do {
              iVar15 = iVar15 + 3;
              uVar22 = ((uint)*pbVar8 + (uint)pbVar8[1]) - 0x80;
              *pbVar8 = (byte)uVar22;
              pbVar8[2] = pbVar8[2] + 0x80 + (char)((uVar22 & 0xff) + (uint)pbVar8[1] >> 1);
              pbVar8 = pbVar8 + 3;
            } while (iVar15 < iVar25);
            goto LAB_00234d48;
          }
          break;
        case 3:
          if (local_4c < iVar25) {
            iVar15 = local_4c;
            pcVar27 = (char *)(iVar39 + local_4c);
            do {
              iVar15 = iVar15 + 3;
              bVar19 = pcVar27[1];
              cVar1 = (*pcVar27 - (char)((uint)(byte)pcVar27[2] + (uint)bVar19 >> 2)) + '@';
              pcVar27[1] = cVar1;
              *pcVar27 = pcVar27[2] + 0x80U + cVar1;
              pcVar27[2] = bVar19 + 0x80 + cVar1;
              pcVar27 = pcVar27 + 3;
            } while (iVar15 < iVar25);
            goto LAB_00234d48;
          }
          break;
        case 4:
          if (local_4c < iVar25) {
            pbVar8 = (byte *)(iVar39 + local_4c);
            iVar15 = local_4c;
            do {
              while( true ) {
                uVar22 = (uint)*pbVar8;
                iVar15 = iVar15 + 3;
                iVar9 = (int)((pbVar8[2] - 0x80) * 0x167 + 0x1ea) >> 8;
                iVar37 = (int)((pbVar8[1] - 0x80) * 0x58 + (pbVar8[2] - 0x80) * -0xb7 + 0x1e) >> 8;
                uVar33 = uVar22 - iVar9;
                uVar32 = uVar22 + ((int)((pbVar8[1] - 0x80) * 0x1c6 + 0x23e) >> 8);
                uVar16 = uVar22 - iVar37;
                bVar19 = (byte)uVar33;
                if ((uVar33 & 0xffffff00) != 0) {
                  bVar19 = (byte)((int)(iVar9 - uVar22) >> 0x1f);
                }
                *pbVar8 = bVar19;
                bVar19 = (byte)uVar16;
                if ((uVar16 & 0xffffff00) != 0) {
                  bVar19 = (byte)((int)(iVar37 - uVar22) >> 0x1f);
                }
                pbVar8[1] = bVar19;
                if ((uVar32 & 0xffffff00) == 0) break;
                pbVar8[2] = (byte)((int)-uVar32 >> 0x1f);
                pbVar8 = pbVar8 + 3;
                if (iVar25 <= iVar15) goto LAB_00234d48;
              }
              pbVar8[2] = (byte)uVar32;
              pbVar8 = pbVar8 + 3;
            } while (iVar15 < iVar25);
            goto LAB_00234d48;
          }
        }
        iVar17 = iVar17 + 1;
        iVar39 = iVar39 + piVar18[8];
        if (iVar9 <= iVar17) goto LAB_0023425c;
        iVar15 = *(int *)(param_1 + 0x330);
      } while( true );
    }
  }
  uVar31 = 0;
LAB_002342c0:
  av_free(piVar4);
  av_free(puVar3);
  return uVar31;
}
