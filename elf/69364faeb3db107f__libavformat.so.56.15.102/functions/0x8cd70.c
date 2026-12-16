// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strspn、av_free、av_freep、av_malloc，使用字符串 "\t\r "，并访问全局量 DAT_000ca7f0，按多分支选择处理路径。
// 名称：FUN_0008cd70
// 地址：0x8cd70
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0008cd70(int param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  addrinfo *paVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  long lVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  code *pcVar21;
  uint uVar22;
  undefined4 *puVar23;
  uint *puVar24;
  void *pvVar25;
  byte *pbVar26;
  undefined4 uVar27;
  byte *pbVar28;
  int local_4a40;
  byte *local_4a30;
  addrinfo *paStack_4a2c;
  addrinfo local_4a28;
  undefined4 local_4a08;
  int iStack_4a04;
  uint local_49c8;
  uint local_49c4;
  int iStack_49c0;
  undefined1 auStack_48c8 [128];
  long local_4848;
  int local_4844;
  int local_4840;
  undefined4 *local_483c;
  int local_4838;
  undefined4 *local_4834;
  int local_4830;
  int local_482c;
  undefined1 auStack_4828 [2048];
  byte local_4028 [16388];

  iVar19 = *(int *)(param_1 + 0xc);
  memset(auStack_48c8,0,0x8a0);
  do {
    sVar3 = strspn((char *)param_2," \t\r\n");
    bVar1 = param_2[sVar3];
    if (bVar1 == 0) {
      if (0 < local_4840) {
        iVar18 = 0;
        do {
          puVar11 = local_483c + iVar18;
          iVar18 = iVar18 + 1;
          av_free(*puVar11);
        } while (iVar18 < local_4840);
      }
      av_freep(&local_483c);
      if (0 < local_4838) {
        iVar18 = 0;
        do {
          puVar11 = local_4834 + iVar18;
          iVar18 = iVar18 + 1;
          av_free(*puVar11);
        } while (iVar18 < local_4838);
      }
      av_freep(&local_4834);
      uVar22 = *(int *)(iVar19 + 8) + 1;
      if (0x7fffffe < uVar22) {
        *(undefined4 *)(iVar19 + 0x16a0) = 0;
        return 0xfffffff4;
      }
      iVar18 = av_malloc(uVar22 * 0x10);
      *(int *)(iVar19 + 0x16a0) = iVar18;
      uVar27 = 0;
      if (iVar18 == 0) {
        uVar27 = 0xfffffff4;
      }
      return uVar27;
    }
    uVar22 = (uint)param_2[sVar3 + 1];
    if (uVar22 == 0x3d) {
      uVar22 = (uint)param_2[sVar3 + 2];
      param_2 = param_2 + sVar3 + 2;
      if ((0xd < uVar22) || (pbVar17 = local_4028, (0x2401U >> uVar22 & 1) == 0)) {
        pbVar17 = local_4028;
        do {
          uVar4 = (int)pbVar17 - (int)local_4028;
          pbVar16 = pbVar17;
          if (uVar4 < 0x3fff) {
            pbVar16 = pbVar17 + 1;
            *pbVar17 = (byte)uVar22;
          }
          param_2 = param_2 + 1;
          uVar22 = (uint)*param_2;
          if (uVar4 < 0x3fff) {
            pbVar17 = pbVar16;
          }
        } while ((0xd < uVar22) || (-1 < (int)((0x2401U >> uVar22) << 0x1f)));
      }
      *pbVar17 = 0;
      iVar18 = *(int *)(param_1 + 0xc);
      local_4a30 = local_4028;
      if (local_4844 == 0 || bVar1 == 0x6d) {
        switch(bVar1) {
        case 0x61:
          iVar7 = av_strstart(local_4028,"control:",&local_4a30);
          pbVar17 = local_4a30;
          if (iVar7 != 0) {
            if (*(int *)(param_1 + 0x18) == 0) {
              iVar7 = strncmp((char *)local_4a30,"rtsp://",7);
              if (iVar7 == 0) {
                av_strlcpy(iVar18 + 0x1278,pbVar17,0x400);
                uVar22 = (uint)*param_2;
                break;
              }
            }
            else {
              iVar18 = *(int *)(*(int *)(iVar18 + 0xc) + (*(int *)(iVar18 + 8) + 0x3fffffff) * 4);
              av_url_split(&local_49c8,0x20,0,0,0,0,0,0,0,local_4a30);
              if ((local_49c8 & 0xff) == 0) {
                pcVar5 = (char *)(iVar18 + 0x14);
                sVar3 = strlen(pcVar5);
                if (*(char *)(iVar18 + sVar3 + 0x13) != '/') {
                  av_strlcat(pcVar5,&DAT_000ca7f0,0x400);
                }
                av_strlcat(pcVar5,local_4a30,0x400);
              }
              else {
                av_strlcpy(iVar18 + 0x14,local_4a30,0x400);
              }
            }
            goto LAB_0008d070;
          }
          iVar7 = av_strstart(local_4a30,"rtpmap:",&local_4a30);
          pbVar17 = local_4a30;
          if ((iVar7 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
            iVar7 = av_strstart(local_4a30,"fmtp:",&local_4a30);
            if ((iVar7 == 0) &&
               (iVar7 = av_strstart(local_4a30,"framesize:",&local_4a30), iVar7 == 0)) {
              iVar7 = av_strstart(local_4a30,"range:",&local_4a30);
              if (iVar7 == 0) {
                iVar7 = av_strstart(local_4a30,"IsRealDataType:integer;",&local_4a30);
                if (iVar7 == 0) {
                  iVar7 = av_strstart(local_4a30,"SampleRate:integer;",&local_4a30);
                  if ((iVar7 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
                    iVar7 = av_strstart(local_4a30,"crypto:",&local_4a30);
                    if ((iVar7 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
                      iVar7 = av_strstart(local_4a30,"source-filter:",&local_4a30);
                      if (iVar7 == 0) {
                        if (*(int *)(iVar18 + 0x238) == 2) {
                          FUN_00086e9c(param_1,local_4a30);
                        }
                        if (*(int *)(param_1 + 0x18) != 0) {
                          iVar7 = *(int *)(*(int *)(iVar18 + 0xc) +
                                          (*(int *)(iVar18 + 8) + 0x3fffffff) * 4);
                          if (*(int *)(iVar18 + 0x238) == 1) {
                            FUN_0007bd7c(param_1,*(undefined4 *)(iVar7 + 8),local_4a30);
                          }
                          if ((*(int *)(iVar7 + 0x4b0) != 0) &&
                             (pcVar21 = *(code **)(*(int *)(iVar7 + 0x4b0) + 0x44),
                             pcVar21 != (code *)0x0)) {
                            (*pcVar21)(param_1,*(undefined4 *)(iVar7 + 8),
                                       *(undefined4 *)(iVar7 + 0x4b4),local_4028);
                          }
                        }
                      }
                      else {
                        FUN_0008bbc0(&local_4a08,0x40,&DAT_000b1964,&local_4a30);
                        iVar7 = strcmp((char *)&local_4a08,"incl");
                        if ((iVar7 == 0) || (iVar7 = strcmp((char *)&local_4a08,"excl"), iVar7 == 0)
                           ) {
                          iVar7 = strcmp((char *)&local_4a08,"excl");
                          FUN_0008bbc0(&local_4a08,0x40,&DAT_000b1964,&local_4a30);
                          iVar10 = strcmp((char *)&local_4a08,"IN");
                          if (iVar10 == 0) {
                            FUN_0008bbc0(&local_4a08,0x40,&DAT_000b1964,&local_4a30);
                            iVar10 = strcmp((char *)&local_4a08,"IP4");
                            if ((((iVar10 == 0) ||
                                 (iVar10 = strcmp((char *)&local_4a08,"IP6"), iVar10 == 0)) ||
                                (iVar10 = strcmp((char *)&local_4a08,"*"), iVar10 == 0)) &&
                               (FUN_0008bbc0(&local_4a08,0x40,&DAT_000b1964,&local_4a30),
                               *local_4a30 != 0)) {
                              do {
                                pbVar16 = (byte *)av_mallocz(0x80);
                                pbVar17 = local_4a30;
                                if (pbVar16 == (byte *)0x0) break;
                                sVar3 = strspn((char *)local_4a30," \t\r\n");
                                pbVar28 = pbVar16;
                                pbVar17 = pbVar17 + sVar3;
                                while( true ) {
                                  pbVar26 = pbVar17 + 1;
                                  bVar1 = *pbVar17;
                                  pcVar5 = strchr(" \t\r\n",(uint)bVar1);
                                  if (pcVar5 != (char *)0x0 || bVar1 == 0) break;
                                  pbVar17 = pbVar26;
                                  if ((int)pbVar28 - (int)pbVar16 < 0x7f) {
                                    *pbVar28 = bVar1;
                                    pbVar28 = pbVar28 + 1;
                                  }
                                }
                                *pbVar28 = 0;
                                local_4a30 = pbVar17;
                                if (iVar7 == 0) {
                                  if (*(int *)(param_1 + 0x18) == 0) {
                                    av_dynarray_add(&local_4834,&local_4838,pbVar16);
                                  }
                                  else {
                                    iVar10 = *(int *)(*(int *)(iVar18 + 0xc) +
                                                     (*(int *)(iVar18 + 8) + 0x3fffffff) * 4);
                                    av_dynarray_add(iVar10 + 0x4a4,iVar10 + 0x4a0,pbVar16);
                                  }
                                }
                                else if (*(int *)(param_1 + 0x18) == 0) {
                                  av_dynarray_add(&local_483c,&local_4840,pbVar16);
                                }
                                else {
                                  iVar10 = *(int *)(*(int *)(iVar18 + 0xc) +
                                                   (*(int *)(iVar18 + 8) + 0x3fffffff) * 4);
                                  av_dynarray_add(iVar10 + 0x49c,iVar10 + 0x498,pbVar16);
                                }
                              } while (*local_4a30 != 0);
                              uVar22 = (uint)*param_2;
                              break;
                            }
                          }
                        }
                      }
                    }
                    else {
                      iVar7 = *(int *)(*(int *)(iVar18 + 0xc) +
                                      (*(int *)(iVar18 + 8) + 0x3fffffff) * 4);
                      FUN_0008bbc0(&local_4a08,0x40,&DAT_000b1964,&local_4a30);
                      FUN_0008bbc0(iVar7 + 0x4bc,0x28,&DAT_000b1964,&local_4a30);
                      pbVar17 = local_4a30;
                      sVar3 = strspn((char *)local_4a30," \t\r\n");
                      local_4a30 = pbVar17 + sVar3;
                      iVar18 = av_strstart(local_4a30,"inline:",&local_4a30);
                      if (iVar18 != 0) {
                        FUN_0008bbc0(iVar7 + 0x4e4,100,&DAT_000b1964,&local_4a30);
                        uVar22 = (uint)*param_2;
                        break;
                      }
                    }
                    goto LAB_0008d070;
                  }
                  iVar18 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) +
                                            (*(int *)(param_1 + 0x18) + 0x3fffffff) * 4) + 8);
                  lVar9 = strtol((char *)local_4a30,(char **)0x0,10);
                  *(long *)(iVar18 + 0x19c) = lVar9;
                  uVar22 = (uint)*param_2;
                }
                else {
                  lVar9 = strtol((char *)local_4a30,(char **)0x0,10);
                  if (lVar9 != 1) goto LAB_0008d070;
                  *(undefined4 *)(iVar18 + 0x230) = 1;
                  uVar22 = (uint)*param_2;
                }
              }
              else {
                FUN_0008c174(local_4a30,&local_4a08,&local_49c8);
                *(uint *)(param_1 + 0x420) = local_4a08;
                *(int *)(param_1 + 0x424) = iStack_4a04;
                uVar22 = local_49c8;
                uVar4 = local_49c4;
                if (local_49c4 != 0x80000000 || local_49c8 != 0) {
                  uVar22 = local_49c8 - local_4a08;
                  uVar4 = (local_49c4 - iStack_4a04) - (uint)(local_49c8 < local_4a08);
                }
                *(uint *)(param_1 + 0x428) = uVar22;
                *(uint *)(param_1 + 0x42c) = uVar4;
                uVar22 = (uint)*param_2;
              }
            }
            else {
              pbVar17 = local_4a30;
              sVar3 = strspn((char *)local_4a30," \t\r\n");
              pbVar17 = pbVar17 + sVar3;
              pbVar16 = (byte *)&local_4a08;
              while( true ) {
                pbVar28 = pbVar17 + 1;
                bVar1 = *pbVar17;
                pcVar5 = strchr(" \t\r\n",(uint)bVar1);
                if (bVar1 == 0 || pcVar5 != (char *)0x0) break;
                pbVar17 = pbVar28;
                if ((int)pbVar16 - (int)&local_4a08 < 0x3f) {
                  *pbVar16 = bVar1;
                  pbVar16 = pbVar16 + 1;
                }
              }
              *pbVar16 = 0;
              local_4a30 = pbVar17;
              lVar9 = strtol((char *)&local_4a08,(char **)0x0,10);
              if (local_4830 != 0) {
                iVar7 = *(int *)(iVar18 + 8);
                if (0 < iVar7) {
                  iVar10 = 0;
                  do {
                    iVar12 = *(int *)(*(int *)(iVar18 + 0xc) + iVar10 * 4);
                    if (((lVar9 == *(int *)(iVar12 + 0x4ac)) && (*(int *)(iVar12 + 0x4b0) != 0)) &&
                       (pcVar21 = *(code **)(*(int *)(iVar12 + 0x4b0) + 0x44),
                       pcVar21 != (code *)0x0)) {
                      (*pcVar21)(param_1,iVar10,*(undefined4 *)(iVar12 + 0x4b4),local_4028);
                      iVar7 = *(int *)(iVar18 + 8);
                    }
                    iVar10 = iVar10 + 1;
                  } while (iVar10 < iVar7);
                }
                goto LAB_0008d070;
              }
              local_482c = 1;
              av_strlcpy(auStack_4828,local_4028,0x800);
              uVar22 = (uint)*param_2;
            }
          }
          else {
            sVar3 = strspn((char *)local_4a30," \t\r\n");
            pbVar17 = pbVar17 + sVar3;
            pbVar16 = (byte *)&local_4a08;
            while( true ) {
              pbVar28 = pbVar17 + 1;
              bVar1 = *pbVar17;
              pcVar5 = strchr(" \t\r\n",(uint)bVar1);
              if (bVar1 == 0 || pcVar5 != (char *)0x0) break;
              pbVar17 = pbVar28;
              if ((int)pbVar16 - (int)&local_4a08 < 0x3f) {
                *pbVar16 = bVar1;
                pbVar16 = pbVar16 + 1;
              }
            }
            *pbVar16 = 0;
            local_4a30 = pbVar17;
            lVar9 = strtol((char *)&local_4a08,(char **)0x0,10);
            iVar7 = *(int *)(*(int *)(iVar18 + 0xc) + (*(int *)(iVar18 + 8) + 0x3fffffff) * 4);
            if (-1 < *(int *)(iVar7 + 8)) {
              puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + *(int *)(iVar7 + 8) * 4);
              local_4a28.ai_flags = (int)local_4a30;
              iVar10 = puVar11[2];
              if (*local_4a30 == 0x2f) {
                local_4a28.ai_flags = (int)(local_4a30 + 1);
              }
              iVar12 = local_4a28.ai_flags;
              sVar3 = strspn((char *)local_4a28.ai_flags," \t\r\n");
              puVar24 = &local_49c8;
              pbVar17 = (byte *)(iVar12 + sVar3);
              while( true ) {
                pbVar16 = pbVar17 + 1;
                bVar1 = *pbVar17;
                pcVar5 = strchr("/ ",(uint)bVar1);
                if (pcVar5 != (char *)0x0 || bVar1 == 0) break;
                pbVar17 = pbVar16;
                if ((int)puVar24 - (int)&local_49c8 < 0xff) {
                  *(byte *)puVar24 = bVar1;
                  puVar24 = (uint *)((int)puVar24 + 1);
                }
              }
              *(byte *)puVar24 = 0;
              local_4a28.ai_flags = (int)pbVar17;
              if (lVar9 < 0x60) {
                iVar12 = FUN_00085838(&local_49c8,*(undefined4 *)(iVar10 + 8));
                *(int *)(iVar10 + 0x30) = iVar12;
              }
              else {
                iVar12 = *(int *)(iVar10 + 0x30);
              }
              if (iVar12 == 0) {
                iVar12 = FUN_00085db4(&local_49c8,*(undefined4 *)(iVar10 + 8));
                if (iVar12 != 0) {
                  pcVar21 = *(code **)(iVar12 + 0x48);
                  *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)(iVar12 + 0x38);
                  *(int *)(iVar7 + 0x4b0) = iVar12;
                  if (pcVar21 != (code *)0x0) {
                    iVar12 = (*pcVar21)();
                    *(int *)(iVar7 + 0x4b4) = iVar12;
                    if (iVar12 == 0) {
                      *(undefined4 *)(iVar7 + 0x4b0) = 0;
                    }
                  }
                }
                if (*(int *)(iVar7 + 0x4b0) == 0) {
                  iVar12 = FUN_00085838(&local_49c8,*(undefined4 *)(iVar10 + 8));
                  *(int *)(iVar10 + 0x30) = iVar12;
                }
                else {
                  iVar12 = *(int *)(iVar10 + 0x30);
                }
              }
              piVar13 = (int *)avcodec_find_decoder(iVar12);
              if (piVar13 == (int *)0x0) {
                pcVar5 = "(null)";
              }
              else {
                pcVar5 = (char *)*piVar13;
                if (pcVar5 == (char *)0x0) {
                  pcVar5 = "(null)";
                }
              }
              if (*(byte *)local_4a28.ai_flags == 0x2f) {
                local_4a28.ai_flags = local_4a28.ai_flags + 1;
              }
              iVar12 = local_4a28.ai_flags;
              sVar3 = strspn((char *)local_4a28.ai_flags," \t\r\n");
              pbVar17 = (byte *)(iVar12 + sVar3);
              puVar24 = &local_49c8;
              while( true ) {
                pbVar16 = pbVar17 + 1;
                bVar1 = *pbVar17;
                pcVar14 = strchr("/",(uint)bVar1);
                if (bVar1 == 0 || pcVar14 != (char *)0x0) break;
                pbVar17 = pbVar16;
                if ((int)puVar24 - (int)&local_49c8 < 0xff) {
                  *(byte *)puVar24 = bVar1;
                  puVar24 = (uint *)((int)puVar24 + 1);
                }
              }
              *(byte *)puVar24 = 0;
              local_4a28.ai_flags = (int)pbVar17;
              lVar15 = strtol((char *)&local_49c8,(char **)0x0,10);
              if (*(int *)(iVar10 + 8) == 0) {
                av_log(param_1,0x30,"video codec set to: %s\n",pcVar5);
                if (0 < lVar15) {
                  avpriv_set_pts_info(puVar11,0x20,1,lVar15);
                }
              }
              else if (*(int *)(iVar10 + 8) == 1) {
                av_log(param_1,0x30,"audio codec set to: %s\n",pcVar5);
                uVar27 = 0xac44;
                *(undefined4 *)(iVar10 + 0x1a0) = 1;
                *(undefined4 *)(iVar10 + 0x19c) = 0xac44;
                if (0 < lVar15) {
                  *(long *)(iVar10 + 0x19c) = lVar15;
                  avpriv_set_pts_info(puVar11,0x20,1,lVar15);
                  if (*(byte *)local_4a28.ai_flags == 0x2f) {
                    local_4a28.ai_flags = local_4a28.ai_flags + 1;
                  }
                  FUN_0008bbc0(&local_49c8,0x100,&DAT_000ca7f0,&local_4a28);
                  lVar15 = strtol((char *)&local_49c8,(char **)0x0,10);
                  uVar27 = *(undefined4 *)(iVar10 + 0x19c);
                  if (0 < lVar15) {
                    *(long *)(iVar10 + 0x1a0) = lVar15;
                  }
                }
                av_log(param_1,0x30,"audio samplerate set to: %i\n",uVar27);
                av_log(param_1,0x30,"audio channels set to: %i\n",*(undefined4 *)(iVar10 + 0x1a0));
              }
              if ((*(int *)(iVar7 + 0x4b0) != 0) &&
                 (pcVar21 = *(code **)(*(int *)(iVar7 + 0x4b0) + 0x40), pcVar21 != (code *)0x0)) {
                (*pcVar21)(param_1,*puVar11,*(undefined4 *)(iVar7 + 0x4b4));
              }
            }
            local_4830 = 1;
            if ((local_482c == 0) || (iVar7 = *(int *)(iVar18 + 8), iVar7 < 1)) goto LAB_0008d070;
            iVar10 = 0;
            do {
              iVar12 = *(int *)(*(int *)(iVar18 + 0xc) + iVar10 * 4);
              if (((lVar9 == *(int *)(iVar12 + 0x4ac)) && (*(int *)(iVar12 + 0x4b0) != 0)) &&
                 (pcVar21 = *(code **)(*(int *)(iVar12 + 0x4b0) + 0x44), pcVar21 != (code *)0x0)) {
                (*pcVar21)(param_1,iVar10,*(undefined4 *)(iVar12 + 0x4b4),auStack_4828);
                iVar7 = *(int *)(iVar18 + 8);
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar7);
            uVar22 = (uint)*param_2;
          }
          break;
        case 99:
          sVar3 = strspn((char *)local_4028," \t\r\n");
          pbVar17 = (byte *)&local_4a08;
          pbVar16 = local_4028 + sVar3;
          while( true ) {
            pbVar28 = pbVar16 + 1;
            bVar1 = *pbVar16;
            pcVar5 = strchr(" \t\r\n",(uint)bVar1);
            if (pcVar5 != (char *)0x0 || bVar1 == 0) break;
            pbVar16 = pbVar28;
            if ((int)pbVar17 - (int)&local_4a08 < 0x3f) {
              *pbVar17 = bVar1;
              pbVar17 = pbVar17 + 1;
            }
          }
          *pbVar17 = 0;
          local_4a30 = pbVar16;
          if (((short)local_4a08 == 0x4e49) && (local_4a08._2_1_ == '\0')) {
            sVar3 = strspn((char *)pbVar16," \t\r\n");
            pbVar17 = (byte *)&local_4a08;
            pbVar16 = pbVar16 + sVar3;
            while( true ) {
              pbVar28 = pbVar16 + 1;
              bVar1 = *pbVar16;
              uVar22 = (uint)bVar1;
              pcVar5 = strchr(" \t\r\n",uVar22);
              if (pcVar5 != (char *)0x0 || uVar22 == 0) break;
              pbVar16 = pbVar28;
              if ((int)pbVar17 - (int)&local_4a08 < 0x3f) {
                *pbVar17 = bVar1;
                pbVar17 = pbVar17 + 1;
              }
            }
            *pbVar17 = 0;
            local_4a30 = pbVar16;
            if ((local_4a08 == 0x345049) || (local_4a08 == 0x365049)) {
              if (uVar22 == 0x2f) {
                local_4a30 = pbVar16 + 1;
              }
              pbVar17 = local_4a30;
              sVar3 = strspn((char *)local_4a30," \t\r\n");
              pbVar16 = (byte *)&local_4a08;
              pbVar17 = pbVar17 + sVar3;
              while( true ) {
                pbVar28 = pbVar17 + 1;
                bVar1 = *pbVar17;
                pcVar5 = strchr("/",(uint)bVar1);
                paVar6 = (addrinfo *)(uint)(bVar1 != 0);
                if (pcVar5 != (char *)0x0) {
                  paVar6 = (addrinfo *)0x0;
                }
                if (paVar6 == (addrinfo *)0x0) break;
                pbVar17 = pbVar28;
                if ((int)pbVar16 - (int)&local_4a08 < 0x3f) {
                  *pbVar16 = bVar1;
                  pbVar16 = pbVar16 + 1;
                }
              }
              local_4a28.ai_socktype = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_4a28.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_4a28.ai_next = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *pbVar16 = 0;
              local_4a28.ai_family = 0;
              local_4a28.ai_addrlen = 0;
              local_4a28.ai_flags = 4;
              local_4a30 = pbVar17;
              paStack_4a2c = paVar6;
              local_4a28.ai_addr = (sockaddr *)local_4a28.ai_socktype;
              local_4a28.ai_canonname = (char *)local_4a28.ai_protocol;
              iVar7 = getaddrinfo((char *)&local_4a08,(char *)0x0,&local_4a28,&paStack_4a2c);
              paVar6 = paStack_4a2c;
              if (iVar7 == 0) {
                sVar3 = paStack_4a2c->ai_addrlen;
                if (0x7f < sVar3) {
                  sVar3 = 0x80;
                }
                memcpy(&local_49c8,paStack_4a2c->ai_addr,sVar3);
                freeaddrinfo(paVar6);
                if (*local_4a30 == 0x2f) {
                  pbVar17 = local_4a30 + 1;
                  if (local_4a30[1] == 0x2f) {
                    pbVar17 = local_4a30 + 2;
                  }
                  local_4a30 = pbVar17;
                  pbVar17 = local_4a30;
                  sVar3 = strspn((char *)local_4a30," \t\r\n");
                  pbVar17 = pbVar17 + sVar3;
                  pbVar16 = (byte *)&local_4a08;
                  while( true ) {
                    pbVar28 = pbVar17 + 1;
                    bVar1 = *pbVar17;
                    pcVar5 = strchr("/",(uint)bVar1);
                    if (pcVar5 != (char *)0x0 || bVar1 == 0) break;
                    pbVar17 = pbVar28;
                    if ((int)pbVar16 - (int)&local_4a08 < 0x3f) {
                      *pbVar16 = bVar1;
                      pbVar16 = pbVar16 + 1;
                    }
                  }
                  *pbVar16 = 0;
                  local_4a30 = pbVar17;
                  lVar9 = strtol((char *)&local_4a08,(char **)0x0,10);
                }
                else {
                  lVar9 = 0x10;
                }
                if (*(int *)(param_1 + 0x18) == 0) {
                  memcpy(auStack_48c8,&local_49c8,0x80);
                  uVar22 = (uint)*param_2;
                  local_4848 = lVar9;
                }
                else {
                  iVar18 = *(int *)(*(int *)(iVar18 + 0xc) + (*(int *)(iVar18 + 8) + 0x3fffffff) * 4
                                   );
                  memcpy((void *)(iVar18 + 0x418),&local_49c8,0x80);
                  *(long *)(iVar18 + 0x4a8) = lVar9;
                  uVar22 = (uint)*param_2;
                }
                break;
              }
            }
          }
LAB_0008d070:
          uVar22 = (uint)*param_2;
          break;
        case 0x69:
          if (*(int *)(param_1 + 0x18) == 0) {
            av_dict_set(param_1 + 0x474,"comment",local_4028);
            uVar22 = (uint)*param_2;
          }
          break;
        case 0x6d:
          local_4844 = 0;
          local_4830 = 0;
          local_482c = 0;
          sVar3 = strspn((char *)local_4028," \t\r\n");
          pbVar17 = local_4028 + sVar3;
          puVar24 = &local_49c8;
          while( true ) {
            pbVar16 = pbVar17 + 1;
            bVar1 = *pbVar17;
            uVar4 = (uint)bVar1;
            pcVar5 = strchr(" \t\r\n",uVar4);
            bVar2 = uVar4 != 0 && pcVar5 == (char *)0x0;
            if (uVar4 == 0 || pcVar5 != (char *)0x0) break;
            pbVar17 = pbVar16;
            if ((int)puVar24 - (int)&local_49c8 < 0x3f) {
              *(byte *)puVar24 = bVar1;
              puVar24 = (uint *)((int)puVar24 + 1);
            }
          }
          *(byte *)puVar24 = 0;
          local_4a30 = pbVar17;
          if ((local_49c8 == 0x69647561) && ((local_49c4 & 0xffff) == 0x6f)) {
            local_4a40 = 1;
LAB_0008d278:
            if ((*(int *)(iVar18 + 0x16b8) >> local_4a40) << 0x1f < 0) {
              iVar7 = av_mallocz(0x548);
              if (iVar7 == 0) goto LAB_0008d070;
              *(undefined4 *)(iVar7 + 8) = 0xffffffff;
              av_dynarray_add(iVar18 + 0xc,iVar18 + 8,iVar7);
              memcpy((void *)(iVar7 + 0x418),auStack_48c8,0x80);
              *(long *)(iVar7 + 0x4a8) = local_4848;
              if (0 < local_4840) {
                puVar20 = local_483c + local_4840;
                puVar11 = local_483c;
                do {
                  puVar23 = puVar11 + 1;
                  pvVar25 = (void *)*puVar11;
                  pvVar8 = (void *)av_malloc(0x80);
                  if (pvVar8 != (void *)0x0) {
                    memcpy(pvVar8,pvVar25,0x80);
                    av_dynarray_add(iVar7 + 0x49c,iVar7 + 0x498,pvVar8);
                  }
                  puVar11 = puVar23;
                } while (puVar20 != puVar23);
              }
              if (0 < local_4838) {
                puVar20 = local_4834 + local_4838;
                puVar11 = local_4834;
                do {
                  puVar23 = puVar11 + 1;
                  pvVar25 = (void *)*puVar11;
                  pvVar8 = (void *)av_malloc(0x80);
                  if (pvVar8 != (void *)0x0) {
                    memcpy(pvVar8,pvVar25,0x80);
                    av_dynarray_add(iVar7 + 0x4a4,iVar7 + 0x4a0,pvVar8);
                  }
                  puVar11 = puVar23;
                } while (puVar20 != puVar23);
              }
              pbVar17 = local_4a30;
              sVar3 = strspn((char *)local_4a30," \t\r\n");
              pbVar16 = (byte *)&local_4a08;
              pbVar17 = pbVar17 + sVar3;
              while( true ) {
                pbVar28 = pbVar17 + 1;
                bVar1 = *pbVar17;
                pcVar5 = strchr(" \t\r\n",(uint)bVar1);
                if (bVar1 == 0 || pcVar5 != (char *)0x0) break;
                pbVar17 = pbVar28;
                if ((int)pbVar16 - (int)&local_4a08 < 0x3f) {
                  *pbVar16 = bVar1;
                  pbVar16 = pbVar16 + 1;
                }
              }
              *pbVar16 = 0;
              local_4a30 = pbVar17;
              lVar9 = strtol((char *)&local_4a08,(char **)0x0,10);
              pbVar17 = local_4a30;
              *(long *)(iVar7 + 0x414) = lVar9;
              sVar3 = strspn((char *)local_4a30," \t\r\n");
              pbVar16 = (byte *)&local_4a08;
              pbVar17 = pbVar17 + sVar3;
              while( true ) {
                bVar1 = *pbVar17;
                pbVar28 = pbVar17 + 1;
                pcVar5 = strchr(" \t\r\n",(uint)bVar1);
                if (pcVar5 != (char *)0x0 || bVar1 == 0) break;
                pbVar17 = pbVar28;
                if ((int)pbVar16 - (int)&local_4a08 < 0x3f) {
                  *pbVar16 = bVar1;
                  pbVar16 = pbVar16 + 1;
                }
              }
              *pbVar16 = 0;
              local_4a30 = pbVar17;
              if (local_4a08 == 0x706475) {
                *(undefined4 *)(iVar18 + 0x230) = 2;
              }
              else {
                pcVar5 = strstr((char *)&local_4a08,"/AVPF");
                if ((pcVar5 != (char *)0x0) ||
                   (pcVar5 = strstr((char *)&local_4a08,"/SAVPF"), pcVar5 != (char *)0x0)) {
                  *(undefined4 *)(iVar7 + 0x4b8) = 1;
                }
              }
              sVar3 = strspn((char *)pbVar17," \t\r\n");
              pbVar16 = (byte *)&local_4a08;
              pbVar17 = pbVar17 + sVar3;
              while( true ) {
                pbVar28 = pbVar17 + 1;
                bVar1 = *pbVar17;
                pcVar5 = strchr(" \t\r\n",(uint)bVar1);
                if (pcVar5 != (char *)0x0 || bVar1 == 0) break;
                pbVar17 = pbVar28;
                if ((int)pbVar16 - (int)&local_4a08 < 0x3f) {
                  *pbVar16 = bVar1;
                  pbVar16 = pbVar16 + 1;
                }
              }
              *pbVar16 = 0;
              local_4a30 = pbVar17;
              lVar9 = strtol((char *)&local_4a08,(char **)0x0,10);
              *(long *)(iVar7 + 0x4ac) = lVar9;
              pcVar5 = (char *)FUN_00085800();
              iVar10 = strcmp(pcVar5,"MP2T");
              if (iVar10 == 0) {
                if (*(int *)(iVar18 + 0x230) == 2) {
                  if (*(int *)(iVar18 + 0x1678) == 0) {
                    uVar27 = avpriv_mpegts_parse_open(param_1);
                    *(undefined4 *)(iVar18 + 0x1678) = uVar27;
                  }
                }
                else {
                  iVar10 = FUN_00085de4(*(undefined4 *)(iVar7 + 0x4ac),2);
                  if (iVar10 != 0) {
                    pcVar21 = *(code **)(iVar10 + 0x48);
                    *(int *)(iVar7 + 0x4b0) = iVar10;
                    if (pcVar21 != (code *)0x0) {
                      iVar12 = (*pcVar21)();
                      *(int *)(iVar7 + 0x4b4) = iVar12;
                      if (iVar12 == 0) {
                        *(undefined4 *)(iVar7 + 0x4b0) = 0;
                      }
                    }
                    if (*(code **)(iVar10 + 0x40) != (code *)0x0) {
                      (**(code **)(iVar10 + 0x40))
                                (param_1,0xffffffff,*(undefined4 *)(iVar7 + 0x4b4));
                    }
                  }
                }
              }
              else {
                if (*(int *)(iVar18 + 0x238) != 2) {
                  bVar2 = false;
                }
                if (!bVar2) {
                  puVar11 = (undefined4 *)avformat_new_stream(param_1);
                  if (puVar11 == (undefined4 *)0x0) goto LAB_0008d070;
                  iVar10 = puVar11[2];
                  puVar11[1] = *(int *)(iVar18 + 8) + -1;
                  iVar12 = *(int *)(iVar7 + 0x4ac);
                  *(undefined4 *)(iVar7 + 8) = *puVar11;
                  *(int *)(iVar10 + 8) = local_4a40;
                  if (iVar12 < 0x60) {
                    FUN_00085684();
                    iVar10 = *(int *)(puVar11[2] + 8);
                    if ((iVar10 == 1) && (0 < *(int *)(puVar11[2] + 0x19c))) {
                      avpriv_set_pts_info(puVar11,0x20);
                      iVar10 = *(int *)(puVar11[2] + 8);
                    }
                    iVar10 = FUN_00085de4(*(undefined4 *)(iVar7 + 0x4ac),iVar10);
                    if (iVar10 != 0) {
                      if (puVar11[2] != 0) {
                        *(undefined4 *)(puVar11[2] + 0x30) = *(undefined4 *)(iVar10 + 0x38);
                      }
                      pcVar21 = *(code **)(iVar10 + 0x48);
                      *(int *)(iVar7 + 0x4b0) = iVar10;
                      if (pcVar21 != (code *)0x0) {
                        iVar12 = (*pcVar21)();
                        *(int *)(iVar7 + 0x4b4) = iVar12;
                        if (iVar12 == 0) {
                          *(undefined4 *)(iVar7 + 0x4b0) = 0;
                        }
                      }
                      if (*(code **)(iVar10 + 0x40) != (code *)0x0) {
                        (**(code **)(iVar10 + 0x40))
                                  (param_1,*puVar11,*(undefined4 *)(iVar7 + 0x4b4));
                      }
                    }
                  }
                }
              }
              av_strlcpy(iVar7 + 0x14,iVar18 + 0x1278,0x400);
              uVar22 = (uint)*param_2;
              break;
            }
          }
          else {
            if ((local_49c8 == 0x65646976) && ((local_49c4 & 0xffff) == 0x6f)) {
              local_4a40 = 0;
              goto LAB_0008d278;
            }
            if (((local_49c8 == 0x6c707061) && (local_49c4 == 0x74616369)) &&
               (iStack_49c0 == 0x6e6f69)) {
              bVar2 = true;
              local_4a40 = 2;
              goto LAB_0008d278;
            }
          }
          local_4844 = 1;
          break;
        case 0x73:
          av_dict_set(param_1 + 0x474,"title",local_4028,0);
          uVar22 = (uint)*param_2;
        }
      }
    }
    else {
      param_2 = param_2 + sVar3 + 1;
    }
    if (uVar22 != 0 && uVar22 != 10) {
      do {
        param_2 = param_2 + 1;
        uVar22 = (uint)*param_2;
      } while (uVar22 != 10 && uVar22 != 0);
    }
    if (uVar22 == 10) {
      param_2 = param_2 + 1;
    }
  } while( true );
}
