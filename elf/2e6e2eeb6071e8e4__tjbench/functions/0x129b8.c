// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、__errno_location、strerror、printf、s，使用字符串 "ERROR in line %d while %s: %s "，并访问全局量 DAT_00018c88，根据条件分支处理。
// 名称：FUN_000129b8
// 地址：0x129b8
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_000129b8(void *param_1,int param_2,int param_3,int param_4,int param_5,char *param_6)

{
  uint uVar1;
  undefined **ppuVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  FILE *__s;
  size_t sVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int param1;
  int iVar14;
  int iVar15;
  int iVar16;
  int param2;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  void *__src;
  size_t *psVar21;
  size_t __n;
  bool bVar22;
  uint in_fpscr;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  void *local_540;
  int local_53c;
  int local_534;
  size_t *local_52c;
  void *local_51c;
  int local_50c;
  void *local_4f4;
  int local_4f0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  size_t local_4c8;
  undefined *local_4c0;
  undefined *local_4bc;
  int local_4b8;
  int local_4b4;
  undefined1 auStack_4b0 [80];
  char acStack_460 [1028];

  iVar20 = *(int *)(&DAT_00018c88 + DAT_0002a14c * 4);
  __n = iVar20 * param_2;
  pcVar13 = (&PTR_DAT_0002a190)[DAT_0002a14c];
  __ptr = malloc(__n * param_3);
  if (__ptr == (void *)0x0) {
    piVar5 = __errno_location();
    pcVar13 = strerror(*piVar5);
    printf("ERROR in line %d while %s:\n%s\n",0x126,"allocating temporary image buffer",pcVar13);
    return 0xffffffff;
  }
  if (DAT_0002a294 == 0) {
    pcVar11 = "Bottom-up";
    if ((DAT_0002a160 & 2) == 0) {
      pcVar11 = "Top-down";
    }
    printf(">>>>>  %s (%s) <--> JPEG %s Q%d  <<<<<\n",pcVar13,pcVar11,
           (&PTR_s_4_4_4_0002a120)[param_4],param_5);
  }
  if (DAT_0002a290 == 0) {
    local_4dc = param_2;
    local_4d8 = param_3;
  }
  else {
    local_4dc = 8;
    local_4d8 = 8;
  }
  local_4bc = &DAT_0001790c;
  local_4b8 = param_3 * param_2;
  local_4c8 = 0;
  local_51c = (void *)0x0;
  local_4c0 = &DAT_00017908;
  local_4b4 = local_4b8 * iVar20;
  do {
    param1 = local_4dc;
    if (param_2 <= local_4dc) {
      param1 = param_2;
    }
    param2 = local_4d8;
    if (param_3 <= local_4d8) {
      param2 = param_3;
    }
    iVar3 = FUN_000173b8(param1 + param_2 + -1,param1);
    iVar4 = FUN_000173b8(param_3 + param2 + -1,param2);
    iVar14 = iVar3 * iVar4;
    piVar5 = calloc(iVar14 * 4,1);
    if (piVar5 == (int *)0x0) {
      piVar5 = __errno_location();
      uVar23 = 0xffffffff;
      pcVar13 = strerror(*piVar5);
      printf("ERROR in line %d while %s:\n%s\n",0x134,"allocating JPEG tile array",pcVar13);
      goto LAB_00013048;
    }
    local_52c = calloc(iVar14 * 4,1);
    if (local_52c == (size_t *)0x0) {
      piVar10 = __errno_location();
      uVar23 = 0xffffffff;
      pcVar13 = strerror(*piVar10);
      printf("ERROR in line %d while %s:\n%s\n",0x138,"allocating JPEG size array",pcVar13);
      iVar17 = 0;
LAB_00012f9e:
      if (0 < iVar14) {
LAB_00012ce8:
        iVar20 = 0;
        piVar10 = piVar5 + -1;
        do {
          piVar10 = piVar10 + 1;
          iVar20 = iVar20 + 1;
          if (*piVar10 != 0) {
            tjFree();
            *piVar10 = 0;
          }
        } while (iVar20 < iVar14);
      }
      free(piVar5);
      if (local_51c == (void *)0x0) goto LAB_00012d14;
      goto LAB_00012d0e;
    }
    if (((int)(DAT_0002a160 << 0x15) < 0) && (0 < iVar14)) {
      iVar17 = 0;
LAB_00012f3c:
      tjBufSize(param1,param2,param_4);
      iVar18 = tjAlloc();
      piVar5[iVar17] = iVar18;
      iVar17 = iVar17 + 1;
      if (iVar18 != 0) break;
      piVar10 = __errno_location();
      pcVar13 = strerror(*piVar10);
      printf("ERROR in line %d while %s:\n%s\n",0x140,"allocating JPEG tiles",pcVar13);
      iVar17 = 0;
LAB_00012ce4:
      uVar23 = 0xffffffff;
      goto LAB_00012ce8;
    }
LAB_00012af4:
    if (DAT_0002a294 == 1) {
      ppuVar2 = &local_4c0;
      if ((DAT_0002a160 & 2) == 0) {
        ppuVar2 = &local_4bc;
      }
      printf("%-4s (%s)  %-5s    %-3d   ",pcVar13,*ppuVar2,(&PTR_s_4_4_4_0002a120)[param_4],param_5)
      ;
    }
    if (0 < param_3) {
      iVar17 = 0;
      pvVar6 = __ptr;
      __src = param_1;
      do {
        iVar17 = iVar17 + 1;
        pvVar6 = memcpy(pvVar6,__src,__n);
        __src = (void *)((int)__src + __n);
        pvVar6 = (void *)((int)pvVar6 + __n);
      } while (param_3 != iVar17);
    }
    iVar17 = tjInitCompress();
    if (iVar17 == 0) {
      pcVar13 = (char *)tjGetErrorStr();
      uVar23 = 0xffffffff;
      printf("ERROR in line %d while %s:\n%s\n",0x14a,"executing tjInitCompress()",pcVar13);
      goto LAB_00012f9e;
    }
    if (DAT_0002a28c != 0) {
      local_4c8 = tjBufSizeYUV2(param1,DAT_0002a158,param2,param_4);
      local_51c = malloc(local_4c8);
      if (local_51c == (void *)0x0) {
        piVar10 = __errno_location();
        uVar23 = 0xffffffff;
        pcVar13 = strerror(*piVar10);
        printf("ERROR in line %d while %s:\n%s\n",0x150,"allocating YUV buffer",pcVar13);
        goto LAB_00012f9e;
      }
      memset(local_51c,0x7f,local_4c8);
    }
    pvVar6 = local_51c;
    dVar26 = 0.0;
    dVar27 = 0.0;
    local_50c = -DAT_0002a15c;
    do {
      do {
        uVar23 = FUN_000150e8();
        if (iVar4 < 1) {
          local_534 = 0;
        }
        else {
          iVar18 = 0;
          local_4d4 = 0;
          local_534 = 0;
          local_4f4 = param_1;
          local_4f0 = param_3;
          do {
            if (0 < iVar3) {
              iVar15 = local_4f0;
              if (param2 <= local_4f0) {
                iVar15 = param2;
              }
              local_540 = local_4f4;
              iVar16 = iVar18 + iVar3;
              local_53c = param_2;
              do {
                iVar8 = param1;
                if (local_53c <= param1) {
                  iVar8 = local_53c;
                }
                if (DAT_0002a28c == 0) {
                  iVar8 = tjCompress2(iVar17,local_540,iVar8,__n,iVar15,DAT_0002a14c,piVar5 + iVar18
                                      ,local_52c + iVar18,param_4,param_5,DAT_0002a160);
                  if (iVar8 == -1) {
                    pcVar13 = (char *)tjGetErrorStr();
                    printf("ERROR in line %d while %s:\n%s\n",0x172,"executing tjCompress2()",
                           pcVar13);
                    goto LAB_00012ce4;
                  }
                }
                else {
                  uVar25 = FUN_000150e8(iVar17,local_540,DAT_0002a28c,__n);
                  iVar7 = tjEncodeYUV3(iVar17,local_540,iVar8,__n,iVar15,DAT_0002a14c,local_51c,
                                       DAT_0002a158,param_4,DAT_0002a160);
                  if (iVar7 == -1) {
                    pcVar13 = (char *)tjGetErrorStr();
                    printf("ERROR in line %d while %s:\n%s\n",0x168,"executing tjEncodeYUV3()",
                           pcVar13);
                    goto LAB_00012ce4;
                  }
                  if (-1 < local_50c) {
                    uVar24 = FUN_000150e8();
                    dVar26 = dVar26 + ((double)CONCAT44(extraout_s1_01,uVar24) -
                                      (double)CONCAT44(extraout_s1_00,uVar25));
                  }
                  iVar8 = tjCompressFromYUV(iVar17,local_51c,iVar8,DAT_0002a158,iVar15,param_4,
                                            piVar5 + iVar18,local_52c + iVar18,param_5,DAT_0002a160)
                  ;
                  if (iVar8 == -1) {
                    pcVar13 = (char *)tjGetErrorStr();
                    printf("ERROR in line %d while %s:\n%s\n",0x16c,"executing tjCompressFromYUV()",
                           pcVar13);
                    goto LAB_00012ce4;
                  }
                }
                psVar21 = local_52c + iVar18;
                iVar18 = iVar18 + 1;
                local_540 = (void *)((int)local_540 + iVar20 * param1);
                local_534 = local_534 + *psVar21;
                local_53c = local_53c - param1;
              } while (iVar16 != iVar18);
            }
            local_4f4 = (void *)((int)local_4f4 + param2 * __n);
            local_4d4 = local_4d4 + 1;
            local_4f0 = local_4f0 - param2;
          } while (iVar4 != local_4d4);
        }
        local_50c = local_50c + 1;
      } while (local_50c < 1);
      uVar25 = FUN_000150e8();
      dVar27 = dVar27 + ((double)CONCAT44(extraout_s1_02,uVar25) -
                        (double)CONCAT44(extraout_s1,uVar23));
      uVar1 = in_fpscr & 0xfffffff | (uint)(DAT_0002a168 == dVar27) << 0x1e;
      in_fpscr = uVar1 | (uint)(dVar27 <= DAT_0002a168) << 0x1d;
    } while ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0));
    if (DAT_0002a28c != 0) {
      dVar27 = dVar27 - dVar26;
    }
    iVar3 = tjDestroy(iVar17);
    if (iVar3 == -1) {
      pcVar13 = (char *)tjGetErrorStr();
      printf("ERROR in line %d while %s:\n%s\n",0x180,"executing tjDestroy()",pcVar13);
      uVar23 = 0xffffffff;
      goto LAB_00012f9e;
    }
    if (DAT_0002a294 == 1) {
      printf("%-5d  %-5d   ",param1,param2);
    }
    if (DAT_0002a294 == 0) {
      if (DAT_0002a290 == 0) {
        pcVar11 = "Image";
      }
      else {
        pcVar11 = "Tile";
      }
      printf("\n%s size: %d x %d\n",pcVar11,param1,param2);
      if (DAT_0002a28c == 0) {
        dVar29 = (double)VectorSignedToFloat(local_4b8,(byte)(in_fpscr >> 0x16) & 3);
        dVar28 = (double)VectorSignedToFloat(local_50c,(byte)(in_fpscr >> 0x16) & 3);
        dVar30 = (double)VectorSignedToFloat(local_4b4,(byte)(in_fpscr >> 0x16) & 3);
LAB_00013272:
        pcVar11 = "Compress     ";
      }
      else {
        dVar28 = (double)VectorSignedToFloat(local_50c,(byte)(in_fpscr >> 0x16) & 3);
        printf("Encode YUV    --> Frame rate:         %f fps\n",dVar28 / dVar26);
        printf("                  Output image size:  %d bytes\n",local_4c8);
        dVar31 = (double)VectorSignedToFloat(local_4c8,(byte)(in_fpscr >> 0x16) & 3);
        dVar30 = (double)VectorSignedToFloat(local_4b4,(byte)(in_fpscr >> 0x16) & 3);
        printf("                  Compression ratio:  %f:1\n",dVar30 / dVar31);
        dVar29 = (double)VectorSignedToFloat(local_4b8,(byte)(in_fpscr >> 0x16) & 3);
        printf("                  Throughput:         %f Megapixels/sec\n",
               ((dVar29 / 1000000.0) * dVar28) / dVar26);
        printf("                  Output bit stream:  %f Megabits/sec\n",
               (((dVar31 * 8.0) / 1000000.0) * dVar28) / dVar26);
        if (DAT_0002a28c == 0) goto LAB_00013272;
        pcVar11 = "Comp from YUV";
      }
      printf("%s --> Frame rate:         %f fps\n",pcVar11,dVar28 / dVar27);
      printf("                  Output image size:  %d bytes\n",local_534);
      dVar26 = (double)VectorSignedToFloat(local_534,(byte)(in_fpscr >> 0x16) & 3);
      printf("                  Compression ratio:  %f:1\n",dVar30 / dVar26);
      printf("                  Throughput:         %f Megapixels/sec\n",
             ((dVar29 / 1000000.0) * dVar28) / dVar27);
      printf("                  Output bit stream:  %f Megabits/sec\n",
             (((dVar26 * 8.0) / 1000000.0) * dVar28) / dVar27);
    }
    else {
      if (DAT_0002a28c == 0) {
        dVar29 = (double)VectorSignedToFloat(local_4b8,(byte)(in_fpscr >> 0x16) & 3);
        dVar28 = (double)VectorSignedToFloat(local_50c,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        dVar29 = (double)VectorSignedToFloat(local_4b8,(byte)(in_fpscr >> 0x16) & 3);
        dVar28 = (double)VectorSignedToFloat(local_50c,(byte)(in_fpscr >> 0x16) & 3);
        pcVar11 = (char *)FUN_00012060(SUB84(((dVar29 / 1000000.0) * dVar28) / dVar26,0),4,
                                       acStack_460,0x400);
        pcVar12 = "\n";
        if (DAT_0002a294 != 2) {
          pcVar12 = "  ";
        }
        printf("%-6s%s",pcVar11,pcVar12);
      }
      pcVar11 = (char *)FUN_00012060(SUB84(((dVar29 / 1000000.0) * dVar28) / dVar27,0),4,acStack_460
                                     ,0x400);
      if (DAT_0002a294 == 2) {
        pcVar12 = "\n";
      }
      else {
        pcVar12 = "  ";
      }
      printf("%-6s%s",pcVar11,pcVar12);
      dVar27 = (double)VectorSignedToFloat(local_4b4,(byte)(in_fpscr >> 0x16) & 3);
      dVar26 = (double)VectorSignedToFloat(local_534,(byte)(in_fpscr >> 0x16) & 3);
      pcVar11 = (char *)FUN_00012060(SUB84(dVar27 / dVar26,0),4,auStack_4b0,0x50);
      if (DAT_0002a294 == 2) {
        pcVar12 = "\n";
      }
      else {
        pcVar12 = "  ";
      }
      printf("%-6s%s",pcVar11,pcVar12);
    }
    bVar22 = SBORROW4(local_4dc,param_2);
    iVar3 = local_4dc - param_2;
    if (param_2 <= local_4dc) {
      bVar22 = SBORROW4(local_4d8,param_3);
      iVar3 = local_4d8 - param_3;
    }
    if (iVar3 < 0 == bVar22) {
      bVar22 = true;
      if (DAT_0002a170 == 0) goto LAB_00012e84;
      snprintf(acStack_460,0x400,"%s_%s_Q%d.jpg",param_6,(&PTR_DAT_0002a178)[param_4],param_5);
      __s = fopen(acStack_460,"wb");
      if (__s == (FILE *)0x0) {
        piVar10 = __errno_location();
        uVar23 = 0xffffffff;
        pcVar13 = strerror(*piVar10);
        printf("ERROR in line %d while %s:\n%s\n",0x1b1,"opening reference image",pcVar13);
        iVar17 = 0;
        goto LAB_00012f9e;
      }
      sVar9 = fwrite((void *)*piVar5,*local_52c,1,__s);
      if (sVar9 == 1) {
        fclose(__s);
        if (DAT_0002a294 == 0) {
          printf("Reference image written to %s\n",acStack_460);
        }
        goto LAB_00012e84;
      }
      piVar10 = __errno_location();
      uVar23 = 0xffffffff;
      pcVar13 = strerror(*piVar10);
      printf("ERROR in line %d while %s:\n%s\n",0x1b3,"writing reference image",pcVar13);
      fclose(__s);
LAB_00013034:
      iVar17 = 0;
      goto LAB_00012f9e;
    }
    bVar22 = false;
LAB_00012e84:
    if (DAT_0002a29c == 0) {
      iVar3 = FUN_000120c8(param_1,piVar5,local_52c,__ptr,param_2,param_3,param_4,param_5,param_6,
                           param1,param2);
      uVar23 = 0;
      if (iVar3 == -1) goto LAB_00013034;
    }
    if (0 < iVar14) {
      piVar10 = piVar5;
      do {
        while (piVar19 = piVar10 + 1, *piVar10 != 0) {
          tjFree();
          *piVar10 = 0;
          piVar10 = piVar19;
          if (piVar19 == piVar5 + iVar14) goto LAB_00012fb2;
        }
        *piVar10 = 0;
        piVar10 = piVar19;
      } while (piVar19 != piVar5 + iVar14);
    }
LAB_00012fb2:
    free(piVar5);
    free(local_52c);
    if (DAT_0002a28c != 0) {
      local_51c = (void *)0x0;
      free(pvVar6);
    }
    if (bVar22) {
      uVar23 = 0;
LAB_00013048:
      if (local_51c == (void *)0x0) {
        free(__ptr);
        return uVar23;
      }
      local_52c = (size_t *)0x0;
      iVar17 = 0;
LAB_00012d0e:
      free(local_51c);
LAB_00012d14:
      if (local_52c != (size_t *)0x0) {
        free(local_52c);
      }
      free(__ptr);
      if (iVar17 != 0) {
        tjDestroy(iVar17);
      }
      return uVar23;
    }
    local_4dc = param1 << 1;
    local_4d8 = param2 << 1;
  } while( true );
  if (iVar14 == iVar17) goto LAB_00012af4;
  goto LAB_00012f3c;
}
