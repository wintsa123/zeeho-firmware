// 功能：实现 mDNS_Deregister_internal：处理相关业务逻辑；调用 DomainNameHashValue、AuthGroupForRecord、DNSTypeName、debugf_、s，使用字符串 "mDNS_Deregister_internal: Deleting DuplicateR…"，并访问全局量 LAB_0015d298，根据条件分支处理。
// 名称：mDNS_Deregister_internal
// 地址：0x15d0dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 mDNS_Deregister_internal(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  int *local_2c;

  cVar3 = (char)param_2[1];
  if (param_2[0x1e] - 2U < 2) {
    uVar5 = DomainNameHashValue(param_2[8]);
    iVar14 = AuthGroupForRecord(param_1 + 0x10f4,uVar5 % 499,param_2 + 1);
    if (iVar14 == 0) {
      return 0;
    }
    piVar10 = *(int **)(iVar14 + 8);
    piVar8 = piVar10;
    if (piVar10 == (int *)0x0 || param_2 == piVar10) {
      piVar8 = (int *)(iVar14 + 8);
    }
    else {
      while (piVar10 = (int *)*piVar8, piVar10 != (int *)0x0 && param_2 != piVar10) {
        piVar8 = piVar10;
      }
    }
  }
  else {
    piVar10 = *(int **)(param_1 + 0x1fc0);
    piVar8 = piVar10;
    if (param_2 == piVar10 || piVar10 == (int *)0x0) {
      piVar8 = (int *)(param_1 + 0x1fc0);
    }
    else {
      while (piVar10 = (int *)*piVar8, param_2 != piVar10 && piVar10 != (int *)0x0) {
        piVar8 = piVar10;
      }
    }
  }
  piVar6 = (int *)(param_1 + 0x1fc4);
  local_2c = *(int **)(param_1 + 0x1fc4);
  piVar13 = piVar6;
  if (piVar10 == (int *)0x0) {
    for (; local_2c != (int *)0x0; local_2c = (int *)*local_2c) {
      if (param_2 == local_2c) {
        *(undefined1 *)((int)param_2 + 0x7f) = 0;
        if (*piVar13 != 0) {
          iVar14 = param_2[8];
          local_2c = (int *)0x1;
          uVar4 = DNSTypeName(*(undefined2 *)((int)param_2 + 6));
          debugf_("mDNS_Deregister_internal: Deleting DuplicateRecord %p %##s (%s)",param_2,iVar14,
                  uVar4);
          iVar14 = *piVar13;
          piVar8 = piVar13;
          goto joined_r0x0015d520;
        }
        break;
      }
      piVar13 = local_2c;
    }
LAB_0015d298:
    if (param_3 == 3) {
      return 0xfffefffb;
    }
LAB_0015d5e2:
    uVar4 = GetRRDisplayString_rdb(param_2 + 1,param_2[9] + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"mDNS_Deregister_internal: Record %p not found in list %s",param_2,uVar4);
    return 0xfffefffb;
  }
  if (param_3 == 2) {
    if (local_2c != (int *)0x0) {
      do {
        if (local_2c[7] == param_2[7]) {
          bVar1 = *(byte *)(local_2c + 1);
          bVar2 = *(byte *)(param_2 + 1);
          if ((((bVar1 == bVar2) || (bVar2 == 1 || (bVar1 == 1 || (bVar1 | bVar2) == 0x12))) &&
              (*(short *)((int)local_2c + 6) == *(short *)((int)param_2 + 6))) &&
             (((((short)local_2c[2] == (short)param_2[2] && (local_2c[5] == param_2[5])) &&
               (((short)local_2c[4] == (short)param_2[4] &&
                ((local_2c[6] == param_2[6] &&
                 (iVar14 = SameRDataBody(local_2c + 1,param_2[9] + 4,SameDomainName), iVar14 != 0)))
                ))) && (iVar14 = SameDomainName(local_2c[8],param_2[8]), iVar14 != 0)))) {
            *(undefined1 *)((int)local_2c + 0x7d) = 0xff;
          }
        }
        local_2c = (int *)*local_2c;
      } while (local_2c != (int *)0x0);
      local_2c = (int *)0x0;
      if (*piVar8 == 0) goto LAB_0015d5e2;
    }
  }
  else {
    piVar10 = piVar6;
    if (local_2c != (int *)0x0) {
      do {
        if (local_2c[7] == param_2[7]) {
          bVar1 = *(byte *)(local_2c + 1);
          bVar2 = *(byte *)(param_2 + 1);
          if ((((((bVar1 == bVar2) || (bVar2 == 1 || ((bVar1 | bVar2) == 0x12 || bVar1 == 1))) &&
                (*(short *)((int)local_2c + 6) == *(short *)((int)param_2 + 6))) &&
               (((short)local_2c[2] == (short)param_2[2] && (local_2c[5] == param_2[5])))) &&
              (((short)local_2c[4] == (short)param_2[4] &&
               ((local_2c[6] == param_2[6] &&
                (iVar14 = SameRDataBody(local_2c + 1,param_2[9] + 4,SameDomainName), iVar14 != 0))))
              )) && (iVar14 = SameDomainName(*(undefined4 *)(*piVar10 + 0x20),param_2[8]),
                    iVar14 != 0)) {
            piVar13 = (int *)*piVar10;
            if (piVar13 == (int *)0x0) {
              iVar14 = *piVar8;
            }
            else {
              iVar14 = param_2[8];
              uVar4 = DNSTypeName(*(undefined2 *)((int)param_2 + 6));
              debugf_("mDNS_Register_internal: Duplicate record %p taking over from %p %##s (%s)",
                      piVar13,param_2,iVar14,uVar4);
              *piVar10 = *piVar13;
              if (param_2[0x1e] - 2U < 2) {
                *piVar13 = 0;
                iVar14 = InsertAuthRecord(param_1,param_1 + 0x10f4,piVar13);
                if (iVar14 == 0) {
                  uVar4 = GetRRDisplayString_rdb(piVar13 + 1,piVar13[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(0,"mDNS_Deregister_internal: ERROR!! cannot insert %s",uVar4);
                }
              }
              else {
                *piVar13 = *param_2;
                *param_2 = (int)piVar13;
              }
              *(char *)(piVar13 + 1) = (char)param_2[1];
              *(undefined1 *)((int)piVar13 + 0x7d) = *(undefined1 *)((int)param_2 + 0x7d);
              *(undefined1 *)((int)piVar13 + 0x7e) = *(undefined1 *)((int)param_2 + 0x7e);
              *(undefined1 *)((int)piVar13 + 0x7f) = *(undefined1 *)((int)param_2 + 0x7f);
              *(char *)(piVar13 + 0x20) = (char)param_2[0x20];
              piVar13[0x22] = param_2[0x22];
              *(undefined1 *)((int)piVar13 + 0x82) = *(undefined1 *)((int)param_2 + 0x82);
              piVar13[0x23] = param_2[0x23];
              piVar13[0x25] = param_2[0x25];
              iVar14 = param_2[0x27];
              iVar7 = param_2[0x28];
              iVar11 = param_2[0x29];
              piVar13[0x26] = param_2[0x26];
              piVar13[0x27] = iVar14;
              piVar13[0x28] = iVar7;
              piVar13[0x29] = iVar11;
              piVar13[0x2d] = param_2[0x2d];
              piVar13[0x2e] = param_2[0x2e];
              piVar13[0x2f] = param_2[0x2f];
              piVar13[0x30] = param_2[0x30];
              piVar13[0x3a] = param_2[0x3a];
              piVar13[0x37] = param_2[0x37];
              *(undefined1 *)((int)param_2 + 0x7f) = 0;
              *(undefined1 *)(param_2 + 0x20) = 0;
              iVar14 = *piVar8;
            }
            local_2c = (int *)0x0;
            goto joined_r0x0015d520;
          }
        }
        piVar10 = (int *)*piVar10;
        local_2c = (int *)*piVar10;
      } while (local_2c != (int *)0x0);
      iVar14 = *piVar8;
      local_2c = (int *)0x0;
joined_r0x0015d520:
      if (iVar14 == 0) goto LAB_0015d298;
    }
  }
  if (((param_2[7] == 0) && (*(char *)((int)param_2 + 0x46) == '\0')) &&
     (iVar14 = IsLocalDomain(param_2[8]), iVar14 == 0)) {
    if (*(char *)((int)param_2 + 0x7f) != '\0') {
      if (param_2[0x3e] != 0) {
        DisposeTCPConn();
        param_2[0x3e] = 0;
      }
      *(undefined1 *)(param_2 + 1) = 1;
      *(undefined1 *)(param_1 + 0x114) = 1;
      uDNS_DeregisterRecord(param_1,param_2);
      return 0;
    }
    *(undefined2 *)(param_2 + 0x3b) = 0;
    if (param_2[0x4d] != 0) {
      mDNS_StopNATOperation_internal(param_1,param_2 + 0x3f);
      param_2[0x4d] = 0;
    }
    if (param_2[0x3d] != 0) {
      CancelGetZoneData(param_1);
      param_2[0x3d] = 0;
    }
    if (param_2[0x3e] != 0) {
      DisposeTCPConn();
      param_2[0x3e] = 0;
    }
  }
  piVar10 = param_2 + 1;
  iVar14 = param_1 + 0x37;
  if (cVar3 == '\0') {
    uVar4 = GetRRDisplayString_rdb(piVar10,param_2[9] + 4,iVar14);
    LogMsgWithLevel(0,"mDNS_Deregister_internal: %s already marked kDNSRecordTypeUnregistered",uVar4
                   );
    if (*(int *)((int)param_2 + 0x49) == 0) goto LAB_0015d422;
  }
  else {
    if (cVar3 == '\x01') {
      uVar4 = GetRRDisplayString_rdb(piVar10,param_2[9] + 4,iVar14);
      LogMsgWithLevel(0,"mDNS_Deregister_internal: %s already marked kDNSRecordTypeDeregistering",
                      uVar4);
      return 0xfffefffb;
    }
    if ((*(int *)((int)param_2 + 0x49) == 0) &&
       ((cVar3 != '\b' ||
        ((*(char *)((int)param_2 + 0x7f) == '\0' && ((char)param_2[0x20] == '\0')))))) {
LAB_0015d422:
      if ((local_2c == (int *)0x0) && (param_2[0x1e] - 2U < 2)) {
        iVar7 = RemoveAuthRecord(param_1,param_1 + 0x10f4,param_2);
        if (*(int **)(iVar7 + 0x14) == param_2) {
          *(int *)(iVar7 + 0x14) = *param_2;
        }
      }
      else {
        *piVar8 = *param_2;
        if (*(int **)(param_1 + 0x1fc8) == param_2) {
          *(int *)(param_1 + 0x1fc8) = *param_2;
        }
      }
      if (*(int **)(param_1 + 0x1fcc) == param_2) {
        *(int *)(param_1 + 0x1fcc) = *param_2;
      }
      *param_2 = 0;
      uVar4 = GetRRDisplayString_rdb(piVar10,param_2[9] + 4,iVar14);
      verbosedebugf_("mDNS_Deregister_internal: Deleting record for %s",uVar4);
      *(undefined1 *)(param_2 + 1) = 0;
      bVar15 = param_3 - 2U == 1;
      if (param_3 - 2U < 2) {
        bVar15 = cVar3 == '\b';
      }
      if (bVar15) {
        iVar7 = param_2[8];
        uVar4 = DNSTypeName(*(undefined2 *)((int)param_2 + 6));
        debugf_("mDNS_Deregister_internal: Cannot have a conflict on a shared record! %##s (%s)",
                iVar7,uVar4);
      }
      if (param_2[0x31] != 0) {
        FUN_00158a54(param_1,param_2);
      }
      if (param_3 != 2) {
        iVar7 = *(int *)(param_1 + 0x30) + 1;
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 != *(int *)(param_1 + 0x2c)) {
          LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "mDNS_Deregister_internal",*(int *)(param_1 + 0x2c),iVar7);
        }
        if (mDNS_LoggingEnabled != 0) {
          uVar4 = GetRRDisplayString_rdb(piVar10,param_2[9] + 4,iVar14);
          LogMsgWithLevel(3,"mDNS_Deregister_internal: mStatus_MemFree for %s",uVar4);
        }
        if ((code *)param_2[0xf] != (code *)0x0) {
          (*(code *)param_2[0xf])(param_1,param_2,0xfffeff00);
        }
        iVar14 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x2c) != iVar14) {
          LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "mDNS_Deregister_internal",*(int *)(param_1 + 0x2c),iVar14);
          iVar14 = *(int *)(param_1 + 0x30);
        }
        *(int *)(param_1 + 0x30) = iVar14 + -1;
        goto LAB_0015d4c6;
      }
      FUN_00159f8c(param_1,(int)param_2 + 6,param_2 + 8);
      iVar7 = *(int *)(param_1 + 0x2c);
      iVar14 = *(int *)(param_1 + 0x30) + 1;
      *(int *)(param_1 + 0x30) = iVar14;
      if (iVar14 == iVar7) {
        pcVar12 = (code *)param_2[0xf];
        if (pcVar12 != (code *)0x0) goto LAB_0015d68a;
      }
      else {
        LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "mDNS_Deregister_internal",iVar7,iVar14);
        pcVar12 = (code *)param_2[0xf];
        if (pcVar12 != (code *)0x0) {
LAB_0015d68a:
          (*pcVar12)(param_1,param_2,0xfffefff4);
        }
        iVar7 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x2c) != iVar7) {
          LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "mDNS_Deregister_internal",*(int *)(param_1 + 0x2c),iVar7);
          iVar7 = *(int *)(param_1 + 0x30);
        }
      }
      piVar8 = *(int **)(param_1 + 0x1fc4);
      *(int *)(param_1 + 0x30) = iVar7 + -1;
      while (piVar8 != (int *)0x0) {
        if (*(char *)((int)piVar8 + 0x7d) == -1) {
          mDNS_Deregister_internal(param_1,piVar8,2);
          piVar8 = (int *)*piVar6;
        }
        else {
          piVar8 = (int *)*piVar8;
        }
      }
      goto LAB_0015d4c6;
    }
  }
  uVar4 = GetRRDisplayString_rdb(piVar10,param_2[9] + 4,iVar14);
  verbosedebugf_("mDNS_Deregister_internal: Starting deregistration for %s",uVar4);
  *(undefined1 *)(param_2 + 1) = 1;
  param_2[3] = 0;
  if (*(int *)((int)param_2 + 0x49) == 0) {
    if (param_3 == 1) {
      uVar9 = 1;
    }
    else {
      uVar9 = 3;
    }
  }
  else {
    uVar9 = 0x12;
  }
  *(undefined1 *)((int)param_2 + 0x7e) = uVar9;
  iVar14 = mDNSPlatformOneSecond;
  param_2[0x2d] = mDNSPlatformOneSecond * 2;
  param_2[0x2e] = *(int *)(param_1 + 0xdc) + iVar14 * -2;
  *(undefined1 *)(param_1 + 0x114) = 1;
  iVar14 = iVar14 / 10 + *(int *)(param_1 + 0xdc);
  if (-1 < *(int *)(param_1 + 0xfc) - iVar14) {
    *(int *)(param_1 + 0xfc) = iVar14;
  }
LAB_0015d4c6:
  mDNS_UpdateAllowSleep(param_1);
  return 0;
}
