// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetServiceTarget、SameDomainName、mDNSv4AddrIsRFC1918、GetRRDisplayString_rdb、LogMsgWithLevel，使用字符串 "UpdateOneSRVRecord: Resource Record %s Target…"，并访问全局量 LAB_0014c6bc，按多分支选择处理路径。
// 名称：FUN_0014c684
// 地址：0x14c684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0014c684(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 extraout_r2;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  bool bVar16;
  uint local_3c;
  undefined4 local_34;

  iVar8 = param_2[9];
  pcVar2 = (char *)GetServiceTarget();
  if (pcVar2 == (char *)0x0) {
    pcVar14 = "";
LAB_0014c6bc:
    iVar8 = SameDomainName(iVar8 + 10,pcVar14);
    bVar16 = iVar8 == 0;
  }
  else {
    pcVar14 = pcVar2;
    if ((*pcVar2 == '\0') || (param_2[0x37] != 8)) goto LAB_0014c6bc;
    bVar16 = true;
  }
  if (param_2[0x3d] == 0) {
    local_3c = 0;
  }
  else {
    local_3c = (uint)(*(int *)(param_2[0x3d] + 0x310) != 0);
  }
  uVar1 = *(ushort *)(param_2[9] + 8);
  if (((uVar1 == 0 || *(char *)(param_2 + 0x11) != '\x02') ||
      (iVar8 = mDNSv4AddrIsRFC1918(param_1 + 0x200c), iVar8 == 0)) ||
     (iVar8 = param_2[0x3d], iVar8 == 0)) {
    pcVar15 = (char *)0x0;
  }
  else if (*(int *)(iVar8 + 0x30c) == 4) {
    iVar8 = mDNSv4AddrIsRFC1918(iVar8 + 0x310);
    pcVar15 = (char *)(uint)(iVar8 == 0);
  }
  else {
    pcVar15 = (char *)0x1;
  }
  iVar8 = param_2[0x4d];
  if ((iVar8 == 0) || (*(ushort *)(param_2 + 0x4a) == uVar1)) {
    pcVar13 = pcVar15;
    if (iVar8 != 0) {
      pcVar13 = (char *)0x0;
    }
    local_34 = 0;
  }
  else {
    pcVar13 = (char *)((uint)pcVar15 ^ 1);
    local_34 = 1;
  }
  if (mDNS_LoggingEnabled != 0) {
    uVar4 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    LogMsgWithLevel(3,"UpdateOneSRVRecord: Resource Record %s TargetChanged %d, NewTarget %##s",
                    uVar4,bVar16,pcVar2);
  }
  uVar12 = (uint)(uVar1 >> 8) | (uint)(byte)uVar1 << 8;
  debugf_("UpdateOneSRVRecord: %##s newtarget %##s TargetChanged %d HaveZoneData %d port %d NowNeedNATMAP %d WereBehindNAT %d PortWasMapped %d NATChanged %d"
          ,param_2[8],pcVar14,bVar16,local_3c,uVar12,pcVar15,iVar8 != 0,local_34,pcVar13);
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,"UpdateOneSRVRecord: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)");
  }
  if (bVar16 == false && pcVar13 == (char *)0x0) {
    return;
  }
  if (*(char *)(param_2 + 1) == '\x01') {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    LogMsgWithLevel(3,
                    "UpdateOneSRVRecord: Deregistering record, Ignoring TargetChanged %d, NATChanged %d for %##s, state %d"
                    ,bVar16,pcVar13,param_2[8],param_2[0x37]);
    return;
  }
  uVar3 = param_2[0x37];
  if (mDNS_LoggingEnabled != 0) {
    local_3c = param_2[8];
    uVar12 = uVar3;
    pcVar15 = pcVar14;
    LogMsgWithLevel(3,
                    "UpdateOneSRVRecord: TargetChanged %d, NATChanged %d for %##s, state %d, newtarget %##s"
                    ,bVar16,pcVar13,local_3c,uVar3,pcVar14);
    uVar3 = param_2[0x37];
  }
  switch(uVar3) {
  case 1:
  case 2:
  case 3:
  case 5:
    param_2[0x4e] = 1;
    iVar7 = mDNS_LoggingEnabled;
    iVar8 = mDNSPlatformOneSecond;
    param_2[0x2d] = mDNSPlatformOneSecond;
    param_2[0x2e] = *(int *)(param_1 + 0xdc) - iVar8;
    if (*pcVar14 != '\0') {
      if (iVar7 != 0) {
        LogMsgWithLevel(3,
                        "UpdateOneSRVRecord: SRV record changed for service %##s, registering with new target %##s"
                        ,param_2[8],pcVar14,local_3c,uVar12,pcVar15);
      }
      param_2[0x37] = 1;
      return;
    }
    if (iVar7 != 0) {
      LogMsgWithLevel(3,"UpdateOneSRVRecord: SRV record changed for service %##s de-registering",
                      param_2[8],0,local_3c,uVar12,pcVar15);
    }
    bVar16 = false;
    param_2[0x37] = 3;
    goto LAB_00149790;
  default:
    uVar4 = 0;
    pcVar2 = "UpdateOneSRVRecord: Unknown state %d for %##s";
    goto LAB_000e41f8;
  case 6:
  case 7:
    goto switchD_0014c792_caseD_6;
  case 8:
    goto switchD_0014c792_caseD_8;
  case 9:
    break;
  }
  if (pcVar13 == (char *)0x0) {
    return;
  }
switchD_0014c792_caseD_8:
  if (*pcVar14 == '\0') {
    if (mDNS_LoggingEnabled == 0) {
switchD_0014c792_caseD_6:
      return;
    }
    uVar3 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    uVar4 = 3;
    pcVar2 = "UpdateOneSRVRecord: No target yet for Resource Record %s";
    goto LAB_000e41f8;
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"RegisterAllServiceRecords: Service Record %##s",param_2[8],
                    mDNS_LoggingEnabled,local_3c,uVar12,pcVar15);
  }
  puVar9 = (undefined4 *)(param_1 + 0x1fc0);
  param_2[0x4e] = 0;
  puVar6 = (undefined4 *)*puVar9;
  if (puVar6 == (undefined4 *)0x0) {
LAB_0014c93c:
    LogMsgWithLevel(0,"UnlinkResourceRecord:ERROR!! - no such active record %##s",param_2[8],puVar9,
                    local_3c,uVar12,pcVar15);
  }
  else {
    if (param_2 != puVar6) {
      while( true ) {
        puVar10 = (undefined4 *)*puVar6;
        puVar9 = (undefined4 *)0x0;
        if (puVar10 == (undefined4 *)0x0) break;
        if (param_2 == puVar10) goto LAB_0014c95a;
        puVar6 = puVar10;
      }
      goto LAB_0014c93c;
    }
    puVar6 = puVar9;
LAB_0014c95a:
    *puVar6 = *param_2;
    *param_2 = 0;
    if (param_2[0x4d] != 0) {
      mDNS_StopNATOperation_internal(param_1,param_2 + 0x3f);
      uVar12 = (uint)*(ushort *)((int)param_2 + 6);
      param_2[0x4d] = 0;
      bVar16 = uVar12 == 0x21;
      uVar5 = extraout_r2;
      if (bVar16) {
        uVar12 = param_2[9];
        uVar5 = *(undefined2 *)((int)param_2 + 0x126);
      }
      if (bVar16) {
        *(undefined2 *)(uVar12 + 8) = uVar5;
      }
    }
  }
  mDNS_Register_internal(param_1,param_2);
  bVar16 = true;
LAB_00149790:
  if (*(short *)((int)param_2 + 6) == 0x21) {
    if ((!bVar16) || (param_2[0x37] != 8)) {
      if (mDNS_LoggingEnabled == 0) {
        piVar11 = *(int **)(param_1 + 0x1fc0);
      }
      else {
        uVar4 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
        LogMsgWithLevel(3,"UpdateAllServiceRecords: ResourceRecord %s",uVar4);
        piVar11 = *(int **)(param_1 + 0x1fc0);
      }
      do {
        if (piVar11 == (int *)0x0) {
          return;
        }
        if (((piVar11[7] == 0) && (*(char *)((int)piVar11 + 0x46) == '\0')) &&
           (iVar8 = IsLocalDomain(piVar11[8]), iVar8 == 0)) {
          if (*(short *)((int)piVar11 + 6) == 0xc) {
            puVar9 = (undefined4 *)piVar11[0xb];
          }
          else {
            if (*(short *)((int)piVar11 + 6) != 0x10) goto LAB_001497e4;
            puVar9 = (undefined4 *)piVar11[0xd];
          }
          if (puVar9 != (undefined4 *)0x0) {
            if (*(short *)((int)puVar9 + 6) != 0x21) {
              uVar4 = GetRRDisplayString_rdb(puVar9 + 1,puVar9[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(0,
                              "UpdateAllServiceRecords: ERROR!! Resource record %s wrong, expecting SRV type"
                              ,uVar4);
            }
            iVar8 = mDNS_LoggingEnabled;
            if (param_2 == puVar9) {
              if (bVar16) {
                piVar11[0x4e] = 0;
                if ((piVar11[0x37] == 2) ||
                   (((piVar11[0x37] == 1 && (piVar11[0x3d] != 0)) &&
                    (*(int *)(piVar11[0x3d] + 0x310) != 0)))) {
                  if (iVar8 != 0) {
                    uVar4 = GetRRDisplayString_rdb(piVar11 + 1,piVar11[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(3,"UpdateAllServiceRecords: not registering %s, state %d",uVar4,
                                    piVar11[0x37]);
                  }
                }
                else {
                  if (iVar8 != 0) {
                    uVar4 = GetRRDisplayString_rdb(piVar11 + 1,piVar11[9] + 4,param_1 + 0x37);
                    LogMsgWithLevel(3,"UpdateAllServiceRecords: registering %s, state %d",uVar4,
                                    piVar11[0x37]);
                  }
                  ActivateUnicastRegistration(param_1,piVar11);
                }
              }
              else {
                if (mDNS_LoggingEnabled != 0) {
                  uVar4 = GetRRDisplayString_rdb(piVar11 + 1,piVar11[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(3,"UpdateAllServiceRecords: deregistering %s",uVar4);
                }
                piVar11[0x4e] = 1;
                iVar8 = mDNSPlatformOneSecond;
                piVar11[0x2d] = mDNSPlatformOneSecond;
                iVar7 = *(int *)(param_1 + 0xdc);
                piVar11[0x37] = 3;
                piVar11[0x2e] = iVar7 - iVar8;
              }
            }
          }
        }
LAB_001497e4:
        piVar11 = (int *)*piVar11;
      } while( true );
    }
    uVar3 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    pcVar2 = "UpdateAllServiceRecords:ERROR!! SRV record %s in noTarget state during registration";
  }
  else {
    uVar3 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    pcVar2 = "UpdateAllServiceRecords:ERROR!! ResourceRecord not a service record %s";
  }
  uVar4 = 0;
LAB_000e41f8:
  LogMsgWithLevel(uVar4,pcVar2,uVar3);
  return;
}
