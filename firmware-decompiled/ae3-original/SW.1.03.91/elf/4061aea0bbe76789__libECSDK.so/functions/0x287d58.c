// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: RecordRegistrationGotZoneData
// address: 0x287d58
// body: available
// range: 0x287d58-0x288487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2880a4 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2883ac to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x288448 to 0x1efb00 mDNS_StartNATOperation_internal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x288484 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void RecordRegistrationGotZoneData(long param_1,int param_2,long param_3)

{
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  long lVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  
  lVar8 = *(long *)(param_3 + 0x338);
  lVar11 = *(long *)(lVar8 + 0x158);
  if (lVar11 != param_3) {
    uVar13 = *(undefined8 *)(lVar8 + 0x28);
    uVar5 = DNSTypeName(*(undefined2 *)(lVar8 + 10));
    LogMsgWithLevel(0,"RecordRegistrationGotZoneData: nta (%p) != zoneData (%p)  %##s (%s)",lVar11,
                    param_3,uVar13,uVar5);
  }
  if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c)) {
    LogMsgWithLevel(0,"RecordRegistrationGotZoneData: mDNS_busy (%ld) != mDNS_reentrancy (%ld)");
  }
  plVar6 = *(long **)(param_1 + 0x3020);
  do {
    if (plVar6 == (long *)0x0) {
      LogMsgWithLevel(0,"RecordRegistrationGotZoneData - RR no longer in list.  Discarding.");
LAB_00287e0c:
      CancelGetZoneData(param_1,*(undefined8 *)(lVar8 + 0x158));
      *(undefined8 *)(lVar8 + 0x158) = 0;
      return;
    }
    if ((long *)lVar8 == plVar6) {
      if (param_2 == 0) {
        if (*(short *)(lVar8 + 0xc) == *(short *)(param_3 + 0x210)) {
          if (*(char *)(param_3 + 0x110) == '\0') {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,
                              "RecordRegistrationGotZoneData: No name server found claiming responsibility for \"%##s\"!"
                              ,*(undefined8 *)(lVar8 + 0x28));
            }
          }
          else {
            lVar11 = param_3 + 0x110;
            iVar3 = CountLabels(*(undefined8 *)(lVar8 + 0x28));
            iVar4 = CountLabels(lVar11);
            if (iVar3 < iVar4) {
              LogMsgWithLevel(0,
                              "RecordRegistrationGotZoneData: Zone \"%##s\" is longer than \"%##s\""
                              ,lVar11,*(undefined8 *)(lVar8 + 0x28));
              CancelGetZoneData(param_1,*(undefined8 *)(lVar8 + 0x158));
              *(undefined8 *)(lVar8 + 0x158) = 0;
              return;
            }
            uVar5 = SkipLeadingLabels(*(undefined8 *)(lVar8 + 0x28),iVar3 - iVar4);
            *(undefined8 *)(lVar8 + 0x150) = uVar5;
            uVar5 = SameDomainName(uVar5,lVar11);
            if ((int)uVar5 == 0) {
              LogMsgWithLevel(uVar5,
                              "RecordRegistrationGotZoneData: Zone \"%##s\" does not match \"%##s\" for \"%##s\""
                              ,*(undefined8 *)(lVar8 + 0x150),lVar11,*(undefined8 *)(lVar8 + 0x28));
              CancelGetZoneData(param_1,*(undefined8 *)(lVar8 + 0x158));
              *(undefined8 *)(lVar8 + 0x158) = 0;
              return;
            }
            if (*(short *)(param_3 + 0x312) != 0) {
              if (*(int *)(param_3 + 0x314) == 4) {
                if (*(int *)(param_3 + 0x318) != 0) goto LAB_00287ef0;
              }
              else if ((*(int *)(param_3 + 0x314) != 6) ||
                      ((*(int *)(param_3 + 0x318) != 0 || *(int *)(param_3 + 0x31c) != 0) ||
                       (*(int *)(param_3 + 800) != 0 || *(int *)(param_3 + 0x324) != 0))) {
LAB_00287ef0:
                if (*(char *)(param_3 + 0x212) != '\0') {
                  *(undefined4 *)(lVar8 + 0x148) = *(undefined4 *)(param_3 + 0x328);
                  debugf_("RecordRegistrationGotZoneData: Set zone information for %##s %##s to %#a:%d"
                          ,*(undefined8 *)(lVar8 + 0x28),lVar11,param_3 + 0x314,
                          CONCAT11(*(undefined1 *)(param_3 + 0x312),*(undefined1 *)(param_3 + 0x313)
                                  ));
                  if (*(int *)(lVar8 + 0x13c) == 3) {
                    mDNS_Lock_(param_1,"RecordRegistrationGotZoneData");
                    uDNS_DeregisterRecord(param_1,lVar8);
                    goto LAB_00288094;
                  }
                  if (*(short *)(lVar8 + 10) != 0x21) goto LAB_00288000;
                  mDNS_Lock_(param_1,"RecordRegistrationGotZoneData");
                  pcVar7 = (char *)GetServiceTarget(param_1,lVar8);
                  mDNS_Unlock_(param_1,"RecordRegistrationGotZoneData");
                  if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
                    sVar2 = *(short *)(lVar8 + 10);
                    if ((sVar2 == 2 || sVar2 == 5) || (sVar2 == 0x27 || sVar2 == 0xc)) {
                      puVar9 = (undefined1 *)(*(long *)(lVar8 + 0x30) + 4);
LAB_00288238:
                      if (mDNS_LoggingEnabled == 0) goto LAB_002881ac;
                    }
                    else {
                      if ((sVar2 == 0x24 || sVar2 == 0x15) || (sVar2 == 0xf || sVar2 == 0x12)) {
                        puVar9 = (undefined1 *)(*(long *)(lVar8 + 0x30) + 6);
                        goto LAB_00288238;
                      }
                      if (sVar2 == 0x21) {
                        puVar9 = (undefined1 *)(*(long *)(lVar8 + 0x30) + 10);
                        goto LAB_00288238;
                      }
                      if (mDNS_LoggingEnabled == 0) goto LAB_002881b4;
                      puVar9 = (undefined1 *)0x0;
                    }
                    LogMsgWithLevel(3,"RecordRegistrationGotZoneData - no target for %##s",
                                    *(undefined8 *)(lVar8 + 0x28));
                  }
                  else {
                    if (((*(short *)(lVar8 + 10) != 0x21) ||
                        ((((*(short *)(*(long *)(lVar8 + 0x30) + 8) == 0 ||
                           (iVar3 = mDNSv4AddrIsRFC1918(param_1 + 0x3090), iVar3 == 0)) ||
                          (lVar11 = *(long *)(lVar8 + 0x158), lVar11 == 0)) ||
                         ((*(int *)(lVar11 + 0x314) == 4 &&
                          (iVar3 = mDNSv4AddrIsRFC1918(lVar11 + 0x318), iVar3 != 0)))))) ||
                       (*(char *)(lVar8 + 0x70) != '\x02')) {
LAB_00288000:
                      mDNS_Lock_(param_1,"RecordRegistrationGotZoneData");
                      iVar3 = mDNSPlatformOneSecond;
                      if (*(int *)(lVar8 + 0x1c4) == 0) {
                        *(int *)(lVar8 + 0x100) = mDNSPlatformOneSecond;
                        *(int *)(lVar8 + 0x104) = *(int *)(param_1 + 0xe8) - iVar3;
                      }
                      iVar3 = FUN_00281198(param_1,lVar8,iVar3 + *(int *)(param_1 + 0xe8));
                      if (iVar3 != 0) {
                        if (mDNS_LoggingEnabled != 0) {
                          uVar5 = GetRRDisplayString_rdb
                                            (lVar8 + 8,*(long *)(lVar8 + 0x30) + 4,param_1 + 0x43);
                          LogMsgWithLevel(3,
                                          "RecordRegistrationGotZoneData: Delayed registration for %s"
                                          ,uVar5);
                        }
                        *(int *)(lVar8 + 0x104) = *(int *)(lVar8 + 0x104) + mDNSPlatformOneSecond;
                      }
LAB_00288094:
                      mDNS_Unlock_(param_1,"RecordRegistrationGotZoneData");
                      return;
                    }
                    lVar11 = GetAuthInfoForName(param_1,*(undefined8 *)(lVar8 + 0x28));
                    if ((lVar11 == 0) || (*(long *)(lVar11 + 0x10) == 0)) {
                      if (*(long *)(lVar8 + 0x1b0) == 0) {
                        if (mDNS_LoggingEnabled != 0) {
                          uVar5 = GetRRDisplayString_rdb
                                            (lVar8 + 8,*(long *)(lVar8 + 0x30) + 4,param_1 + 0x43);
                          LogMsgWithLevel(3,"RecordRegistrationGotZoneData StartRecordNatMap %s",
                                          uVar5);
                        }
                        *(undefined4 *)(lVar8 + 0x13c) = 6;
                        if (*(short *)(lVar8 + 10) != 0x21) {
                          if (mDNS_LoggingEnabled == 0) {
                            return;
                          }
                          LogMsgWithLevel(3,
                                          "StartRecordNatMap: Resource Record %##s type %d, not supported"
                                          ,*(undefined8 *)(lVar8 + 0x28));
                          return;
                        }
                        pbVar10 = *(byte **)(lVar8 + 0x28);
                        if (*pbVar10 != 0) {
                          pbVar10 = pbVar10 + (int)(*pbVar10 + 1);
                        }
                        if (*pbVar10 != 0) {
                          pbVar10 = pbVar10 + (int)(*pbVar10 + 1);
                        }
                        iVar3 = SameDomainLabel(pbVar10,&DAT_00403630);
                        uVar12 = 2;
                        if (iVar3 == 0) {
                          uVar5 = SameDomainLabel(pbVar10,&DAT_0040f0b8);
                          if ((int)uVar5 == 0) {
                            LogMsgWithLevel(uVar5,
                                            "StartRecordNatMap: could not determine transport protocol of service %##s"
                                            ,*(undefined8 *)(lVar8 + 0x28));
                            return;
                          }
                          uVar12 = 1;
                        }
                        if (*(long *)(lVar8 + 0x1b0) != 0) {
                          mDNS_StopNATOperation_internal(param_1,lVar8 + 0x168);
                        }
                        *(undefined1 *)(lVar8 + 0x198) = uVar12;
                        *(undefined2 *)(lVar8 + 0x19a) =
                             *(undefined2 *)(*(long *)(lVar8 + 0x30) + 8);
                        *(undefined2 *)(lVar8 + 0x19c) =
                             *(undefined2 *)(*(long *)(lVar8 + 0x30) + 8);
                        *(undefined4 *)(lVar8 + 0x1a0) = 0;
                        *(code **)(lVar8 + 0x1a8) = FUN_00284a48;
                        *(long *)(lVar8 + 0x1b0) = lVar8;
                        mDNS_StartNATOperation_internal(param_1,lVar8 + 0x168);
                        return;
                      }
                      if (mDNS_LoggingEnabled != 0) {
                        uVar5 = GetRRDisplayString_rdb
                                          (lVar8 + 8,*(long *)(lVar8 + 0x30) + 4,param_1 + 0x43);
                        LogMsgWithLevel(3,
                                        "RecordRegistrationGotZoneData: StartRecordNatMap for %s, state %d, context %p"
                                        ,uVar5,*(undefined4 *)(lVar8 + 0x13c),
                                        *(undefined8 *)(lVar8 + 0x1b0));
                      }
                      goto LAB_00288000;
                    }
                    sVar2 = *(short *)(lVar8 + 10);
                    lVar11 = *(long *)(lVar8 + 0x30);
                    puVar1 = (undefined1 *)(lVar11 + 4);
                    if ((sVar2 == 2 || sVar2 == 5) || (sVar2 == 0x27 || sVar2 == 0xc)) {
                      puVar9 = puVar1;
                    }
                    else if ((sVar2 == 0xf || sVar2 == 0x12) || (sVar2 == 0x24 || sVar2 == 0x15)) {
                      puVar9 = (undefined1 *)(lVar11 + 6);
                    }
                    else {
                      if (sVar2 != 0x21) {
                        uVar5 = GetRRDisplayString_rdb(lVar8 + 8,puVar1,param_1 + 0x43);
                        LogMsgWithLevel(0,
                                        "RecordRegistrationGotZoneData: ERROR!! AutoTunnel has Target_AutoHostAndNATMAP for %s"
                                        ,uVar5);
                        goto LAB_002881b4;
                      }
                      puVar9 = (undefined1 *)(lVar11 + 10);
                    }
                    uVar5 = GetRRDisplayString_rdb(lVar8 + 8,puVar1,param_1 + 0x43);
                    LogMsgWithLevel(0,
                                    "RecordRegistrationGotZoneData: ERROR!! AutoTunnel has Target_AutoHostAndNATMAP for %s"
                                    ,uVar5);
                  }
LAB_002881ac:
                  if (puVar9 != (undefined1 *)0x0) {
                    *puVar9 = 0;
                  }
LAB_002881b4:
                  *(undefined4 *)(lVar8 + 0x14) = 0;
                  *(undefined4 *)(lVar8 + 0x13c) = 8;
                  CancelGetZoneData(param_1,*(undefined8 *)(lVar8 + 0x158));
                  *(undefined8 *)(lVar8 + 0x158) = 0;
                  return;
                }
              }
            }
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,
                              "RecordRegistrationGotZoneData: No _dns-update._udp service found for \"%##s\"!"
                              ,*(undefined8 *)(lVar8 + 0x28));
            }
          }
        }
        else {
          LogMsgWithLevel(0,
                          "ERROR: New resource record\'s class (%d) does not match zone class (%d)")
          ;
        }
      }
      else if (param_2 != -0x10002) {
        LogMsgWithLevel(0,"RecordRegistrationGotZoneData: error %d",param_2);
      }
      goto LAB_00287e0c;
    }
    plVar6 = (long *)*plVar6;
  } while( true );
}

