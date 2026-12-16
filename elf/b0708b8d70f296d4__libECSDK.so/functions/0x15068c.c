// 功能：实现 uDNS_Tasks：处理相关业务逻辑；调用 FUN_00149f24、GetRRDisplayString_rdb、LogMsgWithLevel、FUN_0014a04c、GetAuthInfoForName_internal，使用字符串 "MarkRRForSending: Resourcerecord %s already m…"，并访问全局量 LAB_001506cc，根据条件分支处理。
// 名称：uDNS_Tasks
// 地址：0x15068c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void uDNS_Tasks(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  int *in_stack_ffffff70;
  undefined2 uVar15;
  int in_stack_ffffff78;
  int local_74;
  int local_6c;
  int *local_68;
  int local_64;
  int local_5c;
  int local_30;
  undefined2 local_2c;

  piVar5 = (int *)(param_1 + 0x1fc0);
  local_30 = *(int *)(param_1 + 0xdc) + 0x3fffffff;
  *(int *)(param_1 + 0x1fe4) = local_30;
  piVar11 = (int *)*piVar5;
LAB_001506cc:
  piVar8 = piVar11;
  if (piVar11 != (int *)0x0) {
    do {
      piVar11 = (int *)0x0;
      piVar10 = in_stack_ffffff70;
      do {
        in_stack_ffffff70 = (int *)(mDNSPlatformOneSecond + *(int *)(param_1 + 0xdc));
        if (piVar11 == (int *)0x0) {
          while (iVar2 = FUN_00149f24(param_1,piVar8,in_stack_ffffff70), iVar2 == 0) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) {
              piVar5 = (int *)*piVar5;
              if (piVar5 == (int *)0x0) goto LAB_00150902;
              goto LAB_00150d0e;
            }
            in_stack_ffffff70 = (int *)(mDNSPlatformOneSecond + *(int *)(param_1 + 0xdc));
          }
          piVar11 = piVar8;
          in_stack_ffffff70 = piVar10;
LAB_00150708:
          if (piVar8[0x24] != 0) {
            uVar1 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(0,"MarkRRForSending: Resourcerecord %s already marked for sending",uVar1
                           );
          }
          piVar8[0x24] = -1;
        }
        else {
          iVar2 = FUN_0014a04c(param_1,piVar11 + 0x3c,piVar11 + 0x3d,piVar8,in_stack_ffffff70);
          if (iVar2 != 0) goto LAB_00150708;
        }
        piVar8 = (int *)*piVar8;
        piVar10 = in_stack_ffffff70;
      } while (piVar8 != (int *)0x0);
      piVar10 = (int *)*piVar5;
      piVar8 = (int *)0x0;
      if (piVar10 != (int *)0x0) {
        iVar2 = 0;
        do {
          if ((piVar10[0x37] == 2 || piVar10[0x37] == 5) && (piVar10[0x24] != -1)) {
            in_stack_ffffff70 = (int *)(*(int *)(param_1 + 0xdc) + piVar10[0x2d] / 2);
            iVar3 = FUN_0014a04c(param_1,piVar11 + 0x3c,piVar11 + 0x3d,piVar10,in_stack_ffffff70);
            if (iVar3 != 0) {
              iVar2 = iVar2 + 1;
              piVar10[0x24] = -1;
            }
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
        if ((iVar2 != 0) && (mDNS_LoggingEnabled != 0)) {
          LogMsgWithLevel(3,"MarkRRForSending: Accelereated %d records",iVar2);
        }
        piVar8 = (int *)*piVar5;
      }
      iVar3 = param_1 + 0x5970;
      local_68 = (int *)0x0;
      local_5c = 0;
      piVar11 = (int *)0x0;
      local_6c = 0;
      local_74 = 0;
      bVar14 = true;
      iVar2 = iVar3;
LAB_001507f2:
      if (piVar8 != (int *)0x0) {
        local_68 = (int *)0x0;
        local_5c = 0;
        local_64 = 0;
        local_74 = 0;
        do {
          if (piVar8[0x24] == -1) {
            piVar8[0x24] = 0;
            if (local_68 == (int *)0x0) {
              local_5c = GetAuthInfoForName_internal(param_1,piVar8[0x3c]);
              iVar2 = 0x5a0;
              if ((local_5c != 0) && (iVar2 = 0x22ec, *(int *)(local_5c + 8) == 0)) {
                iVar2 = 0x5a0;
              }
              iVar6 = FUN_00148654(param_1,local_5c);
              iVar2 = iVar2 - iVar6;
              if (iVar2 < 1) {
                LogMsgWithLevel(0,"SendGroupUpdates: ERROR!!: spaceleft is zero at the beginning");
                piVar8 = (int *)*piVar5;
                piVar11 = (int *)0x0;
                if (piVar8 != (int *)0x0) goto LAB_00150c62;
                goto LAB_001506cc;
              }
              uVar1 = mDNS_NewMessageID(param_1);
              local_2c = (undefined2)uVar1;
              local_6c = iVar3 + iVar2;
              InitializeDNSMessage(param_1 + 0x5964,uVar1,0x28);
              local_64 = DomainNameLengthLimit(piVar8[0x3c],piVar8[0x3c] + 0x100);
              local_64 = local_64 + 4;
              piVar11 = (int *)(iVar2 - local_64);
              if ((int)piVar11 < 1) {
                LogMsgWithLevel(0,
                                "SendGroupUpdates: ERROR no space for zone information, disabling merge"
                               );
                piVar8 = (int *)*piVar5;
                piVar11 = (int *)0x0;
                if (piVar8 != (int *)0x0) goto LAB_00150c94;
                goto LAB_001506cc;
              }
              in_stack_ffffff70 =
                   (int *)CONCAT22((short)((uint)in_stack_ffffff70 >> 0x10),
                                   *(ushort *)(piVar8 + 2) >> 8 | *(ushort *)(piVar8 + 2) << 8);
              iVar2 = putZone(param_1 + 0x5964,iVar3,local_6c,piVar8[0x3c],in_stack_ffffff70);
              if (iVar2 == 0) {
                LogMsgWithLevel(0,"SendGroupUpdates: ERROR! Cannot put zone, disabling merge");
                piVar8 = (int *)*piVar5;
                piVar11 = (int *)0x0;
                if (piVar8 != (int *)0x0) goto LAB_00150cc4;
                goto LAB_001506cc;
              }
              local_68 = piVar8;
            }
            piVar10 = (int *)(local_64 + -4);
            iVar6 = piVar8[8];
            if (piVar8[0x37] == 7) {
              uVar12 = (uint)*(ushort *)(piVar8 + 0x53) + (uint)*(ushort *)((int)piVar8 + 0x14e);
LAB_00150846:
              if (((char)piVar8[1] - 0x10U & 0xef) == 0) {
                uVar1 = DNSTypeName(*(undefined2 *)((int)piVar8 + 6));
                uVar4 = DomainNameLengthLimit(piVar8[8],piVar8[8] + 0x100);
                in_stack_ffffff70 = piVar10;
                debugf_("RREstimatedSize: ResourceRecord %##s (%s), DomainNameLength %d, zoneSize %d, rdestimate %d"
                        ,iVar6,uVar1,uVar4,piVar10,uVar12);
                iVar6 = DomainNameLengthLimit(piVar8[8],piVar8[8] + 0x100);
                piVar10 = (int *)(uVar12 + (iVar6 - (int)piVar10) + 0x18);
              }
              else {
                iVar6 = DomainNameLengthLimit(iVar6,iVar6 + 0x100);
                piVar10 = (int *)(uVar12 + (iVar6 - (int)piVar10) + 0xc);
              }
            }
            else {
              uVar12 = (uint)*(ushort *)((int)piVar8 + 0x12);
              if (piVar8[0x37] != 3) goto LAB_00150846;
              uVar1 = DNSTypeName(*(undefined2 *)((int)piVar8 + 6));
              uVar4 = DomainNameLengthLimit(piVar8[8],piVar8[8] + 0x100);
              in_stack_ffffff70 = piVar10;
              debugf_("RREstimatedSize: ResourceRecord %##s (%s), DomainNameLength %d, zoneSize %d, rdestimate %d"
                      ,iVar6,uVar1,uVar4,piVar10,uVar12);
              iVar6 = DomainNameLengthLimit(piVar8[8],piVar8[8] + 0x100);
              piVar10 = (int *)(uVar12 + (iVar6 - (int)piVar10) + 0xc);
            }
            piVar9 = (int *)((int)piVar11 - (int)piVar10);
            if ((int)piVar9 < 0) goto LAB_00150b60;
            if (mDNS_LoggingEnabled != 0) {
              uVar1 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
              in_stack_ffffff70 = (int *)piVar8[0x37];
              LogMsgWithLevel(3,
                              "SendGroupUpdates: Building a message with resource record %s, next %p, state %d, ttl %d"
                              ,uVar1,iVar2,in_stack_ffffff70,piVar8[3]);
            }
            iVar6 = FUN_00149294(param_1,iVar2,piVar8,local_6c);
            if (iVar6 == 0) {
              uVar1 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(0,"SendGroupUpdates: ptr NULL while building message with %s",uVar1);
              piVar8 = (int *)*piVar5;
              piVar11 = (int *)0x0;
              if (piVar8 != (int *)0x0) goto LAB_00150bb4;
              goto LAB_001506cc;
            }
            piVar13 = (int *)(iVar6 - iVar2);
            if ((int)piVar10 < (int)piVar13) {
              uVar1 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(0,
                              "SendGroupUpdates: ERROR!! Record size estimation is wrong for %s, Estimate %d, Actual %d, state %d"
                              ,uVar1,piVar10,piVar13,piVar8[0x37]);
            }
            else {
              piVar9 = (int *)((int)piVar11 - (int)piVar13);
              piVar13 = in_stack_ffffff70;
            }
            local_74 = local_74 + 1;
            if (piVar8[0x3e] != 0) {
              DisposeTCPConn();
              piVar8[0x3e] = 0;
            }
            *(undefined2 *)(piVar8 + 0x3b) = local_2c;
            FUN_00148cbc(param_1,piVar8,0);
            piVar8 = (int *)*piVar8;
            iVar2 = iVar6;
            piVar11 = piVar9;
            in_stack_ffffff70 = piVar13;
          }
          else {
            piVar8 = (int *)*piVar8;
          }
          if (piVar8 == (int *)0x0) break;
        } while( true );
      }
      if (local_68 != (int *)0x0) {
        if (mDNS_LoggingEnabled != 0) {
          uVar1 = GetRRDisplayString_rdb(local_68 + 1,local_68[9] + 4,param_1 + 0x37);
          LogMsgWithLevel(3,"SendGroupUpdates: Parsed %d records and sending using %s",local_74,
                          uVar1);
        }
        FUN_0014bf70(param_1,local_68,iVar2,local_5c);
      }
      piVar8 = (int *)*piVar5;
      if (!bVar14) goto LAB_00150bce;
      if (piVar8 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_00150902;
LAB_00150d0e:
  do {
    if (((piVar5[7] == 0) && (*(char *)((int)piVar5 + 0x46) == '\0')) &&
       (iVar2 = IsLocalDomain(piVar5[8]), iVar2 == 0)) {
      uVar12 = piVar5[0x37];
      if (uVar12 == 8) {
        debugf_("CheckRecordUpdates: Record %##s in NoTarget",piVar5[8]);
      }
      else if (uVar12 == 6) {
        debugf_("CheckRecordUpdates: Record %##s in NATMap",piVar5[8]);
      }
      else {
        uVar7 = uVar12 & 0xfffffffd;
        bVar14 = 4 < uVar7;
        if (uVar7 != 5) {
          bVar14 = 1 < uVar12 - 1;
        }
        iVar2 = piVar5[0x2e] + piVar5[0x2d];
        if ((bVar14 && (uVar7 != 5 && uVar12 - 1 != 2)) || (0 < iVar2 - *(int *)(param_1 + 0xdc)))
        goto LAB_00150d5a;
        if (piVar5[0x3e] != 0) {
          DisposeTCPConn();
          piVar5[0x3e] = 0;
        }
        uVar15 = (undefined2)((uint)piVar10 >> 0x10);
        if (piVar5[0x3d] == 0) {
LAB_00150e56:
          piVar10 = piVar5;
          iVar2 = StartGetZoneData(param_1,piVar5[8],0,RecordRegistrationGotZoneData,piVar5);
          piVar5[0x3d] = iVar2;
LAB_00150e6e:
          FUN_00148cbc(param_1,piVar5,0);
          iVar2 = piVar5[0x2e] + piVar5[0x2d];
        }
        else {
          if (*(int *)(piVar5[0x3d] + 0x310) == 0) {
            *(undefined2 *)(piVar5 + 0x3b) = 0;
            CancelGetZoneData(param_1);
            goto LAB_00150e56;
          }
          if (piVar5[0x37] == 3) {
            if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
              LogMsgWithLevel(0,
                              "SendRecordDeRegistration: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                             );
              uVar15 = (undefined2)((uint)piVar10 >> 0x10);
              if ((piVar5[0x3d] == 0) || (*(int *)(piVar5[0x3d] + 0x310) == 0)) {
                uVar1 = GetRRDisplayString_rdb(piVar5 + 1,piVar5[9] + 4,param_1 + 0x37);
                LogMsgWithLevel(0,
                                "SendRecordDeRegistration: No zone info for Resource record %s RecordType %d"
                                ,uVar1,(char)piVar5[1]);
                iVar2 = piVar5[0x2d] + piVar5[0x2e];
                goto LAB_00150d5a;
              }
            }
            uVar1 = GetAuthInfoForName_internal(param_1,piVar5[8]);
            iVar6 = param_1 + 0x5964;
            iVar2 = FUN_00148654(param_1,uVar1);
            iVar2 = (param_1 + 0x7c5c) - iVar2;
            uVar1 = mDNS_NewMessageID(param_1);
            *(short *)(piVar5 + 0x3b) = (short)uVar1;
            InitializeDNSMessage(iVar6,uVar1,0x28);
            piVar10 = (int *)CONCAT22(uVar15,*(ushort *)(piVar5 + 2) >> 8 |
                                             *(ushort *)(piVar5 + 2) << 8);
            iVar3 = putZone(iVar6,param_1 + 0x5970,iVar2,piVar5[0x3c],piVar10);
            if ((iVar3 == 0) || (iVar2 = FUN_00149294(param_1,iVar3,piVar5,iVar2), iVar2 == 0)) {
              uVar1 = GetRRDisplayString_rdb(piVar5 + 1,piVar5[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(0,"SendRecordDeregistration: Error formatting message for %s",uVar1);
              iVar2 = piVar5[0x2e] + piVar5[0x2d];
              goto LAB_00150d5a;
            }
            if (piVar5[0x3a] == 0) {
              if (mDNS_LoggingEnabled != 0) {
                uVar1 = GetRRDisplayString_rdb(piVar5 + 1,piVar5[9] + 4,param_1 + 0x37);
                LogMsgWithLevel(3,"SendRecordDeregistration UDP %s",uVar1);
              }
              uVar15 = (undefined2)((uint)in_stack_ffffff78 >> 0x10);
              iVar3 = piVar5[0x3d];
              if (iVar3 != 0) {
                uVar1 = GetAuthInfoForName_internal(param_1,piVar5[8]);
                piVar10 = (int *)0x0;
                in_stack_ffffff78 = CONCAT22(uVar15,*(undefined2 *)(iVar3 + 0x30a));
                iVar2 = mDNSSendDNSMessage(param_1,iVar6,iVar2,0,0,iVar3 + 0x30c,in_stack_ffffff78,0
                                           ,uVar1);
                if (iVar2 != 0) {
                  debugf_("ERROR: SendRecordDeregistration - mDNSSendDNSMessage - %d",iVar2);
                }
                goto LAB_00150e6e;
              }
              uVar1 = GetRRDisplayString_rdb(piVar5 + 1,piVar5[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(0,"SendRecordDeregistration:ERROR!! nta is NULL for %s",uVar1);
              iVar2 = piVar5[0x2e] + piVar5[0x2d];
              goto LAB_00150d5a;
            }
            iVar3 = piVar5[0x3e];
            if (mDNS_LoggingEnabled == 0) {
              if (iVar3 != 0) goto LAB_00150f6a;
            }
            else {
              uVar1 = GetRRDisplayString_rdb(piVar5 + 1,piVar5[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(3,"SendRecordDeregistration TCP %p %s",iVar3,uVar1);
              iVar3 = piVar5[0x3e];
              if (iVar3 != 0) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar1 = GetRRDisplayString_rdb(piVar5 + 1,piVar5[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(3,
                                  "SendRecordDeregistration: Disposing existing TCP connection for %s"
                                  ,uVar1);
                  iVar3 = piVar5[0x3e];
                  if (iVar3 == 0) goto LAB_00150f74;
                }
LAB_00150f6a:
                DisposeTCPConn(iVar3);
                piVar5[0x3e] = 0;
              }
            }
LAB_00150f74:
            iVar3 = piVar5[0x3d];
            if (iVar3 == 0) {
              uVar1 = GetRRDisplayString_rdb(piVar5 + 1,piVar5[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(0,"SendRecordDeregistration:Private:ERROR!! nta is NULL for %s",uVar1)
              ;
              iVar2 = piVar5[0x2e] + piVar5[0x2d];
              goto LAB_00150d5a;
            }
            in_stack_ffffff78 = iVar3 + 0x20a;
            piVar10 = (int *)(iVar3 + 0x30c);
            iVar2 = FUN_0014bb94(param_1,iVar6,iVar2,1,piVar10,*(undefined2 *)(iVar3 + 0x30a),
                                 in_stack_ffffff78,0,piVar5);
            piVar5[0x3e] = iVar2;
            goto LAB_00150e6e;
          }
          FUN_0014c18c(param_1,piVar5);
          iVar2 = piVar5[0x2e] + piVar5[0x2d];
        }
LAB_00150d5a:
        if (0 < local_30 - iVar2) {
          local_30 = iVar2;
        }
      }
    }
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
LAB_00150902:
  if (0 < *(int *)(param_1 + 0x1fe4) - local_30) {
    *(int *)(param_1 + 0x1fe4) = local_30;
  }
  piVar11 = *(int **)(param_1 + 0x1fec);
  if (piVar11 != (int *)0x0) {
    do {
      while (iVar2 = piVar11[0x4b], iVar2 == 0) {
LAB_00150952:
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) goto LAB_0015097c;
      }
      if (-1 < *(int *)(param_1 + 0xdc) - iVar2) {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"DNS server %#a:%d out of penalty box",piVar11 + 2,
                          CONCAT11((char)piVar11[7],*(undefined1 *)((int)piVar11 + 0x1d)));
        }
        piVar11[0x4b] = 0;
        goto LAB_00150952;
      }
      if (0 < *(int *)(param_1 + 0x1fe4) - iVar2) {
        *(int *)(param_1 + 0x1fe4) = iVar2;
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
LAB_0015097c:
  iVar2 = *(int *)(param_1 + 0x138);
  if (iVar2 != 0) {
    uVar1 = DNSTypeName(*(undefined2 *)(iVar2 + 0x234));
    LogMsgWithLevel(0,"uDNS_Tasks ERROR m->CurrentQuestion already set: %##s (%s)",iVar2 + 0x134,
                    uVar1);
  }
  *(int **)(param_1 + 0x138) = *(int **)(param_1 + 0x130);
  piVar11 = *(int **)(param_1 + 0x130);
joined_r0x001509aa:
  piVar5 = piVar11;
  if ((piVar5 == (int *)0x0) || ((int *)*(int *)(param_1 + 0x134) == piVar5)) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    return;
  }
  if (((0 < piVar5[4]) && (piVar5[0xe] == 0)) && (*(short *)((int)piVar5 + 0x132) != 0))
  goto code_r0x00150d92;
  goto LAB_001509c2;
LAB_00150c62:
  do {
    piVar8[0x4f] = 1;
    piVar8[0x24] = 0;
    ActivateUnicastRegistration(param_1,piVar8);
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
  goto LAB_00150bca;
LAB_00150c94:
  do {
    piVar8[0x4f] = 1;
    piVar8[0x24] = 0;
    ActivateUnicastRegistration(param_1,piVar8);
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
  goto LAB_00150bca;
LAB_00150cc4:
  do {
    piVar8[0x4f] = 1;
    piVar8[0x24] = 0;
    ActivateUnicastRegistration(param_1,piVar8);
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
  goto LAB_00150bca;
LAB_00150b60:
  if (local_74 == 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(3,"SendGroupUpdates: Skipping message %s, spaceleft %d, rrSize %d",uVar1,
                      piVar11,piVar10);
      in_stack_ffffff70 = piVar10;
    }
    piVar8[0x24] = -1;
    iVar6 = mDNSPlatformOneSecond;
    bVar14 = false;
    local_68 = (int *)0x0;
    piVar8[0x2d] = mDNSPlatformOneSecond;
    piVar8[0x2e] = *(int *)(param_1 + 0xdc) - iVar6;
    piVar8 = (int *)*piVar8;
  }
  else {
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = GetRRDisplayString_rdb(local_68 + 1,local_68[9] + 4,param_1 + 0x37);
      in_stack_ffffff70 = piVar11;
      LogMsgWithLevel(3,
                      "SendGroupUpdates:1: Parsed %d records and sending using %s, spaceleft %d, rrSize %d"
                      ,local_74,uVar1,piVar11,piVar10);
    }
    FUN_0014bf70(param_1,local_68,iVar2,local_5c);
  }
  goto LAB_001507f2;
LAB_00150bb4:
  do {
    piVar8[0x4f] = 1;
    piVar8[0x24] = 0;
    ActivateUnicastRegistration(param_1,piVar8);
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
LAB_00150bca:
  piVar8 = (int *)*piVar5;
LAB_00150bce:
  piVar11 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    do {
      while (piVar11 = (int *)*piVar8, piVar8[0x24] != -1) {
LAB_00150bee:
        piVar8 = piVar11;
        if (piVar11 == (int *)0x0) goto LAB_00150c2e;
      }
      if (0 < (piVar8[0x2e] + piVar8[0x2d]) - *(int *)(param_1 + 0xdc)) {
        uVar1 = GetRRDisplayString_rdb(piVar8 + 1,piVar8[9] + 4,param_1 + 0x37);
        LogMsgWithLevel(0,"CheckGroupRecordUpdates: ERROR!! Resourcerecord %s not ready",uVar1);
        goto LAB_00150bee;
      }
      piVar8[0x24] = 0;
      FUN_0014c18c(param_1,piVar8);
      piVar8 = piVar11;
    } while (piVar11 != (int *)0x0);
LAB_00150c2e:
    piVar11 = (int *)*piVar5;
  }
  goto LAB_001506cc;
code_r0x00150d92:
  uDNS_CheckCurrentQuestion(param_1);
  piVar11 = *(int **)(param_1 + 0x138);
  if (*(int **)(param_1 + 0x138) == piVar5) {
    if (0 < *(int *)(param_1 + 0x1fe4) - (piVar5[3] + piVar5[4])) {
      *(int *)(param_1 + 0x1fe4) = piVar5[3] + piVar5[4];
    }
LAB_001509c2:
    piVar11 = (int *)*piVar5;
    *(int **)(param_1 + 0x138) = piVar11;
  }
  goto joined_r0x001509aa;
}
