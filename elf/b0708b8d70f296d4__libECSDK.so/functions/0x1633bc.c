// 功能：实现 mDNSCoreReceive：查询、读取或获取所需数据；调用 mDNSSameAddress、mDNS_Lock_、uDNS_ReceiveNATPMPPacket、mDNS_Unlock_、LogMsgWithLevel，使用字符串 "mDNSCoreReceive"，并访问全局量 LAB_00163476，根据条件分支处理。
// 名称：mDNSCoreReceive
// 地址：0x1633bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x00361fc8 : 0x00164208 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void mDNSCoreReceive(int param_1,ushort *param_2,ushort *param_3,int *param_4,ushort param_5,
                    int *param_6,ushort param_7,undefined1 *param_8)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  undefined2 uVar9;
  int iVar10;
  ushort *puVar11;
  undefined4 uVar12;
  ushort *puVar13;
  void *pvVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte bVar17;
  ushort uVar18;
  int iVar19;
  char *pcVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  char *pcVar26;
  uint *puVar27;
  undefined4 *puVar28;
  ushort *puVar29;
  byte *pbVar30;
  int *piVar31;
  short *psVar32;
  undefined4 uVar33;
  uint uVar34;
  short *psVar35;
  undefined4 uVar36;
  int iVar37;
  undefined1 *puVar38;
  int *piVar39;
  undefined4 *puVar40;
  int iVar41;
  undefined4 *puVar42;
  byte bVar43;
  char *pcVar44;
  uint uVar45;
  int iVar46;
  undefined *puVar47;
  undefined1 *puVar48;
  uint uVar49;
  bool bVar50;
  bool bVar51;
  undefined4 in_stack_fffffb78;
  undefined4 in_stack_fffffb7c;
  undefined2 uVar52;
  undefined4 in_stack_fffffb80;
  undefined2 uVar53;
  undefined4 in_stack_fffffb84;
  undefined2 uVar54;
  char *local_450;
  uint local_44c;
  undefined1 *local_448;
  undefined1 *local_444;
  undefined1 *local_438;
  uint local_430;
  undefined *local_42c;
  int local_428;
  uint local_420;
  undefined1 *local_41c;
  undefined4 *local_40c;
  undefined4 local_408;
  int local_3ec;
  int *local_3e0;
  int local_3ac;
  undefined4 local_3a8;
  undefined2 uStack_3a4;
  undefined2 uStack_3a2;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined1 auStack_39a [6];
  undefined1 auStack_394 [4];
  undefined4 local_390;
  undefined2 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  int local_370;
  undefined4 local_27c;
  byte local_260 [256];
  short local_160;
  undefined2 local_15e;

  uVar53 = (undefined2)((uint)in_stack_fffffb80 >> 0x10);
  uVar9 = (undefined2)((uint)in_stack_fffffb78 >> 0x10);
  uVar52 = (undefined2)((uint)in_stack_fffffb7c >> 0x10);
  uVar54 = (undefined2)((uint)in_stack_fffffb84 >> 0x10);
  local_3a8 = CONCAT22(local_3a8._2_2_,CONCAT11(local_3a8._1_1_,(undefined1)local_3a8));
  piVar22 = param_6;
  if (param_6 == (int *)0x1) {
    piVar22 = (int *)0x0;
  }
  bVar6 = (byte)param_7;
  uVar23 = (uint)bVar6;
  uVar18 = param_7 >> 8;
  uVar24 = (uint)uVar18;
  uVar34 = (int)param_3 - (int)param_2;
  iVar10 = mDNSSameAddress(param_4,param_1 + 0x1ff4);
  if ((iVar10 != 0) && (param_5 == 0xe714)) {
    mDNS_Lock_(param_1,"mDNSCoreReceive");
    uDNS_ReceiveNATPMPPacket(param_1,param_8,param_2,uVar34 & 0xffff);
    mDNS_Unlock_(param_1,"mDNSCoreReceive");
    return;
  }
  if (uVar34 < 0xc) {
    LogMsgWithLevel(0,"DNS Message from %#a:%d to %#a:%d length %d too short",param_4,
                    param_5 >> 8 | param_5 << 8,piVar22,uVar24 | uVar23 << 8,uVar34);
    return;
  }
  param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((int)param_2 + 5));
  param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((int)param_2 + 7));
  bVar17 = (byte)param_2[1];
  param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((int)param_2 + 9));
  param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((int)param_2 + 0xb));
  if (param_1 == 0) {
    LogMsgWithLevel(0,"mDNSCoreReceive ERROR m is NULL");
    return;
  }
  if (param_4 != (int *)0x0) {
    if (*param_4 == 4) {
      if (0xfffffffc < param_4[1] - 1U && param_4[1] != -2) goto LAB_00163476;
    }
    else {
      if (*param_4 != 6) {
LAB_00163476:
        debugf_("mDNSCoreReceive ignoring packet from %#a",param_4);
        return;
      }
      if ((((param_4[1] == 0 && param_4[2] == 0) && param_4[3] == 0) && param_4[4] == 0) ||
         ((param_4[1] & param_4[2] & param_4[3] & param_4[4]) == 0xffffffff)) goto LAB_00163476;
    }
  }
  bVar43 = bVar17 & 0xf8;
  mDNS_Lock_(param_1,"mDNSCoreReceive");
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  if (piVar22 == (int *)0x0) {
LAB_001635f0:
    if (*param_2 == 0) goto LAB_001638f0;
    local_444 = (undefined1 *)0x0;
    if (mDNS_PacketLoggingEnabled != 0) {
      if (param_6 == (int *)0x1) {
        puVar47 = &DAT_002bb2b8;
      }
      else if (piVar22 == (int *)0x0) {
        puVar47 = &DAT_002b8a20;
      }
      else {
        puVar47 = &DAT_002b8a1c;
      }
      uVar33 = CONCAT22(uVar54,param_7);
      uVar12 = CONCAT22(uVar52,param_5);
      piVar31 = param_4;
      piVar39 = piVar22;
      DumpPacket(param_1,0,0,puVar47,param_4,uVar12,piVar22,uVar33,param_2,param_3);
      uVar53 = (undefined2)((uint)piVar39 >> 0x10);
      uVar52 = (undefined2)((uint)uVar12 >> 0x10);
      uVar54 = (undefined2)((uint)uVar33 >> 0x10);
      uVar9 = (undefined2)((uint)piVar31 >> 0x10);
    }
    uVar12 = CONCAT22(uVar9,param_5);
    uDNS_ReceiveMsg(param_1,param_2,param_3,param_4,uVar12);
    uVar9 = (undefined2)((uint)uVar12 >> 0x10);
LAB_00163658:
    if ((bVar17 & 0xf8) != 0) {
      if (bVar43 != 0x80) {
LAB_001634fa:
        if (bVar43 != 0x28) {
          if (bVar43 != 0xa8) {
            LogMsgWithLevel(0,
                            "Unknown DNS packet type %02X%02X from %#-15a:%-5d to %#-15a:%-5d length %d on %p (ignored)"
                            ,(char)param_2[1],*(undefined1 *)((int)param_2 + 3),param_4,
                            param_5 >> 8 | param_5 << 8,piVar22,uVar24 | uVar23 << 8,uVar34,param_8)
            ;
            if ((mDNS_LoggingEnabled != 0) && (0 < (int)uVar34)) {
              uVar24 = 0;
              do {
                iVar10 = mDNS_snprintf(auStack_394,0x80,&DAT_002c4b88,uVar24);
                puVar38 = auStack_394 + iVar10;
                do {
                  if ((int)uVar24 < (int)uVar34) {
                    iVar10 = mDNS_snprintf(puVar38,0x80," %02X",
                                           *(undefined1 *)((int)param_2 + uVar24));
                    puVar38 = puVar38 + iVar10;
                  }
                  uVar24 = uVar24 + 1;
                } while ((uVar24 & 0xf) != 0);
                if (mDNS_LoggingEnabled != 0) {
                  LogMsgWithLevel(3,"%s",auStack_394);
                }
              } while ((int)uVar24 < (int)uVar34);
            }
            goto LAB_001635a8;
          }
          if (param_8 != (undefined1 *)0x0) {
            iVar41 = 0xe10;
            iVar10 = LocateOptRR(param_2,param_3,8);
            if (iVar10 != 0) {
              iVar10 = GetLargeResourceRecord
                                 (param_1,param_2,iVar10,param_3,0,0x80,param_1 + 0x7c5c);
              if (((iVar10 == 0) || (*(char *)(param_1 + 0x7c60) == -0x10)) ||
                 (*(short *)(param_1 + 0x7c62) != 0x29)) {
LAB_00163b22:
                iVar41 = 0xe10;
              }
              else {
                psVar35 = (short *)(*(ushort *)(param_1 + 0x7c6c) + 4 + *(int *)(param_1 + 0x7c80));
                psVar32 = (short *)(*(int *)(param_1 + 0x7c80) + 4);
                if (psVar35 <= psVar32) goto LAB_00163b22;
                iVar41 = 0xe10;
                do {
                  if ((*psVar32 == 2) && (iVar41 = *(int *)(psVar32 + 2), mDNS_LoggingEnabled != 0))
                  {
                    LogMsgWithLevel(2,"Sleep Proxy granted lease time %4d seconds",iVar41);
                  }
                  psVar32 = psVar32 + 0xc;
                } while (psVar32 < psVar35);
              }
              *(undefined1 *)(param_1 + 0x7c60) = 0;
            }
            iVar10 = *(int *)(param_1 + 0x1fcc);
            if (iVar10 != 0) {
              uVar12 = GetRRDisplayString_rdb(iVar10 + 4,*(int *)(iVar10 + 0x24) + 4,param_1 + 0x37)
              ;
              LogMsgWithLevel(0,"mDNSCoreReceiveUpdateR ERROR m->CurrentRecord already set %s",
                              uVar12);
            }
            *(int *)(param_1 + 0x1fcc) = *(int *)(param_1 + 0x1fc0);
            local_450 = "transferred";
            piVar22 = (int *)*(int *)(param_1 + 0x1fc0);
            while (piVar31 = piVar22, piVar31 != (int *)0x0) {
              if (param_8 != (undefined1 *)piVar31[7]) {
                if ((undefined1 *)piVar31[7] == (undefined1 *)0x0) {
                  if (*(char *)((int)piVar31 + 0x46) != '\0') goto LAB_00163bb4;
                  iVar10 = IsLocalDomain(piVar31[8]);
                  if ((iVar10 != 0) && (*(ushort *)(piVar31 + 0x3b) == *param_2)) goto LAB_00163bc0;
                  goto LAB_00163c2a;
                }
                goto LAB_00163b90;
              }
LAB_00163bb4:
              if (*(ushort *)(piVar31 + 0x3b) != *param_2) goto LAB_00163b90;
LAB_00163bc0:
              iVar10 = *(int *)((int)piVar31 + 0x49);
              *(undefined2 *)(piVar31 + 0x3b) = 0;
              iVar25 = mDNSPlatformOneSecond * iVar41 + *(int *)(param_1 + 0xdc);
              if (iVar25 == 0) {
                iVar25 = 1;
              }
              piVar31[0x39] = iVar25;
              if (mDNS_LoggingEnabled != 0) {
                pcVar26 = local_450;
                if (iVar10 == 0) {
                  pcVar26 = "registered";
                }
                uVar12 = GetRRDisplayString_rdb(piVar31 + 1,piVar31[9] + 4,param_1 + 0x37);
                LogMsgWithLevel(2,"Sleep Proxy %s record %5d %s",pcVar26,iVar41,uVar12);
                iVar10 = *(int *)((int)piVar31 + 0x49);
              }
              if (iVar10 != 0) {
                *(undefined1 *)((int)piVar31 + 0x7f) = 0;
                *(undefined4 *)((int)piVar31 + 0x49) = 0;
                *(undefined2 *)((int)piVar31 + 0x4d) = 0;
                mDNS_Deregister_internal(param_1,piVar31,0);
              }
LAB_00163c2a:
              piVar22 = *(int **)(param_1 + 0x1fcc);
              if (*(int **)(param_1 + 0x1fcc) == piVar31) {
LAB_00163b90:
                piVar22 = (int *)*piVar31;
                *(int **)(param_1 + 0x1fcc) = piVar22;
              }
            }
          }
          if (*(int *)(param_1 + 0x124) != 0) {
            *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xdc);
          }
          goto LAB_001635a8;
        }
        uStack_39c = 0;
        uVar18 = param_7 & 0xff | uVar18 << 8;
        uStack_3a0 = 0;
        local_3a8 = 0;
        uStack_3a4 = 0;
        uStack_3a2 = 0;
        uVar34 = (uint)(byte)param_5;
        auStack_39a._2_4_ = 0;
        uVar49 = (uint)(param_5 >> 8);
        if (mDNS_LoggingEnabled != 0) {
          uVar45 = (uint)param_2[2];
          uVar24 = uVar24 | uVar23 << 8;
          if (uVar45 == 1) {
            local_448 = &DAT_002bacb4;
          }
          else {
            local_448 = &DAT_002bacb8;
          }
          if (param_2[3] == 1) {
            local_438 = &DAT_002bacb4;
          }
          else {
            local_438 = &DAT_002bacb8;
          }
          if (param_2[4] == 1) {
            local_42c = &DAT_002bacbc;
          }
          else {
            local_42c = &DAT_002bacc4;
          }
          if (param_2[5] == 1) {
            pcVar26 = " ";
          }
          else {
            pcVar26 = "s";
          }
          puVar38 = param_8;
          LogMsgWithLevel(2,
                          "Received Update from %#-15a:%-5d to %#-15a:%-5d on 0x%p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes"
                          ,param_4,uVar49 | uVar34 << 8,piVar22,uVar24,param_8,uVar45,local_448,
                          param_2[3],local_438,param_2[4],local_42c,param_2[5],pcVar26,
                          (int)param_3 - (int)(param_2 + 6));
          uVar53 = (undefined2)((uint)puVar38 >> 0x10);
          uVar52 = (undefined2)(uVar24 >> 0x10);
          uVar54 = (undefined2)(uVar45 >> 0x10);
        }
        if (((param_8 == (undefined1 *)0x0) || (*(ushort **)(param_1 + 0x2898) == (ushort *)0x0)) ||
           (uVar18 != **(ushort **)(param_1 + 0x2898))) goto LAB_001635a8;
        if (mDNS_PacketLoggingEnabled != 0) {
          DumpPacket(param_1,0,0,&DAT_002b8a1c,param_4,CONCAT22(uVar52,param_5),piVar22,
                     CONCAT22(uVar54,uVar18),param_2,param_3);
          uVar53 = (undefined2)((uint)piVar22 >> 0x10);
        }
        iVar10 = param_1 + 0x5970;
        iVar41 = LocateOptRR(param_2,param_3,0x14);
        iVar25 = param_1 + 0x5964;
        if (iVar41 == 0) {
          InitializeDNSMessage(iVar25,(int)(short)*param_2,0xa8);
          iVar41 = local_3a8;
joined_r0x00165dea:
          local_3a8 = iVar41;
          if (DAT_0036d55c < 100) {
            local_3a8._2_2_ = (undefined2)((uint)iVar41 >> 0x10);
            DAT_0036d55c = DAT_0036d55c + 1;
            uVar49 = uVar49 | uVar34 << 8;
            if (CONCAT22(uStack_3a4,local_3a8._2_2_) == 0) {
              pcVar20 = " No lease";
              pcVar26 = " No owner";
            }
            else {
              pcVar20 = " No lease";
              pcVar26 = "";
            }
LAB_00163eaa:
            LogMsgWithLevel(0,"Refusing sleep proxy registration from %#a:%d:%s%s",param_4,uVar49,
                            pcVar20,pcVar26);
          }
LAB_00163eba:
          *(byte *)(param_1 + 0x5967) = *(byte *)(param_1 + 0x5967) | 1;
        }
        else {
          iVar19 = param_1 + 0x7c5c;
          puVar38 = (undefined1 *)0x0;
          iVar37 = iVar19;
          iVar41 = GetLargeResourceRecord(param_1,param_2,iVar41,param_3,0,0x80,iVar19);
          uVar53 = (undefined2)((uint)iVar37 >> 0x10);
          if (iVar41 == 0) {
            *(undefined1 *)(param_1 + 0x7c60) = 0;
            InitializeDNSMessage(iVar25,(int)(short)*param_2,0xa8);
            iVar41 = local_3a8;
            goto joined_r0x00165dea;
          }
          if (*(char *)(param_1 + 0x7c60) == -0x10) {
            *(undefined1 *)(param_1 + 0x7c60) = 0;
            InitializeDNSMessage(iVar25,(int)(short)*param_2,0xa8);
            iVar41 = local_3a8;
            goto joined_r0x00165dea;
          }
          if (*(short *)(param_1 + 0x7c62) != 0x29) {
            *(undefined1 *)(param_1 + 0x7c60) = 0;
            InitializeDNSMessage(iVar25,(int)(short)*param_2,0xa8);
            iVar41 = local_3a8;
            goto joined_r0x00165dea;
          }
          iVar41 = *(int *)(param_1 + 0x7c80);
          psVar35 = (short *)(*(ushort *)(param_1 + 0x7c6c) + 4 + iVar41);
          psVar32 = (short *)(iVar41 + 4);
          if (psVar35 <= psVar32) {
            *(undefined1 *)(param_1 + 0x7c60) = 0;
            InitializeDNSMessage(iVar25,(int)(short)*param_2,0xa8);
            iVar41 = local_3a8;
            goto joined_r0x00165dea;
          }
          local_44c = 0;
          do {
            if (*psVar32 == 2) {
              local_44c = *(uint *)(psVar32 + 2);
            }
            else if ((*psVar32 == 4) && ((char)psVar32[2] == '\0')) {
              local_3a8 = *(int *)(psVar32 + 2);
              uStack_3a0 = *(undefined4 *)(psVar32 + 6);
              uStack_39c = *(undefined4 *)(psVar32 + 8);
              uStack_3a4 = (undefined2)*(undefined4 *)(psVar32 + 4);
              uStack_3a2 = (undefined2)((uint)*(undefined4 *)(psVar32 + 4) >> 0x10);
              auStack_39a._2_4_ = *(undefined4 *)(psVar32 + 10);
            }
            psVar32 = psVar32 + 0xc;
          } while (psVar32 < psVar35);
          *(undefined1 *)(param_1 + 0x7c60) = 0;
          InitializeDNSMessage(iVar25,(int)(short)*param_2,0xa8);
          iVar41 = local_3a8;
          if (local_44c == 0) goto joined_r0x00165dea;
          if (CONCAT22(uStack_3a4,local_3a8._2_2_) == 0) {
            if (DAT_0036d55c < 100) {
              DAT_0036d55c = DAT_0036d55c + 1;
              uVar49 = uVar49 | uVar34 << 8;
              pcVar20 = "";
              pcVar26 = " No owner";
              goto LAB_00163eaa;
            }
            goto LAB_00163eba;
          }
          iVar41 = *(int *)(param_1 + 0x3668) + (uint)param_2[4];
          if (iVar41 < 0x2711) {
            if (mDNS_LoggingEnabled != 0) {
              puVar38 = (undefined1 *)((int)register0x00000054 + -0x39a);
              LogMsgWithLevel(2,"Received Update for H-MAC %.6a I-MAC %.6a Password %.6a seq %d",
                              (int)&local_3a8 + 2,&uStack_3a0,puVar38,(int)local_3a8._1_1_);
            }
            uVar23 = __aeabi_uidiv(0x40000000,mDNSPlatformOneSecond);
            uVar24 = 0x15180;
            if (uVar23 < 0x15181) {
              uVar24 = uVar23;
            }
            uVar23 = local_44c;
            if (uVar24 <= local_44c) {
              uVar23 = uVar24;
            }
            puVar13 = (ushort *)LocateAuthorities(param_2,param_3);
            if (((param_2[4] != 0) && (puVar13 != (ushort *)0x0)) && (puVar13 < param_3)) {
              pbVar30 = (byte *)(param_1 + 0x7c60);
              local_42c = (undefined *)0x0;
LAB_001657ba:
              puVar38 = param_8;
              iVar41 = iVar19;
              puVar13 = (ushort *)
                        GetLargeResourceRecord(param_1,param_2,puVar13,param_3,param_8,0xa0,iVar19);
              uVar53 = (undefined2)((uint)iVar41 >> 0x10);
              if (puVar13 == (ushort *)0x0) {
                *(undefined1 *)(param_1 + 0x7c60) = 0;
              }
              else {
                if (*pbVar30 == 0xf0) goto LAB_0016579c;
                uVar18 = *(ushort *)(param_1 + 0x7c62);
                if (uVar18 == 0x11) {
                  local_44c = 0x200;
                }
                else if (uVar18 < 0x12) {
                  if (uVar18 == 6) {
                    local_44c = 0x214;
                  }
                  else {
LAB_0016583a:
                    local_44c = (uint)*(ushort *)(param_1 + 0x7c6c);
                  }
                }
                else if (uVar18 == 0x1a) {
                  local_44c = 0x202;
                }
                else {
                  if (uVar18 != 0x2f) goto LAB_0016583a;
                  local_44c = 0x20;
                }
                pvVar14 = mDNSPlatformMemAllocate(local_44c + 0x264);
                if (pvVar14 != (void *)0x0) {
                  if ((*pbVar30 & 0x10) == 0) {
                    uVar12 = 8;
                  }
                  else {
                    uVar12 = 2;
                  }
                  *(ushort *)(param_1 + 0x7c64) = *(ushort *)(param_1 + 0x7c64) & 0x7fff;
                  FUN_0015f71c(param_1,&local_3a8,*(undefined4 *)(param_1 + 0x1fc4));
                  FUN_0015f71c(param_1,&local_3a8,*(undefined4 *)(param_1 + 0x1fc0));
                  puVar38 = *(undefined1 **)(param_1 + 0x7c68);
                  uVar53 = 0;
                  mDNS_SetupResourceRecord
                            (pvVar14,0,param_8,*(undefined2 *)(param_1 + 0x7c62),puVar38,uVar12,0,
                             &LAB_0015eb84_1,pvVar14);
                  uVar24 = DomainNameLengthLimit
                                     (*(int *)(param_1 + 0x7c7c),*(int *)(param_1 + 0x7c7c) + 0x100)
                  ;
                  if (uVar24 < 0x101) {
                    mDNSPlatformMemCopy((int)pvVar14 + 0x160,*(undefined4 *)(param_1 + 0x7c7c),
                                        uVar24);
                  }
                  else {
                    *(undefined1 *)((int)pvVar14 + 0x160) = 0;
                  }
                  uVar9 = GetRDLength(pbVar30,0);
                  *(undefined2 *)((int)pvVar14 + 0x10) = uVar9;
                  **(undefined2 **)((int)pvVar14 + 0x24) = (short)local_44c;
                  mDNSPlatformMemCopy(*(int *)((int)pvVar14 + 0x24) + 4,
                                      *(int *)(param_1 + 0x7c80) + 4,local_44c);
                  *(undefined1 *)((int)pvVar14 + 0x46) = 1;
                  *(int *)((int)pvVar14 + 0x47) = local_3a8;
                  *(uint *)((int)pvVar14 + 0x4b) = CONCAT22(uStack_3a2,uStack_3a4);
                  *(undefined4 *)((int)pvVar14 + 0x4f) = uStack_3a0;
                  *(undefined4 *)((int)pvVar14 + 0x53) = uStack_39c;
                  *(undefined4 *)((int)pvVar14 + 0x57) = auStack_39a._2_4_;
                  if (*(short *)(param_1 + 0x7c62) == 0xc) {
                    uVar33 = *(undefined4 *)(param_1 + 0x7c7c);
                    iVar41 = CountLabels(uVar33);
                    if (-1 < iVar41 + -2) {
                      uVar33 = SkipLeadingLabels(uVar33);
                      iVar41 = SameDomainName(uVar33,&DAT_002bcd60);
                      if (iVar41 == 0) {
                        iVar41 = SameDomainName(uVar33,&DAT_002c498c);
                        if (iVar41 == 0) goto LAB_0016587c;
                        uVar33 = *(undefined4 *)(param_1 + 0x7c7c);
                        iVar41 = CountLabels(uVar33);
                        if (iVar41 + -0x22 < 0) {
                          uVar36 = 6;
                          LogMsgWithLevel(0,
                                          "GetIPFromName: Need 34 labels in IPv6 reverse mapping name %##s"
                                          ,uVar33);
                        }
                        else {
                          iVar41 = SkipLeadingLabels(uVar33);
                          iVar37 = iVar41 + 4;
                          pbVar15 = (byte *)((int)pvVar14 + 0x6f);
                          do {
                            if (*(char *)(iVar37 + -4) != '\x01') {
LAB_00165d7a:
                              uVar36 = 6;
                              goto LAB_0016587e;
                            }
                            uVar45 = (uint)*(byte *)(iVar37 + -3);
                            uVar24 = uVar45 - 0x30;
                            if (9 < (uVar24 & 0xff)) {
                              if (uVar45 - 0x41 < 6) {
                                uVar24 = uVar45 - 0x37;
                              }
                              else if (uVar45 - 0x61 < 6) {
                                uVar24 = uVar45 - 0x57;
                              }
                              else {
                                uVar24 = 0xffffffff;
                              }
                            }
                            if (*(char *)(iVar37 + -2) != '\x01') goto LAB_00165d7a;
                            uVar21 = (uint)*(byte *)(iVar37 + -1);
                            uVar45 = uVar21 - 0x30;
                            if (9 < (uVar45 & 0xff)) {
                              if (uVar21 - 0x41 < 6) {
                                uVar45 = uVar21 - 0x37;
                              }
                              else {
                                if (5 < uVar21 - 0x61) goto LAB_00165d7a;
                                uVar45 = uVar21 - 0x57;
                              }
                            }
                            if ((int)uVar24 < 0) goto LAB_00165d7a;
                            iVar37 = iVar37 + 4;
                            *pbVar15 = (byte)uVar24 | (byte)(uVar45 << 4);
                            pbVar15 = pbVar15 + -1;
                          } while (iVar41 + 0x44 != iVar37);
                          uVar36 = 6;
                          *(undefined4 *)((int)pvVar14 + 0x5c) = 6;
                        }
                        goto LAB_0016587e;
                      }
                      uVar33 = *(undefined4 *)(param_1 + 0x7c7c);
                      iVar41 = CountLabels(uVar33);
                      if (iVar41 + -6 < 0) {
                        uVar36 = 4;
                        LogMsgWithLevel(0,
                                        "GetIPFromName: Need six labels in IPv4 reverse mapping name %##s"
                                        ,uVar33);
                        goto LAB_0016587e;
                      }
                      pbVar15 = (byte *)SkipLeadingLabels(uVar33,iVar41 + -3);
                      if (*pbVar15 - 1 < 3) {
                        iVar37 = 0;
                        pbVar16 = pbVar15;
                        do {
                          pbVar16 = pbVar16 + 1;
                          if ((int)(uint)*pbVar15 < (int)pbVar16 - (int)pbVar15) {
                            if (iVar37 < 0x100) {
                              *(char *)((int)pvVar14 + 0x60) = (char)iVar37;
                              pbVar15 = (byte *)SkipLeadingLabels(uVar33,iVar41 + -4);
                              if (*pbVar15 - 1 < 3) {
                                iVar37 = 0;
                                pbVar16 = pbVar15;
                                goto LAB_00165c10;
                              }
                            }
                            break;
                          }
                          iVar37 = iVar37 * 10 + (uint)*pbVar16 + -0x30;
                        } while (*pbVar16 - 0x30 < 10);
                      }
                      goto LAB_00165c92;
                    }
LAB_0016587c:
                    uVar36 = 0;
                    goto LAB_0016587e;
                  }
                  goto LAB_00165722;
                }
                *(byte *)(param_1 + 0x5967) = *(byte *)(param_1 + 0x5967) | 5;
              }
            }
LAB_001657e8:
            uVar24 = *(byte *)(param_1 + 0x5967) & 0xf;
            if ((*(byte *)(param_1 + 0x5967) & 0xf) == 0) {
              mDNS_SetupResourceRecord(auStack_394,uVar24,0,0x29,0x1194,0x20,uVar24,uVar24,uVar24);
              uVar53 = (undefined2)(uVar24 >> 0x10);
              local_38c = 0x5a0;
              local_384 = 0x180018;
              *(undefined2 *)(local_370 + 4) = 2;
              *(uint *)(local_370 + 8) = uVar23;
              iVar10 = PutResourceRecordTTLWithLimit
                                 (iVar25,iVar10,param_1 + 0x596e,&local_390,local_388,iVar19);
              if (iVar10 == 0) goto LAB_001635a8;
            }
            else {
              LogMsgWithLevel(0,"Refusing sleep proxy registration from %#a:%d: Out of memory",
                              param_4,uVar49 | uVar34 << 8,puVar38);
              FUN_0015d900(param_1,&local_3a8,*(undefined4 *)(param_1 + 0x1fc4));
              FUN_0015d900(param_1,&local_3a8,*(undefined4 *)(param_1 + 0x1fc0));
            }
          }
          else {
            if (DAT_0036d560 < 100) {
              DAT_0036d560 = DAT_0036d560 + 1;
              LogMsgWithLevel(0,
                              "Refusing sleep proxy registration from %#a:%d: Too many records %d + %d = %d > %d"
                              ,param_4,uVar49 | uVar34 << 8,*(int *)(param_1 + 0x3668),
                              (uint)param_2[4],iVar41,10000);
              uVar53 = (undefined2)((uint)iVar41 >> 0x10);
            }
            *(byte *)(param_1 + 0x5967) = *(byte *)(param_1 + 0x5967) | 5;
          }
        }
        mDNSSendDNSMessage(param_1,iVar25,iVar10,param_8,*(undefined4 *)(param_1 + 0x2898),param_4,
                           CONCAT22(uVar53,param_5 & 0xff | (param_5 >> 8) << 8),0,0);
        goto LAB_001635a8;
      }
      if (piVar22 == (int *)0x0) {
        bVar51 = false;
      }
      else {
        iVar10 = mDNSAddrIsDNSMulticast();
        bVar51 = iVar10 != 0;
      }
      if (param_4 == (int *)0x0) {
        bVar50 = true;
      }
      else {
        iVar10 = mDNS_AddressIsLocalSubnet(param_1,local_444,param_4);
        bVar50 = iVar10 != 0;
      }
      local_3e0 = &local_3a8;
      local_3ac = 0;
      iVar10 = uDNS_recvLLQResponse
                         (param_1,param_2,param_3,param_4,CONCAT22(uVar9,param_5),&local_3ac);
      local_3a8 = 1;
      puVar13 = param_2 + 6;
      uVar34 = (uint)param_2[3];
      uVar49 = (uint)param_2[4];
      uVar45 = (uint)param_2[5];
      if (param_2[2] == 1) {
        puVar38 = &DAT_002bacb4;
      }
      else {
        puVar38 = &DAT_002bacb8;
      }
      if (uVar34 == 1) {
        puVar48 = &DAT_002bacb4;
      }
      else {
        puVar48 = &DAT_002bacb8;
      }
      if (uVar49 == 1) {
        puVar47 = &DAT_002bacbc;
      }
      else {
        puVar47 = &DAT_002bacc4;
      }
      if (uVar45 == 1) {
        pcVar26 = " ";
      }
      else {
        pcVar26 = "s";
      }
      debugf_("Received Response from %#-15a addressed to %#-15a on %p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes LLQType %d"
              ,param_4,piVar22,local_444,param_2[2],puVar38,uVar34,puVar48,uVar49,puVar47,uVar45,
              pcVar26,(int)param_3 - (int)puVar13,iVar10);
      if (((local_444 == (undefined1 *)0x0) && ((int)((uint)(byte)param_2[1] << 0x1e) < 0)) ||
         (iVar10 == 1)) goto LAB_001635a8;
      bVar8 = bVar51;
      if (iVar10 == 3) {
        bVar8 = true;
      }
      if ((bVar8) || (local_42c = (undefined *)((byte)param_2[1] & 2), ((byte)param_2[1] & 2) != 0))
      {
        puVar11 = (ushort *)LocateAnswers(param_2,param_3);
LAB_00164598:
        iVar41 = uVar49 + uVar34 + uVar45;
        if (iVar41 != 0 && (puVar11 != (ushort *)0x0 && puVar11 < param_3)) {
          bVar8 = (bool)(bVar51 | piVar22 == (int *)0x0);
          if (iVar10 != 0) {
            bVar8 = true;
          }
          local_3ec = 0;
          iVar25 = 0;
          do {
            if (iVar25 < (int)uVar34) {
              uVar12 = 0xc0;
            }
            else if (iVar25 < (int)(uVar49 + uVar34)) {
              uVar12 = 0xa0;
            }
            else {
              uVar12 = 0x80;
            }
            puVar11 = (ushort *)
                      GetLargeResourceRecord
                                (param_1,param_2,puVar11,param_3,local_444,uVar12,param_1 + 0x7c5c);
            if (puVar11 == (ushort *)0x0) break;
            pbVar30 = (byte *)(param_1 + 0x7c60);
            if (*(char *)(param_1 + 0x7c60) != -0x10) {
              sVar4 = *(short *)(param_1 + 0x7c62);
              psVar32 = (short *)(param_1 + 0x7c62);
              if (sVar4 != 0xfa) {
                if (sVar4 == 0x29) {
                  psVar35 = (short *)(*(ushort *)(param_1 + 0x7c6c) + 4 + *(int *)(param_1 + 0x7c80)
                                     );
                  psVar32 = (short *)(*(int *)(param_1 + 0x7c80) + 4);
                  if (psVar32 < psVar35) {
                    do {
                      if (((*psVar32 == 4) && ((char)psVar32[2] == '\0')) &&
                         (*(int *)(psVar32 + 3) != 0)) {
                        FUN_0015d900(param_1,psVar32 + 2,*(undefined4 *)(param_1 + 0x1fc4));
                        FUN_0015d900(param_1,psVar32 + 2,*(undefined4 *)(param_1 + 0x1fc0));
                      }
                      psVar32 = psVar32 + 0xc;
                    } while (psVar32 < psVar35);
                  }
                }
                else if ((sVar4 == 5) &&
                        (iVar37 = SameDomainName(*(undefined4 *)(param_1 + 0x7c7c),
                                                 *(int *)(param_1 + 0x7c80) + 4), iVar37 != 0)) {
                  if (mDNS_LoggingEnabled != 0) {
                    LogMsgWithLevel(3,"mDNSCoreReceiveResponse: CNAME loop domain name %##s",
                                    *(undefined4 *)(param_1 + 0x7c7c));
                  }
                }
                else {
                  bVar7 = bVar8;
                  if (*param_2 == 0) {
                    if (bVar51) goto LAB_0016487a;
LAB_001646e0:
                    if (iVar10 != 0) {
LAB_001647d4:
                      if (local_3ac != 0) {
                        local_3ec = *(int *)(local_3ac + 200);
                        *(int *)(param_1 + 0x7c84) = local_3ec;
                      }
                      goto LAB_001647ea;
                    }
                    if (bVar8 && piVar22 != (int *)0x0) {
LAB_001646f4:
                      if ((*param_2 == 0) && (*(short *)(param_1 + 0x7c62) != 0x2f)) {
                        bVar7 = true;
                        goto LAB_0016470c;
                      }
                      goto LAB_00164064;
                    }
                    piVar31 = *(int **)(param_1 + 0x130);
                    uVar5 = *param_2;
                    if (piVar31 != (int *)0x0) {
                      do {
                        if (piVar31[0xe] == 0) {
                          iVar19 = param_1 + 0x7c60;
                          iVar37 = ResourceRecordAnswersUnicastResponse(iVar19,piVar31);
                          if (iVar37 != 0) {
                            if (*(short *)((int)piVar31 + 0x132) == 0) {
                              if (((bVar50) && (piVar31[5] != 0)) &&
                                 ((uint)(*(int *)(param_1 + 0xdc) - piVar31[5]) <
                                  (uint)(mDNSPlatformOneSecond << 1))) goto LAB_00164eb8;
                            }
                            else {
                              uVar3 = *(undefined1 *)((int)piVar31 + 0x132);
                              uVar2 = *(undefined1 *)((int)piVar31 + 0x133);
                              uVar12 = GetRRDisplayString_rdb(iVar19,*(int *)(param_1 + 0x7c80) + 4)
                              ;
                              debugf_("ExpectingUnicastResponseForRecord msg->h.id %d q->TargetQID %d for %s"
                                      ,uVar5 >> 8 | uVar5 << 8,CONCAT11(uVar3,uVar2),uVar12);
                              if (*(ushort *)((int)piVar31 + 0x132) == uVar5) {
                                if (piVar22 == (int *)0x0) {
                                  uVar5 = *(ushort *)(piVar31 + 0x3f);
                                }
                                else {
                                  puVar29 = (ushort *)piVar31[0x30];
                                  if (puVar29 == (ushort *)0x0) {
                                    puVar29 = &zeroIPPort;
                                  }
                                  uVar5 = *puVar29;
                                }
                                if ((ushort)(param_7 & 0xff | uVar18 << 8) == uVar5) {
LAB_00164eb8:
                                  if (local_444 == (undefined1 *)0x0) {
                                    iVar37 = piVar31[0x46];
                                    uVar12 = DNSTypeName((short)piVar31[0x8d]);
                                    debugf_("mDNSCoreReceiveResponse: InterfaceID %p %##s (%s)",
                                            iVar37,piVar31 + 0x4d,uVar12);
                                    local_3ec = piVar31[0x32];
                                    *(int *)(param_1 + 0x7c84) = local_3ec;
                                  }
                                  goto LAB_001646f4;
                                }
                                if (mDNS_LoggingEnabled != 0) {
                                  uVar12 = DNSTypeName((short)piVar31[0x8d]);
                                  uVar33 = GetRRDisplayString_rdb
                                                     (iVar19,*(int *)(param_1 + 0x7c80) + 4,
                                                      param_1 + 0x37);
                                  LogMsgWithLevel(3,
                                                  "WARNING: Ignoring suspect uDNS response for %##s (%s) [q->Target %#a:%d] from %#a:%d %s"
                                                  ,piVar31 + 0x4d,uVar12,piVar31 + 0x47,
                                                  uVar5 >> 8 | uVar5 << 8,param_4,
                                                  uVar24 | uVar23 << 8,uVar33);
                                }
                                break;
                              }
                            }
                          }
                        }
                        piVar31 = (int *)*piVar31;
                      } while (piVar31 != (int *)0x0);
                    }
                    if (local_444 != (undefined1 *)0x0) goto LAB_001647ea;
                    debugf_("mDNSCoreReceiveResponse: Can\'t find question for record name %##s",
                            *(undefined4 *)(param_1 + 0x7c7c));
                    if ((*param_2 == 0) && (*(short *)(param_1 + 0x7c62) != 0x2f)) {
                      bVar7 = false;
                      goto LAB_0016470c;
                    }
                  }
                  else {
                    if (iVar10 == 2) {
                      *(undefined4 *)(param_1 + 0x7c68) = 0x1c20;
                      if (!bVar51) goto LAB_001647d4;
                    }
                    else {
                      uVar45 = *(uint *)(param_1 + 0x7c68);
                      if (iVar10 == 3) {
                        if (uVar45 == 0xffffffff) {
                          uVar45 = 0;
                        }
                        else {
                          uVar45 = 0x1c20;
                        }
                      }
                      else {
                        uVar21 = __aeabi_uidiv(0x60000000,mDNSPlatformOneSecond);
                        if (uVar45 <= uVar21) {
                          uVar21 = uVar45;
                        }
                        uVar45 = uVar21 + 2 + (uVar21 >> 2);
                        if (uVar45 < 0xf) {
                          uVar45 = 0xf;
                        }
                      }
                      *(uint *)(param_1 + 0x7c68) = uVar45;
                      if (!bVar51) goto LAB_001646e0;
                    }
LAB_001647ea:
                    if (*param_2 == 0) {
LAB_0016487a:
                      if (*(short *)(param_1 + 0x7c62) != 0x2f) {
LAB_0016470c:
                        iVar37 = *(int *)(param_1 + 0x1fcc);
                        puVar42 = (undefined4 *)(param_1 + 0x1fcc);
                        if (iVar37 != 0) {
                          uVar12 = GetRRDisplayString_rdb
                                             (iVar37 + 4,*(int *)(iVar37 + 0x24) + 4,param_1 + 0x37)
                          ;
                          LogMsgWithLevel(0,
                                          "mDNSCoreReceiveResponse ERROR m->CurrentRecord already set %s"
                                          ,uVar12);
                        }
                        puVar27 = (uint *)(param_1 + 0x7c68);
                        *(undefined4 **)(param_1 + 0x1fcc) = *(undefined4 **)(param_1 + 0x1fc0);
                        puVar40 = *(undefined4 **)(param_1 + 0x1fc0);
LAB_00164756:
                        do {
                          if (puVar40 == (undefined4 *)0x0) break;
                          puVar28 = (undefined4 *)*puVar40;
                          *puVar42 = puVar28;
                          if (!bVar7) {
                            if (((bVar50) && (*(char *)(puVar40 + 1) == '\x02')) &&
                               ((*(int *)(param_1 + 0x7c78) == 0 ||
                                (puVar40[7] == 0 || puVar40[7] == *(int *)(param_1 + 0x7c78))))) {
LAB_00164796:
                              if (*(int *)((int)puVar40 + 0x49) != 0) goto LAB_001649ca;
LAB_001647a0:
                              if ((*(short *)(param_1 + 0x7c64) == *(short *)(puVar40 + 2)) &&
                                 (*(int *)(param_1 + 0x7c70) == puVar40[5])) {
                                iVar37 = SameDomainName(*(undefined4 *)(param_1 + 0x7c7c),puVar40[8]
                                                       );
                                if (iVar37 != 0) {
                                  if (*psVar32 == *(short *)((int)puVar40 + 6)) {
                                    if (((*(short *)(param_1 + 0x7c64) == *(short *)(puVar40 + 2))
                                        && (*(short *)(param_1 + 0x7c6c) == *(short *)(puVar40 + 4))
                                        ) && (*(int *)(param_1 + 0x7c74) == puVar40[6])) {
                                      iVar37 = SameRDataBody(pbVar30,puVar40[9] + 4,SameDomainName);
                                      if (iVar37 == 0) {
                                        if (*puVar27 != 0) goto LAB_00164908;
                                        goto LAB_00164f92;
                                      }
                                      puVar38 = (undefined1 *)puVar40[0x22];
                                      if ((*puVar27 < (uint)puVar40[3] >> 1) &&
                                         (*(char *)(param_1 + 0x115) == '\0')) {
                                        if (puVar38 == (undefined1 *)0x0) {
                                          puVar40[0x22] = local_444;
                                          *(undefined4 *)(param_1 + 0xfc) =
                                               *(undefined4 *)(param_1 + 0xdc);
                                          puVar40 = (undefined4 *)*puVar42;
                                          goto LAB_00164756;
                                        }
                                        if (local_444 != puVar38) goto LAB_00164c9c;
                                      }
                                      else if (local_444 == puVar38) {
                                        puVar40[0x22] = 0;
                                        *(undefined1 *)((int)puVar40 + 0x82) = 0;
                                        puVar40 = (undefined4 *)*puVar42;
                                        goto LAB_00164756;
                                      }
                                    }
                                    else {
                                      if (*puVar27 != 0) goto LAB_00164908;
LAB_00164c6e:
                                      if (((int)((uint)*pbVar30 << 0x1b) < 0) &&
                                         (mDNSPlatformOneSecond / 2 <
                                          *(int *)(param_1 + 0xdc) - puVar40[0x2f])) {
LAB_00164c9c:
                                        puVar40[0x22] = 0xffffffff;
                                        *(undefined4 *)(param_1 + 0xfc) =
                                             *(undefined4 *)(param_1 + 0xdc);
                                      }
                                    }
                                  }
                                  else if (*puVar27 != 0) {
LAB_00164908:
                                    iVar37 = FUN_0015a038(param_1,puVar40,param_1 + 0x7c5c);
                                    if (iVar37 != 0) {
                                      if (mDNS_LoggingEnabled != 0) {
                                        uVar33 = *(undefined4 *)(param_1 + 0x7c74);
                                        uVar12 = GetRRDisplayString_rdb
                                                           (pbVar30,*(int *)(param_1 + 0x7c80) + 4,
                                                            param_1 + 0x37);
                                        LogMsgWithLevel(3,
                                                  "mDNSCoreReceiveResponse: Pkt Record: %08lX %s",
                                                  uVar33,uVar12);
                                        if (mDNS_LoggingEnabled != 0) {
                                          uVar33 = puVar40[6];
                                          uVar12 = GetRRDisplayString_rdb
                                                             (puVar40 + 1,puVar40[9] + 4,
                                                              param_1 + 0x37);
                                          LogMsgWithLevel(3,
                                                  "mDNSCoreReceiveResponse: Our Record: %08lX %s",
                                                  uVar33,uVar12);
                                        }
                                      }
                                      puVar28 = (undefined4 *)puVar40[0xd];
                                      if ((undefined4 *)puVar40[0xd] == (undefined4 *)0x0) {
LAB_001650e8:
                                        puVar28 = puVar40;
                                        bVar17 = *(byte *)((int)puVar28 + 0x7d);
                                        if (3 < bVar17) {
                                          if (mDNS_LoggingEnabled == 0) goto LAB_001647be;
                                          uVar12 = GetRRDisplayString_rdb
                                                             (puVar28 + 1,puVar28[9] + 4,
                                                              param_1 + 0x37);
                                          LogMsgWithLevel(3,
                                                  "mDNSCoreReceiveResponse: Already reset to Probing: %s"
                                                  ,uVar12);
                                          puVar40 = (undefined4 *)*puVar42;
                                          goto LAB_00164756;
                                        }
                                      }
                                      else {
                                        for (; (undefined4 *)puVar28[0xd] != (undefined4 *)0x0;
                                            puVar28 = (undefined4 *)puVar28[0xd]) {
                                        }
                                        if (mDNS_LoggingEnabled != 0) {
                                          uVar12 = puVar28[6];
                                          uVar33 = GetRRDisplayString_rdb
                                                             (puVar28 + 1,puVar28[9] + 4,
                                                              param_1 + 0x37);
                                          LogMsgWithLevel(3,
                                                  "mDNSCoreReceiveResponse: Dep Record: %08lX %s",
                                                  uVar12,uVar33);
                                          puVar40 = puVar28;
                                          goto LAB_001650e8;
                                        }
                                        bVar17 = *(byte *)((int)puVar28 + 0x7d);
                                        if (3 < bVar17) goto LAB_001647be;
                                      }
                                      iVar37 = param_1 + 0x37;
                                      if (bVar17 == 3) {
                                        uVar12 = GetRRDisplayString_rdb
                                                           (puVar28 + 1,puVar28[9] + 4,iVar37);
                                        LogMsgWithLevel(0,
                                                  "mDNSCoreReceiveResponse: Ignoring response received before we even began probing: %s"
                                                  ,uVar12);
                                        puVar40 = (undefined4 *)*puVar42;
                                      }
                                      else {
                                        uVar12 = GetRRDisplayString_rdb
                                                           (pbVar30,*(int *)(param_1 + 0x7c80) + 4,
                                                            iVar37);
                                        LogMsgWithLevel(0,
                                                  "mDNSCoreReceiveResponse: Received from %#a:%d %s"
                                                  ,param_4,param_5 >> 8 | param_5 << 8,uVar12);
                                        cVar1 = *(char *)(puVar28 + 1);
                                        if (cVar1 == '\x10') {
                                          uVar12 = GetRRDisplayString_rdb
                                                             (puVar28 + 1,puVar28[9] + 4,iVar37);
                                          LogMsgWithLevel(0,
                                                  "mDNSCoreReceiveResponse: Resetting to Probing: %s"
                                                  ,uVar12);
                                          *(undefined1 *)((int)puVar28 + 0x7e) = 8;
                                          *(undefined1 *)(puVar28 + 1) = 2;
                                          *(undefined1 *)((int)puVar28 + 0x7d) = 4;
                                          FUN_001587e0(param_1,puVar28);
                                          FUN_00159f8c(param_1,(int)puVar28 + 6,puVar28 + 8);
                                          puVar40 = (undefined4 *)*puVar42;
                                        }
                                        else {
                                          iVar19 = puVar28[9] + 4;
                                          if (cVar1 == '\x02') {
                                            uVar3 = *(undefined1 *)((int)puVar28 + 0x7d);
                                            uVar33 = GetRRDisplayString_rdb
                                                               (puVar28 + 1,iVar19,iVar37);
                                            LogMsgWithLevel(0,
                                                  "mDNSCoreReceiveResponse: ProbeCount %d; will deregister %s"
                                                  ,uVar3,uVar33,uVar12);
                                            mDNS_Deregister_internal(param_1,puVar28,2);
                                            puVar40 = (undefined4 *)*puVar42;
                                          }
                                          else if (cVar1 == ' ') {
                                            uVar12 = GetRRDisplayString_rdb
                                                               (puVar28 + 1,iVar19,iVar37);
                                            LogMsgWithLevel(0,
                                                  "mDNSCoreReceiveResponse: Unexpected conflict discarding %s"
                                                  ,uVar12);
                                            mDNS_Deregister_internal(param_1,puVar28,2);
                                            puVar40 = (undefined4 *)*puVar42;
                                          }
                                          else {
                                            uVar33 = GetRRDisplayString_rdb
                                                               (puVar28 + 1,iVar19,iVar37);
                                            LogMsgWithLevel(0,
                                                  "mDNSCoreReceiveResponse: Unexpected record type %X %s"
                                                  ,cVar1,uVar33,uVar12);
                                            puVar40 = (undefined4 *)*puVar42;
                                          }
                                        }
                                      }
                                      goto LAB_00164756;
                                    }
LAB_00164f92:
                                    if (*psVar32 == *(short *)((int)puVar40 + 6)) goto LAB_00164c6e;
                                  }
                                }
LAB_001647be:
                                puVar40 = (undefined4 *)*puVar42;
                                goto LAB_00164756;
                              }
                            }
LAB_0016477a:
                            puVar40 = puVar28;
                            goto LAB_00164756;
                          }
                          if ((*(int *)(param_1 + 0x7c78) != 0) &&
                             (*(int *)(param_1 + 0x7c78) != puVar40[7] && puVar40[7] != 0))
                          goto LAB_0016477a;
                          if ((*(byte *)(puVar40 + 1) & 0x32) != 0) goto LAB_00164796;
LAB_001649ca:
                          if (*(short *)(param_1 + 0x7c62) == *(short *)((int)puVar40 + 6))
                          goto LAB_001647a0;
                          puVar40 = puVar28;
                        } while( true );
                      }
                    }
                    if (bVar7) {
LAB_00164064:
                      iVar37 = *(int *)(param_1 + 0x148);
joined_r0x0016406a:
                      if (iVar37 != 0) {
                        local_40c = (undefined4 *)(param_1 + 0x7c7c);
                        uVar45 = DomainNameHashValue(*local_40c);
                        uVar45 = uVar45 % 499;
                        iVar37 = CacheGroupForName(param_1,uVar45,*(undefined4 *)(param_1 + 0x7c70),
                                                   *local_40c);
                        if ((iVar37 != 0) &&
                           (piVar31 = *(int **)(iVar37 + 8), piVar31 != (int *)0x0)) {
                          do {
                            if (local_444 == (undefined1 *)0x0) {
                              bVar7 = *(int *)(param_1 + 0x7c84) == piVar31[10];
                            }
                            else {
                              bVar7 = (undefined1 *)piVar31[7] == local_444;
                            }
                            if (((((bVar7) && (*psVar32 == *(short *)((int)piVar31 + 6))) &&
                                 (*(short *)(param_1 + 0x7c64) == (short)piVar31[2])) &&
                                ((*(short *)(param_1 + 0x7c6c) == (short)piVar31[4] &&
                                 (*(int *)(param_1 + 0x7c74) == piVar31[6])))) &&
                               (iVar19 = SameRDataBody(pbVar30,piVar31[9] + 4,SameDomainName),
                               iVar19 != 0)) {
                              uVar5 = *(ushort *)(param_1 + 0x7c6c);
                              if (0x44 < uVar5) {
                                uVar12 = GetRRDisplayString_rdb
                                                   (pbVar30,*(int *)(param_1 + 0x7c80) + 4,
                                                    param_1 + 0x37);
                                verbosedebugf_("Found record size %5d interface %p already in cache: %s"
                                               ,uVar5,local_444,uVar12);
                              }
                              if ((int)((uint)*pbVar30 << 0x1b) < 0) {
                                if (piVar31[0x13] == 0) {
                                  if (piVar31 + 0x13 != local_3e0) {
                                    if (iVar10 != 3) {
                                      *local_3e0 = (int)piVar31;
                                      piVar31[0x13] = 1;
                                      local_3e0 = piVar31 + 0x13;
                                    }
                                  }
                                }
                                if (-1 < (int)((uint)*(byte *)(piVar31 + 1) << 0x1b)) {
                                  for (puVar42 = *(undefined4 **)(param_1 + 0x130);
                                      puVar42 != (undefined4 *)0x0; puVar42 = (undefined4 *)*puVar42
                                      ) {
                                    iVar19 = ResourceRecordAnswersQuestion(piVar31 + 1,puVar42);
                                    if (iVar19 != 0) {
                                      puVar42[10] = puVar42[10] + 1;
                                    }
                                  }
                                  *(byte *)(piVar31 + 1) = *pbVar30;
                                }
                              }
                              iVar19 = SameRDataBody(pbVar30,piVar31[9] + 4,SameDomainNameCS);
                              if (iVar19 != 0) {
                                if (*(int *)(param_1 + 0x7c68) == 0) {
                                  uVar12 = GetRRDisplayString_rdb
                                                     (piVar31 + 1,piVar31[9] + 4,param_1 + 0x37);
                                  debugf_("DE for %s",uVar12);
                                  if (mDNSPlatformOneSecond <
                                      (piVar31[3] * mDNSPlatformOneSecond + piVar31[0xc]) -
                                      *(int *)(param_1 + 0xdc)) {
                                    piVar31[3] = 1;
                                    iVar37 = *(int *)(param_1 + 0xdc);
                                    piVar31[0x11] = 4;
                                    piVar31[0xc] = iVar37;
                                    FUN_0015ad5c(param_1,piVar31);
                                  }
                                  goto LAB_00164134;
                                }
                                iVar37 = *(int *)(param_1 + 0xdc);
                                piVar31[3] = *(int *)(param_1 + 0x7c68);
                                piVar31[0x11] = 0;
                                piVar31[0xc] = iVar37;
                                FUN_0015ad5c(param_1,piVar31);
                                if (-1 < (int)((uint)*(byte *)(piVar31 + 1) << 0x1b))
                                goto LAB_00164134;
                                piVar39 = *(int **)(param_1 + 0x130);
                                goto LAB_00165e9e;
                              }
                              piVar31[3] = 0;
                              iVar19 = *(int *)(param_1 + 0xdc);
                              piVar31[0x11] = 4;
                              piVar31[0xc] = iVar19;
                              FUN_0015ad5c(param_1,piVar31);
                              if (mDNS_LoggingEnabled != 0) {
                                uVar12 = GetRRDisplayString_rdb
                                                   (piVar31 + 1,piVar31[9] + 4,param_1 + 0x37);
                                LogMsgWithLevel(3,"Discarding due to domainname case change old: %s"
                                                ,uVar12);
                                if (mDNS_LoggingEnabled != 0) {
                                  uVar12 = GetRRDisplayString_rdb
                                                     (pbVar30,*(int *)(param_1 + 0x7c80) + 4,
                                                      param_1 + 0x37);
                                  LogMsgWithLevel(3,
                                                  "Discarding due to domainname case change new: %s"
                                                  ,uVar12);
                                  if (mDNS_LoggingEnabled != 0) {
                                    if (piVar31[0x10] == 0) {
                                      iVar19 = mDNSPlatformOneSecond * 0x3c;
                                    }
                                    else {
                                      uVar21 = piVar31[3];
                                      if ((uint)piVar31[0x11] < 4) {
                                        iVar19 = (int)(mDNSPlatformOneSecond * uVar21) / 0x32;
                                      }
                                      else if (uVar21 < 0xb) {
                                        iVar19 = 0;
                                        if (uVar21 != 0) {
                                          iVar19 = mDNSPlatformOneSecond / 10;
                                        }
                                      }
                                      else {
                                        iVar19 = mDNSPlatformOneSecond;
                                      }
                                    }
                                    iVar46 = *(int *)(param_1 + 0xdc);
                                    LogMsgWithLevel(3,
                                                  "Discarding due to domainname case change in %d slot %3d in %d %d"
                                                  ,(piVar31[0xe] + iVar19) - iVar46,uVar45,
                                                  *(int *)(param_1 + (uVar45 + 0x24a) * 4) - iVar46,
                                                  *(int *)(param_1 + 0xf0) - iVar46);
                                  }
                                }
                              }
                            }
                            piVar31 = (int *)*piVar31;
                          } while (piVar31 != (int *)0x0);
                        }
                        if (*(int *)(param_1 + 0x7c68) != 0) {
                          if ((iVar10 != 3 & *(byte *)(param_1 + 0x7c60) >> 4) == 0) {
                            uVar12 = FUN_0015a7e4(param_1,*local_40c,
                                                  *(undefined4 *)(param_1 + 0x7c70),uVar45);
                            iVar37 = CreateNewCacheEntry(param_1,uVar45,iVar37,uVar12);
                            if ((iVar37 != 0) && (*(int *)(iVar37 + 0x34) != 0)) {
                              ScheduleNextCacheCheckTime(param_1,uVar45);
                            }
                          }
                          else {
                            iVar19 = *(int *)(param_1 + 0xdc) + mDNSPlatformOneSecond;
                            if (iVar19 == 0) {
                              iVar19 = 1;
                            }
                            iVar37 = CreateNewCacheEntry(param_1,uVar45,iVar37,iVar19);
                            if (iVar37 != 0) {
                              *local_3e0 = iVar37;
                              *(undefined4 *)(iVar37 + 0x4c) = 1;
                              local_3e0 = (int *)(iVar37 + 0x4c);
                            }
                          }
                        }
                      }
                      goto LAB_00164134;
                    }
                  }
                  if (local_3a8 != 1) {
                    iVar37 = local_3a8;
                    do {
                      sVar4 = *(short *)(iVar37 + 6);
                      if (sVar4 == 0x27 || (sVar4 == 0xc || (sVar4 == 5 || sVar4 == 2))) {
                        iVar19 = *(int *)(iVar37 + 0x24) + 4;
LAB_00164814:
                        if ((iVar19 != 0) && (*(int *)(iVar37 + 0x18) == *(int *)(param_1 + 0x7c70))
                           ) {
                          iVar19 = SameDomainName(iVar19,*(undefined4 *)(param_1 + 0x7c7c));
                          if (iVar19 != 0) {
                            debugf_("mDNSCoreReceiveResponse: Found a matching entry for %##s in the CacheFlushRecords"
                                    ,*(undefined4 *)(param_1 + 0x7c7c));
                            iVar37 = *(int *)(param_1 + 0x148);
                            *(int *)(param_1 + 0x7c84) = local_3ec;
                            goto joined_r0x0016406a;
                          }
                        }
                      }
                      else {
                        if (sVar4 == 0x24 || (sVar4 == 0x15 || (sVar4 == 0x12 || sVar4 == 0xf))) {
                          iVar19 = *(int *)(iVar37 + 0x24) + 6;
                          goto LAB_00164814;
                        }
                        if (sVar4 == 0x21) {
                          iVar19 = *(int *)(iVar37 + 0x24) + 10;
                          goto LAB_00164814;
                        }
                      }
                      iVar37 = *(int *)(iVar37 + 0x4c);
                    } while (iVar37 != 1);
                  }
                  if (mDNS_LoggingEnabled != 0) {
                    uVar12 = GetRRDisplayString_rdb
                                       (pbVar30,*(int *)(param_1 + 0x7c80) + 4,param_1 + 0x37);
                    LogMsgWithLevel(3,"mDNSCoreReceiveResponse ignoring %s",uVar12);
                  }
                }
              }
            }
LAB_00164134:
            *(undefined1 *)(param_1 + 0x7c60) = 0;
            iVar25 = iVar25 + 1;
          } while (puVar11 < param_3 && iVar25 < iVar41);
        }
      }
      else {
        bVar43 = *(byte *)((int)param_2 + 3) & 0xf;
        bVar17 = bVar43;
        if ((*(byte *)((int)param_2 + 3) & 0xf) != 0) {
          bVar17 = 1;
        }
        if (bVar43 == 3) {
          bVar17 = 0;
        }
        else {
          bVar17 = bVar17 & 1;
        }
        if (bVar43 == 9) {
          bVar17 = 0;
        }
        puVar11 = puVar13;
        if (param_2[2] == 0) goto LAB_00164598;
        if (puVar13 < param_3) {
          local_41c = local_42c;
          do {
            puVar11 = (ushort *)getQuestion(param_2,puVar11,param_3,local_444,auStack_394);
            if (puVar11 == (ushort *)0x0) break;
            iVar41 = FUN_00159f20(*(undefined4 *)(param_1 + 0x130),CONCAT21(uVar18,bVar6),
                                  (int)(short)*param_2,auStack_394,piVar22 == (int *)0x0);
            if (iVar41 != 0) {
              if (bVar17 == 0) {
                uVar21 = DomainNameHashValue(local_260);
                iVar25 = CacheGroupForName(param_1,uVar21 % 499,local_390,local_260);
                if ((iVar25 != 0) && (piVar31 = *(int **)(iVar25 + 8), piVar31 != (int *)0x0)) {
                  do {
                    iVar25 = SameNameRecordAnswersQuestion(piVar31 + 1,iVar41);
                    uVar12 = local_27c;
                    if (iVar25 != 0) {
                      uVar33 = DNSTypeName(local_160);
                      iVar25 = piVar31[7];
                      uVar36 = GetRRDisplayString_rdb(piVar31 + 1,piVar31[9] + 4,param_1 + 0x37);
                      debugf_("uDNS marking %p %##s (%s) %p %s",uVar12,local_260,uVar33,iVar25,
                              uVar36);
                      iVar25 = *(int *)(param_1 + 0xdc);
                      piVar31[0x11] = 4;
                      piVar31[0xc] = (iVar25 - mDNSPlatformOneSecond * piVar31[3]) + -1;
                    }
                    piVar31 = (int *)*piVar31;
                  } while (piVar31 != (int *)0x0);
                }
              }
              else {
                if (mDNS_LoggingEnabled != 0) {
                  uVar33 = *(undefined4 *)(iVar41 + 200);
                  uVar12 = DNSTypeName(local_160);
                  LogMsgWithLevel(3,
                                  "mDNSCoreReceiveResponse: Server %p responded with code %d to query %##s (%s)"
                                  ,uVar33,bVar43,local_260,uVar12);
                }
                local_41c = (undefined1 *)0x1;
                PenalizeDNSServer(param_1,iVar41);
              }
            }
            local_42c = (undefined *)((int)local_42c + 1);
            if ((int)(uint)param_2[2] <= (int)local_42c) {
              if (local_41c != (undefined1 *)0x0) goto LAB_00163862;
              goto LAB_00164598;
            }
          } while (puVar11 < param_3);
          if (local_41c != (undefined1 *)0x0) {
LAB_00163862:
            if (mDNS_LoggingEnabled != 0) {
              if (param_2[3] == 1) {
                puVar38 = &DAT_002bacb4;
              }
              else {
                puVar38 = &DAT_002bacb8;
              }
              if (param_2[4] == 1) {
                puVar47 = &DAT_002bacbc;
              }
              else {
                puVar47 = &DAT_002bacc4;
              }
              if (param_2[5] == 1) {
                pcVar26 = "";
              }
              else {
                pcVar26 = "s";
              }
              LogMsgWithLevel(3,"Ignoring %2d Answer%s %2d Authorit%s %2d Additional%s",param_2[3],
                              puVar38,param_2[4],puVar47,param_2[5],pcVar26);
            }
            goto LAB_001635a8;
          }
        }
      }
      *(undefined1 *)(param_1 + 0x7c60) = 0;
      while (iVar41 = local_3a8, local_3a8 != 1) {
        uVar24 = DomainNameHashValue(*(undefined4 *)(local_3a8 + 0x20));
        uVar24 = uVar24 % 499;
        iVar25 = CacheGroupForName(param_1,uVar24,*(undefined4 *)(iVar41 + 0x14),
                                   *(undefined4 *)(iVar41 + 0x20));
        local_3a8 = *(int *)(iVar41 + 0x4c);
        *(undefined4 *)(iVar41 + 0x4c) = 0;
        if (iVar25 != 0) {
          for (piVar31 = *(int **)(iVar25 + 8); piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
            if (((*(int *)(iVar41 + 0x1c) == piVar31[7]) &&
                (((*(int *)(iVar41 + 0x1c) != 0 || (*(int *)(iVar41 + 0x28) == piVar31[10])) &&
                 (*(short *)((int)piVar31 + 6) == *(short *)(iVar41 + 6))))) &&
               (*(short *)(iVar41 + 8) == *(short *)(piVar31 + 2))) {
              iVar25 = *(int *)(param_1 + 0xdc);
              local_430 = *(uint *)(iVar41 + 0xc);
              if ((iVar25 - piVar31[0xc] < mDNSPlatformOneSecond) &&
                 (uVar23 = piVar31[3],
                 mDNSPlatformOneSecond <
                 (int)((mDNSPlatformOneSecond * uVar23 + piVar31[0xc]) - iVar25))) {
                bVar51 = local_430 <= uVar23;
                if (uVar23 != local_430) {
                  bVar51 = local_430 != 0;
                }
                if (bVar51 && (uVar23 != local_430 && local_430 != 1)) {
                  if (uVar23 == 0xf0 && (local_430 == 0x3c && *(short *)((int)piVar31 + 6) == 0x10))
                  {
                    local_430 = 0x3c;
                  }
                  else if ((*param_2 == 0) && (mDNS_LoggingEnabled != 0)) {
                    uVar12 = GetRRDisplayString_rdb(piVar31 + 1,piVar31[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(3,"Correcting TTL from %4d to %4d for %s",uVar23,local_430,
                                    uVar12);
                    local_430 = *(uint *)(iVar41 + 0xc);
                  }
                  piVar31[3] = local_430;
                  iVar25 = *(int *)(param_1 + 0xdc);
                }
                piVar31[0xc] = iVar25;
              }
              else {
                iVar19 = *(int *)(iVar41 + 0x30);
                iVar37 = mDNSPlatformOneSecond * local_430;
                uVar12 = GetRRDisplayString_rdb(iVar41 + 4,*(int *)(iVar41 + 0x24) + 4);
                verbosedebugf_("Cache flush new %p age %d expire in %d %s",iVar41,iVar25 - iVar19,
                               (iVar37 + iVar19) - iVar25,uVar12);
                iVar37 = piVar31[0xc];
                iVar19 = *(int *)(param_1 + 0xdc);
                iVar25 = mDNSPlatformOneSecond * piVar31[3];
                uVar12 = GetRRDisplayString_rdb(piVar31 + 1,piVar31[9] + 4,param_1 + 0x37);
                verbosedebugf_("Cache flush old %p age %d expire in %d %s",piVar31,iVar19 - iVar37,
                               (iVar25 + iVar37) - iVar19,uVar12);
                if (((piVar31[0xc] == *(int *)(param_1 + 0xdc)) && (piVar31[3] == 1)) &&
                   (piVar31[0x11] == 4)) {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar12 = GetRRDisplayString_rdb(piVar31 + 1,piVar31[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(3,"Cache flush for DE record %s",uVar12);
                  }
                  piVar31[3] = 0;
                }
                else if (mDNSPlatformOneSecond <
                         (mDNSPlatformOneSecond * piVar31[3] + piVar31[0xc]) -
                         *(int *)(param_1 + 0xdc)) {
                  piVar31[3] = 1;
                  piVar31[0x11] = 4;
                  piVar31[0xc] = *(int *)(param_1 + 0xdc) + -1;
                }
              }
              FUN_0015ad5c(param_1,piVar31);
            }
          }
        }
        if (*(int *)(iVar41 + 0x34) != 0) {
          iVar25 = FUN_0015a7e4(param_1,*(undefined4 *)(iVar41 + 0x20),
                                *(undefined4 *)(iVar41 + 0x14),uVar24);
          *(int *)(iVar41 + 0x34) = iVar25;
          if (iVar25 == 0) {
            FUN_001626fc(param_1,iVar41);
          }
          else {
            ScheduleNextCacheCheckTime(param_1,uVar24,iVar25);
          }
        }
      }
      if ((param_2[2] != 0) && (puVar13 < param_3)) {
        local_430 = 0;
        while (puVar13 = (ushort *)getQuestion(param_2,puVar13,param_3,local_444,auStack_394),
              puVar13 != (ushort *)0x0) {
          iVar41 = FUN_00159f20(*(undefined4 *)(param_1 + 0x130),CONCAT21(uVar18,bVar6),
                                (int)(short)*param_2,auStack_394,piVar22 == (int *)0x0);
          if (iVar41 != 0) {
            pbVar30 = local_260;
            uVar24 = DomainNameHashValue(pbVar30);
            uVar24 = uVar24 % 499;
            iVar25 = CacheGroupForName(param_1,uVar24,local_390,pbVar30);
            if (iVar25 == 0) {
              piVar31 = (int *)0x0;
            }
            else {
              piVar31 = *(int **)(iVar25 + 8);
              if (piVar31 != (int *)0x0) {
                piVar39 = (int *)0x0;
                do {
                  iVar37 = SameNameRecordAnswersQuestion(piVar31 + 1,iVar41);
                  if (iVar37 != 0) {
                    if (0 < (mDNSPlatformOneSecond * piVar31[3] + piVar31[0xc]) -
                            *(int *)(param_1 + 0xdc)) {
                      if (((local_444 != (undefined1 *)0x0) || (local_160 == 6)) ||
                         (iVar41 = IsLocalDomain(pbVar30), iVar41 == 0)) goto LAB_00164364;
                      goto LAB_00164cd4;
                    }
                    if ((char)piVar31[1] == -0x10) {
                      piVar39 = piVar31;
                    }
                  }
                  piVar31 = (int *)*piVar31;
                } while (piVar31 != (int *)0x0);
                piVar31 = piVar39;
              }
            }
            if (local_444 == (undefined1 *)0x0) {
              if (local_160 != 6) {
                iVar37 = IsLocalDomain(pbVar30);
                if (iVar37 != 0) {
                  if (*(char *)(iVar41 + 0x253) == '\0') {
LAB_00164cd4:
                    if (mDNS_LoggingEnabled != 0) {
                      uVar12 = DNSTypeName(local_160);
                      LogMsgWithLevel(3,
                                      "mDNSCoreReceiveResponse: Skipping check to see if we need to generate a negative cache entry for %##s (%s)"
                                      ,pbVar30,uVar12);
                    }
                  }
                  else {
                    if (mDNS_LoggingEnabled != 0) {
                      uVar12 = DNSTypeName(local_160);
                      LogMsgWithLevel(3,
                                      "mDNSCoreReceiveResponse: Generate negative response for %##s (%s)"
                                      ,pbVar30,uVar12);
                    }
                    *(int *)(param_1 + 0x138) = iVar41;
                    FUN_00162b94(param_1);
                    *(undefined4 *)(param_1 + 0x138) = 0;
                  }
                  goto LAB_00164364;
                }
                goto LAB_00164d0a;
              }
LAB_0016443a:
              local_408 = local_390;
              iVar37 = SameDomainName(pbVar30,&DAT_002bc90c);
              local_420 = 0x15180;
              if (iVar37 == 0) {
                local_420 = 0x3c;
              }
            }
            else {
LAB_00164d0a:
              local_408 = local_390;
              if (local_160 == 6) goto LAB_0016443a;
              local_420 = 0x3c;
            }
            local_428 = 0;
            if (param_2[4] != 0) {
              iVar37 = LocateAuthorities(param_2,param_3);
              if (iVar37 == 0) {
                puVar13 = (ushort *)0x0;
                local_428 = 0;
              }
              else {
                puVar13 = (ushort *)
                          GetLargeResourceRecord
                                    (param_1,param_2,iVar37,param_3,local_444,0xa0,param_1 + 0x7c5c)
                ;
                if (puVar13 == (ushort *)0x0) {
                  local_428 = 0;
                }
                else {
                  if ((*(char *)(param_1 + 0x7c60) != -0x10) && (*(short *)(param_1 + 0x7c62) == 6))
                  {
                    uVar23 = *(uint *)(*(int *)(param_1 + 0x7c80) + 0x214);
                    if ((*(uint *)(param_1 + 0x7c68) < uVar23) &&
                       (**(char **)(param_1 + 0x7c7c) != '\0')) {
                      uVar23 = *(uint *)(param_1 + 0x7c68);
                    }
                    if (local_420 < uVar23) {
                      local_420 = uVar23;
                    }
                    if (local_160 == 6) {
                      iVar37 = CountLabels(pbVar30);
                      local_428 = CountLabels(*(undefined4 *)(param_1 + 0x7c7c));
                      if (local_428 < iVar37 + -1) {
                        uVar12 = SkipLeadingLabels(pbVar30,iVar37 - local_428);
                        iVar19 = SameDomainName(uVar12,*(undefined4 *)(param_1 + 0x7c7c));
                        if (iVar19 == 0) {
                          local_428 = 0;
                        }
                        else {
                          local_428 = (iVar37 + -1) - local_428;
                        }
                        goto LAB_00164554;
                      }
                    }
                  }
                  local_428 = 0;
                }
LAB_00164554:
                local_41c = (undefined1 *)(param_1 + 0x7c60);
                *local_41c = 0;
              }
            }
            if (piVar31 == (int *)0x0) {
              if (iVar10 == 2) {
                local_420 = 0x1c20;
              }
              else {
LAB_001651e8:
                if (iVar10 != 3) goto LAB_00164492;
                if (local_420 == 0xffffffff) {
                  local_420 = 0;
                }
                else {
                  local_420 = 0x1c20;
                }
LAB_001644ba:
                if (piVar31 != (int *)0x0) {
                  local_41c = (undefined1 *)piVar31[3];
                  goto LAB_001644c4;
                }
              }
              while( true ) {
                uVar12 = DNSTypeName(local_160);
                debugf_("mDNSCoreReceiveResponse making negative cache entry TTL %d for %##s (%s)",
                        local_420,pbVar30,uVar12);
                MakeNegativeCacheRecord
                          (param_1,param_1 + 0x7c5c,pbVar30,local_408,local_160,local_15e,local_420,
                           0,*(undefined4 *)(iVar41 + 200));
                CreateNewCacheEntry(param_1,uVar24,iVar25,0);
                *(undefined1 *)(param_1 + 0x7c60) = 0;
                if (local_428 == 0) break;
                local_428 = local_428 + -1;
                pbVar30 = pbVar30 + *pbVar30 + 1;
                local_408 = DomainNameHashValue(pbVar30);
                uVar24 = DomainNameHashValue(pbVar30);
                uVar24 = uVar24 % 499;
                iVar25 = CacheGroupForName(param_1,uVar24,local_408,pbVar30);
              }
            }
            else {
              local_41c = (undefined1 *)piVar31[3];
              if (local_420 < (uint)((int)local_41c << 1)) {
                local_420 = (int)local_41c << 1;
              }
              if (local_420 < 0xe11) {
                if (iVar10 != 2) goto LAB_001651e8;
              }
              else if ((iVar10 != 2) && (iVar10 != 3)) {
                local_420 = 0xe10;
LAB_00164492:
                uVar23 = __aeabi_uidiv(0x60000000,mDNSPlatformOneSecond);
                if (local_420 <= uVar23) {
                  uVar23 = local_420;
                }
                local_420 = uVar23 + 2 + (uVar23 >> 2);
                if (local_420 < 0xf) {
                  local_420 = 0xf;
                }
                goto LAB_001644ba;
              }
              local_420 = 0x1c20;
LAB_001644c4:
              uVar12 = GetRRDisplayString_rdb(piVar31 + 1,piVar31[9] + 4,param_1 + 0x37);
              debugf_("Renewing negative TTL from %d to %d %s",local_41c,local_420,uVar12);
              iVar41 = *(int *)(param_1 + 0xdc);
              piVar31[3] = local_420;
              piVar31[0x11] = 0;
              piVar31[0xc] = iVar41;
              FUN_0015ad5c(param_1,piVar31);
            }
          }
LAB_00164364:
          local_430 = local_430 + 1;
          if (((int)(uint)param_2[2] <= (int)local_430) ||
             (puVar13 == (ushort *)0x0 || param_3 <= puVar13)) break;
        }
      }
      goto LAB_001635a8;
    }
  }
  else {
    if (*piVar22 == 4) {
      if (piVar22[1] != 0xfb0000e0) goto LAB_001634e6;
LAB_001638f0:
      local_444 = param_8;
      goto LAB_00163658;
    }
    if ((((*piVar22 == 6) && (piVar22[1] == 0x2ff)) && (piVar22[2] == 0)) &&
       ((piVar22[3] == 0 && (piVar22[4] == 0xfb000000)))) goto LAB_001638f0;
LAB_001634e6:
    if (bVar43 == 0xa8 || bVar43 == 0x80) goto LAB_001635f0;
    if ((bVar17 & 0xf8) != 0) goto LAB_001634fa;
    local_444 = param_8;
  }
  if ((param_4 == (int *)0x0 || piVar22 == (int *)0x0) ||
     (iVar10 = mDNSAddrIsDNSMulticast(piVar22), iVar10 != 0)) {
    bVar51 = false;
  }
  else {
    iVar10 = mDNS_AddressIsLocalSubnet(param_1,local_444,param_4);
    bVar51 = iVar10 != 0;
  }
  uVar18 = param_5 >> 8 | param_5 << 8;
  uVar24 = uVar24 | uVar23 << 8;
  if ((local_444 == (undefined1 *)0x0 && piVar22 != (int *)0x0) &&
     (iVar10 = mDNSAddrIsDNSMulticast(piVar22), iVar10 != 0)) {
    if (param_2[2] == 1) {
      puVar38 = &DAT_002bacb4;
    }
    else {
      puVar38 = &DAT_002bacb8;
    }
    if (param_2[3] == 1) {
      puVar48 = &DAT_002bacb4;
    }
    else {
      puVar48 = &DAT_002bacb8;
    }
    if (param_2[4] == 1) {
      puVar47 = &DAT_002bacbc;
    }
    else {
      puVar47 = &DAT_002bacc4;
    }
    if (param_2[5] == 1) {
      pcVar26 = " ";
    }
    else {
      pcVar26 = "s";
    }
    LogMsgWithLevel(0,
                    "Ignoring Query from %#-15a:%-5d to %#-15a:%-5d on 0x%p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes (Multicast, but no InterfaceID)"
                    ,param_4,uVar18,piVar22,uVar24,0,param_2[2],puVar38,param_2[3],puVar48,
                    param_2[4],puVar47,param_2[5],pcVar26,(int)param_3 - (int)(param_2 + 6));
  }
  else {
    if (param_2[2] == 1) {
      local_448 = &DAT_002bacb4;
    }
    else {
      local_448 = &DAT_002bacb8;
    }
    if (param_2[3] == 1) {
      puVar38 = &DAT_002bacb4;
    }
    else {
      puVar38 = &DAT_002bacb8;
    }
    if (param_2[4] == 1) {
      puVar47 = &DAT_002bacbc;
    }
    else {
      puVar47 = &DAT_002bacc4;
    }
    if (param_2[5] == 1) {
      pcVar26 = " ";
    }
    else {
      pcVar26 = "s";
    }
    verbosedebugf_("Received Query from %#-15a:%-5d to %#-15a:%-5d on 0x%p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes"
                   ,param_4,uVar18,piVar22,uVar24,local_444,param_2[2],local_448,param_2[3],puVar38,
                   param_2[4],puVar47,param_2[5],pcVar26,(int)param_3 - (int)(param_2 + 6));
    uVar12 = mDNSAddrIsDNSMulticast(piVar22);
    iVar10 = FUN_0015da90(param_1,param_2,param_3,param_4,local_444,param_5 != 0xe914,uVar12,bVar51,
                          param_1 + 0x5964);
    if (iVar10 != 0) {
      if (*(short *)(param_1 + 0x5968) == 1) {
        pcVar26 = "";
      }
      else {
        pcVar26 = "s";
      }
      if (*(short *)(param_1 + 0x596a) == 1) {
        pcVar20 = "";
      }
      else {
        pcVar20 = "s";
      }
      if (*(short *)(param_1 + 0x596e) == 1) {
        pcVar44 = "";
      }
      else {
        pcVar44 = "s";
      }
      debugf_("Unicast Response: %d Question%s, %d Answer%s, %d Additional%s to %#-15a:%d on %p/%ld"
              ,*(short *)(param_1 + 0x5968),pcVar26,*(short *)(param_1 + 0x596a),pcVar20,
              *(short *)(param_1 + 0x596e),pcVar44,param_4,uVar18,local_444,*param_4);
      mDNSSendDNSMessage(param_1,param_1 + 0x5964,iVar10,local_444,0,param_4,param_5,0,0);
    }
  }
LAB_001635a8:
  mDNS_Unlock_(param_1,"mDNSCoreReceive");
  return;
LAB_00165e9e:
  if (piVar39 == (int *)0x0) goto LAB_00164134;
  if (((piVar39[0xe] == 0) && (piVar39[0x8e] == 0)) &&
     ((0 < piVar39[4] && (iVar37 = ResourceRecordAnswersQuestion(piVar31 + 1,piVar39), iVar37 != 0))
     )) {
    piVar39[3] = *(undefined4 *)(param_1 + 0xdc);
    uVar12 = *(undefined4 *)(param_1 + 0xdc);
    piVar39[7] = 0;
    piVar39[0x2b] = uVar12;
    piVar39[0x2a] = 0;
    *(undefined1 *)(piVar39 + 0x36) = 0;
    piVar39[4] = mDNSPlatformOneSecond * 0xe10;
    uVar12 = DNSTypeName(*(undefined2 *)(piVar39 + 0x8d));
    debugf_("mDNSCoreReceiveResponse: Set MaxQuestionInterval for %p %##s (%s)",piVar39,
            piVar39 + 0x4d,uVar12);
    goto LAB_00164134;
  }
  piVar39 = (int *)*piVar39;
  goto LAB_00165e9e;
  while (iVar37 = iVar37 * 10 + (uint)*pbVar16 + -0x30, *pbVar16 - 0x30 < 10) {
LAB_00165c10:
    pbVar16 = pbVar16 + 1;
    if ((int)(uint)*pbVar15 < (int)pbVar16 - (int)pbVar15) {
      if (iVar37 < 0x100) {
        *(char *)((int)pvVar14 + 0x61) = (char)iVar37;
        pbVar15 = (byte *)SkipLeadingLabels(uVar33,iVar41 + -5);
        if (*pbVar15 - 1 < 3) {
          iVar37 = 0;
          pbVar16 = pbVar15;
          goto LAB_00165c50;
        }
      }
      break;
    }
  }
  goto LAB_00165c92;
  while (iVar37 = iVar37 * 10 + (uint)*pbVar16 + -0x30, *pbVar16 - 0x30 < 10) {
LAB_00165c50:
    pbVar16 = pbVar16 + 1;
    if ((int)(uint)*pbVar15 < (int)pbVar16 - (int)pbVar15) {
      if (iVar37 < 0x100) {
        *(char *)((int)pvVar14 + 0x62) = (char)iVar37;
        pbVar15 = (byte *)SkipLeadingLabels(uVar33,iVar41 + -6);
        if (*pbVar15 - 1 < 3) {
          iVar41 = 0;
          pbVar16 = pbVar15;
          goto LAB_00165c76;
        }
      }
      break;
    }
  }
  goto LAB_00165c92;
  while (iVar41 = iVar41 * 10 + (uint)*pbVar16 + -0x30, *pbVar16 - 0x30 < 10) {
LAB_00165c76:
    pbVar16 = pbVar16 + 1;
    if ((int)(uint)*pbVar15 < (int)pbVar16 - (int)pbVar15) {
      if (iVar41 < 0x100) {
        uVar36 = 4;
        *(char *)((int)pvVar14 + 99) = (char)iVar41;
        *(undefined4 *)((int)pvVar14 + 0x5c) = 4;
        goto LAB_0016587e;
      }
      break;
    }
  }
LAB_00165c92:
  uVar36 = 4;
LAB_0016587e:
  uVar33 = *(undefined4 *)((int)pvVar14 + 0x5c);
  puVar38 = (undefined1 *)
            GetRRDisplayString_rdb
                      ((int)pvVar14 + 4,*(int *)((int)pvVar14 + 0x24) + 4,param_1 + 0x37);
  debugf_("mDNSCoreReceiveUpdate: PTR %d %d %#a %s",uVar36,uVar33,(int)pvVar14 + 0x5c,puVar38);
  if (*(int *)((int)pvVar14 + 0x5c) != 0) {
    if ((param_8 != *(undefined1 **)(param_1 + 0x2894)) &&
       (*(undefined1 **)(param_1 + 0x2894) != (undefined1 *)0x0)) {
      mDNSPlatformUpdateProxyList(param_1);
    }
    *(undefined1 **)(param_1 + 0x2894) = param_8;
  }
LAB_00165722:
  *(undefined4 *)((int)pvVar14 + 0x70) = *(undefined4 *)(param_1 + 0xdc);
  iVar41 = mDNSPlatformOneSecond * uVar23 + *(int *)(param_1 + 0xdc);
  *(int *)((int)pvVar14 + 0x74) = iVar41;
  if (0 < *(int *)(param_1 + 0x104) - iVar41) {
    *(int *)(param_1 + 0x104) = iVar41;
  }
  mDNS_Register_internal(param_1,pvVar14);
  if ((*(int *)(param_1 + 4) << 0x1f < 0) && (*(short *)((int)pvVar14 + 6) == 0x1c)) {
    *(undefined4 *)((int)pvVar14 + 0xc) = 0;
  }
  *(int *)(param_1 + 0x3668) = *(int *)(param_1 + 0x3668) + 1;
  mDNS_UpdateAllowSleep(param_1);
  if (mDNS_LoggingEnabled != 0) {
    uVar33 = *(undefined4 *)(param_1 + 0x3668);
    puVar38 = (undefined1 *)
              GetRRDisplayString_rdb
                        ((int)pvVar14 + 4,*(int *)((int)pvVar14 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(2,"SPS Registered %4d %X %s",uVar33,uVar12,puVar38);
  }
LAB_0016579c:
  local_42c = (undefined *)((int)local_42c + 1);
  *pbVar30 = 0;
  if (((int)(uint)param_2[4] <= (int)local_42c) || (param_3 <= puVar13)) goto LAB_001657e8;
  goto LAB_001657ba;
}
