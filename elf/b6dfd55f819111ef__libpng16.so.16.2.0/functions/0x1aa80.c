// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_get_channels、png_get_bit_depth、png_read_row、png_error，使用字符串 "lost rgb to gray"，并访问全局量 LAB_0001aaac，根据条件分支处理。
// 名称：FUN_0001aa80
// 地址：0x1aa80
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001aa80(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  byte *pbVar30;
  uint uVar31;
  int local_48;

  piVar21 = (int *)*param_1;
  iVar20 = *(int *)*piVar21;
  iVar23 = ((int *)*piVar21)[1];
  uVar11 = piVar21[3];
  iVar12 = piVar21[2];
  if ((*(uint *)(iVar20 + 0x1c4) & 0x600000) == 0) {
    pcVar4 = "lost rgb to gray";
  }
  else if ((int)(*(uint *)(iVar20 + 0x1c4) << 0x18) < 0) {
    pcVar4 = "unexpected compose";
  }
  else {
    iVar2 = png_get_channels(iVar20,iVar23);
    if (iVar2 == 2) {
      if ((piVar21[4] & 5U) != 1) {
        if (*(char *)(iVar20 + 0x29c) == '\0') {
          uVar13 = 1;
        }
        else {
          if (*(char *)(iVar20 + 0x29c) != '\x01') {
            pcVar4 = "unknown interlace type";
            goto LAB_0001aaac;
          }
          uVar13 = 7;
        }
        iVar23 = png_get_bit_depth(iVar20,iVar23);
        if (iVar23 == 8) {
          iVar23 = param_1[6];
          uVar22 = 0;
          iVar2 = param_1[7];
          do {
            if (*(char *)(iVar20 + 0x29c) == '\x01') {
              if ((int)uVar22 < 2) {
                iVar14 = 7;
              }
              else {
                iVar14 = (1 << ((int)(7 - uVar22) >> 1 & 0xffU)) + -1;
              }
              uVar27 = (uVar22 & 1) << (3U - ((int)(uVar22 + 1) >> 1) & 0xff) & 7;
              if ((int)uVar22 < 2) {
                uVar17 = 3;
              }
              else {
                uVar17 = (int)(7 - uVar22) >> 1;
              }
              if ((iVar14 - uVar27) + iVar12 >> (uVar17 & 0xff) != 0) {
                iVar14 = 8;
                local_48 = 1 << ((int)(7 - uVar22) >> 1 & 0xffU);
                uVar17 = (uVar22 & 1 ^ 1) << (3U - ((int)uVar22 >> 1) & 0xff) & 7;
                if (2 < (int)uVar22) {
                  iVar14 = 8 >> ((int)(uVar22 - 1) >> 1 & 0xffU);
                }
                goto LAB_0001aba8;
              }
            }
            else {
              uVar17 = 0;
              iVar14 = 1;
              uVar27 = 0;
              local_48 = 1;
LAB_0001aba8:
              if (param_1[4] == 0) {
                pbVar26 = (byte *)(iVar2 * uVar17 + iVar12 + iVar23);
                for (; uVar17 < uVar11; uVar17 = uVar17 + iVar14) {
                  pbVar28 = (byte *)param_1[5];
                  png_read_row(iVar20,pbVar28,0);
                  for (pbVar30 = pbVar26 + (uVar27 - iVar12); pbVar30 < pbVar26;
                      pbVar30 = pbVar30 + local_48) {
                    uVar5 = (uint)pbVar28[1];
                    if (uVar5 != 0) {
                      bVar10 = *pbVar28;
                      if (uVar5 != 0xff) {
                        uVar5 = uVar5 * (ushort)(&DAT_00028724)[bVar10] +
                                (uint)(ushort)(&DAT_00028724)[*pbVar30] * (0xff - uVar5);
                        uVar6 = uVar5 >> 0xf;
                        bVar10 = (byte)((uint)*(ushort *)(&DAT_00028324 + uVar6 * 2) +
                                        ((uint)(byte)(&DAT_00028124)[uVar6] * (uVar5 & 0x7fff) >>
                                        0xc) >> 8);
                      }
                      *pbVar30 = bVar10;
                    }
                    pbVar28 = pbVar28 + 2;
                  }
                  pbVar26 = pbVar26 + iVar2 * iVar14;
                }
              }
              else {
                bVar10 = *(byte *)(param_1[4] + 1);
                uVar1 = (&DAT_00028724)[bVar10];
                pbVar26 = (byte *)(iVar2 * uVar17 + iVar12 + iVar23);
                for (; uVar17 < uVar11; uVar17 = uVar17 + iVar14) {
                  pbVar28 = (byte *)param_1[5];
                  png_read_row(iVar20,pbVar28,0);
                  for (pbVar30 = pbVar26 + (uVar27 - iVar12); pbVar30 < pbVar26;
                      pbVar30 = pbVar30 + local_48) {
                    uVar5 = (uint)pbVar28[1];
                    if (uVar5 == 0) {
                      *pbVar30 = bVar10;
                    }
                    else {
                      bVar7 = *pbVar28;
                      if (uVar5 != 0xff) {
                        uVar5 = uVar5 * (ushort)(&DAT_00028724)[bVar7] +
                                (uint)uVar1 * (0xff - uVar5);
                        uVar6 = uVar5 >> 0xf;
                        bVar7 = (byte)((uint)*(ushort *)(&DAT_00028324 + uVar6 * 2) +
                                       ((uint)(byte)(&DAT_00028124)[uVar6] * (uVar5 & 0x7fff) >> 0xc
                                       ) >> 8);
                      }
                      *pbVar30 = bVar7;
                    }
                    pbVar28 = pbVar28 + 2;
                  }
                  pbVar26 = pbVar26 + iVar2 * iVar14;
                }
              }
            }
            uVar22 = uVar22 + 1;
          } while (uVar13 != uVar22);
        }
        else {
          if (iVar23 != 0x10) {
            pcVar4 = "unexpected bit depth";
            goto LAB_0001aaac;
          }
          iVar23 = param_1[7];
          iVar14 = param_1[6];
          uVar22 = 0;
          uVar27 = piVar21[4] & 1;
          iVar29 = uVar27 + 1;
          iVar2 = uVar27 * iVar12 + iVar12;
          if ((piVar21[4] & 0x21U) == 0x21) {
            iVar15 = 2;
            iVar16 = 0;
          }
          else {
            iVar15 = 0;
            iVar16 = 2;
          }
          do {
            if (*(char *)(iVar20 + 0x29c) == '\x01') {
              if ((int)uVar22 < 2) {
                iVar9 = 7;
              }
              else {
                iVar9 = (1 << ((int)(7 - uVar22) >> 1 & 0xffU)) + -1;
              }
              uVar17 = (uVar22 & 1) << (3U - ((int)(uVar22 + 1) >> 1) & 0xff) & 7;
              if ((int)uVar22 < 2) {
                uVar5 = 3;
              }
              else {
                uVar5 = (int)(7 - uVar22) >> 1;
              }
              if ((iVar9 - uVar17) + iVar12 >> (uVar5 & 0xff) != 0) {
                iVar9 = iVar29 << ((int)(7 - uVar22) >> 1 & 0xffU);
                iVar18 = iVar29 * uVar17;
                uVar17 = (uVar22 & 1 ^ 1) << (3U - ((int)uVar22 >> 1) & 0xff) & 7;
                iVar25 = 8;
                if (2 < (int)uVar22) {
                  iVar25 = 8 >> ((int)(uVar22 - 1) >> 1 & 0xffU);
                }
                goto LAB_0001add8;
              }
            }
            else {
              uVar17 = 0;
              iVar18 = 0;
              iVar25 = 1;
              iVar9 = iVar29;
LAB_0001add8:
              iVar24 = (iVar23 / 2) * 2;
              uVar5 = uVar17 * iVar24 + iVar2 * 2;
              iVar19 = iVar14;
              for (; uVar5 = uVar5 + iVar19, uVar17 < uVar11; uVar17 = uVar17 + iVar25) {
                png_read_row(iVar20,param_1[5],0);
                puVar3 = (ushort *)param_1[5];
                for (uVar6 = iVar18 * 2 + iVar2 * -2 + uVar5; uVar6 < uVar5;
                    uVar6 = uVar6 + iVar9 * 2) {
                  uVar1 = puVar3[1];
                  uVar31 = (uint)uVar1;
                  if (uVar31 == 0) {
                    uVar8 = uVar1;
                  }
                  else {
                    uVar8 = *puVar3;
                    if (uVar31 != 0xffff) {
                      uVar8 = (ushort)((*puVar3 * uVar31 + 0x7fff) / 0xffff);
                    }
                  }
                  *(ushort *)(iVar15 + uVar6) = uVar8;
                  if (uVar27 != 0) {
                    *(ushort *)(iVar16 + uVar6) = uVar1;
                  }
                  puVar3 = puVar3 + 2;
                }
                iVar19 = iVar25 * iVar24;
              }
            }
            uVar22 = uVar22 + 1;
          } while (uVar13 != uVar22);
        }
        return 1;
      }
      pcVar4 = "unexpected 8-bit transformation";
    }
    else {
      pcVar4 = "lost/gained channels";
    }
  }
LAB_0001aaac:
                    /* WARNING: Subroutine does not return */
  png_error(iVar20,pcVar4);
}
