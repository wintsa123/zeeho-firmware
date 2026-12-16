// 功能：实现 uDNS_ReceiveMsg：查询、读取或获取所需数据；调用 debugf_、FUN_001488b0、LogMsgWithLevel、DisposeTCPConn、FUN_0014bb94，使用字符串 "uDNS_ReceiveMsg from %#-15a with %2d Question…"，并访问全局量 DAT_002bacb4，根据条件分支处理。
// 名称：uDNS_ReceiveMsg
// 地址：0x14e19c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void uDNS_ReceiveMsg(int param_1,short *param_2,int param_3,int param_4,undefined2 param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  char *pcVar19;
  undefined1 *puVar20;
  bool bVar21;
  undefined2 uVar22;
  uint *puVar23;
  undefined *local_5c;
  uint local_3c;

  bVar1 = *(byte *)((int)param_2 + 3);
  bVar2 = *(byte *)(param_2 + 1);
  if (param_2[2] == 1) {
    uVar3 = param_2[3];
    puVar15 = &DAT_002bacb4;
  }
  else {
    uVar3 = param_2[3];
    puVar15 = &DAT_002bacb8;
  }
  uVar11 = (uint)uVar3;
  if (uVar11 == 1) {
    uVar3 = param_2[4];
    puVar20 = &DAT_002bacb4;
  }
  else {
    uVar3 = param_2[4];
    puVar20 = &DAT_002bacb8;
  }
  puVar23 = (uint *)(uint)uVar3;
  if (puVar23 == (uint *)0x1) {
    local_5c = &DAT_002bacbc;
    sVar5 = param_2[5];
  }
  else {
    local_5c = &DAT_002bacc4;
    sVar5 = param_2[5];
  }
  if (sVar5 == 1) {
    pcVar19 = "";
  }
  else {
    pcVar19 = "s";
  }
  debugf_("uDNS_ReceiveMsg from %#-15a with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes"
          ,param_4,param_2[2],puVar15,uVar11,puVar20,puVar23,local_5c,sVar5,pcVar19,
          param_3 - (int)(param_2 + 6));
  if ((bVar2 & 0xf8) == 0x80) {
    iVar6 = FUN_001488b0(param_1,param_2,param_3,param_4,param_5);
    if (iVar6 != 0) {
      return;
    }
    for (piVar18 = *(int **)(param_1 + 0x130); piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
      uVar22 = (undefined2)((uint)puVar20 >> 0x10);
      if ((((int)((uint)*(byte *)(param_2 + 1) << 0x1e) < 0) &&
          (*(short *)((int)piVar18 + 0x132) == *param_2)) &&
         (*(int *)(param_1 + 0xdc) - piVar18[3] < (int)(mDNSPlatformOneSecond * 0x3c))) {
        if (param_4 == 0) {
          LogMsgWithLevel(0,"uDNS_ReceiveMsg: TCP DNS response had TC bit set: ignoring");
        }
        else {
          if (piVar18[0x3e] != 0) {
            DisposeTCPConn(piVar18[0x3e]);
            piVar18[0x3e] = 0;
          }
          puVar20 = (undefined1 *)CONCAT22(uVar22,param_5);
          uVar7 = FUN_0014bb94(param_1,0,0,0,param_4,puVar20,0,piVar18,0);
          piVar18[0x3e] = uVar7;
        }
      }
    }
  }
  else if ((bVar2 & 0xf8) == 0xa8) {
    iVar6 = GetPktLease(param_1,param_2,param_3);
    uVar16 = mDNSPlatformOneSecond * iVar6 + *(int *)(param_1 + 0xdc);
    uVar7 = mDNSRandom((int)(mDNSPlatformOneSecond * iVar6) / 10);
    iVar8 = *(int *)(param_1 + 0x1fcc);
    if (iVar8 != 0) {
      uVar9 = GetRRDisplayString_rdb(iVar8 + 4,*(int *)(iVar8 + 0x24) + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"uDNS_ReceiveMsg ERROR m->CurrentRecord already set %s",uVar9);
    }
    *(uint **)(param_1 + 0x1fcc) = *(uint **)(param_1 + 0x1fc0);
    uVar10 = bVar1 & 0xf;
    puVar13 = *(uint **)(param_1 + 0x1fc0);
LAB_0014e3ae:
    do {
      if (puVar13 == (uint *)0x0) break;
      puVar12 = (uint *)*puVar13;
      *(uint **)(param_1 + 0x1fcc) = puVar12;
      if ((puVar13[7] == 0) && (*(char *)((int)puVar13 + 0x46) == '\0')) {
        iVar8 = IsLocalDomain(puVar13[8]);
        if ((iVar8 == 0) && ((short)puVar13[0x3b] == *param_2)) {
          if ((bVar1 & 0xf) == 0) {
            local_3c = uVar10;
            if ((!(puVar13[0x38] == 0 || iVar6 == 0)) &&
               ((-1 < (int)(puVar13[0x39] - uVar16) || (puVar13[0x37] != 7)))) {
              *(undefined1 *)(puVar13 + 0x50) = 0;
              local_3c = 0;
              puVar13[0x39] = uVar16;
            }
          }
          else {
            uVar17 = puVar13[8];
            if (uVar10 == 6) {
              debugf_("name in use: %##s",uVar17);
              local_3c = 0xfffefff4;
            }
            else {
              if (uVar10 == 5) {
                uVar14 = 0xffef;
                pcVar19 = "Update %##s refused";
              }
              else {
                if (uVar10 != 8) {
                  if (uVar10 == 9) {
                    local_3c = FUN_001490b0(param_1,param_2,param_3,uVar17);
                    if (local_3c == 0) {
                      LogMsgWithLevel(0,"Permission denied (NOAUTH): %##s",uVar17);
                      local_3c = 0xfffeffff;
                    }
                  }
                  else if (uVar10 == 1) {
                    local_3c = FUN_001490b0(param_1,param_2,param_3,uVar17);
                    if (local_3c == 0) {
                      LogMsgWithLevel(0,"Format Error: %##s",uVar17);
                      local_3c = 0xfffeffff;
                    }
                  }
                  else {
                    LogMsgWithLevel(0,"Update %##s failed with rcode %d",uVar17,uVar10,uVar11);
                    local_3c = 0xfffeffff;
                  }
                  goto LAB_0014e43c;
                }
                uVar14 = 0xffee;
                pcVar19 = "Reregister refused (NXRRSET): %##s";
              }
              LogMsgWithLevel(0,pcVar19,uVar17,uVar14,uVar11);
              local_3c = uVar14 | 0xfffe0000;
            }
          }
LAB_0014e43c:
          sVar5 = 0;
          if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
            LogMsgWithLevel(0,
                            "hndlRecordUpdateReply: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                           );
          }
          if (mDNS_LoggingEnabled != 0) {
            uVar17 = puVar13[0x3b];
            uVar4 = *(undefined1 *)((int)puVar13 + 0xed);
            uVar11 = puVar13[0x37];
            puVar20 = (undefined1 *)
                      GetRRDisplayString_rdb(puVar13 + 1,puVar13[9] + 4,param_1 + 0x37);
            puVar23 = puVar13;
            LogMsgWithLevel(3,"hndlRecordUpdateReply: err %d ID %d state %d %s(%p)",local_3c,
                            CONCAT11((char)uVar17,uVar4),uVar11,puVar20,puVar13);
          }
          puVar13[0x51] = local_3c;
          FUN_00148cbc(param_1,puVar13,uVar7);
          uVar17 = puVar13[0x3d];
          *(undefined2 *)(puVar13 + 0x3b) = 0;
          if (uVar17 != 0) {
            if (*(int *)(uVar17 + 0x33c) != -1) {
              uVar9 = GetRRDisplayString_rdb(puVar13 + 1,puVar13[9] + 4,param_1 + 0x37);
              uVar17 = puVar13[0x3d];
              uVar11 = DNSTypeName(*(undefined2 *)(uVar17 + 0x560));
              puVar20 = *(undefined1 **)(puVar13[0x3d] + 0x33c);
              LogMsgWithLevel(0,
                              "hndlRecordUpdateReply: ResourceRecord %s, zone info question %##s (%s) interval %d not -1"
                              ,uVar9,uVar17 + 0x460,uVar11,puVar20);
              uVar17 = puVar13[0x3d];
            }
            sVar5 = *(short *)(uVar17 + 0x30a);
            CancelGetZoneData(param_1,uVar17);
            puVar13[0x3d] = 0;
          }
          if (((char)puVar13[1] == '\x01') && (puVar13[0x37] == 3)) {
            debugf_("hndlRecordUpdateReply: Received reply for deregister record %##s type %d",
                    puVar13[8],*(undefined2 *)((int)puVar13 + 6));
            if (local_3c != 0) {
              LogMsgWithLevel(0,"ERROR: Deregistration of record %##s type %d failed with error %d",
                              puVar13[8],*(undefined2 *)((int)puVar13 + 6),local_3c);
              uVar11 = local_3c;
            }
            puVar13[0x37] = 4;
            CompleteDeregistration(param_1,puVar13);
          }
          else if (*(char *)(param_1 + 0x115) == '\0') {
            if (puVar13[0x37] == 7) {
              if (local_3c != 0) {
                LogMsgWithLevel(0,"Update record failed for %##s (err %d)",puVar13[8],local_3c,
                                uVar11,puVar20,puVar23);
              }
              puVar13[0x37] = 2;
              if ((code *)puVar13[0x33] != (code *)0x0) {
                (*(code *)puVar13[0x33])(param_1,puVar13,puVar13[0x55],(short)puVar13[0x53]);
              }
              SetNewRData(puVar13 + 1,puVar13[0x56],*(undefined2 *)((int)puVar13 + 0x14e));
              puVar13[0x55] = 0;
              puVar13[0x56] = 0;
            }
            if (puVar13[0x4e] != 0) {
              if (*(short *)((int)puVar13 + 6) != 0x21) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar17 = puVar13[8];
                  uVar9 = DNSTypeName();
                  uVar11 = puVar13[0x37];
                  LogMsgWithLevel(3,"hndlRecordUpdateReply: Deregistered %##s (%s), state %d",uVar17
                                  ,uVar9,uVar11);
                }
                puVar13[0x4e] = 0;
                if (puVar13[0x37] != 3) {
                  uVar9 = GetRRDisplayString_rdb(puVar13 + 1,puVar13[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(0,
                                  "hndlRecordUpdateReply: ResourceRecord %s not in DeregPending state %d"
                                  ,uVar9,puVar13[0x37],uVar11);
                }
                goto LAB_0014e510;
              }
              pcVar19 = (char *)GetServiceTarget(param_1,puVar13);
              if ((pcVar19 == (char *)0x0) || (*pcVar19 == '\0')) {
                if (puVar13[0x37] == 3) {
                  if (mDNS_LoggingEnabled != 0) {
                    LogMsgWithLevel(3,
                                    "hndlSRVChanged: SRVChanged, No Target, SRV Deregistered for %##s, state %d"
                                    ,puVar13[8]);
                  }
                  sVar5 = *(short *)((int)puVar13 + 6);
                  puVar13[0x4e] = 0;
                  if ((sVar5 == 0xc || (sVar5 == 5 || sVar5 == 2)) || (sVar5 == 0x27)) {
                    puVar15 = (undefined1 *)(puVar13[9] + 4);
LAB_0014e8e2:
                    if (puVar15 != (undefined1 *)0x0) {
                      *puVar15 = 0;
                    }
                  }
                  else {
                    if ((sVar5 == 0x15 || (sVar5 == 0x12 || sVar5 == 0xf)) || (sVar5 == 0x24)) {
                      puVar15 = (undefined1 *)(puVar13[9] + 6);
                      goto LAB_0014e8e2;
                    }
                    if (sVar5 == 0x21) {
                      puVar15 = (undefined1 *)(puVar13[9] + 10);
                      goto LAB_0014e8e2;
                    }
                  }
                  puVar13[0x37] = 8;
                  puVar13[4] = 0;
                  puVar13 = *(uint **)(param_1 + 0x1fcc);
                }
                else {
                  if (puVar13[0x37] != 1) {
                    if (mDNS_LoggingEnabled != 0) {
                      LogMsgWithLevel(3,
                                      "hndlSRVChanged: Not in DeregPending or RegPending state %##s, state %d"
                                      ,puVar13[8]);
                    }
                    goto LAB_0014e7b4;
                  }
                  if (mDNS_LoggingEnabled != 0) {
                    LogMsgWithLevel(3,
                                    "hndlSRVChanged: SRVChanged, No Target, Deregistering again %##s, state %d"
                                    ,puVar13[8]);
                  }
                  uVar17 = mDNSPlatformOneSecond;
                  puVar13[0x2d] = mDNSPlatformOneSecond;
                  iVar8 = *(int *)(param_1 + 0xdc);
                  puVar13[0x37] = 3;
                  puVar13[0x2e] = iVar8 - uVar17;
                  puVar13 = *(uint **)(param_1 + 0x1fcc);
                }
              }
              else if (puVar13[0x37] == 3) {
LAB_0014e82e:
                sVar5 = *(short *)((int)puVar13 + 6);
                if ((sVar5 == 0xc || (sVar5 == 5 || sVar5 == 2)) || (sVar5 == 0x27)) {
                  puVar15 = (undefined1 *)(puVar13[9] + 4);
LAB_0014e850:
                  if (puVar15 != (undefined1 *)0x0) {
                    *puVar15 = 0;
                  }
                }
                else {
                  if ((sVar5 == 0x15 || (sVar5 == 0x12 || sVar5 == 0xf)) || (sVar5 == 0x24)) {
                    puVar15 = (undefined1 *)(puVar13[9] + 6);
                    goto LAB_0014e850;
                  }
                  if (sVar5 == 0x21) {
                    puVar15 = (undefined1 *)(puVar13[9] + 10);
                    goto LAB_0014e850;
                  }
                }
                puVar13[4] = 0;
                iVar8 = mDNS_LoggingEnabled;
                puVar13[0x37] = 8;
                if (iVar8 != 0) {
                  uVar11 = 8;
                  LogMsgWithLevel(3,
                                  "hndlSRVChanged: SRVChanged, Valid Target %##s, Registering all records for %##s, state %d"
                                  ,pcVar19,puVar13[8],8);
                }
                puVar13[0x4e] = 0;
                FUN_0014c684(param_1,puVar13);
                puVar13 = *(uint **)(param_1 + 0x1fcc);
              }
              else {
                if (puVar13[0x37] == 1) {
                  iVar8 = SameDomainName(pcVar19,puVar13[9] + 10);
                  if (iVar8 == 0) goto LAB_0014e82e;
                  if (puVar13[0x37] == 1) {
                    puVar13[0x37] = 2;
                  }
                }
LAB_0014e7b4:
                puVar13[0x4e] = 0;
                puVar13 = *(uint **)(param_1 + 0x1fcc);
              }
              goto LAB_0014e3ae;
            }
            uVar17 = puVar13[0x37];
            if ((uVar17 & 0xfffffffb) == 1) {
              if (local_3c != 0) {
                uVar11 = local_3c;
                LogMsgWithLevel(0,
                                "hndlRecordUpdateReply: Registration of record %##s type %d failed with error %d"
                                ,puVar13[8],*(undefined2 *)((int)puVar13 + 6),local_3c);
                if ((((puVar13[0x3a] != 0) || (puVar13[0x38] == 0)) || (local_3c != 0xfffeffff)) ||
                   (sVar5 != 0x3500)) {
                  uVar14 = puVar13[0x57];
                  if (uVar14 == 0) goto LAB_0014e3ec;
                  uVar17 = puVar13[0x37];
                  goto LAB_0014e6f0;
                }
                LogMsgWithLevel(0,
                                "hndlRecordUpdateReply: Will retry update of record %##s without lease option"
                                ,puVar13[8],0x3500,uVar11);
                puVar13[0x38] = 0;
                uVar17 = mDNSPlatformOneSecond;
                puVar13[0x2d] = mDNSPlatformOneSecond;
                puVar13[0x2e] = *(int *)(param_1 + 0xdc) - uVar17;
                puVar13 = *(uint **)(param_1 + 0x1fcc);
                goto LAB_0014e3ae;
              }
              uVar14 = puVar13[0x57];
              puVar13[0x37] = 2;
              if (uVar14 != 0) goto LAB_0014e64a;
              bVar21 = uVar17 != 5;
            }
            else {
              uVar14 = puVar13[0x57];
              if (uVar14 != 0) {
LAB_0014e6f0:
                if (uVar17 == 2) {
LAB_0014e64a:
                  puVar13[0x56] = uVar14;
                  *(short *)((int)puVar13 + 0x14e) = (short)puVar13[0x54];
                  uVar17 = mDNSPlatformOneSecond;
                  puVar13[0x55] = puVar13[9];
                  puVar13[0x37] = 7;
                  *(short *)(puVar13 + 0x53) = (short)puVar13[4];
                  puVar13[0x2d] = uVar17;
                  puVar13[0x57] = 0;
                  puVar13[0x2e] = *(int *)(param_1 + 0xdc) - uVar17;
                  puVar13 = *(uint **)(param_1 + 0x1fcc);
                  goto LAB_0014e3ae;
                }
              }
              bVar21 = true;
            }
            if (local_3c != 0) {
              bVar21 = false;
            }
            if ((bVar21) && (puVar13[0xf] != 0)) {
              if (mDNS_LoggingEnabled != 0) {
                LogMsgWithLevel(3,"hndlRecordUpdateReply: Calling record callback on %##s",
                                puVar13[8],mDNS_LoggingEnabled,uVar11);
              }
              uVar17 = *(int *)(param_1 + 0x30) + 1;
              *(uint *)(param_1 + 0x30) = uVar17;
              if (uVar17 != *(uint *)(param_1 + 0x2c)) {
                LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                                "hndlRecordUpdateReply",*(uint *)(param_1 + 0x2c),uVar17);
                uVar11 = uVar17;
              }
              (*(code *)puVar13[0xf])(param_1,puVar13,0);
              uVar17 = *(uint *)(param_1 + 0x30);
              if (*(uint *)(param_1 + 0x2c) != uVar17) {
                uVar11 = uVar17;
                LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                                "hndlRecordUpdateReply",*(uint *)(param_1 + 0x2c),uVar17);
                uVar17 = *(uint *)(param_1 + 0x30);
              }
              puVar13 = *(uint **)(param_1 + 0x1fcc);
              *(uint *)(param_1 + 0x30) = uVar17 - 1;
              goto LAB_0014e3ae;
            }
          }
          else if ((*(short *)((int)puVar13 + 6) == 0x21) && (puVar13[0x37] == 3)) {
LAB_0014e510:
            puVar13[0x37] = 8;
            puVar13 = *(uint **)(param_1 + 0x1fcc);
            goto LAB_0014e3ae;
          }
        }
LAB_0014e3ec:
        puVar13 = *(uint **)(param_1 + 0x1fcc);
        goto LAB_0014e3ae;
      }
      puVar13 = puVar12;
    } while( true );
  }
  debugf_("Received unexpected response: ID %d matches no active records",
          CONCAT11((char)*param_2,*(undefined1 *)((int)param_2 + 1)));
  return;
}
