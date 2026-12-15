// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 direct_snprintf、FUN_0001c028、FUN_0001bf60、strncmp、strlen，使用字符串 "OPTIONS rtsp://%s:%d RTSP/1.0\r CSeq: %d\r Us…"，并访问全局量 DAT_000221d8，根据条件分支处理。
// 名称：FUN_0001c6e0
// 地址：0x1c6e0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0001c6e0(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  ssize_t sVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  byte bVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  char cVar17;
  undefined4 uVar18;
  byte bVar19;
  undefined4 uVar20;
  uint uVar21;
  __suseconds_t *p_Var22;
  uint uVar23;
  timeval *ptVar24;
  timeval *ptVar25;
  undefined4 uVar26;
  char *pcVar27;
  uint *puVar28;
  undefined4 *puVar29;
  char *pcVar30;
  undefined4 uVar31;
  undefined8 *puVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  undefined4 *puVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  bool bVar39;
  double dVar40;
  undefined4 uVar41;
  undefined4 *local_6e0;
  int local_6cc;
  undefined4 *local_6c0;
  size_t local_6a4;
  byte abStack_6a0 [16];
  uint local_690;
  undefined8 local_68c;
  undefined4 uStack_684;
  undefined4 local_680;
  undefined4 uStack_67c;
  undefined8 uStack_678;
  undefined4 local_670;
  __suseconds_t _Stack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 local_660;
  __suseconds_t _Stack_65c;
  undefined4 local_658;
  __suseconds_t _Stack_654;
  int local_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 local_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined1 local_62c;
  uint local_628;
  undefined8 local_624;
  undefined8 uStack_61c;
  undefined8 local_614;
  undefined8 local_60c;
  undefined8 local_604;
  undefined8 local_5fc;
  undefined4 local_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  timeval local_5e8;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 local_5d8;
  __suseconds_t _Stack_5d4;
  undefined4 local_5d0;
  __suseconds_t _Stack_5cc;
  timeval local_5c8;
  undefined4 local_5c0;
  __suseconds_t _Stack_5bc;
  undefined4 local_5b8;
  __suseconds_t _Stack_5b4;
  undefined4 local_5b0;
  __suseconds_t _Stack_5ac;
  fd_set local_5a8;
  int local_528;
  char cStack_523;
  int local_524;
  char acStack_522 [9];
  char local_519;
  char local_518 [1268];

  local_68c = 0;
  uStack_684 = 0;
  local_680 = 0;
  uStack_67c = 0;
  uStack_678 = 0;
  local_690 = 0;
  local_628 = 0;
  local_624 = 0;
  uStack_61c = 0;
  local_5f4 = 0;
  local_614 = 0;
  local_60c = 0;
  local_604 = 0;
  local_5fc = 0;
  uStack_5f0 = 0;
  uStack_5ec = 0;
  direct_snprintf(&local_528,0x500,
                  "OPTIONS rtsp://%s:%d RTSP/1.0\r\nCSeq: %d\r\nUser-Agent: DirectFB/%s\r\nClientChallenge: 9e26d33f2984236010ef6253fb1887f7\r\nPlayerStarttime: [28/03/2003:22:50:23 00:00]\r\nCompanyID: KnKV4M4I/B2FjJ1TToLycw==\r\nGUID: 00000000-0000-0000-0000-000000000000\r\nRegionData: 0\r\n"
                  ,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),1,"1.6.3");
  iVar3 = FUN_0001c028(param_1,&local_528,0x500);
  if (iVar3 != 200) {
    return 0x192fa3a9;
  }
  iVar3 = param_1 + 0x28;
  while (iVar4 = FUN_0001bf60(iVar3,&local_528,0x500), 0 < iVar4) {
    iVar4 = strncmp((char *)&local_528,"RealChallenge1:",0xf);
    if (iVar4 == 0) {
      uVar21 = (uint)(byte)(local_519 - 9);
      if (uVar21 < 0x1f) {
        pcVar6 = &local_519;
        do {
          if (-1 < (int)((0x42800013U >> uVar21) << 0x1f)) break;
          pcVar6 = pcVar6 + 1;
          uVar21 = (uint)(byte)(*pcVar6 - 9);
        } while (uVar21 < 0x1f);
      }
      else {
        pcVar6 = &local_519;
      }
      sVar5 = strlen(pcVar6);
      if (pcVar6 < pcVar6 + (sVar5 - 1)) {
        pbVar14 = (byte *)(pcVar6 + sVar5);
        do {
          pbVar14 = pbVar14 + -1;
          uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
          if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
          *pbVar14 = (byte)uVar21 & 1;
        } while ((byte *)(pcVar6 + 1) != pbVar14);
      }
      direct_snprintf(&local_628,0x40,&DAT_000221d8,pcVar6);
      *(undefined1 *)(param_1 + 0x50) = 1;
    }
  }
  uVar18 = *(undefined4 *)(param_1 + 0x44);
  uVar20 = *(undefined4 *)(param_1 + 0x30);
  uVar41 = 2;
  local_6a4 = direct_snprintf(&local_528,0x500,
                              "DESCRIBE rtsp://%s:%d%s RTSP/1.0\r\nCSeq: %d\r\nAccept: application/sdp\r\nBandwidth: 10485800\r\n"
                              ,*(undefined4 *)(param_1 + 0x2c),uVar20,uVar18,2);
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar4 = FUN_0001c028(param_1,&local_528,0x500);
  }
  else {
    direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                    "GUID: 00000000-0000-0000-0000-000000000000\r\nRegionData: 0\r\nClientID: Linux_2.4_6.0.9.1235_play32_RN01_EN_586\r\nSupportsMaximumASMBandwidth: 1\r\nRequire: com.real.retain-entity-for-setup\r\n"
                    ,*(char *)(param_1 + 0x50),uVar20,uVar18,uVar41);
    iVar4 = FUN_0001c028(param_1,&local_528,0x500);
  }
  if (iVar4 != 200) {
    if (iVar4 == 0x194) {
      return 0x192fa3b6;
    }
    return 0x192fa3a9;
  }
  local_6a4 = 0;
LAB_0001c7ea:
  iVar4 = FUN_0001bf60(iVar3,&local_528,0x500);
  if (0 < iVar4) {
    while (iVar4 = strncasecmp((char *)&local_528,"ETag:",5), iVar4 != 0) {
      iVar4 = strncasecmp((char *)&local_528,"Content-Length:",0xf);
      if (iVar4 != 0) goto LAB_0001c7ea;
      uVar21 = (uint)(byte)(local_519 - 9);
      if (uVar21 < 0x1f) {
        pcVar6 = &local_519;
        do {
          if (-1 < (int)((0x42800013U >> uVar21) << 0x1f)) break;
          pcVar6 = pcVar6 + 1;
          uVar21 = (uint)(byte)(*pcVar6 - 9);
        } while (uVar21 < 0x1f);
      }
      else {
        pcVar6 = &local_519;
      }
      sVar5 = strlen(pcVar6);
      if (pcVar6 < pcVar6 + (sVar5 - 1)) {
        pbVar14 = (byte *)(pcVar6 + sVar5);
        do {
          pbVar14 = pbVar14 + -1;
          uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
          if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
          *pbVar14 = (byte)uVar21 & 1;
        } while ((byte *)(pcVar6 + 1) != pbVar14);
      }
      iVar4 = __isoc99_sscanf(pcVar6,"%d",&local_6a4);
      if (iVar4 == 1) goto LAB_0001c7ea;
      __isoc99_sscanf(pcVar6,"bytes=%d",&local_6a4);
      iVar4 = FUN_0001bf60(iVar3,&local_528,0x500);
      if (iVar4 < 1) goto LAB_0001c8aa;
    }
    uVar21 = (uint)(byte)(cStack_523 - 9);
    if (uVar21 < 0x1f) {
      pcVar6 = &cStack_523;
      do {
        if (-1 < (int)((0x42800013U >> uVar21) << 0x1f)) break;
        pcVar6 = pcVar6 + 1;
        uVar21 = (uint)(byte)(*pcVar6 - 9);
      } while (uVar21 < 0x1f);
    }
    else {
      pcVar6 = &cStack_523;
    }
    sVar5 = strlen(pcVar6);
    if (pcVar6 < pcVar6 + (sVar5 - 1)) {
      pbVar14 = (byte *)(pcVar6 + sVar5);
      do {
        pbVar14 = pbVar14 + -1;
        uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
        if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
        *pbVar14 = (byte)uVar21 & 1;
      } while ((byte *)(pcVar6 + 1) != pbVar14);
    }
    direct_snprintf(&local_690,0x20,&DAT_000221d8,pcVar6);
    goto LAB_0001c7ea;
  }
LAB_0001c8aa:
  sVar5 = local_6a4;
  if (local_6a4 == 0) {
    return 0x192fa3a9;
  }
  pcVar6 = direct_calloc(1,local_6a4 + 1);
  if (pcVar6 == (char *)0x0) {
    direct_messages_warn("sdp_parse","stream.c",900,"out of memory");
    return 0x192fa3b2;
  }
  p_Var22 = &_Stack_5ac;
  do {
    p_Var22 = p_Var22 + 1;
    *p_Var22 = 0;
  } while (local_5a8.fds_bits + 0x1f != p_Var22);
  uVar7 = *(uint *)(param_1 + 0x28);
  uVar21 = uVar7 & 0x1f;
  uVar23 = uVar7 + 0x1f & (int)uVar7 >> 0x20;
  if (local_5a8.fds_bits + 0x1f < p_Var22) {
    uVar23 = uVar7;
  }
  if (-1 < (int)-uVar7) {
    uVar21 = -(-uVar7 & 0x1f);
  }
  local_5a8.fds_bits[(int)uVar23 >> 5] = 1 << (uVar21 & 0xff) | local_5a8.fds_bits[(int)uVar23 >> 5]
  ;
  pcVar27 = pcVar6;
  while( true ) {
    local_5e8.tv_sec = 0xf;
    local_5e8.tv_usec = 0;
    select(uVar7 + 1,&local_5a8,(fd_set *)0x0,(fd_set *)0x0,&local_5e8);
    sVar8 = recv(*(int *)(param_1 + 0x28),pcVar27,sVar5,0x100);
    pcVar27 = pcVar27 + sVar8;
    if ((sVar8 < 1) || (sVar5 = sVar5 - sVar8, sVar5 == 0)) break;
    uVar7 = *(uint *)(param_1 + 0x28);
  }
  local_6c0 = (undefined4 *)0x0;
  cVar17 = *pcVar6;
  pcVar27 = pcVar6;
  puVar34 = local_6c0;
  while (cVar17 != '\0') {
    pcVar9 = strchr(pcVar27,10);
    if (pcVar9 == (char *)0x0) {
      if (cVar17 == 'a') {
        if (pcVar27[1] != '=') break;
LAB_0001ce98:
        if (puVar34 != (undefined4 *)0x0) {
          pcVar30 = pcVar27 + 2;
          iVar4 = strncmp(pcVar30,"control:",8);
          if (iVar4 == 0) {
            cVar17 = pcVar27[10];
            pcVar27 = pcVar27 + 10;
            while (((byte)(cVar17 - 9) < 0x1f &&
                   ((int)((0x42800013U >> (uint)(byte)(cVar17 - 9)) << 0x1f) < 0))) {
              pcVar27 = pcVar27 + 1;
              cVar17 = *pcVar27;
            }
            sVar5 = strlen(pcVar27);
            if (pcVar27 < pcVar27 + (sVar5 - 1)) {
              pbVar14 = (byte *)(pcVar27 + sVar5);
              do {
                pbVar14 = pbVar14 + -1;
                uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
                *pbVar14 = (byte)uVar21 & 1;
              } while ((byte *)(pcVar27 + 1) != pbVar14);
            }
            pcVar27 = direct_strdup(pcVar27);
            local_6c0[(int)puVar34 * 0xe + -0xe] = pcVar27;
          }
          else {
            iVar4 = strncmp(pcVar30,"rtpmap:",7);
            if (iVar4 == 0) {
              puVar32 = (undefined8 *)(local_6c0 + (int)puVar34 * 0xe + -0xe);
              if ((local_6c0[(int)puVar34 * 0xe + -0xc] == 0) &&
                 (local_6c0[(int)puVar34 * 0xe + -0xd] != 0)) {
                cVar17 = pcVar27[9];
                pcVar27 = pcVar27 + 9;
                while (((byte)(cVar17 - 9) < 0x1f &&
                       ((int)((0x42800013U >> (uint)(byte)(cVar17 - 9)) << 0x1f) < 0))) {
                  pcVar27 = pcVar27 + 1;
                  cVar17 = *pcVar27;
                }
                sVar5 = strlen(pcVar27);
                if (pcVar27 < pcVar27 + (sVar5 - 1)) {
                  pbVar14 = (byte *)(pcVar27 + sVar5);
                  do {
                    pbVar14 = pbVar14 + -1;
                    uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                    if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
                    *pbVar14 = (byte)uVar21 & 1;
                  } while ((byte *)(pcVar27 + 1) != pbVar14);
                }
                pcVar27 = strchr(pcVar27,0x20);
                if (pcVar27 != (char *)0x0) {
                  pcVar27 = pcVar27 + 1;
                  pcVar30 = strchr(pcVar27,0x2f);
                  if (pcVar30 != (char *)0x0) {
                    *pcVar30 = '\0';
                  }
                  local_650 = 0;
                  iVar10 = strcmp(pcVar27,"H261");
                  iVar4 = 0;
                  while (iVar10 != 0) {
                    iVar4 = iVar4 + 1;
                    local_650 = iVar4;
                    if (iVar4 == 6) goto joined_r0x0001da98;
                    iVar10 = strcmp(pcVar27,*(char **)(&DAT_00034e34 + iVar4 * 0x10));
                  }
                  goto LAB_0001d7fa;
                }
              }
            }
            else {
              iVar4 = strncmp(pcVar30,"length:npt=",0xb);
              if (iVar4 == 0) {
                dVar40 = strtod(pcVar27 + 0xd,(char **)0x0);
                local_6c0[(int)puVar34 * 0xe + -0xb] = (int)(longlong)(dVar40 * 1000.0);
              }
              else {
                iVar4 = strncmp(pcVar30,"mimetype:string;",0x10);
                if (iVar4 == 0) {
                  if ((void *)local_6c0[(int)puVar34 * 0xe + -4] != (void *)0x0) {
                    direct_free((void *)local_6c0[(int)puVar34 * 0xe + -4]);
                  }
                  cVar17 = pcVar27[0x12];
                  pcVar27 = pcVar27 + 0x12;
                  while (((byte)(cVar17 - 9) < 0x1f &&
                         ((int)((0x42800013U >> (uint)(byte)(cVar17 - 9)) << 0x1f) < 0))) {
                    pcVar27 = pcVar27 + 1;
                    cVar17 = *pcVar27;
                  }
                  sVar5 = strlen(pcVar27);
                  if (pcVar27 < pcVar27 + (sVar5 - 1)) {
                    pbVar14 = (byte *)(pcVar27 + sVar5);
                    do {
                      pbVar14 = pbVar14 + -1;
                      uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                      if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
                      *pbVar14 = (byte)uVar21 & 1;
                    } while ((byte *)(pcVar27 + 1) != pbVar14);
                  }
                  pcVar27 = direct_strdup(pcVar27);
                  local_6c0[(int)puVar34 * 0xe + -4] = pcVar27;
                  sVar5 = strlen(pcVar27);
                  local_6c0[(int)puVar34 * 0xe + -3] = sVar5;
                }
                else {
                  iVar4 = strncmp(pcVar30,"AvgBitRate:",0xb);
                  if (iVar4 != 0) {
                    iVar4 = strncmp(pcVar30,"MaxBitRate:",0xb);
                    if (iVar4 == 0) {
                      __isoc99_sscanf(pcVar27 + 0xd,"integer;%d",local_6c0 + (int)puVar34 * 0xe + -9
                                     );
                    }
                    else {
                      iVar4 = strncmp(pcVar30,"AvgPacketSize:",0xe);
                      if (iVar4 == 0) {
                        __isoc99_sscanf(pcVar27 + 0x10,"integer;%d",
                                        local_6c0 + (int)puVar34 * 0xe + -8);
                        goto joined_r0x0001da98;
                      }
                      iVar4 = strncmp(pcVar30,"MaxPacketSize:",0xe);
                      if (iVar4 == 0) {
                        __isoc99_sscanf(pcVar27 + 0x10,"integer;%d",
                                        local_6c0 + (int)puVar34 * 0xe + -7);
                      }
                      else {
                        iVar4 = strncmp(pcVar30,"StartTime:",10);
                        if (iVar4 != 0) {
                          iVar4 = strncmp(pcVar30,"Preroll:",8);
                          if (iVar4 == 0) {
                            __isoc99_sscanf(pcVar27 + 10,"integer;%d",
                                            local_6c0 + (int)puVar34 * 0xe + -5);
                          }
                          else {
                            iVar4 = strncmp(pcVar30,"OpaqueData:buffer;",0x12);
                            if (iVar4 == 0) {
                              cVar17 = pcVar27[0x14];
                              pcVar27 = pcVar27 + 0x14;
                              while (((byte)(cVar17 - 9) < 0x1f &&
                                     ((int)((0x42800013U >> (uint)(byte)(cVar17 - 9)) << 0x1f) < 0))
                                    ) {
                                pcVar27 = pcVar27 + 1;
                                cVar17 = *pcVar27;
                              }
                              sVar5 = strlen(pcVar27);
                              if (pcVar27 < pcVar27 + (sVar5 - 1)) {
                                pbVar14 = (byte *)(pcVar27 + sVar5);
                                do {
                                  pbVar14 = pbVar14 + -1;
                                  uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                                  if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0))
                                  break;
                                  *pbVar14 = (byte)uVar21 & 1;
                                } while ((byte *)(pcVar27 + 1) != pbVar14);
                              }
                              uVar18 = direct_base64_decode
                                                 (pcVar27,local_6c0 + (int)puVar34 * 0xe + -1);
                              local_6c0[(int)puVar34 * 0xe + -2] = uVar18;
                              goto joined_r0x0001da12;
                            }
                          }
                          goto joined_r0x0001da98;
                        }
                        __isoc99_sscanf(pcVar27 + 0xc,"integer;%d",
                                        local_6c0 + (int)puVar34 * 0xe + -6);
                      }
                    }
joined_r0x0001da12:
                    if (pcVar9 != (char *)0x0) goto LAB_0001c9c2;
                    break;
                  }
                  __isoc99_sscanf(pcVar27 + 0xd,"integer;%d",local_6c0 + (int)puVar34 * 0xe + -10);
                }
              }
            }
          }
        }
      }
      else {
        if ((cVar17 != 'm') || (pcVar27[1] != '=')) break;
LAB_0001ce20:
        puVar34 = (undefined4 *)((int)puVar34 + 1);
        local_6c0 = direct_realloc(local_6c0,(int)puVar34 * 0x38);
        puVar32 = (undefined8 *)(local_6c0 + (int)puVar34 * 0xe + -0xe);
        *puVar32 = 0;
        puVar32[1] = 0;
        puVar32[2] = 0;
        puVar32[3] = 0;
        puVar32[4] = 0;
        puVar32[5] = 0;
        puVar32[6] = 0;
        iVar4 = __isoc99_sscanf(pcVar27 + 2,"audio %d RTP/AVP %d",&local_650);
        if ((iVar4 == 2) ||
           (iVar4 = __isoc99_sscanf(pcVar27 + 2,"video %d RTP/AVP %d",&local_650,(int)puVar32 + 4),
           iVar4 == 2)) {
          local_650 = 0;
          iVar10 = *(int *)((int)puVar32 + 4);
          iVar4 = local_650;
          if (iVar10 != 0x1f) {
            if (iVar10 == 0x22) {
              iVar4 = 1;
            }
            else if (iVar10 == 0x20) {
              iVar4 = 2;
            }
            else if (iVar10 == 0x21) {
              iVar4 = 3;
            }
            else if (iVar10 == -1) {
              iVar4 = 4;
            }
            else {
              if (iVar10 != 0xe) {
                local_650 = 6;
                goto joined_r0x0001da12;
              }
              iVar4 = 5;
            }
            local_650 = iVar4;
          }
LAB_0001d7fa:
          *(undefined **)(puVar32 + 1) = &DAT_00034e30 + iVar4 * 0x10;
          pcVar27 = direct_strdup((char *)(&DAT_00034e38)[iVar4 * 4]);
          *(char **)(puVar32 + 5) = pcVar27;
          sVar5 = strlen((char *)(&DAT_00034e38)[local_650 * 4]);
          *(size_t *)((int)puVar32 + 0x2c) = sVar5;
        }
      }
joined_r0x0001da98:
      if (pcVar9 == (char *)0x0) break;
    }
    else {
      if ((pcVar27 < pcVar9) && (pcVar9[-1] == '\r')) {
        pcVar9[-1] = '\0';
      }
      *pcVar9 = '\0';
      if (*pcVar27 == 'a') {
        if (pcVar27[1] == '=') goto LAB_0001ce98;
      }
      else if ((*pcVar27 == 'm') && (pcVar27[1] == '=')) goto LAB_0001ce20;
    }
LAB_0001c9c2:
    pcVar27 = pcVar9 + 1;
    cVar17 = pcVar9[1];
  }
  direct_free(pcVar6);
  if (local_6c0 == (undefined4 *)0x0) {
    return 0x192fa3c8;
  }
  if (puVar34 == (undefined4 *)0x0) {
    local_6cc = 3;
  }
  else {
    puVar35 = (undefined4 *)0x0;
    local_6cc = 2;
    puVar15 = local_6c0;
    do {
      if ((*(char *)(param_1 + 0x50) != '\0') || (puVar15[2] != 0)) {
        local_6cc = local_6cc + 1;
        uVar20 = *(undefined4 *)(param_1 + 0x44);
        uVar18 = *puVar15;
        puVar28 = *(uint **)(param_1 + 0x30);
        iVar4 = local_6cc;
        local_6a4 = direct_snprintf(&local_528,0x500,
                                    "SETUP rtsp://%s:%d%s/%s RTSP/1.0\r\nCSeq: %d\r\n",
                                    *(undefined4 *)(param_1 + 0x2c),puVar28,uVar20,uVar18,local_6cc)
        ;
        if ((char)local_690 != '\0') {
          if ((char)local_628 != '\0') {
            pbVar14 = (byte *)&local_650;
            _Stack_66c = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_668 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_664 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_5a8.fds_bits[1] = 0x593b6b0e;
            local_5e8.tv_sec = 0;
            local_650 = -0x2f8be7fb;
            uStack_64c = 0x5302090d;
            uStack_648 = 0x50501c0;
            uStack_644 = 0x70190367;
            local_5d8 = 0;
            local_5d0 = 0;
            local_640 = 0x10662708;
            uStack_63c = 0x9087210;
            uStack_638 = 0x71031163;
            uStack_634 = 0x2700808;
            local_5c8.tv_sec = 0;
            local_5a8.fds_bits[0] = -0x62eb165f;
            uStack_630 = 0x18055710;
            local_5c0 = 0;
            local_62c = 0x54;
            local_5b8 = 0;
            local_5b0 = 0;
            local_670 = 0;
            local_660 = 0;
            local_658 = 0;
            _Stack_65c = _Stack_66c;
            _Stack_654 = _Stack_66c;
            local_5e8.tv_usec = _Stack_66c;
            uStack_5e0 = uStack_668;
            uStack_5dc = uStack_664;
            _Stack_5d4 = _Stack_66c;
            _Stack_5cc = _Stack_66c;
            local_5c8.tv_usec = _Stack_66c;
            _Stack_5bc = _Stack_66c;
            _Stack_5b4 = _Stack_66c;
            _Stack_5ac = _Stack_66c;
            memset(local_5a8.fds_bits + 2,0,0x78);
            sVar5 = strlen((char *)&local_628);
            if (sVar5 == 0x28) {
              sVar5 = 0x38;
            }
            else if ((int)sVar5 < 0x38) {
              sVar5 = 0x38;
            }
            memcpy(local_5a8.fds_bits + 2,&local_628,sVar5);
            pbVar16 = (byte *)((int)local_5a8.fds_bits + 7);
            bVar19 = 5;
            while( true ) {
              pbVar16 = pbVar16 + 1;
              *pbVar16 = bVar19 ^ *pbVar16;
              if ((byte *)(local_5a8.fds_bits + 0xb) == pbVar16) break;
              pbVar14 = pbVar14 + 1;
              bVar19 = *pbVar14;
            }
            direct_md5_sum(abStack_6a0,&local_5a8,0x40);
            pbVar14 = abStack_6a0;
            ptVar24 = &local_5e8;
            do {
              bVar19 = *pbVar14;
              ptVar25 = (timeval *)((int)&ptVar24->tv_sec + 2);
              bVar13 = bVar19 & 0xf;
              cVar17 = (bVar19 >> 4) + 0x57;
              if (bVar19 < 0xa0) {
                cVar17 = (bVar19 >> 4) + 0x30;
              }
              *(char *)&ptVar24->tv_sec = cVar17;
              cVar17 = bVar13 + 0x57;
              if (bVar13 < 10) {
                cVar17 = bVar13 + 0x30;
              }
              *(char *)((int)&ptVar24->tv_sec + 1) = cVar17;
              pbVar14 = pbVar14 + 1;
              ptVar24 = ptVar25;
            } while (&local_5c8 != ptVar25);
            sVar5 = strlen((char *)&local_5e8);
            direct_snputs((int)&local_5e8.tv_sec + sVar5,"01d0a8e3",0x40 - sVar5);
            if ((int)sVar5 >> 2 != 0) {
              puVar12 = (undefined1 *)((int)&uStack_678 + 7);
              iVar10 = 1;
              do {
                bVar39 = (int)sVar5 >> 2 != iVar10;
                puVar12 = puVar12 + 1;
                *puVar12 = (char)local_5a8.fds_bits[iVar10 + -0x11];
                iVar10 = iVar10 + 1;
              } while (bVar39);
            }
            iVar10 = direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                                     "RealChallenge2: %s, sd=%s\r\n",&local_5e8,&local_670);
            local_628 = local_628 & 0xffffff00;
            local_6a4 = local_6a4 + iVar10;
          }
          if (puVar35 == (undefined4 *)0x0) {
            pcVar6 = "If-Match";
          }
          else {
            pcVar6 = "Session";
          }
          puVar28 = &local_690;
          iVar10 = direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                                   "%s: %s\r\n",pcVar6,&local_690,uVar20,uVar18,iVar4);
          local_6a4 = local_6a4 + iVar10;
        }
        if (*(char *)(param_1 + 0x50) == '\0') {
          pcVar6 = "RTP/AVP/TCP;unicast";
        }
        else {
          pcVar6 = "x-pn-tng/tcp;mode=play,rtp/avp/tcp;unicast;mode=play";
        }
        direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,"Transport: %s\r\n",
                        pcVar6,puVar28,uVar20,uVar18,iVar4);
        iVar4 = FUN_0001c028(param_1,&local_528,0x500);
        if (iVar4 != 200) goto LAB_0001cc7e;
        while (iVar4 = FUN_0001bf60(iVar3,&local_528,0x500), 0 < iVar4) {
          while ((local_528 == 0x73736553 && (local_524 == 0x3a6e6f69))) {
            pcVar6 = (char *)((int)register0x00000054 + -0x522) + 2;
            if (((byte)(acStack_522[2] - 9U) < 0x1f) &&
               (pcVar6 = (char *)((int)register0x00000054 + -0x522) + 2,
               (0x42800013U >> (uint)(byte)(acStack_522[2] - 9U) & 1) != 0)) {
              do {
                pcVar6 = pcVar6 + 1;
                if (0x1e < (byte)(*pcVar6 - 9)) break;
              } while ((int)((0x42800013U >> (uint)(byte)(*pcVar6 - 9)) << 0x1f) < 0);
            }
            sVar5 = strlen(pcVar6);
            if (pcVar6 < pcVar6 + (sVar5 - 1)) {
              pbVar14 = (byte *)(pcVar6 + sVar5);
              do {
                pbVar14 = pbVar14 + -1;
                uVar21 = ~(0x42800013U >> (uint)(byte)(*pbVar14 - 9));
                if ((0x1e < (byte)(*pbVar14 - 9)) || ((int)(uVar21 << 0x1f) < 0)) break;
                *pbVar14 = (byte)uVar21 & 1;
              } while ((byte *)(pcVar6 + 1) != pbVar14);
            }
            direct_snprintf(&local_690,0x20,&DAT_000221d8);
            iVar4 = FUN_0001bf60(iVar3,&local_528,0x500);
            if (iVar4 < 1) goto LAB_0001cb74;
          }
        }
      }
LAB_0001cb74:
      puVar35 = (undefined4 *)((int)puVar35 + 1);
      puVar15 = puVar15 + 0xe;
    } while (puVar35 != puVar34);
    local_6cc = local_6cc + 1;
  }
  uVar18 = *(undefined4 *)(param_1 + 0x30);
  uVar20 = *(undefined4 *)(param_1 + 0x44);
  local_6a4 = direct_snprintf(&local_528,0x500,"PLAY rtsp://%s:%d%s RTSP/1.0\r\nCSeq: %d\r\n",
                              *(undefined4 *)(param_1 + 0x2c),uVar18,uVar20,local_6cc);
  sVar5 = 0;
  if ((local_690 & 0xff) != 0) {
    iVar4 = direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                            "Session: %s\r\n",&local_690,uVar18,uVar20,local_6cc);
    sVar5 = local_6a4;
    local_6a4 = iVar4 + local_6a4;
  }
  direct_snprintf((char *)((int)&local_528 + local_6a4),0x500 - local_6a4,
                  "Range: npt=0-\r\nConnection: Close\r\n",sVar5,uVar18,uVar20,local_6cc);
  iVar4 = FUN_0001c028(param_1,&local_528,0x500);
  if (iVar4 != 200) {
LAB_0001cc7e:
    FUN_0001b178(local_6c0,puVar34);
    return 0x192fa3a9;
  }
  do {
    iVar4 = FUN_0001bf60(iVar3,&local_528,0x500);
  } while (0 < iVar4);
  iVar3 = *(int *)(param_1 + 8);
  uVar21 = fcntl(iVar3,3);
  fcntl(iVar3,4,uVar21 & 0xfffff7ff);
  puVar15 = puVar34;
  puVar35 = puVar34;
  puVar29 = puVar34;
  puVar33 = puVar34;
  puVar36 = puVar34;
  if (*(char *)(param_1 + 0x50) == '\0') {
    puVar11 = direct_calloc(1,((int)puVar34 + 1) * 0x10);
    *(undefined4 **)(param_1 + 0x4c) = puVar11;
    if (puVar11 == (undefined4 *)0x0) {
      FUN_0001b178(local_6c0,puVar34);
      direct_messages_warn("rtsp_session_open","stream.c",0x583,"out of memory");
      return 0x192fa3b2;
    }
    if (puVar34 != (undefined4 *)0x0) {
      puVar15 = local_6c0;
      do {
        puVar29 = (undefined4 *)puVar15[2];
        puVar35 = puVar11;
        if (puVar29 != (undefined4 *)0x0) {
          uVar18 = puVar29[1];
          uVar20 = puVar29[2];
          uVar41 = puVar29[3];
          *puVar11 = *puVar29;
          puVar11[1] = uVar18;
          puVar11[2] = uVar20;
          puVar11[3] = uVar41;
          puVar35 = puVar11 + 4;
          *(char *)puVar11 = (char)puVar15[1];
        }
        puVar15 = puVar15 + 0xe;
        puVar11 = puVar35;
      } while (local_6c0 + (int)puVar34 * 0xe != puVar15);
      *(undefined1 *)(param_1 + 0x51) = 1;
      if (puVar34 != (undefined4 *)0x1) {
        sVar5 = (int)puVar34 * 0x2e + 0x56;
        goto LAB_0001cc22;
      }
      goto LAB_0001d7b4;
    }
    sVar5 = 0x56;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x51) = 1;
    if (puVar34 == (undefined4 *)0x1) {
LAB_0001d7b4:
      pcVar6 = (char *)local_6c0[10];
      if ((pcVar6 != (char *)0x0) &&
         ((((iVar3 = strcmp(pcVar6,"audio/mpeg"), iVar3 == 0 ||
            (iVar3 = strcmp(pcVar6,"audio/aac"), iVar3 == 0)) ||
           (iVar3 = strcmp(pcVar6,"video/mpeg"), iVar3 == 0)) ||
          (iVar3 = strcmp(pcVar6,"video/mpegts"), iVar3 == 0)))) {
        pcVar6 = direct_strdup(pcVar6);
        *(undefined1 *)(param_1 + 0x51) = 0;
        *(char **)(param_1 + 0x1c) = pcVar6;
        goto LAB_0001d678;
      }
      sVar5 = 0x84;
    }
    else {
      sVar5 = (int)puVar34 * 0x2e + 0x56;
      if (puVar34 == (undefined4 *)0x0) goto LAB_0001d362;
    }
LAB_0001cc22:
    puVar35 = (undefined4 *)0x0;
    puVar33 = (undefined4 *)0x0;
    puVar36 = (undefined4 *)0x0;
    puVar29 = (undefined4 *)0x0;
    puVar15 = (undefined4 *)0x0;
    puVar11 = local_6c0;
    do {
      puVar29 = (undefined4 *)((int)puVar29 + puVar11[4]);
      puVar36 = (undefined4 *)((int)puVar36 + puVar11[6]);
      if ((int)puVar33 < (int)puVar11[5]) {
        puVar33 = (undefined4 *)puVar11[5];
      }
      if ((int)puVar15 < (int)puVar11[7]) {
        puVar15 = (undefined4 *)puVar11[7];
      }
      if ((int)puVar35 < (int)puVar11[3]) {
        puVar35 = (undefined4 *)puVar11[3];
      }
      if (puVar11[10] != 0) {
        sVar5 = sVar5 + puVar11[0xb];
      }
      if (puVar11[0xc] == 0) {
        if (puVar11[2] != 0) {
          sVar5 = sVar5 + 0x4a;
        }
      }
      else {
        sVar5 = sVar5 + puVar11[0xd];
      }
      puVar11 = puVar11 + 0xe;
    } while (local_6c0 + (int)puVar34 * 0xe != puVar11);
  }
LAB_0001d362:
  puVar12 = direct_malloc(sVar5);
  *(undefined1 **)(param_1 + 0x20) = puVar12;
  if (puVar12 == (undefined1 *)0x0) {
    direct_messages_warn("rmf_write_header","stream.c",0x436,"out of memory");
    FUN_0001b178(local_6c0,puVar34);
    return 0x192fa3b2;
  }
  *(size_t *)(param_1 + 0x24) = sVar5;
  puVar12[0x11] = (char)puVar34 + '\x04';
  *puVar12 = 0x2e;
  puVar12[1] = 0x52;
  puVar12[0x13] = 0x52;
  puVar12[3] = 0x46;
  puVar12[2] = 0x4d;
  puVar12[7] = 0x12;
  puVar12[0x14] = 0x4f;
  puVar12[0x19] = 0x32;
  puVar12[0x1c] = (char)((uint)puVar33 >> 0x18);
  puVar12[0x1d] = (char)((uint)puVar33 >> 0x10);
  puVar12[0x1e] = (char)((uint)puVar33 >> 8);
  puVar12[6] = 0;
  puVar12[5] = 0;
  puVar12[4] = 0;
  puVar12[9] = 0;
  puVar12[8] = 0;
  puVar12[0xd] = 0;
  puVar12[0xc] = 0;
  puVar12[0xb] = 0;
  puVar12[10] = 0;
  puVar12[0x10] = 0;
  puVar12[0xf] = 0;
  puVar12[0xe] = 0;
  puVar12[0x18] = 0;
  puVar12[0x17] = 0;
  puVar12[0x16] = 0;
  puVar12[0x1b] = 0;
  puVar12[0x1a] = 0;
  puVar12[0x12] = 0x50;
  puVar12[0x15] = 0x50;
  puVar12[0x1f] = (char)puVar33;
  puVar12[0x23] = (char)puVar29;
  puVar12[0x27] = (char)puVar15;
  puVar12[0x2b] = (char)puVar36;
  puVar12[0x33] = (char)puVar35;
  puVar12[0x3f] = (char)sVar5;
  puVar12[0x20] = (char)((uint)puVar29 >> 0x18);
  puVar12[0x21] = (char)((uint)puVar29 >> 0x10);
  puVar12[0x22] = (char)((uint)puVar29 >> 8);
  puVar12[0x25] = (char)((uint)puVar15 >> 0x10);
  puVar12[0x26] = (char)((uint)puVar15 >> 8);
  puVar12[0x29] = (char)((uint)puVar36 >> 0x10);
  puVar12[0x30] = (char)((uint)puVar35 >> 0x18);
  puVar12[0x31] = (char)((uint)puVar35 >> 0x10);
  puVar12[0x3c] = (char)(sVar5 >> 0x18);
  puVar12[0x2f] = 0;
  puVar12[0x2e] = 0;
  pcVar6 = puVar12 + 0x44;
  puVar12[0x2d] = 0;
  puVar12[0x2c] = 0;
  puVar12[0x37] = 0;
  puVar12[0x36] = 0;
  puVar12[0x35] = 0;
  puVar12[0x34] = 0;
  puVar12[0x3b] = 0;
  puVar12[0x3a] = 0;
  puVar12[0x39] = 0;
  puVar12[0x38] = 0;
  puVar12[0x24] = (char)((uint)puVar15 >> 0x18);
  puVar12[0x28] = (char)((uint)puVar36 >> 0x18);
  puVar12[0x2a] = (char)((uint)puVar36 >> 8);
  puVar12[0x32] = (char)((uint)puVar35 >> 8);
  puVar12[0x3d] = (char)(sVar5 >> 0x10);
  puVar12[0x3e] = (char)(sVar5 >> 8);
  puVar12[0x40] = 0;
  puVar12[0x41] = (char)puVar34;
  puVar12[0x42] = 0;
  puVar12[0x43] = 7;
  if (puVar34 != (undefined4 *)0x0) {
    local_6e0 = (undefined4 *)0x0;
    puVar15 = local_6c0;
    do {
      iVar3 = puVar15[0xb] + 0x2e;
      if (puVar15[0xc] == 0) {
        if (puVar15[2] != 0) {
          iVar3 = puVar15[0xb] + 0x78;
        }
      }
      else {
        iVar3 = iVar3 + puVar15[0xd];
      }
      uVar26 = puVar15[8];
      uVar18 = puVar15[9];
      uVar31 = puVar15[5];
      uVar37 = puVar15[6];
      uVar20 = puVar15[3];
      uVar38 = puVar15[4];
      uVar41 = puVar15[7];
      *pcVar6 = 'M';
      pcVar6[1] = 'D';
      pcVar6[0x10] = (char)((uint)uVar38 >> 0x18);
      pcVar6[0xf] = (char)uVar31;
      pcVar6[2] = 'P';
      pcVar6[0x13] = (char)uVar38;
      pcVar6[0x17] = (char)uVar41;
      pcVar6[7] = (char)iVar3;
      pcVar6[0xc] = (char)((uint)uVar31 >> 0x18);
      pcVar6[3] = 'R';
      pcVar6[0xd] = (char)((uint)uVar31 >> 0x10);
      pcVar6[0xe] = (char)((uint)uVar31 >> 8);
      pcVar6[0xb] = (char)local_6e0;
      pcVar6[0x11] = (char)((uint)uVar38 >> 0x10);
      pcVar6[0x12] = (char)((uint)uVar38 >> 8);
      pcVar6[0x14] = (char)((uint)uVar41 >> 0x18);
      pcVar6[0x15] = (char)((uint)uVar41 >> 0x10);
      pcVar6[0x16] = (char)((uint)uVar41 >> 8);
      pcVar6[0x18] = (char)((uint)uVar37 >> 0x18);
      pcVar6[4] = (char)((uint)iVar3 >> 0x18);
      pcVar6[5] = (char)((uint)iVar3 >> 0x10);
      pcVar6[6] = (char)((uint)iVar3 >> 8);
      pcVar6[9] = '\0';
      pcVar6[0x19] = (char)((uint)uVar37 >> 0x10);
      pcVar6[0x1b] = (char)uVar37;
      pcVar6[0x1a] = (char)((uint)uVar37 >> 8);
      pcVar6[0x1f] = (char)uVar26;
      pcVar6[0x23] = (char)uVar18;
      pcVar6[0x27] = (char)uVar20;
      pcVar6[0x1c] = (char)((uint)uVar26 >> 0x18);
      pcVar27 = pcVar6 + 0x2a;
      pcVar6[8] = '\0';
      pcVar6[10] = '\0';
      pcVar6[0x28] = '\0';
      pcVar6[0x1d] = (char)((uint)uVar26 >> 0x10);
      pcVar6[0x1e] = (char)((uint)uVar26 >> 8);
      pcVar6[0x20] = (char)((uint)uVar18 >> 0x18);
      pcVar6[0x21] = (char)((uint)uVar18 >> 0x10);
      pcVar6[0x22] = (char)((uint)uVar18 >> 8);
      pcVar6[0x24] = (char)((uint)uVar20 >> 0x18);
      pcVar6[0x25] = (char)((uint)uVar20 >> 0x10);
      pcVar6[0x26] = (char)((uint)uVar20 >> 8);
      pcVar6[0x29] = (char)puVar15[0xb];
      if (puVar15[10] != 0) {
        pcVar6 = (char *)(puVar15[10] + -1);
        while( true ) {
          pcVar6 = pcVar6 + 1;
          if (*pcVar6 == '\0') break;
          *pcVar27 = *pcVar6;
          pcVar27 = pcVar27 + 1;
        }
      }
      if (puVar15[0xc] == 0) {
        if (puVar15[2] == 0) {
          pcVar27[3] = '\0';
          pcVar27[2] = '\0';
          pcVar27[1] = '\0';
          pcVar6 = pcVar27 + 4;
          *pcVar27 = '\0';
        }
        else {
          uVar18 = *(undefined4 *)(puVar15[2] + 0xc);
          pcVar27[2] = '\0';
          pcVar27[1] = '\0';
          *pcVar27 = '\0';
          pcVar27[3] = 'J';
          memset(pcVar27 + 4,0,0x4a);
          cVar17 = (char)((uint)uVar18 >> 8);
          cVar1 = (char)((uint)uVar18 >> 0x10);
          cVar2 = (char)((uint)uVar18 >> 0x18);
          if (*(char *)(puVar15[2] + 1) == '\x02') {
            pcVar27[0x46] = (char)uVar18;
            pcVar27[4] = '.';
            pcVar27[5] = 'r';
            pcVar27[6] = 'a';
            pcVar27[7] = -3;
            pcVar27[9] = '\x05';
            pcVar27[8] = '\0';
            pcVar27[0x47] = cVar17;
            pcVar27[0x48] = cVar1;
            pcVar27[0x49] = cVar2;
          }
          else {
            pcVar27[0xc] = (char)uVar18;
            pcVar27[7] = '\"';
            pcVar27[8] = 'V';
            pcVar27[9] = 'I';
            pcVar27[0xb] = 'O';
            pcVar27[6] = '\0';
            pcVar27[0xe] = cVar1;
            pcVar27[5] = '\0';
            pcVar27[4] = '\0';
            pcVar27[10] = 'D';
            pcVar27[0xd] = cVar17;
            pcVar27[0xf] = cVar2;
            pcVar27[0x22] = '\x10';
          }
          pcVar6 = pcVar27 + 0x4e;
        }
      }
      else {
        iVar3 = puVar15[0xd];
        pcVar27[3] = (char)iVar3;
        *pcVar27 = (char)((uint)iVar3 >> 0x18);
        pcVar27[1] = (char)((uint)iVar3 >> 0x10);
        pcVar27[2] = (char)((uint)iVar3 >> 8);
        (*direct_memcpy)(pcVar27 + 4,puVar15[0xc],puVar15[0xd]);
        pcVar6 = pcVar27 + iVar3 + 4;
      }
      puVar15 = puVar15 + 0xe;
      local_6e0 = (undefined4 *)((int)local_6e0 + 1);
    } while (local_6e0 != puVar34);
  }
  *pcVar6 = 'D';
  pcVar6[7] = '\x12';
  pcVar6[1] = 'A';
  pcVar6[3] = 'A';
  pcVar6[2] = 'T';
  pcVar6[6] = '\0';
  pcVar6[5] = '\0';
  pcVar6[4] = '\0';
  pcVar6[9] = '\0';
  pcVar6[8] = '\0';
  pcVar6[0xd] = '\0';
  pcVar6[0xc] = '\0';
  pcVar6[0xb] = '\0';
  pcVar6[10] = '\0';
  pcVar6[0x11] = '\0';
  pcVar6[0x10] = '\0';
  pcVar6[0xf] = '\0';
  pcVar6[0xe] = '\0';
  pcVar6 = direct_strdup("application/vnd.rn-realmedia");
  *(char **)(param_1 + 0x1c) = pcVar6;
LAB_0001d678:
  FUN_0001b178(local_6c0,puVar34);
  return 0;
}
