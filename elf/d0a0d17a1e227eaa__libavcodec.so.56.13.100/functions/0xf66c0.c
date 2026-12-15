// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、LZCOUNT，操作全局量 LAB_000f7976、LAB_000f79ae，根据条件分支处理，包含循环遍历。
// 名称：FUN_000f66c0
// 地址：0xf66c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_000f66c0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort *puVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  short *psVar8;
  void *__s;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  short *psVar13;
  short sVar14;
  short sVar15;
  int iVar16;
  int *piVar17;
  byte *pbVar18;
  short *psVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  short *psVar25;
  byte *pbVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  undefined1 uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  ushort *puVar35;
  ushort *puVar36;
  bool bVar37;
  bool bVar38;
  int local_9c;
  uint local_90;
  int local_84;
  short *local_80;
  short *local_7c;
  int local_78;
  short *local_74;
  int local_6c;
  int local_64;
  uint local_60;
  short *local_44;
  uint local_30;

  __s = *(void **)(param_1 + 0x965c);
  *(undefined4 *)(param_1 + 0x9654) = 0;
  local_7c = (short *)((int)__s + (param_3 + 9) * 2);
  local_80 = (short *)((int)__s + 6);
  memset(__s,0,(param_3 + 6) * 4);
  if (param_4 < 1) {
    return;
  }
  iVar16 = param_6 * 0xa14 + param_1;
  param_6 = param_6 * 0x50a;
  piVar17 = (int *)(iVar16 + 0x1cd0);
  local_74 = (short *)(param_2 + -2);
  local_6c = -param_2;
  local_64 = 0;
  do {
    psVar8 = local_7c;
    iVar33 = *(int *)(param_1 + 4);
    local_80[-1] = *local_7c;
    uVar10 = *(uint *)(iVar33 + 0x31c);
    local_7c[param_3] = local_7c[param_3 + -1];
    if ((int)uVar10 < 9) {
      if (*(int *)(param_1 + 0x9aa0) == 1) {
        if (0 < param_3) {
          uVar10 = *(uint *)(param_1 + 0xc);
          psVar13 = local_80;
          do {
            iVar33 = 8;
            sVar14 = 0;
            uVar11 = uVar10;
            do {
              while( true ) {
                iVar21 = *(int *)(param_1 + 8);
                uVar34 = (int)(uVar11 << 7) >> 8;
                uVar10 = uVar11 - uVar34;
                *(uint *)(param_1 + 0xc) = uVar10;
                if ((int)uVar10 <= iVar21) break;
                sVar15 = sVar14;
                if ((int)uVar10 < 0x100) {
                  pbVar18 = *(byte **)(param_1 + 0x21c);
                  pbVar23 = *(byte **)(param_1 + 0x220);
                  uVar10 = uVar10 * 0x100;
                  *(int *)(param_1 + 8) = iVar21 * 0x100;
                  *(uint *)(param_1 + 0xc) = uVar10;
                  bVar37 = pbVar18 < pbVar23;
                  if (bVar37) {
                    pbVar23 = (byte *)(uint)*pbVar18;
                  }
                  *(byte **)(param_1 + 0x21c) = pbVar18 + 1;
                  if (bVar37) {
                    *(byte **)(param_1 + 8) = pbVar23 + iVar21 * 0x100;
                  }
                }
LAB_000f7976:
                iVar33 = iVar33 + -1;
                sVar14 = sVar14 + sVar15;
                uVar11 = uVar10;
                if (iVar33 == 0) goto LAB_000f79ae;
              }
              *(uint *)(param_1 + 8) = iVar21 - uVar10;
              if ((int)uVar34 < 0x100) {
                pbVar18 = *(byte **)(param_1 + 0x21c);
                iVar21 = (iVar21 - uVar10) * 0x100;
                pbVar23 = *(byte **)(param_1 + 0x220);
                uVar10 = (uVar11 & 0x1fffffe) << 7;
                *(int *)(param_1 + 8) = iVar21;
                *(uint *)(param_1 + 0xc) = uVar10;
                bVar37 = pbVar18 < pbVar23;
                if (bVar37) {
                  pbVar23 = (byte *)(uint)*pbVar18;
                }
                *(byte **)(param_1 + 0x21c) = pbVar18 + 1;
                if (bVar37) {
                  *(byte **)(param_1 + 8) = pbVar23 + iVar21;
                }
                sVar15 = sVar14 + 1;
                goto LAB_000f7976;
              }
              iVar33 = iVar33 + -1;
              sVar14 = sVar14 * 2 + 1;
              *(uint *)(param_1 + 0xc) = uVar34;
              uVar11 = uVar34;
              uVar10 = uVar34;
            } while (iVar33 != 0);
LAB_000f79ae:
            psVar25 = psVar13 + 1;
            *psVar13 = sVar14;
            psVar13 = psVar25;
          } while (psVar25 != local_80 + param_3);
          goto LAB_000f7690;
        }
      }
      else {
        local_84 = *(int *)(param_1 + 0x9654);
        if (0 < param_3) {
          puVar36 = (ushort *)(local_80 + -1);
          iVar33 = 0;
          local_90 = 0;
          local_9c = 0;
          puVar35 = (ushort *)(local_7c + -1);
          do {
            uVar7 = *puVar35;
            iVar21 = (int)(short)uVar7;
            puVar1 = puVar35 + 1;
            uVar5 = *puVar1;
            iVar27 = (int)(short)uVar5;
            uVar4 = *puVar36;
            iVar9 = (int)(short)uVar4;
            if (*(short *)(iVar16 + 0x19c2) == 0) {
              iVar12 = (int)*(short *)(param_1 + (param_6 + ((uint)uVar7 - (uint)uVar5 & 0xff) +
                                                 0xa60) * 2 + 4) +
                       (int)*(short *)(param_1 + (param_6 + (iVar9 - (uint)uVar7 & 0xff) + 0x960) *
                                                 2 + 4) +
                       (int)*(short *)(param_1 + (param_6 + ((uint)uVar5 - (int)(short)puVar35[2] &
                                                            0xff) + 0xb60) * 2 + 4);
            }
            else {
              uVar10 = (uint)uVar5;
              iVar12 = (int)*(short *)(param_1 + (param_6 + ((uint)uVar4 - (uint)uVar7 & 0xff) +
                                                 0x960) * 2 + 4) +
                       (int)*(short *)(param_1 + (param_6 + (uVar7 - uVar10 & 0xff) + 0xa60) * 2 + 4
                                      ) +
                       (int)*(short *)(param_1 + (param_6 + (uVar10 - (int)(short)puVar35[2] & 0xff)
                                                 + 0xb60) * 2 + 4) +
                       (int)*(short *)(param_1 + (param_6 + ((uint)puVar36[-1] - (uint)uVar4 & 0xff)
                                                 + 0xc60) * 2 + 4) +
                       (int)*(short *)(param_1 + (param_6 + (puVar36[1] - uVar10 & 0xff) + 0xd60) *
                                                 2 + 4);
            }
            bVar37 = iVar12 < 0;
            if (bVar37) {
              iVar12 = -iVar12;
            }
            if (*(int *)(param_1 + 0x12bc) == 0) {
              if (iVar12 == 0 && iVar33 == 0) {
                iVar33 = 1;
                if (local_90 == 0) goto LAB_000f7152;
LAB_000f70da:
                local_90 = local_90 + -1;
                goto joined_r0x000f71b8;
              }
              if (iVar33 != 0) {
                if (local_90 != 0 || iVar33 != 1) goto LAB_000f70da;
LAB_000f7152:
                uVar11 = *(uint *)(param_1 + 0x22c);
                iVar33 = *(int *)(param_1 + 0x224);
                local_90 = *(uint *)(param_1 + 0x234);
                bVar2 = *(byte *)(iVar33 + (uVar11 >> 3));
                uVar10 = uVar11;
                if ((int)uVar11 < (int)local_90) {
                  uVar10 = uVar11 + 1;
                }
                *(uint *)(param_1 + 0x22c) = uVar10;
                uVar34 = uVar11;
                if ((int)uVar11 < (int)local_90) {
                  uVar34 = uVar10;
                }
                if ((int)(((uint)bVar2 << (uVar11 & 7)) << 0x18) < 0) {
                  iVar33 = 1;
                  local_90 = (1 << (&DAT_0040bc18)[local_84]) + -1;
                  if (local_9c + (1 << (&DAT_0040bc18)[local_84]) <= param_3) {
                    local_84 = local_84 + 1;
                  }
joined_r0x000f71b8:
                  sVar14 = 0;
                  if (-1 < (int)local_90) goto LAB_000f70e2;
                  local_90 = *(uint *)(param_1 + 0x234);
                  iVar33 = *(int *)(param_1 + 0x224);
LAB_000f71c4:
                  uVar34 = *(uint *)(param_1 + 0x22c);
                }
                else {
                  uVar11 = (uint)(byte)(&DAT_0040bc18)[local_84];
                  if (uVar11 != 0) {
                    uVar34 = *(uint *)(iVar33 + (uVar10 >> 3));
                    if (uVar10 + uVar11 <= local_90) {
                      local_90 = uVar10 + uVar11;
                    }
                    iVar33 = 2;
                    *(uint *)(param_1 + 0x22c) = local_90;
                    local_90 = (((uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10 |
                                  (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18) << (uVar10 & 7)) >>
                               (0x20 - uVar11 & 0xff)) - 1;
                    if (local_84 != 0) {
                      iVar33 = 2;
                      local_84 = local_84 + -1;
                    }
                    goto joined_r0x000f71b8;
                  }
                  if (local_84 != 0) {
                    local_84 = local_84 + -1;
                    goto LAB_000f71c4;
                  }
                }
                iVar12 = iVar12 * 6;
                iVar21 = *piVar17;
                iVar27 = iVar21 + iVar12;
                local_60 = (uint)*(byte *)(iVar27 + 5);
                uVar10 = (uint)*(ushort *)(iVar27 + 2);
                if (local_60 < uVar10) {
                  uVar11 = 0;
                  uVar24 = local_60;
                  do {
                    uVar24 = uVar24 * 2;
                    uVar11 = uVar11 + 1;
                  } while ((int)uVar24 < (int)uVar10);
                }
                else {
                  uVar11 = 0;
                }
                uVar24 = *(uint *)(iVar33 + (uVar34 >> 3));
                uVar32 = (uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                          (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar34 & 7);
                uVar24 = LZCOUNT(uVar32 | 1);
                if (uVar24 < 0xc) {
                  uVar34 = uVar34 + ((uVar11 + 0x20) - (0x1f - uVar24));
                  uVar11 = (uVar24 - 1 << (uVar11 & 0xff)) +
                           (uVar32 >> ((0x1f - uVar24) - uVar11 & 0xff));
                  if (local_90 <= uVar34) {
                    uVar34 = local_90;
                  }
                }
                else {
                  uVar11 = uVar34 + 0xc;
                  if (local_90 <= uVar34 + 0xc) {
                    uVar11 = local_90;
                  }
                  uVar24 = *(uint *)(iVar33 + (uVar11 >> 3));
                  uVar34 = uVar11 + 8;
                  if (local_90 <= uVar11 + 8) {
                    uVar34 = local_90;
                  }
                  uVar11 = (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                              (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar11 & 7)) >>
                           0x18) + 0xb;
                }
                uVar24 = (int)(uVar11 + 1) >> 1;
                if ((uVar11 & 1) != 0) {
                  uVar24 = -uVar24;
                }
                *(uint *)(param_1 + 0x22c) = uVar34;
                cVar3 = *(char *)(iVar27 + 4);
                uVar24 = uVar24 ^ (int)(local_60 + *(short *)(iVar21 + iVar12) * 2) >> 0x1f;
                uVar11 = (int)*(short *)(iVar21 + iVar12) + uVar24;
                uVar10 = uVar10 + ((uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f));
                iVar33 = (int)(char)((char)uVar24 + cVar3);
                if (local_60 == 0x80) {
                  uVar30 = 0x41;
                  uVar11 = (int)uVar11 >> 1;
                  iVar9 = 0x41;
                  local_60 = 0x40;
                  *(short *)(iVar27 + 2) = (short)((uVar10 & 0xffff) >> 1);
                }
                else {
                  iVar9 = local_60 + 1;
                  *(short *)(iVar27 + 2) = (short)uVar10;
                  uVar30 = (undefined1)iVar9;
                }
                if ((int)~local_60 < (int)uVar11) {
                  if (0 < (int)uVar11) {
                    if (cVar3 != '\x7f') {
                      *(char *)(iVar27 + 4) = cVar3 + '\x01';
                    }
                    uVar11 = uVar11 - iVar9 & (int)(uVar11 - iVar9) >> 0x1f;
                  }
                }
                else {
                  uVar11 = uVar11 + iVar9;
                  if (cVar3 != -0x80) {
                    *(char *)(iVar27 + 4) = cVar3 + -1;
                  }
                  if ((int)uVar11 <= (int)~local_60) {
                    uVar11 = -local_60;
                  }
                }
                if (-1 < iVar33) {
                  iVar33 = iVar33 + 1;
                }
                sVar14 = (short)iVar33;
                *(short *)(iVar21 + iVar12) = (short)uVar11;
                *(undefined1 *)(iVar27 + 5) = uVar30;
                iVar33 = 0;
                iVar21 = (int)(short)*puVar35;
                iVar27 = (int)(short)*puVar1;
                iVar9 = (int)(short)*puVar36;
                local_90 = 0;
                goto LAB_000f70e2;
              }
              iVar12 = iVar12 * 6;
              iVar21 = *piVar17;
              iVar27 = iVar21 + iVar12;
              local_60 = (uint)*(byte *)(iVar27 + 5);
              uVar10 = (uint)*(ushort *)(iVar27 + 2);
              if (local_60 < uVar10) {
                uVar11 = 0;
                uVar34 = local_60;
                do {
                  uVar34 = uVar34 * 2;
                  uVar11 = uVar11 + 1;
                } while ((int)uVar34 < (int)uVar10);
              }
              else {
                uVar11 = 0;
              }
              uVar34 = *(uint *)(param_1 + 0x22c);
              uVar20 = *(uint *)(param_1 + 0x234);
              uVar24 = *(uint *)(*(int *)(param_1 + 0x224) + (uVar34 >> 3));
              uVar32 = (uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8
                       | uVar24 >> 0x18) << (uVar34 & 7);
              uVar24 = LZCOUNT(uVar32 | 1);
              if (uVar24 < 0xc) {
                uVar34 = uVar34 + ((uVar11 + 0x20) - (0x1f - uVar24));
                if (uVar20 <= uVar34) {
                  uVar34 = uVar20;
                }
                uVar11 = (uVar24 - 1 << (uVar11 & 0xff)) +
                         (uVar32 >> ((0x1f - uVar24) - uVar11 & 0xff));
              }
              else {
                uVar11 = uVar34 + 0xc;
                if (uVar20 <= uVar34 + 0xc) {
                  uVar11 = uVar20;
                }
                uVar24 = *(uint *)(*(int *)(param_1 + 0x224) + (uVar11 >> 3));
                uVar34 = uVar11 + 8;
                if (uVar20 <= uVar11 + 8) {
                  uVar34 = uVar20;
                }
                uVar11 = (((uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                            (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar11 & 7)) >> 0x18)
                         + 0xb;
              }
              *(uint *)(param_1 + 0x22c) = uVar34;
              uVar34 = (int)(uVar11 + 1) >> 1;
              if ((uVar11 & 1) != 0) {
                uVar34 = -uVar34;
              }
              cVar3 = *(char *)(iVar27 + 4);
              uVar34 = uVar34 ^ (int)(local_60 + *(short *)(iVar21 + iVar12) * 2) >> 0x1f;
              iVar9 = (int)*(short *)(iVar21 + iVar12) + uVar34;
              uVar10 = uVar10 + ((uVar34 ^ (int)uVar34 >> 0x1f) - ((int)uVar34 >> 0x1f));
              sVar14 = (short)(char)((char)uVar34 + cVar3);
              if (local_60 == 0x80) {
                uVar30 = 0x41;
                iVar9 = iVar9 >> 1;
                iVar22 = 0x41;
                local_60 = 0x40;
                *(short *)(iVar27 + 2) = (short)((uVar10 & 0xffff) >> 1);
              }
              else {
                iVar22 = local_60 + 1;
                *(short *)(iVar27 + 2) = (short)uVar10;
                uVar30 = (undefined1)iVar22;
              }
              if ((int)~local_60 < iVar9) {
                if (iVar9 < 1) goto LAB_000f767a;
                if (cVar3 != '\x7f') {
                  *(char *)(iVar27 + 4) = cVar3 + '\x01';
                }
                *(ushort *)(iVar21 + iVar12) =
                     (ushort)(iVar9 - iVar22) & (ushort)(iVar9 - iVar22 >> 0x1f);
                *(undefined1 *)(iVar27 + 5) = uVar30;
              }
              else {
                iVar9 = iVar9 + iVar22;
                if (cVar3 != -0x80) {
                  *(char *)(iVar27 + 4) = cVar3 + -1;
                }
                if (iVar9 <= (int)~local_60) {
                  iVar9 = -local_60;
                }
LAB_000f767a:
                *(short *)(iVar21 + iVar12) = (short)iVar9;
                *(undefined1 *)(iVar27 + 5) = uVar30;
              }
LAB_000f745e:
              iVar21 = (int)(short)*puVar35;
              iVar27 = (int)(short)*puVar1;
              iVar9 = (int)(short)*puVar36;
            }
            else {
              iVar12 = iVar12 * 0x20;
              iVar21 = *(int *)(iVar16 + 0x1ccc);
              iVar27 = iVar21 + iVar12;
              uVar10 = *(int *)(param_1 + 0xc) * (uint)*(byte *)(iVar21 + iVar12);
              iVar22 = (int)uVar10 >> 8;
              iVar9 = *(int *)(param_1 + 0xc) - iVar22;
              *(int *)(param_1 + 0xc) = iVar9;
              if (*(int *)(param_1 + 8) < iVar9) {
                *(undefined1 *)(iVar21 + iVar12) =
                     *(undefined1 *)((uint)*(byte *)(iVar21 + iVar12) + param_1 + 0x18);
                pbVar23 = *(byte **)(param_1 + 8);
                uVar10 = *(uint *)(param_1 + 0xc);
                if ((int)uVar10 < 0x100) {
                  pbVar26 = *(byte **)(param_1 + 0x21c);
                  pbVar18 = *(byte **)(param_1 + 0x220);
                  pbVar23 = (byte *)((int)pbVar23 * 0x100);
                  uVar10 = uVar10 << 8;
                  *(byte **)(param_1 + 8) = pbVar23;
                  bVar38 = pbVar26 < pbVar18;
                  *(uint *)(param_1 + 0xc) = uVar10;
                  if (bVar38) {
                    pbVar18 = (byte *)(uint)*pbVar26;
                  }
                  *(byte **)(param_1 + 0x21c) = pbVar26 + 1;
                  if (bVar38) {
                    pbVar23 = pbVar23 + (int)pbVar18;
                    *(byte **)(param_1 + 8) = pbVar23;
                  }
                }
                iVar21 = 0;
                while( true ) {
                  iVar9 = iVar21 + 1;
                  if (9 < iVar21) {
                    iVar9 = 10;
                  }
                  uVar11 = uVar10 * *(byte *)(iVar27 + iVar9);
                  uVar34 = (int)uVar11 >> 8;
                  iVar12 = uVar10 - uVar34;
                  *(int *)(param_1 + 0xc) = iVar12;
                  if ((int)pbVar23 < iVar12) break;
                  *(int *)(param_1 + 8) = (int)pbVar23 - iVar12;
                  uVar10 = uVar11 & 0xffffff00;
                  if (0xff < (int)uVar34) {
                    uVar10 = uVar34;
                  }
                  *(undefined1 *)(iVar27 + iVar9) =
                       *(undefined1 *)((uint)*(byte *)(iVar27 + iVar9) + param_1 + 0x118);
                  *(uint *)(param_1 + 0xc) = uVar34;
                  pbVar23 = *(byte **)(param_1 + 8);
                  if ((int)uVar34 < 0x100) {
                    pbVar26 = *(byte **)(param_1 + 0x21c);
                    pbVar23 = (byte *)((int)pbVar23 * 0x100);
                    *(uint *)(param_1 + 0xc) = uVar10;
                    bVar38 = pbVar26 < *(byte **)(param_1 + 0x220);
                    *(byte **)(param_1 + 8) = pbVar23;
                    pbVar18 = pbVar26 + 1;
                    if (bVar38) {
                      pbVar26 = (byte *)(uint)*pbVar26;
                    }
                    *(byte **)(param_1 + 0x21c) = pbVar18;
                    if (bVar38) {
                      pbVar23 = pbVar23 + (int)pbVar26;
                      *(byte **)(param_1 + 8) = pbVar23;
                    }
                  }
                  iVar21 = iVar21 + 1;
                }
                *(byte *)(iVar27 + iVar9) =
                     *(byte *)((uint)*(byte *)(iVar27 + iVar9) + param_1 + 0x18);
                uVar10 = *(uint *)(param_1 + 0xc);
                if ((int)uVar10 < 0x100) {
                  pbVar18 = *(byte **)(param_1 + 0x21c);
                  uVar10 = uVar10 << 8;
                  uVar11 = *(uint *)(param_1 + 8);
                  bVar38 = pbVar18 < *(byte **)(param_1 + 0x220);
                  *(uint *)(param_1 + 0xc) = uVar10;
                  pbVar23 = (byte *)(uVar11 * 0x100);
                  *(byte **)(param_1 + 8) = pbVar23;
                  if (bVar38) {
                    uVar11 = (uint)*pbVar18;
                  }
                  *(byte **)(param_1 + 0x21c) = pbVar18 + 1;
                  if (bVar38) {
                    pbVar23 = pbVar23 + uVar11;
                    *(byte **)(param_1 + 8) = pbVar23;
                  }
                }
                else {
                  pbVar23 = *(byte **)(param_1 + 8);
                }
                sVar14 = 1;
                uVar11 = uVar10;
                iVar9 = iVar21;
                if (iVar21 == 0) {
LAB_000f782a:
                  iVar21 = iVar21 + 0xb;
                }
                else {
                  do {
                    iVar12 = iVar9 + -1;
                    if (iVar12 < 10) {
                      iVar9 = iVar9 + 0x15;
                    }
                    else {
                      iVar9 = 0x1f;
                    }
                    uVar34 = uVar11 * *(byte *)(iVar27 + iVar9);
                    uVar10 = (int)uVar34 >> 8;
                    iVar22 = uVar11 - uVar10;
                    *(int *)(param_1 + 0xc) = iVar22;
                    if ((int)pbVar23 < iVar22) {
                      *(undefined1 *)(iVar27 + iVar9) =
                           *(undefined1 *)((uint)*(byte *)(iVar27 + iVar9) + param_1 + 0x18);
                      pbVar23 = *(byte **)(param_1 + 8);
                      uVar10 = *(uint *)(param_1 + 0xc);
                      if ((int)uVar10 < 0x100) {
                        pbVar26 = *(byte **)(param_1 + 0x21c);
                        pbVar18 = *(byte **)(param_1 + 0x220);
                        pbVar23 = (byte *)((int)pbVar23 * 0x100);
                        uVar10 = uVar10 << 8;
                        *(byte **)(param_1 + 8) = pbVar23;
                        bVar38 = pbVar26 < pbVar18;
                        *(uint *)(param_1 + 0xc) = uVar10;
                        if (bVar38) {
                          pbVar18 = (byte *)(uint)*pbVar26;
                        }
                        *(byte **)(param_1 + 0x21c) = pbVar26 + 1;
                        if (bVar38) {
                          pbVar23 = pbVar23 + (int)pbVar18;
                          *(byte **)(param_1 + 8) = pbVar23;
                        }
                      }
                      sVar15 = sVar14;
                    }
                    else {
                      *(int *)(param_1 + 8) = (int)pbVar23 - iVar22;
                      *(undefined1 *)(iVar27 + iVar9) =
                           *(undefined1 *)((uint)*(byte *)(iVar27 + iVar9) + param_1 + 0x118);
                      *(uint *)(param_1 + 0xc) = uVar10;
                      if ((int)uVar10 < 0x100) {
                        uVar10 = uVar34 & 0xffffff00;
                        pbVar26 = *(byte **)(param_1 + 0x21c);
                        pbVar18 = *(byte **)(param_1 + 0x220);
                        bVar38 = pbVar26 < pbVar18;
                        *(uint *)(param_1 + 0xc) = uVar10;
                        pbVar23 = (byte *)(*(int *)(param_1 + 8) * 0x100);
                        *(byte **)(param_1 + 8) = pbVar23;
                        if (bVar38) {
                          pbVar18 = (byte *)(uint)*pbVar26;
                        }
                        *(byte **)(param_1 + 0x21c) = pbVar26 + 1;
                        if (bVar38) {
                          pbVar23 = pbVar23 + (int)pbVar18;
                          *(byte **)(param_1 + 8) = pbVar23;
                        }
                        sVar15 = sVar14 + 1;
                      }
                      else {
                        pbVar23 = *(byte **)(param_1 + 8);
                        sVar15 = sVar14 + 1;
                      }
                    }
                    sVar14 = sVar14 + sVar15;
                    uVar11 = uVar10;
                    iVar9 = iVar12;
                  } while (iVar12 != 0);
                  if (iVar21 < 0xb) goto LAB_000f782a;
                  iVar21 = 0x15;
                }
                uVar11 = uVar10 * *(byte *)(iVar27 + iVar21);
                iVar12 = (int)uVar11 >> 8;
                iVar9 = uVar10 - iVar12;
                *(int *)(param_1 + 0xc) = iVar9;
                if ((int)pbVar23 < iVar9) {
                  *(undefined1 *)(iVar27 + iVar21) =
                       *(undefined1 *)((uint)*(byte *)(iVar27 + iVar21) + param_1 + 0x18);
                  if (*(int *)(param_1 + 0xc) < 0x100) {
                    pbVar23 = *(byte **)(param_1 + 0x21c);
                    pbVar18 = *(byte **)(param_1 + 0x220);
                    bVar38 = pbVar23 < pbVar18;
                    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) << 8;
                    iVar21 = *(int *)(param_1 + 8) * 0x100;
                    *(int *)(param_1 + 8) = iVar21;
                    if (bVar38) {
                      pbVar18 = (byte *)(uint)*pbVar23;
                    }
                    *(byte **)(param_1 + 0x21c) = pbVar23 + 1;
                    if (bVar38) {
                      *(byte **)(param_1 + 8) = pbVar18 + iVar21;
                    }
                  }
                }
                else {
                  *(int *)(param_1 + 8) = (int)pbVar23 - iVar9;
                  if (0xff < iVar12) {
                    sVar14 = -sVar14;
                  }
                  *(undefined1 *)(iVar27 + iVar21) =
                       *(undefined1 *)((uint)*(byte *)(iVar27 + iVar21) + param_1 + 0x118);
                  if (iVar12 < 0x100) {
                    pbVar23 = *(byte **)(param_1 + 0x21c);
                    pbVar18 = *(byte **)(param_1 + 0x220);
                    sVar14 = -sVar14;
                    bVar38 = pbVar23 < pbVar18;
                    *(uint *)(param_1 + 0xc) = uVar11 & 0xffffff00;
                    iVar21 = *(int *)(param_1 + 8) * 0x100;
                    *(int *)(param_1 + 8) = iVar21;
                    if (bVar38) {
                      pbVar18 = (byte *)(uint)*pbVar23;
                    }
                    *(byte **)(param_1 + 0x21c) = pbVar23 + 1;
                    if (bVar38) {
                      *(byte **)(param_1 + 8) = pbVar18 + iVar21;
                    }
                  }
                  else {
                    *(int *)(param_1 + 0xc) = iVar12;
                  }
                }
                goto LAB_000f745e;
              }
              *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - iVar9;
              *(undefined1 *)(iVar21 + iVar12) =
                   *(undefined1 *)((uint)*(byte *)(iVar21 + iVar12) + param_1 + 0x118);
              *(int *)(param_1 + 0xc) = iVar22;
              if (iVar22 < 0x100) {
                pbVar23 = *(byte **)(param_1 + 0x21c);
                pbVar18 = *(byte **)(param_1 + 0x220);
                bVar38 = pbVar23 < pbVar18;
                *(uint *)(param_1 + 0xc) = uVar10 & 0xffffff00;
                iVar21 = (int)(short)*puVar35;
                iVar9 = *(int *)(param_1 + 8) * 0x100;
                *(int *)(param_1 + 8) = iVar9;
                if (bVar38) {
                  pbVar18 = (byte *)(uint)*pbVar23;
                }
                iVar27 = (int)(short)*puVar1;
                if (bVar38) {
                  pbVar18 = pbVar18 + iVar9;
                }
                *(byte **)(param_1 + 0x21c) = pbVar23 + 1;
                if (bVar38) {
                  *(byte **)(param_1 + 8) = pbVar18;
                }
                sVar14 = 0;
                iVar9 = (int)(short)*puVar36;
              }
              else {
                iVar21 = (int)(short)*puVar35;
                sVar14 = 0;
                iVar27 = (int)(short)*puVar1;
                iVar9 = (int)(short)*puVar36;
              }
            }
LAB_000f70e2:
            if (bVar37) {
              sVar14 = -sVar14;
            }
            iVar21 = (iVar27 + iVar9) - iVar21;
            if (iVar21 < iVar9) {
              if ((iVar21 < iVar27) && (iVar21 = iVar27, iVar9 <= iVar27)) {
                iVar21 = iVar9;
              }
            }
            else if ((iVar27 < iVar21) && (iVar21 = iVar27, iVar27 < iVar9)) {
              iVar21 = iVar9;
            }
            local_9c = local_9c + 1;
            puVar36 = puVar36 + 1;
            *puVar36 = (short)iVar21 + sVar14 & 0xff;
            puVar35 = puVar1;
          } while (param_3 != local_9c);
          *(int *)(param_1 + 0x9654) = local_84;
LAB_000f7690:
          local_44 = local_80 + -1;
          psVar13 = local_74 + 1;
          do {
            local_44 = local_44 + 1;
            psVar25 = (short *)((int)psVar13 + 1);
            *(char *)psVar13 = (char)*local_44;
            psVar13 = psVar25;
          } while ((int)psVar25 + local_6c < param_3);
        }
      }
    }
    else if (*(int *)(param_1 + 0x9aa0) == 1) {
      if (0 < param_3) {
        uVar11 = *(uint *)(param_1 + 0xc);
        psVar13 = local_80;
        do {
          uVar24 = 0;
          sVar14 = 0;
          uVar34 = uVar11;
          do {
            iVar21 = *(int *)(param_1 + 8);
            uVar32 = (int)(uVar34 << 7) >> 8;
            uVar11 = uVar34 - uVar32;
            *(uint *)(param_1 + 0xc) = uVar11;
            if (iVar21 < (int)uVar11) {
              sVar15 = sVar14;
              if ((int)uVar11 < 0x100) {
                pbVar23 = *(byte **)(param_1 + 0x21c);
                uVar11 = uVar11 * 0x100;
                *(int *)(param_1 + 8) = iVar21 * 0x100;
                *(uint *)(param_1 + 0xc) = uVar11;
                if (pbVar23 < *(byte **)(param_1 + 0x220)) {
                  *(uint *)(param_1 + 8) = iVar21 * 0x100 + (uint)*pbVar23;
                }
                *(byte **)(param_1 + 0x21c) = pbVar23 + 1;
              }
            }
            else {
              *(uint *)(param_1 + 8) = iVar21 - uVar11;
              if ((int)uVar32 < 0x100) {
                pbVar23 = *(byte **)(param_1 + 0x21c);
                iVar21 = (iVar21 - uVar11) * 0x100;
                uVar11 = (uVar34 & 0x1fffffe) << 7;
                *(int *)(param_1 + 8) = iVar21;
                *(uint *)(param_1 + 0xc) = uVar11;
                if (pbVar23 < *(byte **)(param_1 + 0x220)) {
                  *(uint *)(param_1 + 8) = iVar21 + (uint)*pbVar23;
                }
                *(byte **)(param_1 + 0x21c) = pbVar23 + 1;
                sVar15 = sVar14 + 1;
              }
              else {
                *(uint *)(param_1 + 0xc) = uVar32;
                uVar11 = uVar32;
                sVar15 = sVar14 + 1;
              }
            }
            uVar24 = uVar24 + 1;
            sVar14 = sVar14 + sVar15;
            uVar34 = uVar11;
          } while (uVar10 != uVar24);
          psVar25 = psVar13 + 1;
          *psVar13 = sVar14;
          psVar13 = psVar25;
        } while (psVar25 != local_80 + param_3);
        if (*(int *)(param_1 + 0x9674) != 0) goto LAB_000f6f92;
LAB_000f6bb6:
        iVar33 = *(int *)(iVar33 + 0x31c);
        psVar13 = local_74;
        psVar25 = local_80;
        do {
          psVar19 = psVar25 + 1;
          psVar13 = psVar13 + 1;
          *psVar13 = (short)((int)*psVar25 << (0x10U - iVar33 & 0xff));
          psVar25 = psVar19;
        } while (psVar19 != local_80 + param_3);
      }
    }
    else {
      local_78 = *(int *)(param_1 + 0x9654);
      if (0 < param_3) {
        uVar11 = (1 << (uVar10 & 0xff)) - 1;
        iVar21 = 1 << (uVar10 - 1 & 0xff);
        puVar36 = (ushort *)(local_80 + -1);
        uVar7 = (ushort)uVar11;
        iVar33 = 0;
        local_90 = 0;
        local_9c = 0;
        puVar35 = (ushort *)(local_7c + -1);
        do {
          uVar4 = *puVar35;
          iVar27 = (int)(short)uVar4;
          puVar1 = puVar35 + 1;
          uVar6 = *puVar1;
          iVar9 = (int)(short)uVar6;
          uVar5 = *puVar36;
          iVar12 = (int)(short)uVar5;
          if (*(short *)(iVar16 + 0x19c2) == 0) {
            iVar22 = (int)*(short *)(param_1 + (param_6 + ((uint)uVar4 - (uint)uVar6 & 0xff) + 0xa60
                                               ) * 2 + 4) +
                     (int)*(short *)(param_1 + (param_6 + (iVar12 - (uint)uVar4 & 0xff) + 0x960) * 2
                                    + 4) +
                     (int)*(short *)(param_1 + (param_6 + ((uint)uVar6 - (int)(short)puVar35[2] &
                                                          0xff) + 0xb60) * 2 + 4);
          }
          else {
            uVar34 = (uint)uVar6;
            iVar22 = (int)*(short *)(param_1 + (param_6 + ((uint)uVar5 - (uint)uVar4 & 0xff) + 0x960
                                               ) * 2 + 4) +
                     (int)*(short *)(param_1 + (param_6 + (uVar4 - uVar34 & 0xff) + 0xa60) * 2 + 4)
                     + (int)*(short *)(param_1 + (param_6 + (uVar34 - (int)(short)puVar35[2] & 0xff)
                                                 + 0xb60) * 2 + 4) +
                     (int)*(short *)(param_1 + (param_6 + ((uint)puVar36[-1] - (uint)uVar5 & 0xff) +
                                               0xc60) * 2 + 4) +
                     (int)*(short *)(param_1 + (param_6 + (puVar36[1] - uVar34 & 0xff) + 0xd60) * 2
                                    + 4);
          }
          bVar37 = iVar22 < 0;
          if (bVar37) {
            iVar22 = -iVar22;
          }
          if (*(int *)(param_1 + 0x12bc) == 0) {
            if (iVar22 == 0 && iVar33 == 0) {
              iVar33 = 1;
              if (local_90 == 0) goto LAB_000f6932;
LAB_000f68b8:
              local_90 = local_90 + -1;
              goto joined_r0x000f699a;
            }
            if (iVar33 != 0) {
              if (local_90 != 0 || iVar33 != 1) goto LAB_000f68b8;
LAB_000f6932:
              uVar24 = *(uint *)(param_1 + 0x22c);
              iVar33 = *(int *)(param_1 + 0x224);
              local_90 = *(uint *)(param_1 + 0x234);
              bVar2 = *(byte *)(iVar33 + (uVar24 >> 3));
              uVar34 = uVar24;
              if ((int)uVar24 < (int)local_90) {
                uVar34 = uVar24 + 1;
              }
              *(uint *)(param_1 + 0x22c) = uVar34;
              uVar32 = uVar24;
              if ((int)uVar24 < (int)local_90) {
                uVar32 = uVar34;
              }
              if ((int)(((uint)bVar2 << (uVar24 & 7)) << 0x18) < 0) {
                iVar33 = 1;
                local_90 = (1 << (&DAT_0040bc18)[local_78]) + -1;
                if ((1 << (&DAT_0040bc18)[local_78]) + local_9c <= param_3) {
                  local_78 = local_78 + 1;
                }
joined_r0x000f699a:
                sVar14 = 0;
                if (-1 < (int)local_90) goto LAB_000f68c0;
                local_90 = *(uint *)(param_1 + 0x234);
                iVar33 = *(int *)(param_1 + 0x224);
LAB_000f6d80:
                uVar32 = *(uint *)(param_1 + 0x22c);
              }
              else {
                uVar24 = (uint)(byte)(&DAT_0040bc18)[local_78];
                if (uVar24 != 0) {
                  uVar32 = *(uint *)(iVar33 + (uVar34 >> 3));
                  if (uVar34 + uVar24 <= local_90) {
                    local_90 = uVar34 + uVar24;
                  }
                  iVar33 = 2;
                  *(uint *)(param_1 + 0x22c) = local_90;
                  local_90 = (((uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 |
                                (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18) << (uVar34 & 7)) >>
                             (0x20 - uVar24 & 0xff)) - 1;
                  if (local_78 != 0) {
                    iVar33 = 2;
                    local_78 = local_78 + -1;
                  }
                  goto joined_r0x000f699a;
                }
                if (local_78 != 0) {
                  local_78 = local_78 + -1;
                  goto LAB_000f6d80;
                }
              }
              iVar22 = iVar22 * 6;
              iVar27 = *piVar17;
              iVar9 = iVar27 + iVar22;
              local_30 = (uint)*(byte *)(iVar9 + 5);
              uVar34 = (uint)*(ushort *)(iVar9 + 2);
              if (local_30 < uVar34) {
                uVar24 = 0;
                uVar20 = local_30;
                do {
                  uVar20 = uVar20 * 2;
                  uVar24 = uVar24 + 1;
                } while ((int)uVar20 < (int)uVar34);
              }
              else {
                uVar24 = 0;
              }
              uVar20 = *(uint *)(iVar33 + (uVar32 >> 3));
              uVar28 = (uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8
                       | uVar20 >> 0x18) << (uVar32 & 7);
              uVar20 = LZCOUNT(uVar28 | 1);
              if (uVar20 < 0xc) {
                uVar32 = uVar32 + ((uVar24 + 0x20) - (0x1f - uVar20));
                uVar24 = (uVar20 - 1 << (uVar24 & 0xff)) +
                         (uVar28 >> ((0x1f - uVar20) - uVar24 & 0xff));
                if (local_90 <= uVar32) {
                  uVar32 = local_90;
                }
              }
              else {
                uVar24 = uVar32 + 0xc;
                if (local_90 <= uVar32 + 0xc) {
                  uVar24 = local_90;
                }
                uVar20 = *(uint *)(iVar33 + (uVar24 >> 3));
                uVar32 = uVar24 + uVar10;
                if (local_90 <= uVar24 + uVar10) {
                  uVar32 = local_90;
                }
                uVar24 = (((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                            (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar24 & 7)) >>
                         (0x20 - uVar10 & 0xff)) + 0xb;
              }
              *(uint *)(param_1 + 0x22c) = uVar32;
              uVar32 = (int)(uVar24 + 1) >> 1;
              if ((uVar24 & 1) != 0) {
                uVar32 = -uVar32;
              }
              cVar3 = *(char *)(iVar9 + 4);
              iVar12 = (int)cVar3;
              uVar32 = uVar32 ^ (int)(local_30 + *(short *)(iVar27 + iVar22) * 2) >> 0x1f;
              uVar24 = uVar32 + (int)*(short *)(iVar27 + iVar22);
              uVar34 = uVar34 + ((uVar32 ^ (int)uVar32 >> 0x1f) - ((int)uVar32 >> 0x1f));
              iVar33 = (iVar12 + uVar32 + iVar21 & uVar11) - iVar21;
              if (local_30 == 0x80) {
                uVar30 = 0x41;
                uVar24 = (int)uVar24 >> 1;
                iVar29 = 0x41;
                local_30 = 0x40;
                *(short *)(iVar9 + 2) = (short)((uVar34 & 0xffff) >> 1);
              }
              else {
                iVar29 = local_30 + 1;
                *(short *)(iVar9 + 2) = (short)uVar34;
                uVar30 = (undefined1)iVar29;
              }
              if ((int)~local_30 < (int)uVar24) {
                if (0 < (int)uVar24) {
                  if (iVar12 != 0x7f) {
                    *(char *)(iVar9 + 4) = cVar3 + '\x01';
                  }
                  uVar24 = uVar24 - iVar29 & (int)(uVar24 - iVar29) >> 0x1f;
                }
              }
              else {
                uVar24 = uVar24 + iVar29;
                if (iVar12 != -0x80) {
                  *(char *)(iVar9 + 4) = cVar3 + -1;
                }
                if ((int)uVar24 <= (int)~local_30) {
                  uVar24 = -local_30;
                }
              }
              if (-1 < iVar33) {
                iVar33 = iVar33 + 1;
              }
              sVar14 = (short)iVar33;
              *(short *)(iVar27 + iVar22) = (short)uVar24;
              *(undefined1 *)(iVar9 + 5) = uVar30;
              iVar33 = 0;
              iVar27 = (int)(short)*puVar35;
              iVar9 = (int)(short)*puVar1;
              iVar12 = (int)(short)*puVar36;
              local_90 = 0;
              goto LAB_000f68c0;
            }
            iVar22 = iVar22 * 6;
            iVar27 = *piVar17;
            iVar9 = iVar27 + iVar22;
            local_30 = (uint)*(byte *)(iVar9 + 5);
            uVar34 = (uint)*(ushort *)(iVar9 + 2);
            if (local_30 < uVar34) {
              uVar24 = 0;
              uVar32 = local_30;
              do {
                uVar32 = uVar32 * 2;
                uVar24 = uVar24 + 1;
              } while ((int)uVar32 < (int)uVar34);
            }
            else {
              uVar24 = 0;
            }
            uVar32 = *(uint *)(param_1 + 0x22c);
            uVar31 = *(uint *)(param_1 + 0x234);
            uVar20 = *(uint *)(*(int *)(param_1 + 0x224) + (uVar32 >> 3));
            uVar28 = (uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                     uVar20 >> 0x18) << (uVar32 & 7);
            uVar20 = LZCOUNT(uVar28 | 1);
            if (uVar20 < 0xc) {
              uVar32 = uVar32 + ((uVar24 + 0x20) - (0x1f - uVar20));
              if (uVar31 <= uVar32) {
                uVar32 = uVar31;
              }
              iVar12 = (uVar28 >> ((0x1f - uVar20) - uVar24 & 0xff)) +
                       (uVar20 - 1 << (uVar24 & 0xff));
            }
            else {
              uVar24 = uVar32 + 0xc;
              if (uVar31 <= uVar32 + 0xc) {
                uVar24 = uVar31;
              }
              uVar20 = *(uint *)(*(int *)(param_1 + 0x224) + (uVar24 >> 3));
              uVar32 = uVar24 + uVar10;
              if (uVar31 <= uVar24 + uVar10) {
                uVar32 = uVar31;
              }
              iVar12 = (((uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 |
                          (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) << (uVar24 & 7)) >>
                       (0x20 - uVar10 & 0xff)) + 0xb;
            }
            *(uint *)(param_1 + 0x22c) = uVar32;
            cVar3 = *(char *)(iVar9 + 4);
            uVar24 = iVar12 + 1 >> 1;
            if (iVar12 << 0x1f < 0) {
              uVar24 = -uVar24;
            }
            uVar24 = uVar24 ^ (int)(local_30 + *(short *)(iVar27 + iVar22) * 2) >> 0x1f;
            uVar32 = uVar24 + (int)*(short *)(iVar27 + iVar22);
            uVar34 = uVar34 + ((uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f));
            sVar14 = ((short)cVar3 + (short)uVar24 + (short)iVar21 & uVar7) - (short)iVar21;
            if (local_30 == 0x80) {
              uVar30 = 0x41;
              uVar32 = (int)uVar32 >> 1;
              iVar12 = 0x41;
              local_30 = 0x40;
              *(short *)(iVar9 + 2) = (short)((uVar34 & 0xffff) >> 1);
            }
            else {
              iVar12 = local_30 + 1;
              *(short *)(iVar9 + 2) = (short)uVar34;
              uVar30 = (undefined1)iVar12;
            }
            if ((int)~local_30 < (int)uVar32) {
              if (0 < (int)uVar32) {
                if (cVar3 != '\x7f') {
                  *(char *)(iVar9 + 4) = cVar3 + '\x01';
                }
                uVar32 = uVar32 - iVar12 & (int)(uVar32 - iVar12) >> 0x1f;
              }
            }
            else {
              uVar32 = uVar32 + iVar12;
              if (cVar3 != -0x80) {
                *(char *)(iVar9 + 4) = cVar3 + -1;
              }
              if ((int)uVar32 <= (int)~local_30) {
                uVar32 = -local_30;
              }
            }
            *(short *)(iVar27 + iVar22) = (short)uVar32;
            *(undefined1 *)(iVar9 + 5) = uVar30;
LAB_000f6b2a:
            iVar27 = (int)(short)*puVar35;
            iVar9 = (int)(short)*puVar1;
            iVar12 = (int)(short)*puVar36;
          }
          else {
            iVar22 = iVar22 * 0x20;
            iVar27 = *(int *)(iVar16 + 0x1ccc);
            iVar9 = iVar27 + iVar22;
            uVar34 = *(int *)(param_1 + 0xc) * (uint)*(byte *)(iVar27 + iVar22);
            iVar29 = (int)uVar34 >> 8;
            iVar12 = *(int *)(param_1 + 0xc) - iVar29;
            *(int *)(param_1 + 0xc) = iVar12;
            if (*(int *)(param_1 + 8) < iVar12) {
              *(undefined1 *)(iVar27 + iVar22) =
                   *(undefined1 *)((uint)*(byte *)(iVar27 + iVar22) + param_1 + 0x18);
              pbVar23 = *(byte **)(param_1 + 8);
              uVar34 = *(uint *)(param_1 + 0xc);
              if ((int)uVar34 < 0x100) {
                pbVar26 = *(byte **)(param_1 + 0x21c);
                pbVar18 = *(byte **)(param_1 + 0x220);
                pbVar23 = (byte *)((int)pbVar23 * 0x100);
                uVar34 = uVar34 << 8;
                *(byte **)(param_1 + 8) = pbVar23;
                bVar38 = pbVar26 < pbVar18;
                *(uint *)(param_1 + 0xc) = uVar34;
                if (bVar38) {
                  pbVar18 = (byte *)(uint)*pbVar26;
                }
                *(byte **)(param_1 + 0x21c) = pbVar26 + 1;
                if (bVar38) {
                  pbVar23 = pbVar23 + (int)pbVar18;
                  *(byte **)(param_1 + 8) = pbVar23;
                }
              }
              iVar27 = 0;
              while( true ) {
                iVar12 = iVar27 + 1;
                if (9 < iVar27) {
                  iVar12 = 10;
                }
                uVar24 = uVar34 * *(byte *)(iVar9 + iVar12);
                uVar32 = (int)uVar24 >> 8;
                iVar22 = uVar34 - uVar32;
                *(int *)(param_1 + 0xc) = iVar22;
                if ((int)pbVar23 < iVar22) break;
                *(int *)(param_1 + 8) = (int)pbVar23 - iVar22;
                uVar34 = uVar24 & 0xffffff00;
                if (0xff < (int)uVar32) {
                  uVar34 = uVar32;
                }
                *(undefined1 *)(iVar9 + iVar12) =
                     *(undefined1 *)((uint)*(byte *)(iVar9 + iVar12) + param_1 + 0x118);
                *(uint *)(param_1 + 0xc) = uVar32;
                pbVar23 = *(byte **)(param_1 + 8);
                if ((int)uVar32 < 0x100) {
                  pbVar26 = *(byte **)(param_1 + 0x21c);
                  pbVar23 = (byte *)((int)pbVar23 * 0x100);
                  *(uint *)(param_1 + 0xc) = uVar34;
                  bVar38 = pbVar26 < *(byte **)(param_1 + 0x220);
                  *(byte **)(param_1 + 8) = pbVar23;
                  pbVar18 = pbVar26 + 1;
                  if (bVar38) {
                    pbVar26 = (byte *)(uint)*pbVar26;
                  }
                  *(byte **)(param_1 + 0x21c) = pbVar18;
                  if (bVar38) {
                    pbVar23 = pbVar23 + (int)pbVar26;
                    *(byte **)(param_1 + 8) = pbVar23;
                  }
                }
                iVar27 = iVar27 + 1;
              }
              *(byte *)(iVar9 + iVar12) =
                   *(byte *)((uint)*(byte *)(iVar9 + iVar12) + param_1 + 0x18);
              pbVar23 = *(byte **)(param_1 + 8);
              uVar34 = *(uint *)(param_1 + 0xc);
              if ((int)uVar34 < 0x100) {
                pbVar18 = *(byte **)(param_1 + 0x21c);
                pbVar26 = *(byte **)(param_1 + 0x220);
                pbVar23 = (byte *)((int)pbVar23 * 0x100);
                uVar34 = uVar34 << 8;
                *(byte **)(param_1 + 8) = pbVar23;
                bVar38 = pbVar18 < pbVar26;
                *(uint *)(param_1 + 0xc) = uVar34;
                if (bVar38) {
                  pbVar26 = (byte *)(uint)*pbVar18;
                }
                *(byte **)(param_1 + 0x21c) = pbVar18 + 1;
                if (bVar38) {
                  pbVar23 = pbVar23 + (int)pbVar26;
                  *(byte **)(param_1 + 8) = pbVar23;
                }
              }
              sVar14 = 1;
              uVar24 = uVar34;
              iVar12 = iVar27;
              if (iVar27 == 0) {
LAB_000f6f2a:
                iVar27 = iVar27 + 0xb;
              }
              else {
                do {
                  iVar22 = iVar12 + -1;
                  if (iVar22 < 10) {
                    iVar12 = iVar12 + 0x15;
                  }
                  else {
                    iVar12 = 0x1f;
                  }
                  uVar32 = uVar24 * *(byte *)(iVar9 + iVar12);
                  uVar34 = (int)uVar32 >> 8;
                  iVar29 = uVar24 - uVar34;
                  *(int *)(param_1 + 0xc) = iVar29;
                  if ((int)pbVar23 < iVar29) {
                    *(undefined1 *)(iVar9 + iVar12) =
                         *(undefined1 *)((uint)*(byte *)(iVar9 + iVar12) + param_1 + 0x18);
                    pbVar23 = *(byte **)(param_1 + 8);
                    uVar34 = *(uint *)(param_1 + 0xc);
                    if ((int)uVar34 < 0x100) {
                      pbVar26 = *(byte **)(param_1 + 0x21c);
                      pbVar18 = *(byte **)(param_1 + 0x220);
                      pbVar23 = (byte *)((int)pbVar23 * 0x100);
                      uVar34 = uVar34 << 8;
                      *(byte **)(param_1 + 8) = pbVar23;
                      bVar38 = pbVar26 < pbVar18;
                      *(uint *)(param_1 + 0xc) = uVar34;
                      if (bVar38) {
                        pbVar18 = (byte *)(uint)*pbVar26;
                      }
                      *(byte **)(param_1 + 0x21c) = pbVar26 + 1;
                      if (bVar38) {
                        pbVar23 = pbVar23 + (int)pbVar18;
                        *(byte **)(param_1 + 8) = pbVar23;
                      }
                    }
                    sVar15 = sVar14;
                  }
                  else {
                    *(int *)(param_1 + 8) = (int)pbVar23 - iVar29;
                    *(undefined1 *)(iVar9 + iVar12) =
                         *(undefined1 *)((uint)*(byte *)(iVar9 + iVar12) + param_1 + 0x118);
                    *(uint *)(param_1 + 0xc) = uVar34;
                    if ((int)uVar34 < 0x100) {
                      uVar34 = uVar32 & 0xffffff00;
                      pbVar26 = *(byte **)(param_1 + 0x21c);
                      pbVar18 = *(byte **)(param_1 + 0x220);
                      bVar38 = pbVar26 < pbVar18;
                      *(uint *)(param_1 + 0xc) = uVar34;
                      pbVar23 = (byte *)(*(int *)(param_1 + 8) * 0x100);
                      *(byte **)(param_1 + 8) = pbVar23;
                      if (bVar38) {
                        pbVar18 = (byte *)(uint)*pbVar26;
                      }
                      *(byte **)(param_1 + 0x21c) = pbVar26 + 1;
                      if (bVar38) {
                        pbVar23 = pbVar23 + (int)pbVar18;
                        *(byte **)(param_1 + 8) = pbVar23;
                      }
                      sVar15 = sVar14 + 1;
                    }
                    else {
                      pbVar23 = *(byte **)(param_1 + 8);
                      sVar15 = sVar14 + 1;
                    }
                  }
                  sVar14 = sVar14 + sVar15;
                  uVar24 = uVar34;
                  iVar12 = iVar22;
                } while (iVar22 != 0);
                if (iVar27 < 0xb) goto LAB_000f6f2a;
                iVar27 = 0x15;
              }
              uVar24 = uVar34 * *(byte *)(iVar9 + iVar27);
              iVar22 = (int)uVar24 >> 8;
              iVar12 = uVar34 - iVar22;
              *(int *)(param_1 + 0xc) = iVar12;
              if ((int)pbVar23 < iVar12) {
                *(undefined1 *)(iVar9 + iVar27) =
                     *(undefined1 *)((uint)*(byte *)(iVar9 + iVar27) + param_1 + 0x18);
                if (*(int *)(param_1 + 0xc) < 0x100) {
                  pbVar23 = *(byte **)(param_1 + 0x21c);
                  pbVar18 = *(byte **)(param_1 + 0x220);
                  bVar38 = pbVar23 < pbVar18;
                  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) << 8;
                  iVar27 = *(int *)(param_1 + 8) * 0x100;
                  *(int *)(param_1 + 8) = iVar27;
                  if (bVar38) {
                    pbVar18 = (byte *)(uint)*pbVar23;
                  }
                  *(byte **)(param_1 + 0x21c) = pbVar23 + 1;
                  if (bVar38) {
                    *(byte **)(param_1 + 8) = pbVar18 + iVar27;
                  }
                }
              }
              else {
                *(int *)(param_1 + 8) = (int)pbVar23 - iVar12;
                if (0xff < iVar22) {
                  sVar14 = -sVar14;
                }
                *(undefined1 *)(iVar9 + iVar27) =
                     *(undefined1 *)((uint)*(byte *)(iVar9 + iVar27) + param_1 + 0x118);
                if (iVar22 < 0x100) {
                  pbVar23 = *(byte **)(param_1 + 0x21c);
                  pbVar18 = *(byte **)(param_1 + 0x220);
                  sVar14 = -sVar14;
                  bVar38 = pbVar23 < pbVar18;
                  *(uint *)(param_1 + 0xc) = uVar24 & 0xffffff00;
                  iVar27 = *(int *)(param_1 + 8) * 0x100;
                  *(int *)(param_1 + 8) = iVar27;
                  if (bVar38) {
                    pbVar18 = (byte *)(uint)*pbVar23;
                  }
                  *(byte **)(param_1 + 0x21c) = pbVar23 + 1;
                  if (bVar38) {
                    *(byte **)(param_1 + 8) = pbVar18 + iVar27;
                  }
                }
                else {
                  *(int *)(param_1 + 0xc) = iVar22;
                }
              }
              goto LAB_000f6b2a;
            }
            *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - iVar12;
            *(undefined1 *)(iVar27 + iVar22) =
                 *(undefined1 *)((uint)*(byte *)(iVar27 + iVar22) + param_1 + 0x118);
            *(int *)(param_1 + 0xc) = iVar29;
            if (iVar29 < 0x100) {
              pbVar18 = *(byte **)(param_1 + 0x21c);
              pbVar26 = *(byte **)(param_1 + 0x220);
              bVar38 = pbVar18 < pbVar26;
              *(uint *)(param_1 + 0xc) = uVar34 & 0xffffff00;
              iVar27 = (int)(short)*puVar35;
              pbVar23 = (byte *)(*(int *)(param_1 + 8) * 0x100);
              *(byte **)(param_1 + 8) = pbVar23;
              if (bVar38) {
                pbVar26 = (byte *)(uint)*pbVar18;
              }
              iVar9 = (int)(short)*puVar1;
              if (bVar38) {
                pbVar23 = pbVar23 + (int)pbVar26;
              }
              *(byte **)(param_1 + 0x21c) = pbVar18 + 1;
              if (bVar38) {
                *(byte **)(param_1 + 8) = pbVar23;
              }
              sVar14 = 0;
              iVar12 = (int)(short)*puVar36;
            }
            else {
              iVar27 = (int)(short)*puVar35;
              sVar14 = 0;
              iVar9 = (int)(short)*puVar1;
              iVar12 = (int)(short)*puVar36;
            }
          }
LAB_000f68c0:
          if (bVar37) {
            sVar14 = -sVar14;
          }
          iVar27 = (iVar9 + iVar12) - iVar27;
          if (iVar27 < iVar12) {
            if ((iVar27 < iVar9) && (iVar27 = iVar9, iVar12 <= iVar9)) {
              iVar27 = iVar12;
            }
          }
          else if ((iVar9 < iVar27) && (iVar27 = iVar9, iVar9 < iVar12)) {
            iVar27 = iVar12;
          }
          local_9c = local_9c + 1;
          puVar36 = puVar36 + 1;
          *puVar36 = (short)iVar27 + sVar14 & uVar7;
          puVar35 = puVar1;
        } while (param_3 != local_9c);
        *(int *)(param_1 + 0x9654) = local_78;
        if (*(int *)(param_1 + 0x9674) == 0) {
          iVar33 = *(int *)(param_1 + 4);
          goto LAB_000f6bb6;
        }
LAB_000f6f92:
        local_44 = local_80 + -1;
        iVar33 = 0;
        psVar13 = local_74;
        do {
          local_44 = local_44 + 1;
          iVar33 = iVar33 + 1;
          psVar13 = psVar13 + 1;
          *psVar13 = *local_44;
        } while (iVar33 < param_3);
      }
    }
    local_74 = (short *)((int)local_74 + param_5);
    local_64 = local_64 + 1;
    local_6c = local_6c - param_5;
    local_7c = local_80;
    if (param_4 == local_64) {
      return;
    }
    local_80 = psVar8;
  } while( true );
}
