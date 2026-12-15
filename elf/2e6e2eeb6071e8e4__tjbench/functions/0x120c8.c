// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 undefined1、FUN_000173b8、snprintf、tjInitDecompress、tjGetErrorStr，使用字符串 "_Q%d"，并访问全局量 DAT_0002a154，根据条件分支处理。
// 名称：FUN_000120c8
// 地址：0x120c8
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4
FUN_000120c8(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6,int param_7
            ,int param_8,char *param_9,int param_10,int param_11)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  size_t __size;
  void *__s;
  int *piVar10;
  undefined1 (*pauVar11) [16];
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *param2;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 (*pauVar21) [16];
  int iVar22;
  int iVar23;
  byte *pbVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined8 uVar39;
  undefined1 auVar40 [16];
  int local_4bc;
  int local_498;
  byte *local_494;
  byte *local_48c;
  int local_488;
  int local_480;
  char local_464 [4];
  ushort local_460;
  char local_45c [4];
  ulonglong local_458;
  undefined8 uStack_450;
  char acStack_448 [1028];

  iVar4 = DAT_0002a154;
  iVar3 = DAT_0002a150;
  local_458 = 0;
  uStack_450 = 0;
  iVar23 = *(int *)(&DAT_00018c88 + DAT_0002a14c * 4);
  local_45c[0] = '\0';
  local_45c[1] = '\0';
  local_45c[2] = '\0';
  local_45c[3] = '\0';
  local_464[0] = '\0';
  local_464[1] = '\0';
  local_464[2] = '\0';
  local_464[3] = '\0';
  local_460 = 0;
  iVar2 = FUN_000173b8(param_5 * DAT_0002a150 + DAT_0002a154 + -1,DAT_0002a154);
  iVar3 = FUN_000173b8(param_6 * iVar3 + iVar4 + -1,iVar4);
  iVar4 = FUN_000173b8(param_5 + param_10 + -1);
  iVar5 = FUN_000173b8(param_6 + param_11 + -1);
  iVar18 = iVar2 * iVar23;
  if (0 < param_8) {
    snprintf(local_464,6,"_Q%d",param_8);
    local_460 = local_460 & 0xff;
  }
  iVar6 = tjInitDecompress();
  if (iVar6 == 0) {
    pcVar9 = (char *)tjGetErrorStr();
    printf("ERROR in line %d while %s:\n%s\n",0x7e,"executing tjInitDecompress()",pcVar9);
    return 0xffffffff;
  }
  if (param_4 == (byte *)0x0) {
    local_494 = malloc(iVar18 * iVar3);
    if (local_494 == (byte *)0x0) {
      piVar10 = __errno_location();
      pcVar9 = strerror(*piVar10);
      printf("ERROR in line %d while %s:\n%s\n",0x83,"allocating destination buffer",pcVar9);
      tjDestroy(iVar6);
      return 0xffffffff;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
    local_494 = param_4;
  }
  memset(local_494,0x7f,iVar18 * iVar3);
  if (DAT_0002a28c == 0) {
    __s = (void *)0x0;
LAB_000121d0:
    dVar32 = 0.0;
    dVar33 = 0.0;
    local_498 = -DAT_0002a15c;
    do {
      do {
        uVar28 = FUN_000150e8();
        if (0 < iVar5) {
          iVar20 = 0;
          local_480 = 0;
          local_488 = param_6;
          local_48c = local_494;
          do {
            if (0 < iVar4) {
              iVar13 = local_488;
              if (param_11 <= local_488) {
                iVar13 = param_11;
              }
              iVar19 = iVar20 + iVar4;
              local_4bc = param_5;
              pbVar24 = local_48c;
              do {
                iVar8 = iVar2;
                iVar22 = iVar3;
                if (DAT_0002a290 != 0) {
                  iVar8 = local_4bc;
                  if (param_10 <= local_4bc) {
                    iVar8 = param_10;
                  }
                  iVar22 = iVar13;
                }
                if (DAT_0002a28c == 0) {
                  iVar8 = tjDecompress2(iVar6,*(undefined4 *)(param_2 + iVar20 * 4),
                                        *(undefined4 *)(param_3 + iVar20 * 4),pbVar24,iVar8,iVar18,
                                        iVar22,DAT_0002a14c,DAT_0002a160);
                  if (iVar8 == -1) {
                    pcVar9 = (char *)tjGetErrorStr();
                    printf("ERROR in line %d while %s:\n%s\n",0xb0,"executing tjDecompress2()",
                           pcVar9);
                    goto LAB_00012332;
                  }
                }
                else {
                  iVar7 = tjDecompressToYUV2(iVar6,*(undefined4 *)(param_2 + iVar20 * 4),
                                             *(undefined4 *)(param_3 + iVar20 * 4),__s,iVar8,
                                             DAT_0002a158,iVar22,DAT_0002a160);
                  if (iVar7 == -1) {
                    pcVar9 = (char *)tjGetErrorStr();
                    printf("ERROR in line %d while %s:\n%s\n",0xa6,"executing tjDecompressToYUV2()",
                           pcVar9);
                    goto LAB_00012332;
                  }
                  uVar30 = FUN_000150e8();
                  iVar8 = tjDecodeYUV(iVar6,__s,DAT_0002a158,param_7,pbVar24,iVar8,iVar18,iVar22,
                                      DAT_0002a14c,DAT_0002a160);
                  if (iVar8 == -1) {
                    pcVar9 = (char *)tjGetErrorStr();
                    printf("ERROR in line %d while %s:\n%s\n",0xaa,"executing tjDecodeYUV()",pcVar9)
                    ;
                    goto LAB_00012332;
                  }
                  if (-1 < local_498) {
                    uVar29 = FUN_000150e8();
                    dVar32 = dVar32 + ((double)CONCAT44(extraout_s1_01,uVar29) -
                                      (double)CONCAT44(extraout_s1_00,uVar30));
                  }
                }
                iVar20 = iVar20 + 1;
                pbVar24 = pbVar24 + param_10 * iVar23;
                local_4bc = local_4bc - param_10;
              } while (iVar19 != iVar20);
            }
            local_48c = local_48c + param_11 * iVar18;
            local_480 = local_480 + 1;
            local_488 = local_488 - param_11;
          } while (iVar5 != local_480);
        }
        local_498 = local_498 + 1;
      } while (local_498 < 1);
      uVar30 = FUN_000150e8();
      dVar33 = dVar33 + ((double)CONCAT44(extraout_s1_02,uVar30) -
                        (double)CONCAT44(extraout_s1,uVar28));
      uVar17 = in_fpscr & 0xfffffff | (uint)(DAT_0002a168 == dVar33) << 0x1e;
      in_fpscr = uVar17 | (uint)(dVar33 <= DAT_0002a168) << 0x1d;
    } while ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar17 >> 0x1e,0));
    if (DAT_0002a28c != 0) {
      dVar33 = dVar33 - dVar32;
    }
    iVar4 = tjDestroy(iVar6);
    if (iVar4 != -1) {
      if (DAT_0002a294 == 0) {
        if (DAT_0002a28c == 0) {
          pcVar9 = "Decompress   ";
        }
        else {
          pcVar9 = "Decomp to YUV";
        }
        dVar31 = (double)VectorSignedToFloat(local_498,(byte)(in_fpscr >> 0x16) & 3);
        printf("%s --> Frame rate:         %f fps\n",pcVar9,dVar31 / dVar33);
        dVar34 = (double)VectorSignedToFloat(param_6 * param_5,(byte)(in_fpscr >> 0x16) & 3);
        dVar31 = (dVar34 / 1000000.0) * dVar31;
        printf("                  Throughput:         %f Megapixels/sec\n",dVar31 / dVar33);
        if (DAT_0002a28c != 0) {
          printf("YUV Decode    --> Frame rate:        \x04 %f fps\n");
          printf("                  Throughput:         %f Megapixels/sec\n",dVar31 / dVar32);
        }
      }
      else {
        dVar31 = (double)VectorSignedToFloat(local_498,(byte)(in_fpscr >> 0x16) & 3);
        dVar34 = (double)VectorSignedToFloat(param_6 * param_5,(byte)(in_fpscr >> 0x16) & 3);
        dVar31 = (dVar34 / 1000000.0) * dVar31;
        pcVar9 = (char *)FUN_00012060(SUB84(dVar31 / dVar33,0),4,acStack_448,0x400);
        param2 = "\n";
        if (DAT_0002a294 != 2) {
          param2 = "  ";
        }
        printf("%-6s%s",pcVar9,param2);
        if (DAT_0002a28c == 0) {
          if (DAT_0002a294 != 2) {
            putchar(10);
          }
        }
        else {
          pcVar9 = (char *)FUN_00012060(SUB84(dVar31 / dVar32,0),4,acStack_448,0x400);
          puts(pcVar9);
        }
      }
      uVar28 = 0;
      if (DAT_0002a170 != 0) {
        if ((DAT_0002a150 == 1) && (DAT_0002a154 == 1)) {
          if ((param_5 == param_10) && (param_6 == param_11)) {
            builtin_strncpy(local_45c,"full",4);
            local_458 = local_458 & 0xffffffffffffff00;
          }
          else {
            snprintf(local_45c,0x14,"%dx%d",param_10,param_11);
          }
        }
        else {
          snprintf(local_45c,0x14,"%d_%d",DAT_0002a150,DAT_0002a154);
        }
        if (DAT_0002a298 == 0) {
          snprintf(acStack_448,0x400,"%s_%s%s_%s.%s",param_9,(&PTR_DAT_0002a178)[param_7],local_464,
                   local_45c,DAT_0002a174);
        }
        else {
          snprintf(acStack_448,0x400,"%s_%s.%s",param_9,local_45c,DAT_0002a174);
        }
        iVar3 = FUN_00014df8(acStack_448,local_494,iVar2,iVar3,DAT_0002a14c,(DAT_0002a160 & 3) >> 1)
        ;
        if (iVar3 == -1) {
          pcVar9 = (char *)FUN_000150dc();
          printf("ERROR in line %d while %s:\n%s\n",0xe8,"saving bitmap",pcVar9);
          uVar28 = 0xffffffff;
        }
        else {
          pcVar9 = strrchr(acStack_448,0x2e);
          snprintf(pcVar9,0x400 - ((int)pcVar9 - (int)acStack_448),"-err.%s",DAT_0002a174);
          if (((param_1 != (byte *)0x0) && (DAT_0002a150 == 1)) && (DAT_0002a154 == 1)) {
            if (DAT_0002a294 == 0) {
              printf("Compression error written to %s.\n",acStack_448);
            }
            if (param_7 == 3) {
              iVar3 = 0;
              for (iVar4 = 0; iVar4 < param_6; iVar4 = iVar4 + 1) {
                iVar2 = iVar3;
                iVar5 = 0;
                while (iVar5 < param_5) {
                  iVar6 = DAT_0002a14c * 4;
                  iVar8 = iVar2 + *(int *)(&UNK_00018ce8 + iVar6);
                  iVar19 = *(int *)(&UNK_00018cb8 + iVar6) + iVar2;
                  iVar13 = *(int *)(&UNK_00018d18 + iVar6) + iVar2;
                  dVar32 = (double)VectorUnsignedToFloat
                                             ((uint)param_1[iVar8],(byte)(in_fpscr >> 0x16) & 3);
                  iVar2 = iVar2 + iVar23;
                  dVar33 = (double)VectorUnsignedToFloat
                                             ((uint)param_1[iVar19],(byte)(in_fpscr >> 0x16) & 3);
                  dVar31 = (double)VectorUnsignedToFloat
                                             ((uint)param_1[iVar13],(byte)(in_fpscr >> 0x16) & 3);
                  uVar28 = (undefined4)
                           (longlong)(dVar32 * 0.587 + dVar33 * 0.299 + dVar31 * 0.114 + 0.5);
                  iVar6 = UnsignedSaturate(uVar28,8);
                  UnsignedDoesSaturate(uVar28,8);
                  iVar20 = (uint)local_494[iVar19] - iVar6;
                  if (iVar20 < 0) {
                    iVar20 = -iVar20;
                  }
                  local_494[iVar19] = (byte)iVar20;
                  iVar20 = (uint)local_494[iVar8] - iVar6;
                  if (iVar20 < 0) {
                    iVar20 = -iVar20;
                  }
                  local_494[iVar8] = (byte)iVar20;
                  iVar6 = (uint)local_494[iVar13] - iVar6;
                  if (iVar6 < 0) {
                    iVar6 = -iVar6;
                  }
                  local_494[iVar13] = (byte)iVar6;
                  iVar5 = iVar5 + 1;
                }
                iVar3 = iVar3 + iVar18;
              }
            }
            else {
              uVar25 = iVar23 * param_5;
              uVar17 = uVar25 & 0xfffffff0;
              pbVar24 = local_494;
              for (iVar3 = 0; iVar3 < param_6; iVar3 = iVar3 + 1) {
                if (0 < (int)uVar25) {
                  bVar27 = param_1 <= pbVar24 + 0x10;
                  bVar26 = pbVar24 + 0x10 == param_1;
                  if (bVar27 && !bVar26) {
                    bVar27 = pbVar24 <= param_1 + 0x10;
                    bVar26 = param_1 + 0x10 == pbVar24;
                  }
                  if ((bVar27 && !bVar26) || (uVar25 - 1 < 0xf)) {
                    pbVar12 = param_1;
                    pbVar15 = pbVar24;
                    do {
                      iVar4 = (uint)*pbVar15 - (uint)*pbVar12;
                      if (iVar4 < 0) {
                        iVar4 = -iVar4;
                      }
                      pbVar16 = pbVar15 + 1;
                      *pbVar15 = (byte)iVar4;
                      pbVar12 = pbVar12 + 1;
                      pbVar15 = pbVar16;
                    } while (pbVar16 != pbVar24 + uVar25);
                  }
                  else {
                    uVar14 = 0;
                    do {
                      pauVar11 = (undefined1 (*) [16])(pbVar24 + uVar14);
                      pauVar21 = (undefined1 (*) [16])(param_1 + uVar14);
                      uVar14 = uVar14 + 0x10;
                      auVar36 = VectorCopyLong(SUB168(*pauVar11,0),1,1);
                      auVar35 = VectorCopyLong(SUB168(*pauVar11,8),1,1);
                      auVar40 = VectorCopyLong(SUB168(*pauVar21,0),1,1);
                      auVar38 = VectorCopyLong(SUB168(*pauVar21,8),1,1);
                      auVar36 = VectorSub(auVar36,auVar40,2);
                      auVar35 = VectorSub(auVar35,auVar38,2);
                      auVar36 = VectorAbsolute(auVar36,2);
                      auVar35 = VectorAbsolute(auVar35,2);
                      uVar37 = VectorCopyNarrow(auVar36,2);
                      uVar39 = VectorCopyNarrow(auVar35,2);
                      *(undefined8 *)*pauVar11 = uVar37;
                      *(undefined8 *)(*pauVar11 + 8) = uVar39;
                    } while (uVar17 != uVar14);
                    if (uVar25 != uVar17) {
                      uVar14 = uVar17;
                      pbVar12 = pbVar24 + uVar17;
                      do {
                        pbVar15 = param_1 + uVar14;
                        uVar14 = uVar14 + 1;
                        iVar4 = (uint)*pbVar12 - (uint)*pbVar15;
                        if (iVar4 < 0) {
                          iVar4 = -iVar4;
                        }
                        *pbVar12 = (byte)iVar4;
                        pbVar12 = pbVar12 + 1;
                      } while ((int)uVar14 < (int)uVar25);
                    }
                  }
                }
                pbVar24 = pbVar24 + iVar18;
                param_1 = param_1 + iVar18;
              }
            }
            iVar3 = FUN_00014df8(acStack_448,local_494,param_5,param_6,DAT_0002a14c,
                                 (DAT_0002a160 & 3) >> 1);
            if (iVar3 == -1) {
              pcVar9 = (char *)FUN_000150dc();
              printf("ERROR in line %d while %s:\n%s\n",0x10b,"saving bitmap",pcVar9);
              uVar28 = 0xffffffff;
              goto LAB_0001233c;
            }
          }
          uVar28 = 0;
        }
      }
      goto LAB_0001233c;
    }
    pcVar9 = (char *)tjGetErrorStr();
    printf("ERROR in line %d while %s:\n%s\n",0xbc,"executing tjDestroy()",pcVar9);
  }
  else {
    if (DAT_0002a290 == 0) {
      iVar20 = iVar2;
      iVar13 = iVar3;
    }
    else {
      iVar20 = param_10;
      iVar13 = param_11;
    }
    __size = tjBufSizeYUV2(iVar20,DAT_0002a158,iVar13,param_7);
    __s = malloc(__size);
    if (__s != (void *)0x0) {
      memset(__s,0x7f,__size);
      goto LAB_000121d0;
    }
    piVar10 = __errno_location();
    pcVar9 = strerror(*piVar10);
    printf("ERROR in line %d while %s:\n%s\n",0x90,"allocating YUV buffer",pcVar9);
  }
LAB_00012332:
  uVar28 = 0xffffffff;
  tjDestroy(iVar6);
LAB_0001233c:
  if (bVar1) {
    free(local_494);
  }
  if (__s != (void *)0x0) {
    free(__s);
  }
  return uVar28;
}
