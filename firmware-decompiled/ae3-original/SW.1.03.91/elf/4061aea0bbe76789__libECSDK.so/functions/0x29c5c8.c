// 功能：功能未能确认；可见对 DomainNameHashValue、AuthGroupForRecord 的调用。
// rea decompile_all
// name: mDNS_Deregister_internal
// address: 0x29c5c8
// body: available
// range: 0x29c5c8-0x29cf5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 mDNS_Deregister_internal(long param_1,long *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  long *plVar10;
  long *plVar11;
  code *pcVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  cVar1 = (char)param_2[1];
  if (*(int *)((long)param_2 + 0xa4) - 2U < 2) {
    uVar5 = DomainNameHashValue(param_2[5]);
    lVar15 = AuthGroupForRecord(param_1 + 0x18f0,uVar5 % 499,param_2 + 1);
    if (lVar15 == 0) {
      return 0;
    }
    plVar10 = (long *)(lVar15 + 0x10);
    plVar11 = (long *)*plVar10;
    plVar13 = plVar11;
    if (plVar11 != (long *)0x0 && param_2 != plVar11) {
      while (plVar11 = (long *)*plVar13, param_2 != plVar11 && plVar11 != (long *)0x0) {
        plVar13 = plVar11;
      }
      goto LAB_0029c634;
    }
  }
  else {
    plVar11 = *(long **)(param_1 + 0x3020);
    plVar13 = plVar11;
    if (plVar11 == (long *)0x0 || param_2 == plVar11) {
      plVar10 = (long *)(param_1 + 0x3020);
    }
    else {
      while (plVar11 = (long *)*plVar13, plVar11 != (long *)0x0 && param_2 != plVar11) {
        plVar13 = plVar11;
      }
LAB_0029c634:
      plVar10 = plVar13;
    }
  }
  plVar13 = *(long **)(param_1 + 0x3028);
  if (plVar11 == (long *)0x0) {
    plVar10 = (long *)(param_1 + 0x3028);
    while (plVar11 = plVar13, plVar11 != (long *)0x0) {
      if (param_2 == plVar11) {
        *(undefined1 *)((long)param_2 + 0xab) = 0;
        if (*plVar10 != 0) {
          bVar4 = true;
          lVar15 = param_2[5];
          uVar8 = DNSTypeName(*(undefined2 *)((long)param_2 + 10));
          debugf_("mDNS_Deregister_internal: Deleting DuplicateRecord %p %##s (%s)",param_2,lVar15,
                  uVar8);
          if (*plVar10 != 0) goto LAB_0029c900;
        }
        break;
      }
      plVar10 = plVar11;
      plVar13 = (long *)*plVar11;
    }
LAB_0029c800:
    if (param_3 == 3) {
      return 0xfffefffb;
    }
LAB_0029cca8:
    uVar8 = GetRRDisplayString_rdb(param_2 + 1,param_2[6] + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"mDNS_Deregister_internal: Record %p not found in list %s",param_2,uVar8);
    return 0xfffefffb;
  }
  if (param_3 == 2) {
    if (plVar13 != (long *)0x0) {
      do {
        if (plVar13[4] == param_2[4]) {
          bVar2 = *(byte *)(plVar13 + 1);
          bVar3 = *(byte *)(param_2 + 1);
          if ((((((bVar2 == bVar3) || (((bVar2 | bVar3) == 0x12 || bVar2 == 1) || bVar3 == 1)) &&
                ((plVar13[1] & 0xffffffff0000U) == (param_2[1] & 0xffffffff0000U))) &&
               (((int)plVar13[3] == (int)param_2[3] &&
                (*(short *)((long)plVar13 + 0x14) == *(short *)((long)param_2 + 0x14))))) &&
              (*(int *)((long)plVar13 + 0x1c) == *(int *)((long)param_2 + 0x1c))) &&
             ((iVar6 = SameRDataBody(plVar13 + 1,param_2[6] + 4,SameDomainName), iVar6 != 0 &&
              (iVar6 = SameDomainName(plVar13[5],param_2[5]), iVar6 != 0)))) {
            *(undefined1 *)((long)plVar13 + 0xa9) = 0xff;
          }
        }
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
      if (*plVar10 == 0) goto LAB_0029cca8;
    }
LAB_0029c8fc:
    bVar4 = false;
  }
  else {
    plVar11 = (long *)(param_1 + 0x3028);
    if (plVar13 == (long *)0x0) goto LAB_0029c8fc;
    do {
      if (plVar13[4] == param_2[4]) {
        bVar2 = *(byte *)(plVar13 + 1);
        bVar3 = *(byte *)(param_2 + 1);
        if ((((bVar2 == bVar3) || (((bVar2 | bVar3) == 0x12 || bVar2 == 1) || bVar3 == 1)) &&
            ((plVar13[1] & 0xffffffff0000U) == (param_2[1] & 0xffffffff0000U))) &&
           ((((int)plVar13[3] == (int)param_2[3] &&
             (*(short *)((long)plVar13 + 0x14) == *(short *)((long)param_2 + 0x14))) &&
            ((*(int *)((long)plVar13 + 0x1c) == *(int *)((long)param_2 + 0x1c) &&
             ((iVar6 = SameRDataBody(plVar13 + 1,param_2[6] + 4,SameDomainName), iVar6 != 0 &&
              (iVar6 = SameDomainName(*(undefined8 *)(*plVar11 + 0x28),param_2[5]), iVar6 != 0))))))
           )) {
          plVar13 = (long *)*plVar11;
          if (plVar13 != (long *)0x0) {
            lVar15 = param_2[5];
            uVar8 = DNSTypeName(*(undefined2 *)((long)param_2 + 10));
            debugf_("mDNS_Register_internal: Duplicate record %p taking over from %p %##s (%s)",
                    plVar13,param_2,lVar15,uVar8);
            *plVar11 = *plVar13;
            if (*(int *)((long)param_2 + 0xa4) - 2U < 2) {
              *plVar13 = 0;
              lVar15 = InsertAuthRecord(param_1,param_1 + 0x18f0,plVar13);
              if (lVar15 == 0) {
                uVar8 = GetRRDisplayString_rdb(plVar13 + 1,plVar13[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(0,"mDNS_Deregister_internal: ERROR!! cannot insert %s",uVar8);
              }
            }
            else {
              *plVar13 = *param_2;
              *param_2 = (long)plVar13;
            }
            *(char *)(plVar13 + 1) = (char)param_2[1];
            *(undefined1 *)((long)plVar13 + 0xa9) = *(undefined1 *)((long)param_2 + 0xa9);
            *(undefined1 *)((long)plVar13 + 0xaa) = *(undefined1 *)((long)param_2 + 0xaa);
            *(undefined1 *)((long)plVar13 + 0xab) = *(undefined1 *)((long)param_2 + 0xab);
            *(undefined1 *)((long)plVar13 + 0xac) = *(undefined1 *)((long)param_2 + 0xac);
            plVar13[0x17] = param_2[0x17];
            *(undefined1 *)((long)plVar13 + 0xae) = *(undefined1 *)((long)param_2 + 0xae);
            plVar13[0x18] = param_2[0x18];
            *(int *)(plVar13 + 0x1a) = (int)param_2[0x1a];
            uVar8 = *(undefined8 *)((long)param_2 + 0xdc);
            *(undefined8 *)((long)plVar13 + 0xd4) = *(undefined8 *)((long)param_2 + 0xd4);
            *(undefined8 *)((long)plVar13 + 0xdc) = uVar8;
            *(int *)(plVar13 + 0x20) = (int)param_2[0x20];
            *(undefined4 *)((long)plVar13 + 0x104) = *(undefined4 *)((long)param_2 + 0x104);
            *(int *)(plVar13 + 0x21) = (int)param_2[0x21];
            plVar13[0x22] = param_2[0x22];
            *(int *)(plVar13 + 0x29) = (int)param_2[0x29];
            *(undefined4 *)((long)plVar13 + 0x13c) = *(undefined4 *)((long)param_2 + 0x13c);
            *(undefined2 *)((long)param_2 + 0xab) = 0;
            lVar15 = *plVar10;
            goto joined_r0x0029c7fc;
          }
          break;
        }
      }
      plVar11 = (long *)*plVar11;
      plVar13 = (long *)*plVar11;
    } while (plVar13 != (long *)0x0);
    lVar15 = *plVar10;
joined_r0x0029c7fc:
    bVar4 = false;
    if (lVar15 == 0) goto LAB_0029c800;
  }
LAB_0029c900:
  if (((param_2[4] == 0) && (*(char *)((long)param_2 + 0x72) == '\0')) &&
     (iVar6 = IsLocalDomain(param_2[5]), iVar6 == 0)) {
    if (*(char *)((long)param_2 + 0xab) != '\0') {
      if (param_2[0x2c] != 0) {
        DisposeTCPConn();
        param_2[0x2c] = 0;
      }
      *(undefined1 *)(param_2 + 1) = 1;
      *(undefined1 *)(param_1 + 0x120) = 1;
      uDNS_DeregisterRecord(param_1,param_2);
      return 0;
    }
    *(undefined2 *)((long)param_2 + 0x14c) = 0;
    if (param_2[0x36] != 0) {
      mDNS_StopNATOperation_internal(param_1,param_2 + 0x2d);
      param_2[0x36] = 0;
    }
    if (param_2[0x2b] != 0) {
      CancelGetZoneData(param_1);
      param_2[0x2b] = 0;
    }
    if (param_2[0x2c] != 0) {
      DisposeTCPConn();
      param_2[0x2c] = 0;
    }
  }
  plVar13 = param_2 + 1;
  lVar15 = param_1 + 0x43;
  if (cVar1 == '\0') {
    uVar8 = GetRRDisplayString_rdb(plVar13,param_2[6] + 4,lVar15);
    LogMsgWithLevel(0,"mDNS_Deregister_internal: %s already marked kDNSRecordTypeUnregistered",uVar8
                   );
    if (*(int *)((long)param_2 + 0x75) == 0) goto LAB_0029ca10;
  }
  else {
    if (cVar1 == '\x01') {
      uVar8 = GetRRDisplayString_rdb(plVar13,param_2[6] + 4,lVar15);
      LogMsgWithLevel(0,"mDNS_Deregister_internal: %s already marked kDNSRecordTypeDeregistering",
                      uVar8);
      return 0xfffefffb;
    }
    if ((*(int *)((long)param_2 + 0x75) == 0) &&
       ((cVar1 != '\b' || ((param_2[0x15] & 0xffff000000U) == 0)))) {
LAB_0029ca10:
      if ((bVar4) || (1 < *(int *)((long)param_2 + 0xa4) - 2U)) {
        *plVar10 = *param_2;
        if (*(long **)(param_1 + 0x3030) == param_2) {
          *(long *)(param_1 + 0x3030) = *param_2;
        }
      }
      else {
        lVar14 = RemoveAuthRecord(param_1,param_1 + 0x18f0,param_2);
        if (*(long **)(lVar14 + 0x28) == param_2) {
          *(long *)(lVar14 + 0x28) = *param_2;
        }
      }
      if (*(long **)(param_1 + 0x3038) == param_2) {
        *(long *)(param_1 + 0x3038) = *param_2;
      }
      *param_2 = 0;
      uVar8 = GetRRDisplayString_rdb(plVar13,param_2[6] + 4,lVar15);
      verbosedebugf_("mDNS_Deregister_internal: Deleting record for %s",uVar8);
      *(undefined1 *)(param_2 + 1) = 0;
      if (param_3 - 2U < 2 && cVar1 == '\b') {
        lVar14 = param_2[5];
        uVar8 = DNSTypeName(*(undefined2 *)((long)param_2 + 10));
        debugf_("mDNS_Deregister_internal: Cannot have a conflict on a shared record! %##s (%s)",
                lVar14,uVar8);
      }
      if (param_2[0x23] != 0) {
        FUN_00296400(param_1,param_2);
      }
      if (param_3 != 2) {
        iVar6 = *(int *)(param_1 + 0x3c) + 1;
        *(int *)(param_1 + 0x3c) = iVar6;
        if (iVar6 != *(int *)(param_1 + 0x38)) {
          LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "mDNS_Deregister_internal");
        }
        if (mDNS_LoggingEnabled != 0) {
          uVar8 = GetRRDisplayString_rdb(plVar13,param_2[6] + 4,lVar15);
          LogMsgWithLevel(3,"mDNS_Deregister_internal: mStatus_MemFree for %s",uVar8);
        }
        if ((code *)param_2[0xc] != (code *)0x0) {
          (*(code *)param_2[0xc])(param_1,param_2,0xfffeff00);
        }
        iVar6 = *(int *)(param_1 + 0x3c);
        if (*(int *)(param_1 + 0x38) != iVar6) {
          LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "mDNS_Deregister_internal");
          iVar6 = *(int *)(param_1 + 0x3c);
        }
        *(int *)(param_1 + 0x3c) = iVar6 + -1;
        goto LAB_0029cae0;
      }
      FUN_002980b8(param_1,(long)param_2 + 10,param_2 + 5);
      iVar7 = *(int *)(param_1 + 0x38);
      iVar6 = *(int *)(param_1 + 0x3c) + 1;
      *(int *)(param_1 + 0x3c) = iVar6;
      if (iVar6 == iVar7) {
        pcVar12 = (code *)param_2[0xc];
        if (pcVar12 != (code *)0x0) goto LAB_0029cdcc;
      }
      else {
        LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                        "mDNS_Deregister_internal",iVar7);
        pcVar12 = (code *)param_2[0xc];
        if (pcVar12 != (code *)0x0) {
LAB_0029cdcc:
          (*pcVar12)(param_1,param_2,0xfffefff4);
        }
        iVar7 = *(int *)(param_1 + 0x3c);
        if (*(int *)(param_1 + 0x38) != iVar7) {
          LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "mDNS_Deregister_internal",*(int *)(param_1 + 0x38),iVar7);
          iVar7 = *(int *)(param_1 + 0x3c);
        }
      }
      plVar10 = *(long **)(param_1 + 0x3028);
      *(int *)(param_1 + 0x3c) = iVar7 + -1;
      while (plVar10 != (long *)0x0) {
        if (*(char *)((long)plVar10 + 0xa9) == -1) {
          mDNS_Deregister_internal(param_1,plVar10,2);
          plVar10 = *(long **)(param_1 + 0x3028);
        }
        else {
          plVar10 = (long *)*plVar10;
        }
      }
      goto LAB_0029cae0;
    }
  }
  uVar8 = GetRRDisplayString_rdb(plVar13,param_2[6] + 4,lVar15);
  verbosedebugf_("mDNS_Deregister_internal: Starting deregistration for %s",uVar8);
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 1) = 1;
  uVar9 = 0x12;
  if ((*(int *)((long)param_2 + 0x75) == 0) && (uVar9 = 3, param_3 == 1)) {
    uVar9 = 1;
  }
  *(undefined1 *)((long)param_2 + 0xaa) = uVar9;
  iVar6 = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0x20) = mDNSPlatformOneSecond * 2;
  *(int *)((long)param_2 + 0x104) = *(int *)(param_1 + 0xe8) + iVar6 * -2;
  *(undefined1 *)(param_1 + 0x120) = 1;
  iVar6 = iVar6 / 10 + *(int *)(param_1 + 0xe8);
  if (-1 < *(int *)(param_1 + 0x108) - iVar6) {
    *(int *)(param_1 + 0x108) = iVar6;
  }
LAB_0029cae0:
  mDNS_UpdateAllowSleep(param_1);
  return 0;
}

