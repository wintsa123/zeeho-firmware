// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 block、LogMsgWithLevel、FUN_001584fc、mDNS_Lock_、GetRRDisplayString_rdb，使用字符串 "Ignoring"，并访问全局量 LAB_0015ee7a，根据条件分支处理。
// 名称：FUN_0015ec80
// 地址：0x15ec80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0015f024) */
/* WARNING: Removing unreachable block (ram,0x0015f434) */
/* WARNING: Removing unreachable block (ram,0x0015f0fe) */
/* WARNING: Removing unreachable block (ram,0x0015f104) */

void FUN_0015ec80(int param_1,short *param_2,uint param_3,int param_4,uint param_5,int param_6,
                 char *param_7,char *param_8,int param_9,ushort param_10)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  short sVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  ushort uVar14;
  short sVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  undefined *puVar21;
  char *pcVar22;
  int local_30;

  param_5 = param_5 & 0xff;
  if (param_5 == 6) {
    uVar3 = *(ushort *)(param_7 + 2);
LAB_0015ee7a:
    uVar17 = (uint)uVar3;
    bVar1 = param_7[0xd];
    if (((bVar1 & 4) != 0) || ((bVar1 & 3) == 1)) {
      if (uVar17 == 0x1600) {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        bVar5 = false;
        pcVar13 = "Ignoring";
      }
      else {
        if ((bVar1 & 2) == 0) goto LAB_0015efbc;
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        bVar5 = false;
        pcVar13 = "Ignoring";
      }
LAB_0015ef38:
      if ((bVar1 & 2) == 0) {
        pcVar22 = "";
      }
      else {
        pcVar22 = " SYN";
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pcVar12 = " FIN";
      }
      else {
        pcVar12 = "";
      }
      if ((bVar1 & 4) == 0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = " RST";
      }
      LogMsgWithLevel(2,"%s %d-byte TCP from %#a:%d to %#a:%d%s%s%s",pcVar13,(int)param_8 - param_6,
                      param_3,CONCAT11(*param_7,param_7[1]),param_4,uVar3 >> 8 | uVar3 << 8,pcVar22,
                      pcVar12,pcVar8);
      goto LAB_0015ef94;
    }
    if (uVar17 != 0x1600) {
      if ((bVar1 & 2) == 0) {
LAB_0015efbc:
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        bVar5 = false;
        pcVar13 = "Ignoring";
      }
      else {
        if (mDNS_LoggingEnabled == 0) goto LAB_0015ed2e;
        bVar5 = true;
        pcVar13 = "Received";
      }
      goto LAB_0015ef38;
    }
    if (mDNS_LoggingEnabled != 0) {
      bVar5 = true;
      pcVar13 = "Received";
      goto LAB_0015ef38;
    }
  }
  else {
    if (param_5 != 0x11) {
      uVar3 = 0;
      if (param_5 == 6) goto LAB_0015ee7a;
      if (param_5 != 0x3a) {
        if (param_5 == 1) {
          if (mDNS_LoggingEnabled == 0) {
            return;
          }
          param_6 = (int)param_8 - param_6;
          uVar9 = 2;
          pcVar13 = "Ignoring %d-byte ICMP from %#a to %#a";
        }
        else {
          if (mDNS_LoggingEnabled == 0) {
            return;
          }
          uVar9 = 2;
          param_6 = (int)param_8 - param_6;
          pcVar13 = "Ignoring %d-byte IP packet unknown protocol %d from %#a to %#a";
          param_3 = param_5;
        }
LAB_000e41f8:
        LogMsgWithLevel(uVar9,pcVar13,param_6,param_3);
        return;
      }
      if (param_8 < param_7 + param_10) {
        return;
      }
      piVar20 = (int *)(param_3 + 4);
      param_6 = FUN_001584fc(piVar20,param_4 + 4,0x3a,param_7,(uint)param_10);
      if (param_6 != 0) {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        uVar9 = 3;
        param_3 = (uint)(byte)param_7[2];
        pcVar13 = "IPv6CheckSum bad %04X %02X%02X from %#a to %#a";
        goto LAB_000e41f8;
      }
      piVar18 = *(int **)(param_1 + 0x1fd4);
      while( true ) {
        if (piVar18 == (int *)0x0) {
          return;
        }
        if (param_9 == piVar18[0x50a]) break;
        piVar18 = (int *)*piVar18;
      }
      mDNS_Lock_(param_1,"mDNSCoreReceiveRawND");
      if (*param_7 == -0x79) {
        sVar10 = *param_2;
        piVar19 = *(int **)(param_1 + 0x1fc0);
        if (piVar19 != (int *)0x0) {
          sVar15 = sVar10;
          do {
            if ((((param_9 == piVar19[7]) && ((char)piVar19[1] != '\x01')) && (piVar19[0x17] == 6))
               && (((piVar19[0x18] == *(int *)(param_7 + 8) &&
                    (piVar19[0x19] == *(int *)(param_7 + 0xc))) &&
                   ((piVar19[0x1a] == *(int *)(param_7 + 0x10) &&
                    (piVar19[0x1b] == *(int *)(param_7 + 0x14))))))) {
              if (((*(short *)((int)piVar19 + 0x4f) == sVar15) &&
                  (param_2[1] == *(short *)((int)piVar19 + 0x51))) &&
                 (param_2[2] == *(short *)((int)piVar19 + 0x53))) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(2,"%-7s %s %.6a %.16a for %.16a -- H-MAC %.6a I-MAC %.6a %s",
                                  (int)piVar18 + 0x145a,"NDP Req from owner -- re-probing",param_2,
                                  piVar20,param_7 + 8,(int)piVar19 + 0x49,(int)piVar19 + 0x4f,uVar9)
                  ;
                }
                FUN_001589f8(param_1,piVar19);
                sVar15 = *param_2;
                sVar10 = sVar15;
              }
              else if (*(char *)((int)piVar19 + 0x7e) == '\b') {
                sVar15 = sVar10;
                if (mDNS_LoggingEnabled != 0) {
                  pcVar13 = "Ignoring  NDP Request from      ";
                  goto LAB_0015f53e;
                }
LAB_0015f3da:
                sVar10 = sVar15;
              }
              else if (((*(short *)(piVar18 + 0x515) == sVar15) &&
                       (param_2[1] == *(short *)((int)piVar18 + 0x1456))) &&
                      (param_2[2] == *(short *)(piVar18 + 0x516))) {
                if (mDNS_LoggingEnabled != 0) {
                  pcVar13 = "Creating Local NDP Cache entry  ";
                  goto LAB_0015f53e;
                }
LAB_0015f586:
                if (*(int *)(param_1 + 4) << 0x1f < 0) goto LAB_0015f3d6;
                mDNSPlatformSetLocalAddressCacheEntry
                          (param_1,piVar19 + 0x17,(int)piVar19 + 0x4f,param_9);
                sVar15 = *param_2;
                sVar10 = sVar15;
              }
              else {
                if ((*(int *)(param_3 + 0xc) == 0 &&
                    (*(int *)(param_3 + 4) == 0 && *(int *)(param_3 + 8) == 0)) &&
                    *(int *)(param_3 + 0x10) == 0) {
                  pcVar13 = "Answering NDP Request from      ";
                }
                else {
                  pcVar13 = "Answering NDP Probe   from      ";
                }
                if (mDNS_LoggingEnabled != 0) {
LAB_0015f53e:
                  uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(2,"%-7s %s %.6a %.16a for %.16a -- H-MAC %.6a I-MAC %.6a %s",
                                  (int)piVar18 + 0x145a,pcVar13,param_2,piVar20,param_7 + 8,
                                  (int)piVar19 + 0x49,(int)piVar19 + 0x4f,uVar9);
                  if (pcVar13 == "Creating Local NDP Cache entry  ") goto LAB_0015f586;
                }
                if (pcVar13 != "Answering NDP Request from      ") {
                  if (pcVar13 == "Answering NDP Probe   from      ") {
                    FUN_001594d4(param_1,0x88,0,piVar19,param_7 + 8,0,AllHosts_v6,&AllHosts_v6_Eth);
                  }
LAB_0015f3d6:
                  sVar15 = *param_2;
                  goto LAB_0015f3da;
                }
                FUN_001594d4(param_1,0x88,0x40,piVar19,param_7 + 8,0,piVar20,param_2);
                sVar15 = *param_2;
                sVar10 = sVar15;
              }
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
          goto LAB_0015f14c;
        }
        if (*(short *)(piVar18 + 0x515) == sVar10) {
          if (*(short *)((int)piVar18 + 0x1456) == param_2[1]) goto LAB_0015f250;
          goto LAB_0015f160;
        }
        if (*(int *)(param_3 + 4) != 0) goto LAB_0015f26e;
LAB_0015f3f8:
        if (((piVar20[1] != 0) || (piVar20[2] != 0)) || (piVar20[3] != 0)) {
LAB_0015f172:
          piVar19 = *(int **)(param_1 + 0x1fc0);
          if (piVar19 != (int *)0x0) {
            do {
              if (((((param_9 == piVar19[7]) && ((char)piVar19[1] != '\x01')) &&
                   (piVar19[0x17] == 6)) &&
                  ((piVar19[0x18] == *piVar20 && (piVar19[0x19] == piVar20[1])))) &&
                 ((piVar19[0x1a] == piVar20[2] && (piVar19[0x1b] == piVar20[3])))) {
                FUN_001589f8(param_1,piVar19);
                if (((*param_2 == *(short *)((int)piVar19 + 0x4f)) &&
                    (param_2[1] == *(short *)((int)piVar19 + 0x51))) &&
                   (param_2[2] == *(short *)((int)piVar19 + 0x53))) {
                  if (mDNS_LoggingEnabled != 0) {
                    if (*param_7 == -0x79) {
                      pcVar13 = "Solicitation ";
                    }
                    else {
                      pcVar13 = "Advertisement";
                    }
                    uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(2,
                                    "%-7s NDP %s from owner %.6a %.16a for %.16a -- re-starting probing for %s"
                                    ,(int)piVar18 + 0x145a,pcVar13,param_2,piVar20,param_7 + 8,uVar9
                                   );
                  }
                }
                else {
                  uVar9 = GetRRDisplayString_rdb(piVar19 + 1,piVar19[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(0,
                                  "%-7s Conflicting NDP from %.6a %.16a for %.16a -- waking H-MAC %.6a I-MAC %.6a %s"
                                  ,(int)piVar18 + 0x145a,param_2,piVar20,param_7 + 8,
                                  (int)piVar19 + 0x49,(int)piVar19 + 0x4f,uVar9);
                  FUN_0015eb34(param_1,piVar19[7],(int)piVar19 + 0x49);
                }
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
      else {
        sVar15 = *param_2;
LAB_0015f14c:
        if ((*(short *)(piVar18 + 0x515) != sVar15) ||
           (param_2[1] != *(short *)((int)piVar18 + 0x1456))) {
LAB_0015f156:
          if (*param_7 == -0x78) {
            piVar20 = (int *)(param_7 + 8);
          }
LAB_0015f160:
          if (*piVar20 == 0) goto LAB_0015f3f8;
          goto LAB_0015f172;
        }
LAB_0015f250:
        if (param_2[2] != *(short *)(piVar18 + 0x516)) goto LAB_0015f156;
        debugf_("NDP from self for %.16a",param_7 + 8);
      }
LAB_0015f26e:
      pcVar13 = "mDNSCoreReceiveRawND";
      goto LAB_000e1be8;
    }
    uVar3 = *(ushort *)(param_7 + 2);
    uVar16 = (uint)uVar3;
    uVar4 = CONCAT11(param_7[4],param_7[5]);
    if (uVar4 < 8) {
      return;
    }
    uVar14 = uVar4 - 8;
    uVar17 = 0x9411;
    if (uVar16 != 0x9411) {
      if ((uVar16 == 0xd30c) &&
         ((((uVar14 < 0x6e || (param_8 < param_7 + 10)) || (param_7[8] != '\x13')) ||
          (param_7[9] != -0x78)))) goto LAB_0015f03a;
joined_r0x0015f070:
      uVar17 = uVar16;
      if (mDNS_LoggingEnabled != 0) {
        local_30 = (int)param_8 - param_6;
        bVar5 = true;
        pcVar13 = "Received";
        goto LAB_0015eff8;
      }
      goto LAB_0015ed2e;
    }
    if (((uVar14 == 1) && (param_7 + 9 <= param_8)) && (param_7[8] == -1)) {
LAB_0015f03a:
      if (mDNS_LoggingEnabled == 0) {
        return;
      }
      local_30 = (int)param_8 - param_6;
      bVar5 = false;
      pcVar13 = "Ignoring";
LAB_0015eff8:
      LogMsgWithLevel(2,"%s %d-byte UDP from %#a:%d to %#a:%d",pcVar13,local_30,param_3,
                      CONCAT11(*param_7,param_7[1]),param_4,
                      (uint)(uVar3 >> 8) | (uVar16 & 0xff) << 8);
      uVar17 = uVar16;
    }
    else {
      if (((param_8 < param_7 + 0xc) || (param_7[8] != '\0')) ||
         ((param_7[9] != '\0' || ((param_7[10] != '\0' || (param_7[0xb] != '\0')))))) {
        pcVar13 = param_7 + 0xc0;
      }
      else {
        uVar14 = uVar4 - 0xc;
        pcVar13 = param_7 + 0x120;
      }
      if (((uVar14 < 0x1c) || (param_8 < pcVar13 + 0x1c)) ||
         (-1 < (int)((uint)(byte)pcVar13[0x11] << 0x1b))) goto joined_r0x0015f070;
      cVar2 = pcVar13[0x12];
      if (cVar2 == '\"' || cVar2 == '\x05') {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        bVar5 = false;
        pcVar13 = "Ignoring";
      }
      else {
        if (mDNS_LoggingEnabled == 0) goto LAB_0015ed2e;
        bVar5 = true;
        pcVar13 = "Received";
      }
      local_30 = (int)param_8 - param_6;
      LogMsgWithLevel(2,"%s %d-byte IKE ExchangeType %d",pcVar13,local_30,cVar2);
      uVar17 = uVar16;
      if (mDNS_LoggingEnabled != 0) {
        pcVar13 = "Ignoring";
        if (bVar5) {
          pcVar13 = "Received";
        }
        goto LAB_0015eff8;
      }
    }
LAB_0015ef94:
    if (!bVar5) {
      return;
    }
  }
LAB_0015ed2e:
  mDNS_Lock_(param_1,"mDNSCoreReceiveRawTransportPacket");
  piVar20 = *(int **)(param_1 + 0x1fc0);
  if (piVar20 != (int *)0x0) {
    if (param_5 == 6) {
      puVar21 = &DAT_002b7ce0;
    }
    else {
      puVar21 = &DAT_002c2b30;
    }
    do {
      if (((piVar20[7] == param_9) && ((char)piVar20[1] != '\x01')) &&
         ((piVar20[0x17] != 0 && (iVar6 = mDNSSameAddress(piVar20 + 0x17,param_4), iVar6 != 0)))) {
        for (piVar18 = *(int **)(param_1 + 0x1fc0); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18
            ) {
          if (((piVar18[7] == param_9) &&
              (*(short *)((int)piVar18 + 0x49) == *(short *)((int)piVar20 + 0x49))) &&
             ((*(short *)((int)piVar18 + 0x4b) == *(short *)((int)piVar20 + 0x4b) &&
              ((((*(short *)((int)piVar18 + 0x4d) == *(short *)((int)piVar20 + 0x4d) &&
                 (*(char *)(piVar18 + 1) != '\x01')) && (*(short *)((int)piVar18 + 6) == 0x21)) &&
               (*(ushort *)(piVar18[9] + 8) == uVar17)))))) {
            pbVar11 = (byte *)piVar18[8];
            uVar16 = 0;
            if (*pbVar11 != 0) {
              iVar6 = *pbVar11 + 1;
              uVar16 = (uint)pbVar11[iVar6];
              pbVar11 = pbVar11 + iVar6;
              if (uVar16 != 0) {
                uVar16 = uVar16 + 1;
              }
            }
            iVar6 = SameDomainLabel(pbVar11 + uVar16,puVar21);
            if (iVar6 != 0) goto LAB_0015ee10;
          }
        }
        if (uVar17 == 0x9411) {
          piVar18 = piVar20;
LAB_0015ee10:
          uVar9 = InterfaceNameForID(param_1,piVar20[7]);
          uVar7 = GetRRDisplayString_rdb(piVar18 + 1,piVar18[9] + 4,param_1 + 0x37);
          LogMsgWithLevel(0,"Waking host at %s %#a H-MAC %.6a I-MAC %.6a for %s",uVar9,param_4,
                          (int)piVar20 + 0x49,(int)piVar20 + 0x4f,uVar7);
          FUN_0015eb34(param_1,piVar20[7],(int)piVar20 + 0x49);
        }
        else if (mDNS_LoggingEnabled != 0) {
          uVar9 = InterfaceNameForID(param_1,piVar20[7]);
          LogMsgWithLevel(2,"Sleeping host at %s %#a %.6a has no service on %#s %d",uVar9,param_4,
                          (int)piVar20 + 0x49,puVar21,uVar17 >> 8 | (uVar17 & 0xff) << 8);
        }
      }
      piVar20 = (int *)*piVar20;
    } while (piVar20 != (int *)0x0);
  }
  pcVar13 = "mDNSCoreReceiveRawTransportPacket";
LAB_000e1be8:
  mDNS_Unlock_(param_1,pcVar13);
  return;
}
