// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: uDNS_Tasks
// address: 0x289808
// body: available
// range: 0x289808-0x28a5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void uDNS_Tasks(long param_1)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  uint unaff_w28;
  int local_58;
  long local_38;
  undefined2 local_16;
  int local_14;
  long *local_10;
  long local_8;
  
  plVar18 = *(long **)(param_1 + 0x3020);
  local_58 = *(int *)(param_1 + 0xe8) + 0x3fffffff;
  *(int *)(param_1 + 0x305c) = local_58;
LAB_00289850:
  if (plVar18 != (long *)0x0) {
    do {
      plVar16 = (long *)0x0;
      do {
        iVar5 = mDNSPlatformOneSecond + *(int *)(param_1 + 0xe8);
        if (plVar16 == (long *)0x0) {
          while( true ) {
            plVar16 = plVar18;
            iVar5 = FUN_00281198(param_1,plVar16,iVar5);
            if (iVar5 != 0) break;
            if ((long *)*plVar16 == (long *)0x0) {
              plVar18 = *(long **)(param_1 + 0x3020);
              if (plVar18 == (long *)0x0) goto LAB_00289b0c;
              goto LAB_0028a05c;
            }
            iVar5 = mDNSPlatformOneSecond + *(int *)(param_1 + 0xe8);
            plVar18 = (long *)*plVar16;
          }
          plVar18 = plVar16;
LAB_0028988c:
          if (plVar18[0x19] != 0) {
            uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
            LogMsgWithLevel(0,"MarkRRForSending: Resourcerecord %s already marked for sending",
                            uVar10);
          }
          plVar18[0x19] = -1;
        }
        else {
          iVar5 = FUN_00281370(param_1,plVar16 + 0x2a,plVar16 + 0x2b,plVar18,iVar5);
          if (iVar5 != 0) goto LAB_0028988c;
        }
        plVar18 = (long *)*plVar18;
      } while (plVar18 != (long *)0x0);
      plVar19 = *(long **)(param_1 + 0x3020);
      plVar18 = (long *)0x0;
      if (plVar19 != (long *)0x0) {
        iVar5 = 0;
        do {
          if (((*(int *)((long)plVar19 + 0x13c) == 2 || *(int *)((long)plVar19 + 0x13c) == 5) &&
              (plVar19[0x19] != -1)) &&
             (iVar6 = FUN_00281370(param_1,plVar16 + 0x2a,plVar16 + 0x2b,plVar19,
                                   *(int *)(param_1 + 0xe8) + (int)plVar19[0x20] / 2), iVar6 != 0))
          {
            iVar5 = iVar5 + 1;
            plVar19[0x19] = -1;
          }
          plVar19 = (long *)*plVar19;
        } while (plVar19 != (long *)0x0);
        if ((iVar5 != 0) && (mDNS_LoggingEnabled != 0)) {
          LogMsgWithLevel(3,"MarkRRForSending: Accelereated %d records",iVar5);
        }
        plVar18 = *(long **)(param_1 + 0x3020);
      }
      lVar15 = param_1 + 0x6e74;
      iVar5 = 0;
      iVar6 = 0;
      local_38 = 0;
      bVar3 = true;
      local_10 = (long *)0x0;
      local_8 = 0;
      lVar17 = lVar15;
LAB_002899b8:
      if (plVar18 != (long *)0x0) {
        iVar5 = 0;
        local_38 = 0;
        local_14 = 0;
        local_10 = (long *)0x0;
        do {
          if (plVar18[0x19] == -1) {
            plVar18[0x19] = 0;
            if (local_10 == (long *)0x0) {
              iVar6 = 0x5a0;
              local_38 = GetAuthInfoForName_internal(param_1,plVar18[0x2a]);
              if ((local_38 != 0) && (iVar6 = 0x5a0, *(long *)(local_38 + 0x10) != 0)) {
                iVar6 = 0x22ec;
              }
              iVar8 = FUN_0027edb8(param_1,local_38);
              iVar6 = iVar6 - iVar8;
              if (iVar6 < 1) {
                LogMsgWithLevel(0,"SendGroupUpdates: ERROR!!: spaceleft is zero at the beginning");
                plVar18 = *(long **)(param_1 + 0x3020);
                if (plVar18 != (long *)0x0) goto LAB_00289f88;
                goto LAB_00289b0c;
              }
              uVar9 = mDNS_NewMessageID(param_1);
              local_8 = lVar15 + iVar6;
              local_16 = (undefined2)uVar9;
              InitializeDNSMessage(param_1 + 0x6e68,uVar9,0x28);
              uVar7 = DomainNameLengthLimit(plVar18[0x2a],plVar18[0x2a] + 0x100);
              local_14 = (uVar7 & 0xffff) + 4;
              iVar6 = iVar6 - local_14;
              if (iVar6 < 1) {
                LogMsgWithLevel(0,
                                "SendGroupUpdates: ERROR no space for zone information, disabling merge"
                               );
                plVar18 = *(long **)(param_1 + 0x3020);
                if (plVar18 != (long *)0x0) goto LAB_00289fc8;
                goto LAB_00289b0c;
              }
              unaff_w28 = unaff_w28 & 0xffff0000 |
                          (uint)(*(ushort *)((long)plVar18 + 0xc) >> 8) |
                          (*(ushort *)((long)plVar18 + 0xc) & 0xff) << 8;
              lVar17 = putZone(param_1 + 0x6e68,lVar15,local_8,plVar18[0x2a],unaff_w28);
              if (lVar17 == 0) {
                LogMsgWithLevel(0,"SendGroupUpdates: ERROR! Cannot put zone, disabling merge");
                plVar18 = *(long **)(param_1 + 0x3020);
                if (plVar18 != (long *)0x0) goto LAB_0028a008;
                goto LAB_00289b0c;
              }
              local_10 = plVar18;
            }
            lVar13 = plVar18[5];
            iVar8 = local_14 + -4;
            if (*(int *)((long)plVar18 + 0x13c) == 7) {
              uVar7 = (uint)*(ushort *)(plVar18 + 0x3a) + (uint)*(ushort *)((long)plVar18 + 0x1d2);
LAB_00289a28:
              uVar14 = uVar7;
              if (((char)plVar18[1] - 0x10U & 0xef) != 0) goto LAB_00289a44;
              uVar10 = DNSTypeName(*(undefined2 *)((long)plVar18 + 10));
              uVar4 = DomainNameLengthLimit(plVar18[5],plVar18[5] + 0x100);
              debugf_("RREstimatedSize: ResourceRecord %##s (%s), DomainNameLength %d, zoneSize %d, rdestimate %d"
                      ,lVar13,uVar10,uVar4,iVar8,uVar14);
              uVar7 = DomainNameLengthLimit(plVar18[5],plVar18[5] + 0x100);
              iVar8 = ((uVar7 & 0xffff) - iVar8) + 0x18 + uVar14;
            }
            else {
              uVar1 = *(ushort *)((long)plVar18 + 0x16);
              uVar14 = (uint)uVar1;
              uVar7 = (uint)uVar1;
              if (*(int *)((long)plVar18 + 0x13c) != 3) goto LAB_00289a28;
              uVar10 = DNSTypeName(*(undefined2 *)((long)plVar18 + 10));
              uVar4 = DomainNameLengthLimit(plVar18[5],plVar18[5] + 0x100);
              debugf_("RREstimatedSize: ResourceRecord %##s (%s), DomainNameLength %d, zoneSize %d, rdestimate %d"
                      ,lVar13,uVar10,uVar4,iVar8,(uint)uVar1);
              lVar13 = plVar18[5];
LAB_00289a44:
              uVar7 = DomainNameLengthLimit(lVar13,lVar13 + 0x100);
              iVar8 = ((uVar7 & 0xffff) - iVar8) + 0xc + uVar14;
            }
            iVar2 = iVar6 - iVar8;
            if (iVar2 < 0) goto LAB_00289c74;
            if (mDNS_LoggingEnabled == 0) {
              lVar13 = FUN_0027fef8(param_1,lVar17,plVar18,local_8);
            }
            else {
              uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(3,
                              "SendGroupUpdates: Building a message with resource record %s, next %p, state %d, ttl %d"
                              ,uVar10,lVar17,*(undefined4 *)((long)plVar18 + 0x13c),(int)plVar18[2])
              ;
              lVar13 = FUN_0027fef8(param_1,lVar17,plVar18,local_8);
            }
            if (lVar13 == 0) {
              uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(0,"SendGroupUpdates: ptr NULL while building message with %s",uVar10);
              plVar18 = *(long **)(param_1 + 0x3020);
              if (plVar18 != (long *)0x0) goto LAB_00289d40;
              goto LAB_00289b0c;
            }
            lVar17 = lVar13 - lVar17;
            iVar6 = iVar6 - (int)lVar17;
            if (iVar8 < lVar17) {
              uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(0,
                              "SendGroupUpdates: ERROR!! Record size estimation is wrong for %s, Estimate %d, Actual %d, state %d"
                              ,uVar10,iVar8,lVar17,*(undefined4 *)((long)plVar18 + 0x13c));
              iVar6 = iVar2;
            }
            iVar5 = iVar5 + 1;
            if (plVar18[0x2c] != 0) {
              DisposeTCPConn();
              plVar18[0x2c] = 0;
            }
            *(undefined2 *)((long)plVar18 + 0x14c) = local_16;
            FUN_0027f678(param_1,plVar18,0);
            plVar18 = (long *)*plVar18;
            lVar17 = lVar13;
          }
          else {
            plVar18 = (long *)*plVar18;
          }
          if (plVar18 == (long *)0x0) break;
        } while( true );
      }
      if (local_10 != (long *)0x0) {
        if (mDNS_LoggingEnabled != 0) {
          uVar10 = GetRRDisplayString_rdb(local_10 + 1,local_10[6] + 4,param_1 + 0x43);
          LogMsgWithLevel(3,"SendGroupUpdates: Parsed %d records and sending using %s",iVar5,uVar10)
          ;
        }
        FUN_00283c08(param_1,local_10,lVar17,local_38);
      }
      plVar18 = *(long **)(param_1 + 0x3020);
      if (!bVar3) goto LAB_00289d60;
      if (plVar18 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_00289b0c;
LAB_0028a05c:
  do {
    if (((plVar18[4] == 0) && (*(char *)((long)plVar18 + 0x72) == '\0')) &&
       (iVar5 = IsLocalDomain(plVar18[5]), iVar5 == 0)) {
      uVar7 = *(uint *)((long)plVar18 + 0x13c);
      if (uVar7 == 8) {
        debugf_("CheckRecordUpdates: Record %##s in NoTarget",plVar18[5]);
      }
      else if (uVar7 == 6) {
        debugf_("CheckRecordUpdates: Record %##s in NATMap",plVar18[5]);
      }
      else {
        iVar5 = (int)plVar18[0x20] + *(int *)((long)plVar18 + 0x104);
        if ((uVar7 - 1 < 3 || (uVar7 & 0xfffffffd) == 5) && (iVar5 - *(int *)(param_1 + 0xe8) < 1))
        {
          if (plVar18[0x2c] != 0) {
            DisposeTCPConn();
            plVar18[0x2c] = 0;
          }
          if (plVar18[0x2b] == 0) {
LAB_0028a28c:
            lVar15 = StartGetZoneData(param_1,plVar18[5],0,RecordRegistrationGotZoneData,plVar18);
            plVar18[0x2b] = lVar15;
          }
          else {
            if (*(int *)(plVar18[0x2b] + 0x318) == 0) {
              *(undefined2 *)((long)plVar18 + 0x14c) = 0;
              CancelGetZoneData(param_1);
              goto LAB_0028a28c;
            }
            if (*(int *)((long)plVar18 + 0x13c) != 3) {
              FUN_00283ed0(param_1,plVar18);
              iVar5 = (int)plVar18[0x20] + *(int *)((long)plVar18 + 0x104);
              if (0 < local_58 - iVar5) {
                local_58 = iVar5;
              }
              goto LAB_0028a054;
            }
            if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c) + 1) {
              LogMsgWithLevel(0,
                              "SendRecordDeRegistration: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                             );
              if ((plVar18[0x2b] == 0) || (*(int *)(plVar18[0x2b] + 0x318) == 0)) {
                uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(0,
                                "SendRecordDeRegistration: No zone info for Resource record %s RecordType %d"
                                ,uVar10,(char)plVar18[1]);
                iVar5 = *(int *)((long)plVar18 + 0x104) + (int)plVar18[0x20];
                goto LAB_0028a0c0;
              }
            }
            lVar15 = param_1 + 0x6e68;
            uVar10 = GetAuthInfoForName_internal(param_1,plVar18[5]);
            uVar11 = FUN_0027edb8(param_1,uVar10);
            lVar13 = (param_1 + 0x9160) - (uVar11 & 0xffffffff);
            uVar9 = mDNS_NewMessageID(param_1);
            *(short *)((long)plVar18 + 0x14c) = (short)uVar9;
            InitializeDNSMessage(lVar15,uVar9,0x28);
            lVar17 = putZone(lVar15,param_1 + 0x6e74,lVar13,plVar18[0x2a],
                             *(ushort *)((long)plVar18 + 0xc) >> 8 |
                             *(ushort *)((long)plVar18 + 0xc) << 8);
            if ((lVar17 == 0) || (lVar17 = FUN_0027fef8(param_1,lVar17,plVar18,lVar13), lVar17 == 0)
               ) {
              uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
              pcVar12 = "SendRecordDeregistration: Error formatting message for %s";
LAB_0028a50c:
              LogMsgWithLevel(0,pcVar12,uVar10);
              iVar5 = (int)plVar18[0x20] + *(int *)((long)plVar18 + 0x104);
              goto LAB_0028a0c0;
            }
            if ((int)plVar18[0x29] == 0) {
              if (mDNS_LoggingEnabled != 0) {
                uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(3,"SendRecordDeregistration UDP %s",uVar10);
              }
              lVar13 = plVar18[0x2b];
              if (lVar13 == 0) {
                uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
                pcVar12 = "SendRecordDeregistration:ERROR!! nta is NULL for %s";
                goto LAB_0028a50c;
              }
              uVar10 = GetAuthInfoForName_internal(param_1,plVar18[5]);
              iVar5 = mDNSSendDNSMessage(param_1,lVar15,lVar17,0,0,lVar13 + 0x314,
                                         *(undefined2 *)(lVar13 + 0x312),0,uVar10);
              if (iVar5 != 0) {
                debugf_("ERROR: SendRecordDeregistration - mDNSSendDNSMessage - %d",iVar5);
              }
            }
            else {
              lVar13 = plVar18[0x2c];
              if (mDNS_LoggingEnabled == 0) {
                if (lVar13 != 0) goto LAB_0028a42c;
              }
              else {
                uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(3,"SendRecordDeregistration TCP %p %s",lVar13,uVar10);
                lVar13 = plVar18[0x2c];
                if (lVar13 != 0) {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
                    LogMsgWithLevel(3,
                                    "SendRecordDeregistration: Disposing existing TCP connection for %s"
                                    ,uVar10);
                    lVar13 = plVar18[0x2c];
                    if (lVar13 == 0) goto LAB_0028a434;
                  }
LAB_0028a42c:
                  DisposeTCPConn(lVar13);
                  plVar18[0x2c] = 0;
                }
              }
LAB_0028a434:
              lVar13 = plVar18[0x2b];
              if (lVar13 == 0) {
                uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
                pcVar12 = "SendRecordDeregistration:Private:ERROR!! nta is NULL for %s";
                goto LAB_0028a50c;
              }
              lVar15 = FUN_002836f8(param_1,lVar15,lVar17,1,lVar13 + 0x314,
                                    *(undefined2 *)(lVar13 + 0x312),lVar13 + 0x212,0,plVar18);
              plVar18[0x2c] = lVar15;
            }
          }
          FUN_0027f678(param_1,plVar18,0);
          iVar5 = (int)plVar18[0x20] + *(int *)((long)plVar18 + 0x104);
          if (0 < local_58 - iVar5) {
            local_58 = iVar5;
          }
        }
        else {
LAB_0028a0c0:
          if (0 < local_58 - iVar5) {
            local_58 = iVar5;
          }
        }
      }
    }
LAB_0028a054:
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00289b0c:
  if (0 < *(int *)(param_1 + 0x305c) - local_58) {
    *(int *)(param_1 + 0x305c) = local_58;
  }
  for (plVar18 = *(long **)(param_1 + 0x3068); plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
    iVar5 = *(int *)((long)plVar18 + 0x134);
    if (iVar5 != 0) {
      if (*(int *)(param_1 + 0xe8) - iVar5 < 0) {
        if (0 < *(int *)(param_1 + 0x305c) - iVar5) {
          *(int *)(param_1 + 0x305c) = iVar5;
        }
      }
      else {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"DNS server %#a:%d out of penalty box",plVar18 + 2,
                          CONCAT11(*(undefined1 *)((long)plVar18 + 0x24),
                                   *(undefined1 *)((long)plVar18 + 0x25)));
        }
        *(undefined4 *)((long)plVar18 + 0x134) = 0;
      }
    }
  }
  lVar15 = *(long *)(param_1 + 0x150);
  if (lVar15 != 0) {
    uVar10 = DNSTypeName(*(undefined2 *)(lVar15 + 0x2d0));
    LogMsgWithLevel(0,"uDNS_Tasks ERROR m->CurrentQuestion already set: %##s (%s)",lVar15 + 0x1d0,
                    uVar10);
  }
  *(long **)(param_1 + 0x150) = *(long **)(param_1 + 0x140);
  plVar18 = *(long **)(param_1 + 0x140);
joined_r0x00289b98:
  plVar16 = plVar18;
  if ((plVar16 == (long *)0x0) || ((long *)*(long *)(param_1 + 0x148) == plVar16)) {
    *(undefined8 *)(param_1 + 0x150) = 0;
    return;
  }
  if (((0 < *(int *)((long)plVar16 + 0x14)) && (plVar16[9] == 0)) &&
     (*(short *)((long)plVar16 + 0x1ce) != 0)) goto code_r0x0028a170;
  goto LAB_00289bc0;
LAB_00289f88:
  do {
    plVar18[0x19] = 0;
    *(undefined4 *)((long)plVar18 + 0x1bc) = 1;
    ActivateUnicastRegistration(param_1,plVar18);
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
  goto LAB_00289d5c;
LAB_00289fc8:
  do {
    plVar18[0x19] = 0;
    *(undefined4 *)((long)plVar18 + 0x1bc) = 1;
    ActivateUnicastRegistration(param_1,plVar18);
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
  goto LAB_00289d5c;
LAB_0028a008:
  do {
    plVar18[0x19] = 0;
    *(undefined4 *)((long)plVar18 + 0x1bc) = 1;
    ActivateUnicastRegistration(param_1,plVar18);
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
  goto LAB_00289d5c;
LAB_00289c74:
  if (iVar5 == 0) {
    if (mDNS_LoggingEnabled != 0) {
      uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"SendGroupUpdates: Skipping message %s, spaceleft %d, rrSize %d",uVar10,
                      iVar6,iVar8);
    }
    plVar18[0x19] = -1;
    iVar8 = mDNSPlatformOneSecond;
    bVar3 = false;
    local_10 = (long *)0x0;
    *(int *)(plVar18 + 0x20) = mDNSPlatformOneSecond;
    *(int *)((long)plVar18 + 0x104) = *(int *)(param_1 + 0xe8) - iVar8;
    plVar18 = (long *)*plVar18;
  }
  else {
    if (mDNS_LoggingEnabled != 0) {
      uVar10 = GetRRDisplayString_rdb(local_10 + 1,local_10[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(3,
                      "SendGroupUpdates:1: Parsed %d records and sending using %s, spaceleft %d, rrSize %d"
                      ,iVar5,uVar10,iVar6,iVar8);
    }
    FUN_00283c08(param_1,local_10,lVar17,local_38);
  }
  goto LAB_002899b8;
LAB_00289d40:
  do {
    plVar18[0x19] = 0;
    *(undefined4 *)((long)plVar18 + 0x1bc) = 1;
    ActivateUnicastRegistration(param_1,plVar18);
    plVar18 = (long *)*plVar18;
  } while (plVar18 != (long *)0x0);
LAB_00289d5c:
  plVar18 = *(long **)(param_1 + 0x3020);
LAB_00289d60:
  if (plVar18 == (long *)0x0) goto LAB_00289b0c;
LAB_00289d88:
  do {
    plVar16 = (long *)*plVar18;
    if (plVar18[0x19] == -1) {
      if ((*(int *)((long)plVar18 + 0x104) + (int)plVar18[0x20]) - *(int *)(param_1 + 0xe8) < 1) {
        plVar18[0x19] = 0;
        FUN_00283ed0(param_1,plVar18);
        plVar18 = plVar16;
        if (plVar16 == (long *)0x0) break;
        goto LAB_00289d88;
      }
      uVar10 = GetRRDisplayString_rdb(plVar18 + 1,plVar18[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"CheckGroupRecordUpdates: ERROR!! Resourcerecord %s not ready",uVar10);
    }
    plVar18 = plVar16;
  } while (plVar16 != (long *)0x0);
  plVar18 = *(long **)(param_1 + 0x3020);
  goto LAB_00289850;
code_r0x0028a170:
  uDNS_CheckCurrentQuestion(param_1);
  plVar18 = *(long **)(param_1 + 0x150);
  if (*(long **)(param_1 + 0x150) == plVar16) {
    iVar5 = *(int *)(plVar16 + 2) + *(int *)((long)plVar16 + 0x14);
    if (0 < *(int *)(param_1 + 0x305c) - iVar5) {
      *(int *)(param_1 + 0x305c) = iVar5;
    }
LAB_00289bc0:
    plVar18 = (long *)*plVar16;
    *(long **)(param_1 + 0x150) = plVar18;
  }
  goto joined_r0x00289b98;
}

