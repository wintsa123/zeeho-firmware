// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetFirstActiveInterface、IsLocalDomain、GetRRDisplayString_rdb、LogMsgWithLevel、FUN_00167a98，使用字符串 "RetrySPSRegistrations: %s"，并访问全局量 LAB_00167bba，根据条件分支处理。
// 名称：FUN_00167b44
// 地址：0x167b44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00167b44(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  ushort *puVar14;
  char *pcVar15;
  int iVar16;
  char cVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  char *pcVar24;
  char *pcVar25;
  uint uVar26;
  undefined4 uVar27;
  bool bVar28;
  int local_3f0;
  int *local_3ec;
  int local_3e4;
  int local_3e0;
  int local_3d8;
  int local_3d4;
  int local_3d0;
  uint local_3b8;
  undefined4 local_3a8;
  int local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 uStack_398;
  undefined4 local_394;
  int local_390;
  ushort local_38c;
  int local_388;
  int local_384;
  int local_370;
  undefined1 local_234 [260];
  byte abStack_130 [268];

  puVar4 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xdc) + 0x78000000;
  if (*(char *)(param_1 + 0x115) == '\x01') {
    for (puVar10 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
        puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)GetFirstActiveInterface(*puVar10)) {
      if ((puVar10[0x277] != 0) &&
         (puVar10[0x278] == *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond * 10)) {
        puVar10[0x278] = puVar10[0x278] + 1;
      }
    }
    for (piVar19 = *(int **)(param_1 + 0x1fc0); piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
      if ((((piVar19[7] != 0) || (*(char *)((int)piVar19 + 0x46) != '\0')) ||
          (iVar8 = IsLocalDomain(piVar19[8]), iVar8 != 0)) &&
         (((*(short *)(piVar19 + 0x3b) != 0 &&
           (-1 < *(int *)(param_1 + 0xdc) - (piVar19[0x2e] + piVar19[0x2d]))) &&
          (puVar10 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4)),
          puVar10 != (undefined4 *)0x0)))) {
        do {
          if ((piVar19[7] == 0) || (piVar19[7] == puVar10[0x50a])) {
            if (mDNS_LoggingEnabled != 0) {
              uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(2,"RetrySPSRegistrations: %s",uVar9);
            }
            FUN_00167a98(param_1,puVar10,*(undefined2 *)(piVar19 + 0x3b));
          }
          puVar10 = (undefined4 *)GetFirstActiveInterface(*puVar10);
        } while (puVar10 != (undefined4 *)0x0);
      }
    }
    for (puVar10 = (undefined4 *)GetFirstActiveInterface(*(undefined4 *)(param_1 + 0x1fd4));
        puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)GetFirstActiveInterface(*puVar10)) {
      iVar8 = puVar10[0x277];
      if (iVar8 != 0) {
        bVar28 = iVar8 == 7;
        if (iVar8 < 8) {
          bVar28 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond * 10 == puVar10[0x278];
        }
        if (bVar28) {
          puVar10[0x277] = iVar8 + 1;
        }
      }
    }
  }
  local_3ec = (int *)(param_1 + 0x1fc0);
  piVar19 = (int *)*local_3ec;
  if (piVar19 != (int *)0x0) {
    do {
      while( true ) {
        if (*(char *)((int)piVar19 + 0x82) != '\0') break;
LAB_00167bba:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_00168542;
      }
      local_394 = 6;
      local_3a4 = piVar19[0x25];
      local_390 = piVar19[0x26];
      local_388 = piVar19[0x28];
      local_384 = piVar19[0x29];
      local_3a0 = 0;
      local_39c = 0;
      uStack_398 = 0;
      local_38c = (ushort)piVar19[0x27];
      local_3a8 = 4;
      if (piVar19[0x25] == 0) {
        if (((piVar19[0x27] != 0 || piVar19[0x26] != 0) || piVar19[0x28] != 0) || piVar19[0x29] != 0
           ) goto LAB_00167ba4;
      }
      else {
        FUN_0015a978(param_1,&local_3a8,piVar19[0x22]);
        if (((piVar19[0x26] != 0 || piVar19[0x27] != 0) || piVar19[0x28] != 0) || piVar19[0x29] != 0
           ) {
LAB_00167ba4:
          FUN_0015a978(param_1,&local_394,piVar19[0x22]);
        }
        if (*(char *)((int)piVar19 + 0x82) == '\0') goto LAB_00167bba;
      }
      uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"SendResponses: ERROR: rr->ImmedUnicast still set: %s",uVar9);
      *(undefined1 *)((int)piVar19 + 0x82) = 0;
      piVar19 = (int *)*piVar19;
    } while (piVar19 != (int *)0x0);
LAB_00168542:
    iVar8 = 0;
    piVar19 = (int *)*local_3ec;
    if (piVar19 != (int *)0x0) {
LAB_00168568:
      do {
        iVar16 = piVar19[0x35];
        iVar12 = mDNSPlatformOneSecond * 6;
        while (iVar16 != 0) {
          while( true ) {
            if (*(int *)(param_1 + 0xdc) - iVar16 < 0) goto LAB_00168596;
            iVar18 = piVar19[0x34];
            piVar19[0x34] = iVar18 + 1U;
            if (9 < iVar18 + 1U) {
              piVar19[0x35] = 0;
              goto LAB_00168596;
            }
            iVar16 = iVar16 + iVar12;
            if (iVar16 != 0) break;
            piVar19[0x35] = 1;
            iVar16 = 1;
          }
          piVar19[0x35] = iVar16;
        }
LAB_00168596:
        uVar20 = (uint)*(byte *)((int)piVar19 + 0x7e);
        if ((uVar20 == 0) ||
           (iVar12 = piVar19[0x2d], *(int *)(param_1 + 0xdc) - (piVar19[0x2e] + iVar12) < 0)) {
LAB_00168608:
          piVar19 = (int *)*piVar19;
joined_r0x00168aac:
          if (piVar19 == (int *)0x0) break;
          goto LAB_00168568;
        }
        if (*(byte *)(piVar19 + 1) != 1) {
          if (((((*(byte *)(piVar19 + 1) & 0x3c) != 0) &&
               ((piVar19[0xb] == 0 || ((*(byte *)(piVar19[0xb] + 4) & 0x3c) != 0)))) &&
              ((piVar19[0xc] == 0 || ((*(byte *)(piVar19[0xc] + 4) & 0x3c) != 0)))) &&
             ((piVar19[0xd] == 0 || ((*(byte *)(piVar19[0xd] + 4) & 0x3c) != 0)))) {
            iVar16 = piVar19[0x17];
            if (iVar16 == 0) {
              if (iVar8 < iVar12) {
                iVar8 = iVar12;
              }
              piVar19[0x22] = -1;
              if (piVar19[0x36] != 0) {
                piVar19[0x36] = 0;
              }
            }
            else {
              uVar21 = uVar20 - 1 & 0xff;
              piVar19[0x2d] = iVar12 << 1;
              *(char *)((int)piVar19 + 0x7e) = (char)(uVar20 - 1);
              piVar19[0x2e] = *(int *)(param_1 + 0xdc);
              if (iVar16 == 4) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(2,
                                  "ARP Announcement %2d Capturing traffic for H-MAC %.6a I-MAC %.6a %s"
                                  ,uVar21,(int)piVar19 + 0x49,(int)piVar19 + 0x4f,uVar9);
                }
                FUN_00159364(param_1,1,piVar19,piVar19 + 0x18,&zeroEthAddr,piVar19 + 0x18,
                             &onesEthAddr);
              }
              else if (iVar16 == 6) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(2,
                                  "NDP Announcement %2d Capturing traffic for H-MAC %.6a I-MAC %.6a %s"
                                  ,uVar21,(int)piVar19 + 0x49,(int)piVar19 + 0x4f,uVar9);
                }
                FUN_001594d4(param_1,0x88,0x20,piVar19,piVar19 + 0x18,0,AllHosts_v6,&AllHosts_v6_Eth
                            );
              }
            }
          }
          goto LAB_00168608;
        }
        if (*(int *)((int)piVar19 + 0x49) == 0) {
          piVar19[0x22] = -1;
          piVar19 = (int *)*piVar19;
          goto joined_r0x00168aac;
        }
        if (mDNS_LoggingEnabled != 0) {
          uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
          LogMsgWithLevel(2,"SendResponses: Sending wakeup %2d for %.6a %s",uVar20 - 3,
                          (int)piVar19 + 0x4f,uVar9);
        }
        FUN_001597e8(param_1,piVar19[7],(int)piVar19 + 0x4f,(int)piVar19 + 0x55);
        piVar22 = piVar19;
        do {
          cVar17 = *(char *)((int)piVar22 + 0x7e);
          if ((((cVar17 != '\0') && (piVar22[7] == piVar19[7])) &&
              (*(short *)((int)piVar22 + 0x4f) == *(short *)((int)piVar19 + 0x4f))) &&
             ((*(short *)((int)piVar22 + 0x51) == *(short *)((int)piVar19 + 0x51) &&
              (*(short *)((int)piVar22 + 0x53) == *(short *)((int)piVar19 + 0x53))))) {
            if (piVar22[0x17] == 6 && cVar17 == '\x12') {
              if (mDNS_LoggingEnabled != 0) {
                uVar9 = GetRRDisplayString_rdb(piVar22 + 1,piVar22[9] + 4,param_1 + 0x37);
                LogMsgWithLevel(2,
                                "NDP Announcement %2d Releasing traffic for H-MAC %.6a I-MAC %.6a %s"
                                ,0xf,(int)piVar22 + 0x49,(int)piVar22 + 0x4f,uVar9);
              }
              FUN_001594d4(param_1,0x88,0x20,piVar22,piVar22 + 0x18,(int)piVar22 + 0x4f,AllHosts_v6,
                           &AllHosts_v6_Eth);
              cVar17 = *(char *)((int)piVar22 + 0x7e);
            }
            piVar22[0x2e] = *(int *)(param_1 + 0xdc);
            *(byte *)((int)piVar22 + 0x7e) = cVar17 - 1U;
            if ((byte)(cVar17 - 1U) < 4) {
              *(undefined4 *)((int)piVar22 + 0x49) = 0;
              *(undefined2 *)((int)piVar22 + 0x4d) = 0;
            }
          }
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
      piVar19 = (int *)*local_3ec;
      if (piVar19 != (int *)0x0) {
        do {
          if (((piVar19[7] != 0) && (piVar19[0x22] != 0)) ||
             (((iVar12 = piVar19[0x2d], iVar12 <= iVar8 &&
               (((((*(char *)((int)piVar19 + 0x7e) != '\0' &&
                   (-1 < (*(int *)(param_1 + 0xdc) + iVar12 / 2) - (iVar12 + piVar19[0x2e]))) &&
                  (piVar19[0x17] == 0)) && ((*(byte *)(piVar19 + 1) & 0x3c) != 0)) &&
                ((piVar19[0xb] == 0 || ((*(byte *)(piVar19[0xb] + 4) & 0x3c) != 0)))))) &&
              (((piVar19[0xc] == 0 || ((*(byte *)(piVar19[0xc] + 4) & 0x3c) != 0)) &&
               ((piVar19[0xd] == 0 || ((*(byte *)(piVar19[0xd] + 4) & 0x3c) != 0)))))))) {
            piVar19[0x22] = -1;
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
        piVar19 = (int *)*local_3ec;
        if (piVar19 != (int *)0x0) {
          do {
            if (piVar19[0x22] != 0) {
              if ((*(short *)((int)piVar19 + 6) == 0x21) &&
                 (piVar22 = (int *)*local_3ec, piVar22 != (int *)0x0)) {
                do {
                  if (((((*(short *)((int)piVar22 + 6) == 0x1c || *(short *)((int)piVar22 + 6) == 1)
                        && ((*(byte *)(piVar22 + 1) & 0x3c) != 0)) &&
                       ((piVar22[0xb] == 0 || ((*(byte *)(piVar22[0xb] + 4) & 0x3c) != 0)))) &&
                      ((piVar22[0xc] == 0 || ((*(byte *)(piVar22[0xc] + 4) & 0x3c) != 0)))) &&
                     ((((piVar22[0xd] == 0 || ((*(byte *)(piVar22[0xd] + 4) & 0x3c) != 0)) &&
                       (-1 < piVar19[0x2f] - piVar22[0x2f])) &&
                      ((piVar19[6] == piVar22[5] &&
                       (iVar8 = SameDomainName(piVar19[9] + 10,piVar22[8]), iVar8 != 0)))))) {
                    if ((piVar19[0x22] == -1) || (piVar19[0x22] == piVar22[7])) {
                      piVar22[0x23] = piVar22[7];
                    }
                  }
                  piVar22 = (int *)*piVar22;
                } while (piVar22 != (int *)0x0);
                if (piVar19[0x22] == 0) goto LAB_00168744;
              }
              if (((((((word *)(piVar19[1] & 0xffff00ffU) == &WORD_000c0008) &&
                     ((*(byte *)(param_1 + 0x1c58) & 0x3c) != 0)) &&
                    ((*(int *)(param_1 + 0x1c80) == 0 ||
                     ((*(byte *)(*(int *)(param_1 + 0x1c80) + 4) & 0x3c) != 0)))) &&
                   ((*(int *)(param_1 + 0x1c84) == 0 ||
                    ((*(byte *)(*(int *)(param_1 + 0x1c84) + 4) & 0x3c) != 0)))) &&
                  ((*(int *)(param_1 + 0x1c88) == 0 ||
                   ((*(byte *)(*(int *)(param_1 + 0x1c88) + 4) & 0x3c) != 0)))) &&
                 (iVar8 = SameDomainLabel(piVar19[9] + 4,*(undefined4 *)(param_1 + 0x1c74)),
                 iVar8 != 0)) {
                if (*(int *)(param_1 + 0x1cdc) == 0) {
                  *(int *)(param_1 + 0x1cdc) = piVar19[0x22];
                }
                else {
                  *(undefined4 *)(param_1 + 0x1cdc) = 0xffffffff;
                }
              }
            }
LAB_00168744:
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
          piVar19 = (int *)*local_3ec;
          if (piVar19 != (int *)0x0) {
            piVar22 = piVar19;
            do {
              if ((*(byte *)(piVar22 + 1) & 0x32) != 0) {
                if (piVar22[0x22] == 0) {
                  if ((piVar22[0x23] != 0) && (piVar19 != (int *)0x0)) {
                    do {
                      if ((((((*(byte *)(piVar19 + 1) & 0x3c) != 0) &&
                            ((piVar19[0xb] == 0 || ((*(byte *)(piVar19[0xb] + 4) & 0x3c) != 0)))) &&
                           ((piVar19[0xc] == 0 || ((*(byte *)(piVar19[0xc] + 4) & 0x3c) != 0)))) &&
                          (((piVar19[0xd] == 0 || ((*(byte *)(piVar19[0xd] + 4) & 0x3c) != 0)) &&
                           (piVar19[0x23] != piVar22[0x23])))) &&
                         ((*(short *)((int)piVar19 + 6) == *(short *)((int)piVar22 + 6) &&
                          (iVar8 = FUN_00159ec0(piVar19,piVar22), iVar8 != 0)))) {
                        piVar19[0x23] = piVar22[0x23];
                      }
                      piVar19 = (int *)*piVar19;
                    } while (piVar19 != (int *)0x0);
                    goto LAB_0016883a;
                  }
                }
                else if (piVar19 != (int *)0x0) {
                  do {
                    if (((((*(byte *)(piVar19 + 1) & 0x3c) != 0) &&
                         ((piVar19[0xb] == 0 || ((*(byte *)(piVar19[0xb] + 4) & 0x3c) != 0)))) &&
                        ((piVar19[0xc] == 0 || ((*(byte *)(piVar19[0xc] + 4) & 0x3c) != 0)))) &&
                       ((piVar19[0xd] == 0 || ((*(byte *)(piVar19[0xd] + 4) & 0x3c) != 0)))) {
                      iVar8 = -1;
                      if ((piVar19[0x22] != -1) &&
                         (((piVar19[0x22] != piVar22[0x22] &&
                           (*(short *)((int)piVar19 + 6) == *(short *)((int)piVar22 + 6))) &&
                          (iVar12 = FUN_00159ec0(piVar19,piVar22), iVar12 != 0)))) {
                        if (piVar19[0x22] == 0) {
                          iVar8 = piVar22[0x22];
                        }
                        piVar19[0x22] = iVar8;
                      }
                    }
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
LAB_0016883a:
                  piVar19 = (int *)*local_3ec;
                }
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
            if (piVar19 != (int *)0x0) {
              do {
                iVar8 = piVar19[0x22];
                if (iVar8 == -1) {
                  iVar8 = 0;
                  if ((puVar4 != (undefined4 *)0x0) && (iVar8 = piVar19[7], iVar8 == 0)) {
                    iVar8 = puVar4[0x50a];
                  }
                  piVar19[0x24] = iVar8;
                  piVar19[0x23] = 0;
                  piVar19[0x2f] = *(int *)(param_1 + 0xdc);
                  piVar19[0x30] = -1;
                  if ((*(char *)((int)piVar19 + 0x7e) != '\0') &&
                     (iVar8 = piVar19[0x2d],
                     -1 < (*(int *)(param_1 + 0xdc) + iVar8 / 2) - (piVar19[0x2e] + iVar8))) {
                    *(char *)((int)piVar19 + 0x7e) = *(char *)((int)piVar19 + 0x7e) + -1;
                    iVar12 = piVar19[8];
                    if ((char)piVar19[1] != '\x01') {
                      piVar19[0x2d] = iVar8 << 1;
                    }
                    piVar19[0x2e] = *(int *)(param_1 + 0xdc);
                    uVar9 = DNSTypeName(*(undefined2 *)((int)piVar19 + 6));
                    debugf_("Announcing %##s (%s) %d",iVar12,uVar9,
                            *(undefined1 *)((int)piVar19 + 0x7e));
                  }
                }
                else if (iVar8 != 0) {
                  piVar19[0x23] = 0;
                  piVar19[0x24] = iVar8;
                  piVar19[0x2f] = *(int *)(param_1 + 0xdc);
                  piVar19[0x30] = iVar8;
                }
                FUN_0015861c(param_1,piVar19);
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
          }
        }
      }
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    iVar8 = param_1 + 0x5964;
    iVar12 = param_1 + 0x5970;
    puVar5 = (ushort *)(param_1 + 0x596a);
    local_3d0 = 0;
    puVar14 = (ushort *)(param_1 + 0x596e);
LAB_00167c86:
    do {
      local_3e4 = 0;
      if (*(int *)(param_1 + 0x11c) != 0) {
        local_3e4 = 0;
        if (puVar4[0x515] != 0) {
          if (puVar4[0x515] == *(int *)(param_1 + 0x1c)) {
            if (*(short *)(param_1 + 0x20) == *(short *)(puVar4 + 0x516)) {
              local_3e4 = 0x17;
            }
            else {
              local_3e4 = 0x1d;
            }
          }
          else {
            local_3e4 = 0x1d;
          }
        }
      }
      InitializeDNSMessage(iVar8,0,0x84);
      piVar19 = (int *)*local_3ec;
      local_3f0 = iVar12;
      if (piVar19 == (int *)0x0) {
        local_3e0 = 0;
        local_3d8 = 0;
        local_3d4 = 0;
      }
      else {
        local_3e0 = 0;
        piVar22 = puVar4 + 0x50a;
        local_3d8 = 0;
        local_3d4 = 0;
        do {
          while( true ) {
            if (piVar19[0x24] != *piVar22) goto LAB_00167cda;
            if (piVar19[7] != 0) break;
            iVar16 = mDNSPlatformValidRecordForInterface(piVar19,puVar4);
            if (iVar16 == 0) {
              if (mDNS_LoggingEnabled == 0) goto LAB_00168300;
              uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
              uVar27 = InterfaceNameForID(param_1,piVar19[0x24]);
              LogMsgWithLevel(3,"SendResponses: Not sending %s, on %s",uVar9,uVar27);
              iVar16 = GetNextActiveInterfaceID(puVar4);
              piVar19[0x24] = iVar16;
            }
            else if (piVar19[0x24] == *piVar22) break;
LAB_00167cda:
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) goto LAB_00167e34;
          }
          iVar18 = piVar19[9];
          bVar1 = *(byte *)(piVar19 + 1);
          uVar20 = (uint)bVar1;
          iVar16 = piVar19[4];
          if (uVar20 == 1) {
            uVar20 = 0;
LAB_0016829a:
            uVar21 = uVar20;
            local_3b8 = uVar20;
          }
          else if ((((*(char *)(param_1 + 0x115) == '\x02') && (puVar4[0x266] == 0)) &&
                   (puVar4[0x26b] == 0)) && (puVar4[0x270] == 0)) {
            uVar20 = uVar20 & 0x32;
            if ((bVar1 & 0x32) == 0) goto LAB_0016829a;
            *(ushort *)(piVar19 + 2) = *(ushort *)(piVar19 + 2) | 0x8000;
            uVar20 = 0;
            uVar21 = 0;
            local_3b8 = 0;
          }
          else {
            iVar11 = piVar19[0x31];
            if (iVar11 != 0) {
              if (((((bVar1 & 0x3c) != 0) &&
                   ((piVar19[0xb] == 0 || ((*(byte *)(piVar19[0xb] + 4) & 0x3c) != 0)))) &&
                  ((piVar19[0xc] == 0 || ((*(byte *)(piVar19[0xc] + 4) & 0x3c) != 0)))) &&
                 (((piVar19[0xd] == 0 || ((*(byte *)(piVar19[0xd] + 4) & 0x3c) != 0)) &&
                  ((uVar20 == 8 && (*(char *)((int)piVar19 + 0x7f) != '\0')))))) {
                if (*puVar5 == 0) {
                  iVar11 = 0x22ec;
                  if (*(int *)(param_1 + 0x596c) != 0) {
                    iVar11 = 0x5a0;
                  }
                }
                else {
                  iVar11 = 0x5a0;
                }
                iVar6 = PutResourceRecordTTLWithLimit
                                  (iVar8,local_3f0,puVar5,piVar19 + 1,0,
                                   iVar12 + (iVar11 - local_3e4));
                if (iVar6 == 0) goto LAB_00167cda;
                iVar11 = piVar19[0x31];
                local_3d8 = local_3d8 + 1;
                *(undefined1 *)((int)piVar19 + 0x7f) = 0;
                local_3f0 = iVar6;
              }
              SetNewRData(piVar19 + 1,iVar11,(short)piVar19[0x32]);
              uVar20 = (uint)*(byte *)(piVar19 + 1);
            }
            if ((uVar20 & 0x32) != 0) {
              *(ushort *)(piVar19 + 2) = *(ushort *)(piVar19 + 2) | 0x8000;
            }
            uVar20 = piVar19[3];
            local_3b8 = 1;
            uVar21 = (uint)(local_3d0 == 0);
          }
          iVar11 = 0x5a0;
          if ((*puVar5 == 0) && (iVar11 = 0x22ec, *(int *)(param_1 + 0x596c) != 0)) {
            iVar11 = 0x5a0;
          }
          iVar11 = PutResourceRecordTTLWithLimit
                             (iVar8,local_3f0,puVar5,piVar19 + 1,uVar20,
                              (iVar11 - local_3e4) + iVar12);
          *(ushort *)(piVar19 + 2) = *(ushort *)(piVar19 + 2) & 0x7fff;
          if (iVar11 != 0) {
            *(char *)((int)piVar19 + 0x7f) = (char)local_3b8;
            local_3f0 = iVar11;
            if ((char)piVar19[1] == '\x01') {
              local_3d8 = local_3d8 + 1;
            }
            else if (piVar19[0x2e] == *(int *)(param_1 + 0xdc)) {
              local_3d4 = local_3d4 + 1;
            }
            else {
              local_3e0 = local_3e0 + 1;
            }
          }
          if (piVar19[0x31] == 0) {
            local_3b8 = 0;
          }
          if (local_3b8 != 0) {
            SetNewRData(piVar19 + 1,iVar18,(short)iVar16);
          }
          if (((uVar21 != 0) && ((*(byte *)(piVar19 + 1) & 0x30) != 0)) && (piVar19[0x21] == 0)) {
            piVar19[0x21] = -1;
          }
          if (iVar11 == 0) goto LAB_00167cda;
          if ((piVar19[0x22] == -1) && (piVar19[7] == 0)) {
LAB_00168300:
            iVar16 = GetNextActiveInterfaceID(puVar4);
            piVar19[0x24] = iVar16;
            goto LAB_00167cda;
          }
          piVar19[0x24] = 0;
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
LAB_00167e34:
        piVar19 = (int *)*local_3ec;
        if (piVar19 != (int *)0x0) {
          iVar16 = local_3f0;
LAB_00167e52:
          do {
            if (piVar19[0x23] == *piVar22) {
              if ((((*(byte *)(piVar19 + 1) & 0x3c) != 0) &&
                  ((piVar19[0xb] == 0 || ((*(byte *)(piVar19[0xb] + 4) & 0x3c) != 0)))) &&
                 (((piVar19[0xc] == 0 || ((*(byte *)(piVar19[0xc] + 4) & 0x3c) != 0)) &&
                  ((piVar19[0xd] == 0 || ((*(byte *)(piVar19[0xd] + 4) & 0x3c) != 0)))))) {
                if (*puVar5 == 0) {
                  if ((*(byte *)(piVar19 + 1) & 0x32) != 0) {
                    for (piVar23 = (int *)*local_3ec; piVar23 != (int *)0x0;
                        piVar23 = (int *)*piVar23) {
                      if ((((piVar23[0x2f] == *(int *)(param_1 + 0xdc)) &&
                           (piVar23[0x30] == *piVar22)) &&
                          (*(short *)((int)piVar23 + 6) == *(short *)((int)piVar19 + 6))) &&
                         (iVar18 = FUN_00159ec0(piVar23,piVar19), iVar18 != 0)) goto LAB_001689fa;
                    }
                  }
                  piVar19[0x23] = 0;
                  piVar19 = (int *)*piVar19;
                  if (piVar19 == (int *)0x0) break;
                  goto LAB_00167e52;
                }
LAB_001689fa:
                if (iVar16 != 0) {
                  if (((local_3d0 == 0) && ((*(byte *)(piVar19 + 1) & 0x30) != 0)) &&
                     (piVar19[0x21] == 0)) {
                    piVar19[0x21] = -1;
                  }
                  if ((*(byte *)(piVar19 + 1) & 0x32) != 0) {
                    *(ushort *)(piVar19 + 2) = *(ushort *)(piVar19 + 2) | 0x8000;
                  }
                  if (*puVar5 == 0) {
                    iVar18 = 0x22ec;
                    if (*(int *)(param_1 + 0x596c) != 0) {
                      iVar18 = 0x5a0;
                    }
                  }
                  else {
                    iVar18 = 0x5a0;
                  }
                  iVar16 = PutResourceRecordTTLWithLimit
                                     (iVar8,iVar16,puVar14,piVar19 + 1,piVar19[3],
                                      (iVar18 - local_3e4) + iVar12);
                  *(ushort *)(piVar19 + 2) = *(ushort *)(piVar19 + 2) & 0x7fff;
                  if (iVar16 != 0) {
                    piVar19[0x23] = 0;
                    *(undefined1 *)((int)piVar19 + 0x7f) = 1;
                    piVar19[0x2f] = *(int *)(param_1 + 0xdc);
                    piVar19[0x30] = *piVar22;
                    local_3f0 = iVar16;
                  }
                }
              }
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
          piVar19 = (int *)*local_3ec;
          if (piVar19 != (int *)0x0) {
            do {
              if ((piVar19[0x21] == -1) || (piVar19[0x21] == *piVar22)) {
                mDNS_SetupResourceRecord(&local_394,0,0,0x2f,piVar19[3],2,0,0,0);
                local_38c = local_38c | 0x8000;
                uVar20 = DomainNameLengthLimit(piVar19[8],piVar19[8] + 0x100);
                if (uVar20 < 0x101) {
                  mDNSPlatformMemCopy(local_234,piVar19[8],uVar20);
                }
                else {
                  local_234[0] = 0;
                }
                mDNSPlatformMemZero(abStack_130,0x20);
                for (piVar23 = (int *)*local_3ec; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23)
                {
                  if (((((*(byte *)(piVar23 + 1) & 0x3c) != 0) &&
                       ((piVar23[0xb] == 0 || ((*(byte *)(piVar23[0xb] + 4) & 0x3c) != 0)))) &&
                      ((piVar23[0xc] == 0 || ((*(byte *)(piVar23[0xc] + 4) & 0x3c) != 0)))) &&
                     (((piVar23[0xd] == 0 || ((*(byte *)(piVar23[0xd] + 4) & 0x3c) != 0)) &&
                      (iVar16 = FUN_00159ec0(piVar23,piVar19), iVar16 != 0)))) {
                    uVar2 = *(ushort *)((int)piVar23 + 6);
                    if (0xfe < uVar2) {
                      uVar9 = GetRRDisplayString_rdb(piVar23 + 1,piVar23[9] + 4,param_1 + 0x37);
                      LogMsgWithLevel(0,"Can\'t create NSEC for record %s",uVar9);
                      goto LAB_00167fd2;
                    }
                    abStack_130[uVar2 >> 3] = (byte)(0x80 >> (uVar2 & 7)) | abStack_130[uVar2 >> 3];
                  }
                }
                if (*puVar5 == 0) {
                  iVar16 = 0x22ec;
                  if (*(int *)(param_1 + 0x596c) != 0) {
                    iVar16 = 0x5a0;
                  }
                }
                else {
                  iVar16 = 0x5a0;
                }
                iVar16 = PutResourceRecordTTLWithLimit
                                   (iVar8,local_3f0,puVar14,&local_390,local_388,
                                    iVar12 + (iVar16 - local_3e4));
                if (iVar16 == 0) {
                  if (piVar19[0x21] != -1) goto LAB_00167ec2;
                }
                else {
                  local_3f0 = iVar16;
                }
LAB_00167fd2:
                piVar23 = (int *)*piVar19;
                piVar19[0x21] = 0;
                if (piVar23 != (int *)0x0) {
                  do {
                    iVar16 = FUN_00159ec0(piVar23,piVar19);
                    if ((iVar16 != 0) && ((piVar23[0x21] == -1 || (piVar23[0x21] == *piVar22)))) {
                      piVar23[0x21] = 0;
                    }
                    piVar23 = (int *)*piVar23;
                  } while (piVar23 != (int *)0x0);
                  goto LAB_00167ec2;
                }
                piVar19 = (int *)0x0;
              }
              else {
LAB_00167ec2:
                piVar19 = (int *)*piVar19;
              }
            } while (piVar19 != (int *)0x0);
          }
        }
      }
      if ((*puVar5 == 0) && (*puVar14 == 0)) {
        puVar4 = (undefined4 *)GetFirstActiveInterface(*puVar4);
        if (puVar4 == (undefined4 *)0x0) goto LAB_00168178;
        local_3d0 = 0;
        goto LAB_00167c86;
      }
      if (local_3e4 == 0) {
LAB_001680b0:
        uVar21 = (uint)*puVar14;
      }
      else {
        mDNS_SetupResourceRecord(&local_394,0,0,0x29,0x1194,0x20,0,0,0);
        local_38c = 0x5a0;
        local_384 = 0x180018;
        *(undefined1 *)(local_370 + 8) = 0;
        *(undefined1 *)(local_370 + 9) = *(undefined1 *)(param_1 + 0x116);
        *(undefined4 *)(local_370 + 10) = *(undefined4 *)(param_1 + 0x1c);
        *(undefined2 *)(local_370 + 0xe) = *(undefined2 *)(param_1 + 0x20);
        *(undefined4 *)(local_370 + 0x10) = puVar4[0x515];
        *(undefined2 *)(local_370 + 0x14) = *(undefined2 *)(puVar4 + 0x516);
        *(undefined1 *)(local_370 + 5) = 0;
        *(undefined1 *)(local_370 + 4) = 4;
        *(undefined4 *)(local_370 + 0x16) = 0;
        *(undefined2 *)(local_370 + 0x1a) = 0;
        if (*(int *)(param_1 + 0x1c) == puVar4[0x515]) {
          if (*(short *)(param_1 + 0x20) == *(short *)(puVar4 + 0x516)) {
            uVar13 = 8;
          }
          else {
            uVar13 = 0xe;
          }
        }
        else {
          uVar13 = 0xe;
        }
        *(undefined2 *)(local_370 + 6) = uVar13;
        if (*puVar5 == 0) {
          iVar16 = 0x22ec;
          if (*(int *)(param_1 + 0x596c) != 0) {
            iVar16 = 0x5a0;
          }
        }
        else {
          iVar16 = 0x5a0;
        }
        iVar16 = PutResourceRecordTTLWithLimit
                           (iVar8,local_3f0,puVar14,&local_390,local_388,iVar16 + iVar12);
        if (iVar16 == 0) {
          uVar20 = (uint)*(ushort *)(param_1 + 0x596c);
          uVar26 = (uint)*puVar5;
          uVar21 = (uint)*puVar14;
          if (uVar20 + uVar26 + uVar21 != 1) {
            uVar13 = *(undefined2 *)(param_1 + 0x5968);
            uVar9 = GetRRDisplayString_rdb(&local_390,local_370 + 4,param_1 + 0x37);
            LogMsgWithLevel(0,
                            "SendResponses: How did we fail to have space for Owner OPT record (%d/%d/%d/%d) %s"
                            ,uVar13,uVar26,uVar20,uVar21,uVar9);
            goto LAB_001680b0;
          }
          if (mDNS_LoggingEnabled != 0) {
            uVar13 = *(undefined2 *)(param_1 + 0x5968);
            uVar9 = GetRRDisplayString_rdb(&local_390,local_370 + 4,param_1 + 0x37);
            LogMsgWithLevel(2,
                            "SendResponses: No space in packet for Owner OPT record (%d/%d/%d/%d) %s"
                            ,uVar13,uVar26,uVar20,uVar21,uVar9);
            uVar21 = (uint)*puVar14;
          }
        }
        else {
          local_3f0 = iVar16;
          if (mDNS_LoggingEnabled == 0) {
            uVar21 = (uint)*puVar14;
          }
          else {
            uVar9 = GetRRDisplayString_rdb(&local_390,local_370 + 4,param_1 + 0x37);
            LogMsgWithLevel(2,"SendResponses put   %s",uVar9);
            uVar21 = (uint)*puVar14;
          }
        }
      }
      if (local_3d8 == 1) {
        pcVar15 = "";
      }
      else {
        pcVar15 = "s";
      }
      if (local_3d4 == 1) {
        pcVar7 = "";
        if (local_3e0 == 1) goto LAB_0016836a;
LAB_001680d8:
        pcVar24 = "s";
      }
      else {
        pcVar7 = "s";
        if (local_3e0 != 1) goto LAB_001680d8;
LAB_0016836a:
        pcVar24 = "";
      }
      if (uVar21 == 1) {
        pcVar25 = "";
      }
      else {
        pcVar25 = "s";
      }
      debugf_("SendResponses: Sending %d Deregistration%s, %d Announcement%s, %d Answer%s, %d Additional%s on %p"
              ,local_3d8,pcVar15,local_3d4,pcVar7,local_3e0,pcVar24,uVar21,pcVar25,puVar4[0x50a]);
      uVar13 = (undefined2)((uint)pcVar24 >> 0x10);
      if (*(char *)((int)puVar4 + 5) != '\0') {
        uVar9 = CONCAT22(uVar13,0xe914);
        mDNSSendDNSMessage(param_1,iVar8,local_3f0,puVar4[0x50a],0,AllDNSLinkGroup_v4,uVar9,0,0);
        uVar13 = (undefined2)((uint)uVar9 >> 0x10);
      }
      if (*(char *)((int)puVar4 + 6) != '\0') {
        mDNSSendDNSMessage(param_1,iVar8,local_3f0,puVar4[0x50a],0,AllDNSLinkGroup_v6,
                           CONCAT22(uVar13,0xe914),0,0);
      }
      if (*(int *)(param_1 + 0xec) == 0) {
        iVar16 = (mDNSPlatformOneSecond + 9) / 10 + *(int *)(param_1 + 0xdc);
        if (iVar16 == 0) {
          iVar16 = 1;
        }
        *(int *)(param_1 + 0xec) = iVar16;
      }
      local_3d0 = local_3d0 + 1;
    } while (local_3d0 < 1000);
    LogMsgWithLevel(0,"SendResponses exceeded loop limit %d: giving up",local_3d0);
  }
LAB_00168178:
  iVar8 = *(int *)(param_1 + 0x1fcc);
  if (iVar8 != 0) {
    uVar9 = GetRRDisplayString_rdb(iVar8 + 4,*(int *)(iVar8 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"SendResponses ERROR m->CurrentRecord already set %s",uVar9);
  }
  local_3ec = (int *)*local_3ec;
  *(int **)(param_1 + 0x1fcc) = local_3ec;
  do {
    if (local_3ec == (int *)0x0) {
      verbosedebugf_("SendResponses: Next in %ld ticks",
                     *(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xdc));
      return;
    }
    *(int *)(param_1 + 0x1fcc) = *local_3ec;
    iVar8 = local_3ec[0x24];
    if (iVar8 != 0) {
      if (1 < local_3ec[0x1e] - 2U) {
        uVar27 = local_3ec[7];
        uVar3 = *(undefined1 *)(local_3ec + 1);
        uVar9 = GetRRDisplayString_rdb(local_3ec + 1,local_3ec[9] + 4,param_1 + 0x37);
        LogMsgWithLevel(0,"SendResponses: No active interface %p to send: %p %02X %s",iVar8,uVar27,
                        uVar3,uVar9);
      }
      local_3ec[0x24] = 0;
    }
    if (local_3ec[0x22] == 0) {
      if (*(char *)(local_3ec + 1) == '\x01') {
        if (local_3ec[0x31] != 0) goto LAB_00168208;
        goto LAB_001684f2;
      }
    }
    else {
      if (local_3ec[0x31] != 0) {
LAB_00168208:
        FUN_00158a54(param_1,local_3ec);
      }
      if (*(char *)(local_3ec + 1) == '\x01') {
LAB_001684f2:
        if (*(char *)((int)local_3ec + 0x7e) == '\0') {
          if (((local_3ec[7] != 0) || (*(char *)((int)local_3ec + 0x46) != '\0')) ||
             (iVar8 = IsLocalDomain(local_3ec[8]), iVar8 != 0)) {
            CompleteDeregistration(param_1,local_3ec);
          }
          goto LAB_00168242;
        }
      }
      local_3ec[0x22] = 0;
      *(undefined1 *)((int)local_3ec + 0x82) = 0;
      local_3ec[0x25] = 0;
      local_3ec[0x26] = 0;
      local_3ec[0x27] = 0;
      local_3ec[0x28] = 0;
      local_3ec[0x29] = 0;
    }
LAB_00168242:
    local_3ec = *(int **)(param_1 + 0x1fcc);
  } while( true );
}
