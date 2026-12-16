// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、NAN、log2f、SQRT、ABS，操作全局量 LAB_000551b4、LAB_000550dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00054e70
// 地址：0x54e70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00054e70(float param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  char *pcVar13;
  char *pcVar12;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  char *pcVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint in_fpscr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  int local_6a4;
  int local_6a0;
  code *local_698;
  int local_690;
  char *local_68c;
  int local_688;
  int local_684;
  int local_680;
  int local_678;
  int local_668;
  int local_664;
  int local_654;
  int local_64c;
  float afStack_648 [128];
  float local_448 [128];
  float local_248 [129];

  uVar26 = *(undefined4 *)(param_2 + 0x48);
  uVar28 = *(undefined4 *)(param_2 + 0x19c);
  uVar27 = *(undefined4 *)(param_2 + 0x1a0);
  memset(afStack_648,0,0x200);
  iVar17 = *(int *)(param_4 + 0x58);
  if (0 < iVar17) {
    fVar29 = INFINITY;
    iVar6 = *(int *)(param_4 + 0x54);
    local_664 = 0;
    local_6a4 = 0;
    do {
      if (0 < iVar6) {
        iVar15 = local_6a4 * 0x10;
        iVar20 = iVar6 + iVar15;
        cVar1 = *(char *)(param_4 + local_6a4 + 0x14);
        pbVar7 = (byte *)(iVar15 + 0x1424 + param_4);
        pfVar4 = local_448 + local_6a4 * 0x10;
        do {
          if (cVar1 == '\0') {
            *pbVar7 = 1;
            *pfVar4 = 0.0;
          }
          else {
            iVar5 = *(int *)(param_3 + 0x104) * 0xa04 + *(int *)(param_3 + 0xd8);
            iVar14 = iVar15 * 0x14 + iVar5;
            fVar25 = *(float *)(iVar14 + 8);
            fVar23 = *(float *)(iVar14 + 4);
            uVar21 = in_fpscr & 0xfffffff;
            uVar22 = uVar21 | (uint)(fVar23 == fVar25) << 0x1e;
            in_fpscr = uVar22 | (uint)(fVar25 <= fVar23) << 0x1d;
            if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) ||
               (in_fpscr = uVar21, fVar25 == 0.0)) {
              bVar3 = false;
              *pbVar7 = 1;
            }
            else {
              bVar3 = true;
            }
            if (cVar1 == '\x01') {
LAB_000551b4:
              *pbVar7 = bVar3 ^ 1;
              *pfVar4 = fVar25 * 512.0;
              if (!bVar3) goto LAB_000550dc;
            }
            else {
              iVar14 = (iVar15 + 0x10) * 0x14 + iVar5;
              fVar24 = *(float *)(iVar14 + 8);
              fVar23 = *(float *)(iVar14 + 4);
              fVar25 = fVar25 + fVar24;
              uVar21 = in_fpscr & 0xfffffff;
              uVar22 = uVar21 | (uint)(fVar23 == fVar24) << 0x1e;
              in_fpscr = uVar22 | (uint)(fVar24 <= fVar23) << 0x1d;
              if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) ||
                 (in_fpscr = uVar21, fVar24 == 0.0)) {
                pbVar7[0x10] = 1;
              }
              else {
                bVar3 = true;
              }
              if (cVar1 == '\x02') goto LAB_000551b4;
              iVar14 = (iVar15 + 0x20) * 0x14 + iVar5;
              fVar24 = *(float *)(iVar14 + 8);
              fVar23 = *(float *)(iVar14 + 4);
              fVar25 = fVar25 + fVar24;
              uVar21 = in_fpscr & 0xfffffff;
              uVar22 = uVar21 | (uint)(fVar23 == fVar24) << 0x1e;
              in_fpscr = uVar22 | (uint)(fVar24 <= fVar23) << 0x1d;
              if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) ||
                 (in_fpscr = uVar21, fVar24 == 0.0)) {
                pbVar7[0x20] = 1;
              }
              else {
                bVar3 = true;
              }
              if (cVar1 == '\x03') goto LAB_000551b4;
              iVar14 = (iVar15 + 0x30) * 0x14 + iVar5;
              fVar24 = *(float *)(iVar14 + 8);
              fVar23 = *(float *)(iVar14 + 4);
              fVar25 = fVar25 + fVar24;
              uVar21 = in_fpscr & 0xfffffff;
              uVar22 = uVar21 | (uint)(fVar23 == fVar24) << 0x1e;
              in_fpscr = uVar22 | (uint)(fVar24 <= fVar23) << 0x1d;
              if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) ||
                 (in_fpscr = uVar21, fVar24 == 0.0)) {
                pbVar7[0x30] = 1;
              }
              else {
                bVar3 = true;
              }
              if (cVar1 == '\x04') goto LAB_000551b4;
              iVar14 = (iVar15 + 0x40) * 0x14 + iVar5;
              fVar24 = *(float *)(iVar14 + 8);
              fVar23 = *(float *)(iVar14 + 4);
              fVar25 = fVar25 + fVar24;
              uVar21 = in_fpscr & 0xfffffff;
              uVar22 = uVar21 | (uint)(fVar23 == fVar24) << 0x1e;
              in_fpscr = uVar22 | (uint)(fVar24 <= fVar23) << 0x1d;
              if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) ||
                 (in_fpscr = uVar21, fVar24 == 0.0)) {
                pbVar7[0x40] = 1;
              }
              else {
                bVar3 = true;
              }
              if (cVar1 == '\x05') goto LAB_000551b4;
              iVar14 = (iVar15 + 0x50) * 0x14 + iVar5;
              fVar24 = *(float *)(iVar14 + 8);
              fVar23 = *(float *)(iVar14 + 4);
              fVar25 = fVar25 + fVar24;
              uVar21 = in_fpscr & 0xfffffff;
              uVar22 = uVar21 | (uint)(fVar23 == fVar24) << 0x1e;
              in_fpscr = uVar22 | (uint)(fVar24 <= fVar23) << 0x1d;
              if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) ||
                 (in_fpscr = uVar21, fVar24 == 0.0)) {
                pbVar7[0x50] = 1;
              }
              else {
                bVar3 = true;
              }
              if (cVar1 == '\x06') goto LAB_000551b4;
              iVar14 = (iVar15 + 0x60) * 0x14 + iVar5;
              fVar24 = *(float *)(iVar14 + 8);
              fVar23 = *(float *)(iVar14 + 4);
              fVar25 = fVar25 + fVar24;
              uVar21 = in_fpscr & 0xfffffff;
              uVar22 = uVar21 | (uint)(fVar23 == fVar24) << 0x1e;
              in_fpscr = uVar22 | (uint)(fVar24 <= fVar23) << 0x1d;
              if ((!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar22 >> 0x1e,0)) ||
                 (in_fpscr = uVar21, fVar24 == 0.0)) {
                pbVar7[0x60] = 1;
              }
              else {
                bVar3 = true;
              }
              if (cVar1 == '\a') goto LAB_000551b4;
              iVar5 = (iVar15 + 0x70) * 0x14 + iVar5;
              fVar24 = *(float *)(iVar5 + 8);
              fVar23 = *(float *)(iVar5 + 4);
              fVar25 = fVar25 + fVar24;
              in_fpscr = in_fpscr & 0xfffffff;
              uVar21 = in_fpscr | (uint)(fVar24 < fVar23) << 0x1f;
              uVar22 = uVar21 | (uint)(NAN(fVar24) || NAN(fVar23)) << 0x1c;
              if (((byte)(uVar21 >> 0x1f) == ((byte)(uVar22 >> 0x1c) & 1)) ||
                 (uVar22 = in_fpscr, fVar24 == 0.0)) {
                pbVar7[0x70] = 1;
                in_fpscr = uVar22;
                goto LAB_000551b4;
              }
              *pbVar7 = 0;
              *pfVar4 = fVar25 * 512.0;
            }
            local_664 = 1;
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar25 < fVar29) {
              fVar29 = fVar25;
            }
          }
LAB_000550dc:
          iVar15 = iVar15 + 1;
          pfVar4 = pfVar4 + 1;
          pbVar7 = pbVar7 + 1;
        } while (iVar15 != iVar20);
      }
      local_6a0 = param_4 + local_6a4;
      local_6a4 = local_6a4 + (uint)*(byte *)(local_6a0 + 0x14);
    } while (local_6a4 < iVar17);
    if (0 < iVar6) {
      iVar15 = 0;
      iVar20 = param_4 * -3 + -0x3e70;
      do {
        pcVar18 = (char *)(param_4 + 0x1424 + iVar6 + iVar15 * 0x10);
        pfVar4 = local_448 + iVar15 * 0x10;
        pcVar13 = (char *)(iVar15 * 0x10 + 0x1424 + param_4);
        do {
          while (pcVar12 = pcVar13 + 1, *pcVar13 != '\0') {
            pfVar4 = pfVar4 + 1;
            *(undefined4 *)(iVar20 + (int)pcVar12 * 4) = 0x8c;
            pcVar13 = pcVar12;
            if (pcVar12 == pcVar18) goto LAB_00055192;
          }
          fVar23 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          fVar23 = log2f(fVar23 / fVar29);
          iVar5 = 199;
          fVar23 = fVar23 * 4.0;
          uVar21 = in_fpscr & 0xfffffff | (uint)(fVar23 < 59.0) << 0x1f |
                   (uint)(fVar23 == 59.0) << 0x1e;
          in_fpscr = uVar21 | (uint)NAN(fVar23) << 0x1c;
          bVar2 = (byte)(uVar21 >> 0x18);
          if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar5 = (int)(fVar23 + 140.0);
          }
          *(int *)(iVar20 + (int)pcVar12 * 4) = iVar5;
          pcVar13 = pcVar12;
        } while (pcVar12 != pcVar18);
LAB_00055192:
        iVar15 = iVar15 + (uint)*(byte *)(param_4 + iVar15 + 0x14);
      } while (iVar15 < iVar17);
    }
    if (local_664 != 0) {
      pfVar8 = (float *)(param_3 + 0x2c0);
      pfVar4 = pfVar8;
      pfVar9 = (float *)(param_4 + 0x14c0);
      do {
        fVar29 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        *pfVar4 = SQRT(ABS(fVar29) * SQRT(ABS(fVar29)));
        pfVar4 = pfVar4 + 1;
      } while (pfVar9 != (float *)(param_4 + 0x24c0));
      if (0 < iVar6) {
        iVar20 = 0;
        iVar15 = *(int *)(param_4 + 0x50);
        pbVar7 = (byte *)(iVar6 + iVar15 + -1);
        do {
          iVar6 = iVar20 << 7;
          pfVar4 = local_248 + iVar20 * 0x10;
          uVar21 = (uint)*(byte *)(param_4 + iVar20 + 0x14);
          pbVar16 = (byte *)(iVar15 + -1);
          do {
            while( true ) {
              pbVar16 = pbVar16 + 1;
              uVar22 = (uint)*pbVar16;
              if (uVar21 == 0) break;
              iVar6 = iVar6 + uVar22;
              fVar29 = 0.0;
              pfVar9 = pfVar8 + iVar6;
              iVar5 = 0;
              do {
                pfVar10 = pfVar9 + -uVar22;
                if (uVar22 != 0) {
                  do {
                    fVar23 = *pfVar10;
                    pfVar10 = pfVar10 + 1;
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (fVar29 <= fVar23) {
                      fVar29 = fVar23;
                    }
                  } while (pfVar9 != pfVar10);
                }
                iVar5 = iVar5 + 0x80;
                pfVar9 = pfVar9 + 0x80;
              } while (uVar21 * 0x80 != iVar5);
              *pfVar4 = fVar29;
              pfVar4 = pfVar4 + 1;
              if (pbVar7 == pbVar16) goto LAB_000552de;
            }
            iVar6 = iVar6 + uVar22;
            *pfVar4 = 0.0;
            pfVar4 = pfVar4 + 1;
          } while (pbVar7 != pbVar16);
LAB_000552de:
          iVar20 = iVar20 + uVar21;
        } while (iVar20 < iVar17);
      }
      dVar30 = (double)VectorSignedToFloat(uVar26,(byte)(in_fpscr >> 0x16) & 3);
      local_680 = *(int *)(param_4 + 0x1224);
      local_654 = 0;
      local_668 = 0x20;
      dVar31 = (double)VectorSignedToFloat(uVar28,(byte)(in_fpscr >> 0x16) & 3);
      dVar32 = (double)VectorSignedToFloat(uVar27,(byte)(in_fpscr >> 0x16) & 3);
      iVar6 = (int)(longlong)((((dVar30 * 1024.0) / dVar31) / dVar32) * (double)(param_1 / 120.0));
      if (0x16a7 < iVar6) {
        iVar6 = 0x16a8;
      }
      dVar30 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
LAB_00055352:
      if (iVar17 < 1) goto LAB_0005579c;
LAB_00055358:
      local_688 = 0;
      iVar15 = *(int *)(param_4 + 0x54);
      local_678 = 0;
      local_684 = -1;
      do {
        local_690 = local_678 << 7;
        if (iVar15 < 1) {
          uVar21 = (uint)*(byte *)(param_4 + local_678 + 0x14);
        }
        else {
          iVar20 = 0;
          uVar21 = (uint)*(byte *)(param_4 + local_678 + 0x14);
          iVar17 = *(int *)(param_4 + 0x50);
          piVar19 = (int *)(param_4 + (local_678 * 0x10 + 0x489) * 4);
          local_6a0 = local_678 << 6;
          local_68c = (char *)(param_4 + local_678 * 0x10 + 0x1424);
          do {
            if ((*local_68c == '\0') && (iVar5 = *piVar19, iVar5 < 0xda)) {
              if (iVar5 <= local_680) {
                local_680 = iVar5;
              }
              local_6a4 = (int)(SQRT(*(float *)(&DAT_00a5a800 + (0x130 - iVar5) * 4) *
                                     SQRT(*(float *)(&DAT_00a5a800 + (0x130 - iVar5) * 4))) *
                                *(float *)((int)local_248 + local_6a0) + 0.4054);
              if (local_6a4 == 0) {
                local_698 = (code *)&LAB_00054a20_1;
                if (uVar21 == 0) goto LAB_00055542;
LAB_00055460:
                fVar29 = 0.0;
                uVar21 = 0;
                iVar15 = 0;
                pfVar4 = (float *)(param_4 + 0x14c0) + local_690;
                pfVar9 = pfVar8 + local_690;
                while( true ) {
                  iVar15 = iVar15 + 1;
                  pfVar10 = pfVar9 + 0x80;
                  fVar23 = (float)(*local_698)(0x3f800000,0x7f800000,param_3,0,pfVar4,pfVar9,
                                               *(undefined1 *)(iVar17 + iVar20),iVar5,local_6a4,
                                               &local_64c,pfVar10);
                  uVar22 = (uint)*(byte *)(param_4 + local_678 + 0x14);
                  uVar21 = uVar21 + local_64c;
                  fVar29 = fVar29 + fVar23;
                  if ((int)uVar22 <= iVar15) break;
                  iVar5 = *piVar19;
                  iVar17 = *(int *)(param_4 + 0x50);
                  pfVar4 = pfVar4 + 0x80;
                  pfVar9 = pfVar10;
                }
                iVar5 = *piVar19;
                iVar15 = *(int *)(param_4 + 0x54);
                iVar17 = *(int *)(param_4 + 0x50);
                fVar23 = (float)VectorSignedToFloat(uVar21,(byte)(in_fpscr >> 0x16) & 3);
                fVar29 = fVar29 - fVar23;
              }
              else {
                if (local_6a4 == 1) {
                  local_698 = FUN_00057cfc + 1;
                }
                else if (local_6a4 == 2) {
                  local_698 = FUN_00058358 + 1;
                  local_6a4 = 3;
                }
                else if (local_6a4 < 5) {
                  local_698 = FUN_00058060 + 1;
                  local_6a4 = 5;
                }
                else if (local_6a4 < 8) {
                  local_698 = FUN_000587c0 + 1;
                  local_6a4 = 7;
                }
                else if (local_6a4 < 0xd) {
                  local_698 = FUN_000587c0 + 1;
                  local_6a4 = 9;
                }
                else {
                  local_698 = FUN_00058ce0 + 1;
                  local_6a4 = 0xb;
                }
                if (uVar21 != 0) goto LAB_00055460;
LAB_00055542:
                fVar29 = 0.0;
                uVar22 = uVar21;
              }
              *(float *)((int)afStack_648 + local_6a0) = fVar29;
              if (local_684 != -1) {
                uVar21 = uVar21 + (byte)(&UNK_003f1fdc)[iVar5 - local_684];
              }
              bVar2 = *(byte *)(iVar17 + iVar20);
              local_688 = local_688 + uVar21;
              uVar21 = uVar22;
              local_684 = iVar5;
            }
            else {
              bVar2 = *(byte *)(iVar17 + iVar20);
            }
            local_690 = local_690 + (uint)bVar2;
            iVar20 = iVar20 + 1;
            piVar19 = piVar19 + 1;
            local_6a0 = local_6a0 + 4;
            local_68c = local_68c + 1;
          } while (iVar20 < iVar15);
          iVar17 = *(int *)(param_4 + 0x58);
        }
        local_678 = local_678 + uVar21;
      } while (local_678 < iVar17);
      if (local_688 <= iVar6) goto LAB_000557ac;
      do {
        piVar19 = (int *)(param_4 + 0x1220);
        do {
          piVar19 = piVar19 + 1;
          if (*piVar19 < 0xda - local_668) {
            *piVar19 = *piVar19 + local_668;
          }
        } while ((int *)(param_4 + 0x1420) != piVar19);
        while( true ) {
          local_668 = local_668 >> 1;
          if (local_668 != 0) {
            iVar17 = *(int *)(param_4 + 0x58);
            goto LAB_00055352;
          }
          dVar32 = dVar30 * 1.02;
          dVar31 = (double)VectorSignedToFloat(local_688,(byte)(in_fpscr >> 0x16) & 3);
          uVar21 = in_fpscr & 0xfffffff | (uint)(dVar31 < dVar32) << 0x1f |
                   (uint)(dVar31 == dVar32) << 0x1e;
          in_fpscr = uVar21 | (uint)(NAN(dVar31) || NAN(dVar32)) << 0x1c;
          bVar2 = (byte)(uVar21 >> 0x18);
          if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
             (*(int *)(param_4 + 0x1224) < 0xd9)) {
            local_668 = local_664;
            iVar17 = *(int *)(param_4 + 0x58);
            goto LAB_00055352;
          }
          if (0xc2 < local_680) {
            local_680 = 0xc3;
          }
          if (local_680 < 0x3c) {
            local_680 = 0x3c;
          }
          if (iVar17 < 1) {
            return;
          }
          iVar20 = 0;
          iVar5 = *(int *)(param_4 + 0x54);
          iVar15 = 0;
          do {
            if (0 < iVar5) {
              pfVar9 = local_448 + iVar15 * 0x10;
              pfVar10 = afStack_648 + iVar15 * 0x10;
              piVar19 = (int *)(param_4 + iVar15 * 0x40 + 0xc60);
              pfVar4 = local_248 + iVar15 * 0x10;
              do {
                fVar29 = *pfVar10;
                pfVar10 = pfVar10 + 1;
                iVar14 = piVar19[0x171];
                fVar23 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                uVar21 = in_fpscr & 0xfffffff | (uint)(fVar29 < fVar23) << 0x1f |
                         (uint)(fVar29 == fVar23) << 0x1e;
                in_fpscr = uVar21 | (uint)(NAN(fVar29) || NAN(fVar23)) << 0x1c;
                bVar2 = (byte)(uVar21 >> 0x18);
                if (iVar14 < 0x3d ||
                    ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                  iVar11 = iVar14;
                }
                else {
                  iVar11 = iVar14 + -1;
                  if ((int)(SQRT(*(float *)(&DAT_00a5a800 + (0x130 - (iVar14 + -1)) * 4) *
                                 SQRT(*(float *)(&DAT_00a5a800 + (0x130 - (iVar14 + -1)) * 4))) *
                            *pfVar4 + 0.4054) == 0) {
                    iVar11 = iVar14 + -2;
                  }
                }
                if (iVar11 < local_680) {
                  iVar11 = local_680;
                }
                else if (local_680 + 0x3c <= iVar11) {
                  iVar11 = local_680 + 0x3c;
                }
                fVar29 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                if (0xda < iVar11) {
                  iVar11 = 0xdb;
                }
                if (iVar11 != iVar14) {
                  iVar20 = local_664;
                }
                piVar19[0x171] = iVar11;
                iVar14 = (int)(fVar29 * SQRT(*(float *)(&DAT_00a5a800 + (0x130 - iVar11) * 4) *
                                             SQRT(*(float *)(&DAT_00a5a800 + (0x130 - iVar11) * 4)))
                              + 0.4054);
                if ((iVar14 != 0) && (iVar14 != 1)) {
                  if (iVar14 == 2) {
                    iVar14 = 3;
                  }
                  else if (iVar14 < 5) {
                    iVar14 = 5;
                  }
                  else if (iVar14 < 8) {
                    iVar14 = 7;
                  }
                  else if (iVar14 < 0xd) {
                    iVar14 = 9;
                  }
                  else {
                    iVar14 = 0xb;
                  }
                }
                piVar19 = piVar19 + 1;
                *piVar19 = iVar14;
              } while ((int *)(param_4 + 0xc60 + (iVar5 + iVar15 * 0x10) * 4) != piVar19);
            }
            iVar15 = iVar15 + (uint)*(byte *)(param_4 + iVar15 + 0x14);
          } while (iVar15 < iVar17);
          local_654 = local_654 + 1;
          if (9 < local_654) {
            iVar20 = 0;
          }
          if (iVar20 == 0) {
            return;
          }
          local_680 = *(int *)(param_4 + 0x1224);
          iVar17 = *(int *)(param_4 + 0x58);
          local_668 = local_664;
          if (0 < iVar17) goto LAB_00055358;
LAB_0005579c:
          local_688 = 0;
          if (iVar6 < 0) break;
LAB_000557ac:
          piVar19 = (int *)(param_4 + 0x1220);
          do {
            piVar19 = piVar19 + 1;
            if (0x3c - local_668 < *piVar19) {
              *piVar19 = *piVar19 - local_668;
            }
          } while ((int *)(param_4 + 0x1420) != piVar19);
        }
      } while( true );
    }
  }
  return;
}
