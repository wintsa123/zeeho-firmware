// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_r8、avio_rb24、avio_feof、avio_skip，使用字符串 "onTextData"，并访问全局量 LAB_0003d7e4，按多分支选择处理路径。
// 名称：FUN_0003d6dc
// 地址：0x3d6dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0003d6dc(int param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  void *__dest;
  int extraout_r1;
  int iVar10;
  uint extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  int extraout_r1_03;
  uint extraout_r1_04;
  int extraout_r1_05;
  uint extraout_r1_06;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  bool bVar28;
  longlong lVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  uint local_458;
  uint local_448;
  int iStack_444;
  uint local_440;
  int iStack_43c;
  uint local_408;
  int local_404;
  char acStack_400 [412];
  int local_264;
  undefined4 local_e8;

  iVar25 = *(int *)(param_1 + 0xc);
  do {
    lVar29 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    iVar17 = (int)((ulonglong)lVar29 >> 0x20);
    uVar19 = (uint)lVar29;
    uVar4 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    uVar5 = avio_rb24(*(undefined4 *)(param_1 + 0x10));
    uVar6 = avio_rb24(*(undefined4 *)(param_1 + 0x10));
    iVar7 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    uVar14 = iVar7 << 0x18;
    uVar6 = uVar6 | uVar14;
    iVar7 = (int)uVar14 >> 0x1f;
    uVar30 = avio_feof(*(undefined4 *)(param_1 + 0x10));
    if ((int)uVar30 != 0) {
      return -0x20464f45;
    }
    avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar30 >> 0x20),3,0);
    iVar15 = *(int *)(iVar25 + 0x50);
    iVar10 = extraout_r1;
    if (iVar15 < *(int *)(iVar25 + 0x54)) {
      iVar11 = iVar25 + iVar15 * 0x10;
      uVar8 = *(uint *)(iVar11 + 0x38);
      iVar10 = *(int *)(iVar11 + 0x3c);
      if (lVar29 == *(longlong *)(iVar11 + 0x38)) {
        uVar8 = uVar6 - *(uint *)(iVar11 + 0x30);
        iVar10 = ((iVar7 - *(int *)(iVar11 + 0x34)) - (uint)(uVar6 < *(uint *)(iVar11 + 0x30))) +
                 (uint)(0xfffff63b < uVar8);
        bVar28 = iVar10 == 0;
        if (iVar10 == 0) {
          bVar28 = uVar8 + 0x9c4 < 0x1389;
        }
        if (bVar28) {
          *(int *)(iVar25 + 0x50) = iVar15 + 1;
        }
        else {
          FUN_0003c888(param_1,iVar10,uVar19,iVar17);
          *(undefined4 *)(iVar25 + 0x54) = 0;
          iVar10 = extraout_r1_05;
        }
      }
      else if ((int)((iVar10 - iVar17) - (uint)(uVar8 < uVar19)) < 0 !=
               (SBORROW4(iVar10,iVar17) != SBORROW4(iVar10 - iVar17,(uint)(uVar8 < uVar19)))) {
        FUN_0003c888(param_1,iVar10,uVar8,iVar10);
        *(undefined4 *)(iVar25 + 0x54) = 0;
        iVar10 = extraout_r1_01;
      }
    }
    if (uVar5 != 0) {
      iVar24 = 1;
      uVar4 = uVar4 & 0x1f;
      uVar30 = avio_seek(*(undefined4 *)(param_1 + 0x10),iVar10,0,0,1);
      iVar15 = (uint)uVar30 + uVar5;
      iVar11 = (int)((ulonglong)uVar30 >> 0x20) +
               ((int)uVar5 >> 0x1f) + (uint)CARRY4((uint)uVar30,uVar5);
      if (uVar4 == 8) {
        uVar5 = uVar5 - 1;
        uVar30 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        iVar10 = (int)((ulonglong)uVar30 >> 0x20);
        uVar4 = (uint)uVar30;
        if (uVar5 != 0) goto LAB_0003d7e4;
      }
      else {
        if (uVar4 == 9) {
          uVar5 = uVar5 - 1;
          uVar30 = avio_r8(*(undefined4 *)(param_1 + 0x10));
          iVar10 = (int)((ulonglong)uVar30 >> 0x20);
          uVar4 = (uint)uVar30;
          if ((uVar4 & 0xf0) != 0x50) {
            iVar24 = 0;
            if (uVar5 == 0) goto LAB_0003d9f4;
            goto LAB_0003d7e4;
          }
        }
        else if (uVar4 == 0x12) {
          if ((uVar6 == 0 && -1 < (int)uVar14) && 0x12 < (int)uVar5) {
            uVar30 = avio_seek(*(undefined4 *)(param_1 + 0x10),uVar6,0,0,1);
            uVar21 = *(undefined4 *)(param_1 + 0x10);
            iVar10 = avio_r8(uVar21);
            if (iVar10 == 2) {
              uVar31 = avio_rb16(uVar21);
              iVar10 = (int)uVar31;
              if (iVar10 < 0xb) {
                avio_read(uVar21,acStack_400,iVar10);
                acStack_400[iVar10] = '\0';
                if (((-1 < iVar10) && (iVar10 = strcmp(acStack_400,"onTextData"), iVar10 != 0)) &&
                   ((iVar10 = strcmp(acStack_400,"onMetaData"), iVar10 == 0 ||
                    (iVar10 = strcmp(acStack_400,"onCuePoint"), iVar10 == 0)))) {
                  if (*(int *)(param_1 + 0x18) == 0) {
                    iVar7 = 0;
                    iVar17 = 0;
                  }
                  else {
                    iVar7 = 0;
                    piVar23 = *(int **)(param_1 + 0x1c) + *(int *)(param_1 + 0x18);
                    iVar17 = 0;
                    piVar16 = *(int **)(param_1 + 0x1c);
                    do {
                      while( true ) {
                        piVar18 = piVar16 + 1;
                        iVar10 = *piVar16;
                        iVar24 = *(int *)(*(int *)(iVar10 + 8) + 8);
                        piVar16 = piVar18;
                        if (iVar24 != 0) break;
                        iVar17 = iVar10;
                        if (piVar23 == piVar18) goto LAB_0003ddb4;
                      }
                      if (iVar24 == 1) {
                        iVar7 = iVar10;
                      }
                    } while (piVar23 != piVar18);
                  }
LAB_0003ddb4:
                  FUN_0003cbcc(param_1,iVar7,iVar17,acStack_400,iVar15,iVar11,0);
                  goto LAB_0003d9e6;
                }
              }
              else {
                avio_skip(uVar21,(int)((ulonglong)uVar31 >> 0x20),iVar10,iVar10 >> 0x1f);
              }
            }
            uVar4 = 0;
            iVar24 = 2;
            avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20)
                      ,0);
          }
          else {
            iVar24 = 2;
            uVar4 = 0;
          }
LAB_0003d7e4:
          uVar14 = *(uint *)(param_1 + 0x18);
          if (uVar14 != 0) {
            uVar8 = uVar4 & 0xf0;
            if ((uVar4 & 2) == 0) {
              iVar10 = 8;
            }
            else {
              iVar10 = 0x10;
            }
            piVar16 = (int *)(*(int *)(param_1 + 0x1c) + -4);
            pbVar12 = &Elf32_Ehdr_00010000.e_ident_data;
            if (iVar10 != 8) {
              pbVar12 = (byte *)0x10000;
            }
            uVar20 = 0;
            do {
              piVar16 = piVar16 + 1;
              puVar22 = (undefined4 *)*piVar16;
              if (iVar24 == 1) {
                iVar9 = puVar22[2];
                if (*(int *)(iVar9 + 8) == 1) {
                  if ((*(int *)(param_1 + 0x45c) != 0) ||
                     ((pcVar13 = *(char **)(iVar9 + 0x30), pcVar13 == (char *)0x0 &&
                      (*(int *)(iVar9 + 0x34) == 0)))) {
LAB_0003d9a6:
                    bVar1 = true;
                    bVar28 = uVar8 == 0x10;
                    goto LAB_0003d9b6;
                  }
                  if (*(int *)(iVar9 + 0x318) == iVar10) {
                    if (uVar8 == 0x50) {
LAB_0003dbec:
                      pcVar2 = "2.27";
                    }
                    else {
                      if (0x50 < uVar8) {
                        if (uVar8 == 0x80) {
                          if (*(int *)(iVar9 + 0x19c) == 8000 &&
                              (byte *)pcVar13 == &Elf32_Ehdr_00010000.e_ident_version)
                          goto LAB_0003d9a6;
                        }
                        else {
                          if (0x80 < uVar8) {
                            if (uVar8 == 0xa0) {
                              pcVar2 = (char *)(byte *)0x15002;
                            }
                            else {
                              if (uVar8 != 0xb0) goto LAB_0003e058;
                              pcVar2 = (char *)(byte *)0x15024;
                            }
                            goto joined_r0x0003e08e;
                          }
                          if (uVar8 == 0x60) goto LAB_0003dbec;
                          if (uVar8 != 0x70) goto LAB_0003e058;
                          if (*(int *)(iVar9 + 0x19c) == 8000 &&
                              (byte *)pcVar13 == &Elf32_Ehdr_00010000.e_ident_osabi)
                          goto LAB_0003d9a6;
                        }
                        goto LAB_0003d8a8;
                      }
                      if (uVar8 == 0x20) {
                        pcVar2 = "LIBAVCODEC_56";
                      }
                      else {
                        pcVar2 = (char *)pbVar12;
                        if (uVar8 < 0x21) {
                          if (uVar8 != 0) {
                            if (uVar8 != 0x10) goto LAB_0003e058;
                            pcVar2 = (char *)((int)DWORD_ARRAY_00010f44 + 0xc9);
                          }
                        }
                        else if (uVar8 != 0x30) {
                          if (uVar8 == 0x40) goto LAB_0003dbec;
LAB_0003e058:
                          if (*(uint *)(iVar9 + 0x34) == (uVar4 & 0xff) >> 4) goto LAB_0003d9a6;
                          goto LAB_0003d8a8;
                        }
                      }
                    }
joined_r0x0003e08e:
                    if (pcVar13 == pcVar2) goto LAB_0003d9a6;
                  }
                }
              }
              else if (iVar24 == 0) {
                iVar9 = puVar22[2];
                if (*(int *)(iVar9 + 8) == 0) {
                  if ((*(int *)(param_1 + 0x458) != 0) ||
                     ((iVar26 = *(int *)(iVar9 + 0x30), iVar26 == 0 && (*(int *)(iVar9 + 0x34) == 0)
                      ))) goto LAB_0003da12;
                  switch(uVar4 & 0xf) {
                  case 2:
                    bVar28 = iVar26 == 0x16;
                    break;
                  case 3:
                    bVar28 = iVar26 == 0x57;
                    break;
                  case 4:
                    bVar28 = iVar26 == 0x5d;
                    break;
                  case 5:
                    bVar28 = iVar26 == 0x6b;
                    break;
                  case 6:
                    bVar28 = iVar26 == 0x84;
                    break;
                  case 7:
                    bVar28 = iVar26 == 0x1c;
                    break;
                  default:
                    bVar28 = *(uint *)(iVar9 + 0x34) == (uVar4 & 0xf);
                  }
                  if (bVar28) goto LAB_0003da12;
                }
              }
              else if ((iVar24 == 2) && (*(int *)(puVar22[2] + 8) == 2)) goto LAB_0003da12;
LAB_0003d8a8:
              uVar20 = uVar20 + 1;
            } while (uVar20 != uVar14);
          }
          av_log(param_1,0x18,"Stream discovered after head already parsed\n");
          uVar21 = *(undefined4 *)(&DAT_000b321c + iVar24 * 4);
          puVar22 = (undefined4 *)avformat_new_stream(param_1,0);
          if (puVar22 == (undefined4 *)0x0) {
            return -0xc;
          }
          uVar14 = *(uint *)(param_1 + 0x18);
          *(undefined4 *)(puVar22[2] + 8) = uVar21;
          if ((2 < uVar14) ||
             (((uVar14 == 2 && (*(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 8) != 2)) &&
              (*(int *)(*(int *)((*(int **)(param_1 + 0x1c))[1] + 8) + 8) != 2)))) {
            *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
          }
          avpriv_set_pts_info(puVar22,0x20,1,1000);
          uVar14 = extraout_r1_00;
LAB_0003da12:
          bVar1 = iVar24 == 1;
          bVar28 = (uVar4 & 0xf0) == 0x10;
          if (bVar1 || bVar28) {
LAB_0003d9b6:
            av_add_index_entry(puVar22,0,uVar19,iVar17,uVar6,iVar7,uVar5,0,1);
            iVar17 = puVar22[0x13];
            uVar14 = extraout_r1_02;
            if (iVar17 < 0x20) goto LAB_0003da3a;
            if ((((uVar4 & 0xf0) != 0x10) && (iVar24 != 1)) || (0x2f < iVar17)) goto LAB_0003d9e6;
LAB_0003da40:
            if (*(int *)(*(int *)(param_1 + 0x10) + 0x58) == 0) goto LAB_0003db2e;
            uVar14 = *(uint *)(param_1 + 0x428) | *(uint *)(param_1 + 0x42c) & 0x7fffffff;
            if ((uVar14 != 0) || (*(int *)(iVar25 + 0x58) != 0)) goto LAB_0003db2e;
            uVar31 = avio_seek();
            uVar30 = avio_size(*(undefined4 *)(param_1 + 0x10));
            iVar17 = (int)((ulonglong)uVar30 >> 0x20);
            break;
          }
          iVar17 = puVar22[0x13];
          if (iVar17 < 0x20) {
            bVar1 = false;
            bVar28 = false;
LAB_0003da3a:
            if ((iVar17 < 0x10) || ((uVar4 & 0xf0) != 0x30 || iVar24 != 0)) goto LAB_0003da40;
          }
        }
        else {
          av_log(param_1,0x30,"Skipping flv packet: type %d, size %d, flags %d.\n",uVar4,uVar5,0);
        }
LAB_0003d9e6:
        avio_seek(*(undefined4 *)(param_1 + 0x10),0,iVar15,iVar11,0);
        iVar10 = extraout_r1_03;
      }
    }
LAB_0003d9f4:
    avio_skip(*(undefined4 *)(param_1 + 0x10),iVar10,4,0);
  } while( true );
LAB_0003dacc:
  uVar14 = (uint)uVar30;
  avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar30 >> 0x20),uVar14 - 4,
            iVar17 + -1 + (uint)(3 < uVar14),0);
  uVar30 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
  uVar19 = (uint)uVar30;
  iVar10 = (int)uVar19 >> 0x1f;
  avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar30 >> 0x20),(uVar14 - 3) - uVar19,
            ((iVar17 + -1 + (uint)(2 < uVar14)) - iVar10) - (uint)(uVar14 - 3 < uVar19),0);
  iVar15 = avio_rb24(*(undefined4 *)(param_1 + 0x10));
  if (uVar19 != iVar15 + 0xbU) goto LAB_0003db1a;
  uVar8 = avio_rb24(*(undefined4 *)(param_1 + 0x10));
  iVar11 = avio_r8(*(undefined4 *)(param_1 + 0x10));
  uVar20 = iVar15 + 0xf;
  uVar8 = uVar8 | iVar11 << 0x18;
  if (uVar8 != 0) {
    *(ulonglong *)(param_1 + 0x428) = (ulonglong)uVar8 * 1000;
    goto LAB_0003db1a;
  }
  if ((iVar17 < (int)(uint)(uVar14 < 8)) ||
     (iVar15 = iVar17 + -1 + (uint)(6 < uVar14), bVar27 = uVar19 < uVar14 - 7,
     (int)((iVar10 - iVar15) - (uint)bVar27) < 0 ==
     (SBORROW4(iVar10,iVar15) != SBORROW4(iVar10 - iVar15,(uint)bVar27)))) goto LAB_0003db1a;
  uVar30 = CONCAT44(iVar15,uVar14 - uVar20);
  iVar17 = (iVar17 - ((int)uVar20 >> 0x1f)) - (uint)(uVar14 < uVar20);
  goto LAB_0003dacc;
LAB_0003db1a:
  avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20),0);
  *(undefined4 *)(iVar25 + 0x58) = 1;
  uVar14 = extraout_r1_04;
LAB_0003db2e:
  local_458 = uVar5;
  local_448 = uVar6;
  iStack_444 = iVar7;
  if (bVar1) {
    iVar10 = puVar22[2];
    local_408 = (uVar4 & 1) + 1;
    iVar17 = (0xac44 << ((uVar4 & 0xf) >> 2)) >> 3;
    if ((uVar4 & 2) == 0) {
      uVar21 = 8;
    }
    else {
      uVar21 = 0x10;
    }
    if (((*(int *)(iVar10 + 0x1a0) == 0) || (*(int *)(iVar10 + 0x19c) == 0)) ||
       (*(int *)(iVar10 + 0x318) == 0)) {
      *(int *)(iVar10 + 0x19c) = iVar17;
      *(uint *)(iVar10 + 0x1a0) = local_408;
      *(uint *)(iVar10 + 0x1c0) = 5 - local_408;
      *(uint *)(iVar10 + 0x1c4) = -(uint)(5 < local_408);
      *(undefined4 *)(iVar10 + 0x318) = uVar21;
    }
    if (*(int *)(iVar10 + 0x30) != 0) {
      memset(acStack_400,0,0x3d8);
      local_264 = iVar17;
      local_e8 = uVar21;
      FUN_0003c91c(param_1,puVar22 + 0x3d,acStack_400,uVar4 & 0xf0);
      pcVar13 = *(char **)(puVar22[2] + 0x30);
      local_404 = local_264;
      bVar27 = pcVar13 == (char *)0x1c || (pcVar13 == "IBAVCODEC_56" || pcVar13 == (char *)0xd);
      goto LAB_0003db5e;
    }
    FUN_0003c91c(param_1,puVar22 + 0x3d,iVar10,uVar4 & 0xf0);
    iVar17 = puVar22[2];
    pcVar13 = *(char **)(iVar17 + 0x30);
    local_404 = *(int *)(iVar17 + 0x19c);
    local_408 = *(uint *)(iVar17 + 0x1a0);
    *(int *)(iVar25 + 0x24) = local_404;
    *(uint *)(iVar25 + 0x28) = local_408;
    if (pcVar13 == (char *)0x1c || (pcVar13 == "IBAVCODEC_56" || pcVar13 == (char *)0xd))
    goto LAB_0003db64;
    goto LAB_0003de60;
  }
  if (iVar24 != 0) {
    pcVar13 = *(char **)(puVar22[2] + 0x30);
    bVar27 = pcVar13 == (char *)0x1c || pcVar13 == (char *)0xd;
    if (pcVar13 == "IBAVCODEC_56") {
      bVar27 = true;
    }
    goto LAB_0003db5e;
  }
  uVar4 = uVar4 & 0xf;
  iVar17 = puVar22[2];
  switch(uVar4) {
  case 2:
    *(undefined4 *)(iVar17 + 0x30) = 0x16;
    break;
  case 3:
    *(undefined4 *)(iVar17 + 0x30) = 0x57;
    break;
  case 4:
    *(undefined4 *)(iVar17 + 0x30) = 0x5d;
    goto LAB_0003e182;
  case 5:
    *(undefined4 *)(iVar17 + 0x30) = 0x6b;
LAB_0003e182:
    if (*(int *)(iVar17 + 100) != 1) {
      FUN_0009f3a4(iVar17,1);
      uVar14 = extraout_r1_06;
    }
    if (*(int *)(iVar17 + 0x60) == 0) {
      avio_skip(*(undefined4 *)(param_1 + 0x10),uVar14,1,0);
      iVar10 = puVar22[2];
      local_458 = uVar5 - 1;
    }
    else {
      local_458 = uVar5 - 1;
      uVar3 = avio_r8(*(undefined4 *)(param_1 + 0x10));
      **(undefined1 **)(iVar17 + 0x60) = uVar3;
      iVar10 = puVar22[2];
    }
LAB_0003e1b0:
    pcVar13 = *(char **)(iVar10 + 0x30);
    bVar27 = pcVar13 == (char *)0xd || (pcVar13 == (char *)0x1c || pcVar13 == "IBAVCODEC_56");
LAB_0003db5e:
    if (bVar27) {
LAB_0003db64:
      uVar5 = local_458 - 1;
      iVar17 = avio_r8(*(undefined4 *)(param_1 + 0x10));
      if (*(int *)(puVar22[2] + 0x30) == 0xd || *(int *)(puVar22[2] + 0x30) == 0x1c) {
        iVar10 = avio_rb24(*(undefined4 *)(param_1 + 0x10));
        uVar19 = iVar10 - 0x800000U ^ 0xff800000;
        local_440 = uVar6 + uVar19;
        iStack_43c = iVar7 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar6,uVar19);
        if ((int)uVar19 < 0) {
          if (*(int *)(iVar25 + 8) == 0) {
            av_log(param_1,0x18,"Negative cts, previous timestamps might be wrong.\n");
          }
          *(undefined4 *)(iVar25 + 8) = 1;
        }
        else {
          if ((int)uVar19 < 0) {
            uVar19 = -uVar19;
          }
          if (uVar19 < 0xdbba1) goto LAB_0003db8c;
          local_448 = 0;
          iStack_444 = -0x80000000;
          av_log(param_1,0x18,"invalid timestamps %lld %lld\n",0,uVar6,iVar7,local_440,iStack_43c);
          local_440 = 0;
          iStack_43c = -0x80000000;
        }
        if (iVar17 == 0) goto LAB_0003db92;
        goto LAB_0003de6e;
      }
      local_440 = 0;
      iStack_43c = -0x80000000;
LAB_0003db8c:
      if (iVar17 != 0) goto LAB_0003de6e;
LAB_0003db92:
      iVar7 = puVar22[2];
      if (*(int *)(iVar7 + 0x60) != 0) {
        if (*(char **)(iVar7 + 0x30) == (char *)0x1c || *(char **)(iVar7 + 0x30) == "IBAVCODEC_56")
        {
          iVar25 = iVar25 + iVar24 * 4;
          uVar21 = *(undefined4 *)(param_1 + 0x10);
          av_free(*(undefined4 *)(iVar25 + 0xc));
          iVar7 = av_mallocz(local_458 + 0x1f);
          *(int *)(iVar25 + 0xc) = iVar7;
          if (iVar7 == 0) {
            return -0xc;
          }
          *(uint *)(iVar25 + 0x18) = uVar5;
          iVar17 = -0xb;
          avio_read(uVar21,iVar7,uVar5);
          goto LAB_0003de78;
        }
        goto LAB_0003de6e;
      }
      av_freep(iVar7 + 0x60);
      iVar25 = FUN_0009f3ec(puVar22[2],*(undefined4 *)(param_1 + 0x10),uVar5);
      if (iVar25 < 0) {
        return -0xc;
      }
      iVar25 = av_dict_get(*(undefined4 *)(param_1 + 0x474),"Encoder",iVar17,iVar17);
      iVar7 = puVar22[2];
      if ((iVar25 != 0 && *(char **)(iVar7 + 0x30) == "IBAVCODEC_56") &&
         (iVar25 = strcmp(*(char **)(iVar25 + 4),"Omnia A/XE"), iVar25 == 0)) {
        iVar17 = -0xb;
        *(undefined4 *)(iVar7 + 100) = 2;
        goto LAB_0003de78;
      }
LAB_0003de74:
      iVar17 = -0xb;
      goto LAB_0003de78;
    }
LAB_0003de60:
    local_440 = 0;
    iStack_43c = -0x80000000;
    uVar5 = local_458;
LAB_0003de6e:
    if (uVar5 == 0) goto LAB_0003de74;
    goto LAB_0003dec0;
  case 6:
    *(undefined4 *)(iVar17 + 0x30) = 0x84;
    break;
  case 7:
    *(undefined4 *)(iVar17 + 0x30) = 0x1c;
    puVar22[0x3d] = 2;
    pcVar13 = *(char **)(iVar17 + 0x30);
    local_458 = uVar5 - 3;
    bVar27 = pcVar13 == (char *)0xd || (pcVar13 == (char *)0x1c || pcVar13 == "IBAVCODEC_56");
    goto LAB_0003db5e;
  case 8:
    *(undefined4 *)(iVar17 + 0x30) = 5;
    break;
  case 9:
    local_458 = uVar5 - 3;
    *(undefined4 *)(iVar17 + 0x30) = 0xd;
    goto LAB_0003db64;
  default:
    avpriv_request_sample(param_1,"Video codec (%x)",uVar4);
    iVar10 = puVar22[2];
    *(uint *)(iVar17 + 0x34) = uVar4;
    goto LAB_0003e1b0;
  }
  local_440 = 0;
  iStack_43c = -0x80000000;
LAB_0003dec0:
  iVar17 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar5);
  if (iVar17 < 0) {
    return iVar17;
  }
  uVar21 = *puVar22;
  *(uint *)(param_2 + 0x10) = local_448;
  *(int *)(param_2 + 0x14) = iStack_444;
  iVar7 = iVar25 + iVar24 * 4;
  if (iStack_43c != -0x80000000 || local_440 != 0) {
    local_448 = local_440;
    iStack_444 = iStack_43c;
  }
  *(uint *)(param_2 + 8) = local_448;
  *(int *)(param_2 + 0xc) = iStack_444;
  iVar10 = *(int *)(iVar7 + 0xc);
  *(undefined4 *)(param_2 + 0x20) = uVar21;
  if ((iVar10 != 0) &&
     (__dest = (void *)av_packet_new_side_data(param_2,1,*(undefined4 *)(iVar7 + 0x18)),
     __dest != (void *)0x0)) {
    memcpy(__dest,*(void **)(iVar7 + 0xc),*(size_t *)(iVar7 + 0x18));
    av_freep(iVar25 + (iVar24 + 3) * 4);
    *(undefined4 *)(iVar7 + 0x18) = 0;
  }
  if (bVar1) {
    if ((*(int *)(iVar25 + 0x24) != local_404) || (*(uint *)(iVar25 + 0x28) != local_408)) {
      *(int *)(iVar25 + 0x24) = local_404;
      *(uint *)(iVar25 + 0x28) = local_408;
      FUN_000a45b4(param_2,local_408,0,0,local_404,0,0);
    }
  }
  else {
    if (iVar24 == 2) {
      bVar28 = true;
    }
    if (!bVar28) goto LAB_0003de78;
  }
  *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
LAB_0003de78:
  avio_skip(*(undefined4 *)(param_1 + 0x10));
  return iVar17;
}
