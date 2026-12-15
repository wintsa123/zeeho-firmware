// 功能：功能未能确认；可见对 debugf_、LogMsgWithLevel 的调用。
// rea decompile_all
// name: uDNS_ReceiveMsg
// address: 0x2869d0
// body: available
// range: 0x2869d0-0x287553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x286ad4 to 0x1e7960 debugf_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void uDNS_ReceiveMsg(long param_1,short *param_2,long param_3,long param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  short sVar8;
  long *plVar9;
  int iVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  long *plVar18;
  ulong uVar19;
  char *pcVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined8 uVar23;
  ulong local_10;
  
  puVar21 = &DAT_004067e8;
  if (param_2[2] == 1) {
    puVar21 = &DAT_004067e0;
  }
  bVar4 = *(byte *)(param_2 + 1);
  puVar1 = &DAT_004067e8;
  if (param_2[3] == 1) {
    puVar1 = &DAT_004067e0;
  }
  puVar2 = &LAB_004067f8;
  if (param_2[4] == 1) {
    puVar2 = &DAT_004067f0;
  }
  pcVar20 = "s";
  if (param_2[5] == 1) {
    pcVar20 = "";
  }
  bVar5 = *(byte *)((long)param_2 + 3);
  debugf_("uDNS_ReceiveMsg from %#-15a with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes"
          ,param_4,param_2[2],puVar21,param_2[3],puVar1,param_2[4],puVar2,param_2[5],pcVar20,
          param_3 - (long)(param_2 + 6));
  if ((bVar4 & 0xf8) == 0x80) {
    iVar12 = FUN_0027f0f8(param_1,param_2,param_3,param_4,param_5);
    if (iVar12 != 0) {
      return;
    }
    for (plVar18 = *(long **)(param_1 + 0x140); plVar18 != (long *)0x0; plVar18 = (long *)*plVar18)
    {
      if ((((*(byte *)(param_2 + 1) >> 1 & 1) != 0) &&
          (*(short *)((long)plVar18 + 0x1ce) == *param_2)) &&
         (*(int *)(param_1 + 0xe8) - *(int *)(plVar18 + 2) < mDNSPlatformOneSecond * 0x3c)) {
        if (param_4 == 0) {
          LogMsgWithLevel(0,"uDNS_ReceiveMsg: TCP DNS response had TC bit set: ignoring");
        }
        else {
          if (plVar18[0x31] != 0) {
            DisposeTCPConn(plVar18[0x31]);
            plVar18[0x31] = 0;
          }
          uVar17 = FUN_002836f8(param_1,0,0,0,param_4,param_5,0,plVar18,0);
          plVar18[0x31] = uVar17;
        }
      }
    }
  }
  else if ((bVar4 & 0xf8) == 0xa8) {
    iVar13 = GetPktLease(param_1,param_2,param_3);
    iVar12 = iVar13 * mDNSPlatformOneSecond + *(int *)(param_1 + 0xe8);
    uVar14 = mDNSRandom((iVar13 * mDNSPlatformOneSecond) / 10);
    lVar16 = *(long *)(param_1 + 0x3038);
    if (lVar16 != 0) {
      uVar17 = GetRRDisplayString_rdb(lVar16 + 8,*(long *)(lVar16 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"uDNS_ReceiveMsg ERROR m->CurrentRecord already set %s",uVar17);
    }
    *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3020);
    bVar4 = bVar5 & 0xf;
    plVar18 = (long *)*(long *)(param_1 + 0x3020);
joined_r0x00286c58:
    plVar9 = plVar18;
    if (plVar9 != (long *)0x0) {
      plVar18 = (long *)*plVar9;
      *(long **)(param_1 + 0x3038) = plVar18;
      if ((plVar9[4] == 0) && (*(char *)((long)plVar9 + 0x72) == '\0')) {
        uVar17 = IsLocalDomain(plVar9[5]);
        if (((int)uVar17 == 0) && (*(short *)((long)plVar9 + 0x14c) == *param_2)) {
          if ((bVar5 & 0xf) == 0) {
            if (*(int *)(plVar9 + 0x28) == 0 || iVar13 == 0) {
              local_10 = 0;
            }
            else if ((*(int *)((long)plVar9 + 0x144) - iVar12 < 0) &&
                    (*(int *)((long)plVar9 + 0x13c) == 7)) {
              local_10 = 0;
            }
            else {
              *(int *)((long)plVar9 + 0x144) = iVar12;
              *(undefined1 *)(plVar9 + 0x38) = 0;
              local_10 = 0;
            }
          }
          else {
            uVar23 = plVar9[5];
            if (bVar4 == 6) {
              local_10 = 0xfffefff4;
              debugf_("name in use: %##s",uVar23);
            }
            else if (bVar4 == 5) {
              local_10 = 0xfffeffef;
              LogMsgWithLevel(uVar17,"Update %##s refused",uVar23);
            }
            else if (bVar4 == 8) {
              local_10 = 0xfffeffee;
              LogMsgWithLevel(uVar17,"Reregister refused (NXRRSET): %##s",uVar23);
            }
            else if (bVar4 == 9) {
              uVar19 = FUN_0027fbc0(param_1,param_2,param_3,uVar23);
              local_10 = uVar19 & 0xffffffff;
              if ((int)uVar19 == 0) {
                local_10 = 0xfffeffff;
                LogMsgWithLevel(uVar19,"Permission denied (NOAUTH): %##s",uVar23);
              }
            }
            else if (bVar4 == 1) {
              uVar19 = FUN_0027fbc0(param_1,param_2,param_3,uVar23);
              local_10 = uVar19 & 0xffffffff;
              if ((int)uVar19 == 0) {
                local_10 = 0xfffeffff;
                LogMsgWithLevel(uVar19,"Format Error: %##s",uVar23);
              }
            }
            else {
              local_10 = 0xfffeffff;
              LogMsgWithLevel(0,"Update %##s failed with rcode %d",uVar23,bVar4);
            }
          }
          sVar8 = 0;
          if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c) + 1) {
            LogMsgWithLevel(0,
                            "hndlRecordUpdateReply: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                           );
          }
          if (mDNS_LoggingEnabled != 0) {
            uVar6 = *(undefined1 *)((long)plVar9 + 0x14d);
            uVar7 = *(undefined1 *)((long)plVar9 + 0x14c);
            uVar3 = *(undefined4 *)((long)plVar9 + 0x13c);
            uVar17 = GetRRDisplayString_rdb(plVar9 + 1,plVar9[6] + 4,param_1 + 0x43);
            LogMsgWithLevel(3,"hndlRecordUpdateReply: err %d ID %d state %d %s(%p)",local_10,
                            CONCAT11(uVar7,uVar6),uVar3,uVar17,plVar9);
          }
          *(int *)((long)plVar9 + 0x1c4) = (int)local_10;
          FUN_0027f678(param_1,plVar9,uVar14);
          lVar16 = plVar9[0x2b];
          *(undefined2 *)((long)plVar9 + 0x14c) = 0;
          if (lVar16 != 0) {
            if (*(int *)(lVar16 + 0x354) != -1) {
              uVar17 = GetRRDisplayString_rdb(plVar9 + 1,plVar9[6] + 4,param_1 + 0x43);
              lVar16 = plVar9[0x2b];
              uVar23 = DNSTypeName(*(undefined2 *)(lVar16 + 0x610));
              LogMsgWithLevel(0,
                              "hndlRecordUpdateReply: ResourceRecord %s, zone info question %##s (%s) interval %d not -1"
                              ,uVar17,lVar16 + 0x510,uVar23,*(undefined4 *)(plVar9[0x2b] + 0x354));
              lVar16 = plVar9[0x2b];
            }
            sVar8 = *(short *)(lVar16 + 0x312);
            CancelGetZoneData(param_1);
            plVar9[0x2b] = 0;
          }
          if ((*(char *)(plVar9 + 1) == '\x01') && (*(int *)((long)plVar9 + 0x13c) == 3)) {
            debugf_("hndlRecordUpdateReply: Received reply for deregister record %##s type %d",
                    plVar9[5],*(undefined2 *)((long)plVar9 + 10));
            if ((int)local_10 != 0) {
              LogMsgWithLevel(0,"ERROR: Deregistration of record %##s type %d failed with error %d",
                              plVar9[5],*(undefined2 *)((long)plVar9 + 10),local_10);
            }
            *(undefined4 *)((long)plVar9 + 0x13c) = 4;
            CompleteDeregistration(param_1,plVar9);
            plVar18 = *(long **)(param_1 + 0x3038);
            goto joined_r0x00286c58;
          }
          if (*(char *)(param_1 + 0x121) == '\0') {
            if (*(int *)((long)plVar9 + 0x13c) == 7) {
              if ((int)local_10 != 0) {
                LogMsgWithLevel(0,"Update record failed for %##s (err %d)",plVar9[5],local_10);
              }
              *(undefined4 *)((long)plVar9 + 0x13c) = 2;
              if ((code *)plVar9[0x25] != (code *)0x0) {
                (*(code *)plVar9[0x25])(param_1,plVar9,plVar9[0x3b],*(undefined2 *)(plVar9 + 0x3a));
              }
              SetNewRData(plVar9 + 1,plVar9[0x3c],*(undefined2 *)((long)plVar9 + 0x1d2));
              plVar9[0x3b] = 0;
              plVar9[0x3c] = 0;
            }
            if (*(int *)(plVar9 + 0x37) != 0) {
              if (*(short *)((long)plVar9 + 10) != 0x21) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar23 = plVar9[5];
                  uVar17 = DNSTypeName();
                  LogMsgWithLevel(3,"hndlRecordUpdateReply: Deregistered %##s (%s), state %d",uVar23
                                  ,uVar17,*(undefined4 *)((long)plVar9 + 0x13c));
                }
                *(undefined4 *)(plVar9 + 0x37) = 0;
                if (*(int *)((long)plVar9 + 0x13c) != 3) {
                  uVar17 = GetRRDisplayString_rdb(plVar9 + 1,plVar9[6] + 4,param_1 + 0x43);
                  LogMsgWithLevel(0,
                                  "hndlRecordUpdateReply: ResourceRecord %s not in DeregPending state %d"
                                  ,uVar17,*(undefined4 *)((long)plVar9 + 0x13c));
                }
                goto LAB_00286e1c;
              }
              pcVar20 = (char *)GetServiceTarget(param_1,plVar9);
              if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
                if (*(int *)((long)plVar9 + 0x13c) == 3) {
                  if (mDNS_LoggingEnabled != 0) {
                    LogMsgWithLevel(3,
                                    "hndlSRVChanged: SRVChanged, No Target, SRV Deregistered for %##s, state %d"
                                    ,plVar9[5]);
                  }
                  sVar8 = *(short *)((long)plVar9 + 10);
                  *(undefined4 *)(plVar9 + 0x37) = 0;
                  if ((sVar8 == 2 || sVar8 == 5) || (sVar8 == 0x27 || sVar8 == 0xc)) {
                    puVar21 = (undefined1 *)(plVar9[6] + 4);
LAB_00287374:
                    if (puVar21 != (undefined1 *)0x0) {
                      *puVar21 = 0;
                    }
                  }
                  else {
                    if ((sVar8 == 0xf || sVar8 == 0x12) || (sVar8 == 0x24 || sVar8 == 0x15)) {
                      puVar21 = (undefined1 *)(plVar9[6] + 6);
                      goto LAB_00287374;
                    }
                    if (sVar8 == 0x21) {
                      puVar21 = (undefined1 *)(plVar9[6] + 10);
                      goto LAB_00287374;
                    }
                  }
                  *(undefined4 *)((long)plVar9 + 0x14) = 0;
                  *(undefined4 *)((long)plVar9 + 0x13c) = 8;
                  plVar18 = (long *)*(long *)(param_1 + 0x3038);
                }
                else {
                  if (*(int *)((long)plVar9 + 0x13c) != 1) {
                    if (mDNS_LoggingEnabled != 0) {
                      LogMsgWithLevel(3,
                                      "hndlSRVChanged: Not in DeregPending or RegPending state %##s, state %d"
                                      ,plVar9[5]);
                    }
                    goto LAB_002871c8;
                  }
                  if (mDNS_LoggingEnabled != 0) {
                    LogMsgWithLevel(3,
                                    "hndlSRVChanged: SRVChanged, No Target, Deregistering again %##s, state %d"
                                    ,plVar9[5]);
                  }
                  iVar10 = mDNSPlatformOneSecond;
                  *(int *)(plVar9 + 0x20) = mDNSPlatformOneSecond;
                  iVar15 = *(int *)(param_1 + 0xe8);
                  *(undefined4 *)((long)plVar9 + 0x13c) = 3;
                  *(int *)((long)plVar9 + 0x104) = iVar15 - iVar10;
                  plVar18 = (long *)*(long *)(param_1 + 0x3038);
                }
              }
              else if (*(int *)((long)plVar9 + 0x13c) == 3) {
LAB_00287288:
                sVar8 = *(short *)((long)plVar9 + 10);
                if ((sVar8 == 2 || sVar8 == 5) || (sVar8 == 0x27 || sVar8 == 0xc)) {
                  puVar21 = (undefined1 *)(plVar9[6] + 4);
LAB_002872b0:
                  if (puVar21 != (undefined1 *)0x0) {
                    *puVar21 = 0;
                  }
                }
                else {
                  if ((sVar8 == 0xf || sVar8 == 0x12) || (sVar8 == 0x24 || sVar8 == 0x15)) {
                    puVar21 = (undefined1 *)(plVar9[6] + 6);
                    goto LAB_002872b0;
                  }
                  if (sVar8 == 0x21) {
                    puVar21 = (undefined1 *)(plVar9[6] + 10);
                    goto LAB_002872b0;
                  }
                }
                *(undefined4 *)((long)plVar9 + 0x14) = 0;
                *(undefined4 *)((long)plVar9 + 0x13c) = 8;
                if (mDNS_LoggingEnabled != 0) {
                  LogMsgWithLevel(3,
                                  "hndlSRVChanged: SRVChanged, Valid Target %##s, Registering all records for %##s, state %d"
                                  ,pcVar20,plVar9[5]);
                }
                *(undefined4 *)(plVar9 + 0x37) = 0;
                FUN_002845b0(param_1,plVar9);
                plVar18 = (long *)*(long *)(param_1 + 0x3038);
              }
              else {
                if (*(int *)((long)plVar9 + 0x13c) == 1) {
                  iVar15 = SameDomainName(pcVar20,plVar9[6] + 10,pcVar20);
                  if (iVar15 == 0) goto LAB_00287288;
                  if (*(int *)((long)plVar9 + 0x13c) == 1) {
                    *(undefined4 *)((long)plVar9 + 0x13c) = 2;
                  }
                }
LAB_002871c8:
                *(undefined4 *)(plVar9 + 0x37) = 0;
                plVar18 = (long *)*(long *)(param_1 + 0x3038);
              }
              goto joined_r0x00286c58;
            }
            uVar22 = *(uint *)((long)plVar9 + 0x13c);
            if ((uVar22 & 0xfffffffb) == 1) {
              if ((int)local_10 != 0) {
                LogMsgWithLevel(0,
                                "hndlRecordUpdateReply: Registration of record %##s type %d failed with error %d"
                                ,plVar9[5],*(undefined2 *)((long)plVar9 + 10),local_10);
                if ((((*(int *)(plVar9 + 0x29) != 0) || (*(int *)(plVar9 + 0x28) == 0)) ||
                    ((int)local_10 != -0x10001)) || (sVar8 != 0x3500)) {
                  lVar16 = plVar9[0x3d];
                  if (lVar16 == 0) goto LAB_00286cb0;
                  uVar22 = *(uint *)((long)plVar9 + 0x13c);
                  goto LAB_0028709c;
                }
                LogMsgWithLevel(0,
                                "hndlRecordUpdateReply: Will retry update of record %##s without lease option"
                                ,plVar9[5]);
                *(undefined4 *)(plVar9 + 0x28) = 0;
                iVar15 = mDNSPlatformOneSecond;
                *(int *)(plVar9 + 0x20) = mDNSPlatformOneSecond;
                *(int *)((long)plVar9 + 0x104) = *(int *)(param_1 + 0xe8) - iVar15;
                plVar18 = (long *)*(long *)(param_1 + 0x3038);
                goto joined_r0x00286c58;
              }
              lVar16 = plVar9[0x3d];
              *(undefined4 *)((long)plVar9 + 0x13c) = 2;
              if (lVar16 != 0) goto LAB_00286fc8;
              bVar11 = uVar22 != 5;
            }
            else {
              lVar16 = plVar9[0x3d];
              if (lVar16 != 0) {
LAB_0028709c:
                if (uVar22 == 2) {
LAB_00286fc8:
                  iVar15 = mDNSPlatformOneSecond;
                  *(int *)(plVar9 + 0x20) = mDNSPlatformOneSecond;
                  *(undefined2 *)(plVar9 + 0x3a) = *(undefined2 *)((long)plVar9 + 0x14);
                  *(undefined2 *)((long)plVar9 + 0x1d2) = *(undefined2 *)((long)plVar9 + 0x1d4);
                  plVar9[0x3b] = plVar9[6];
                  plVar9[0x3c] = lVar16;
                  *(undefined4 *)((long)plVar9 + 0x13c) = 7;
                  plVar9[0x3d] = 0;
                  *(int *)((long)plVar9 + 0x104) = *(int *)(param_1 + 0xe8) - iVar15;
                  plVar18 = (long *)*(long *)(param_1 + 0x3038);
                  goto joined_r0x00286c58;
                }
              }
              bVar11 = true;
            }
            if (((int)local_10 == 0 && bVar11) && (plVar9[0xc] != 0)) {
              if (mDNS_LoggingEnabled != 0) {
                LogMsgWithLevel(3,"hndlRecordUpdateReply: Calling record callback on %##s",plVar9[5]
                               );
              }
              iVar15 = *(int *)(param_1 + 0x3c) + 1;
              *(int *)(param_1 + 0x3c) = iVar15;
              if (iVar15 != *(int *)(param_1 + 0x38)) {
                LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                                "hndlRecordUpdateReply");
              }
              (*(code *)plVar9[0xc])(param_1,plVar9,0);
              iVar15 = *(int *)(param_1 + 0x3c);
              if (*(int *)(param_1 + 0x38) != iVar15) {
                LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                                "hndlRecordUpdateReply");
                iVar15 = *(int *)(param_1 + 0x3c);
              }
              *(int *)(param_1 + 0x3c) = iVar15 + -1;
              plVar18 = (long *)*(long *)(param_1 + 0x3038);
              goto joined_r0x00286c58;
            }
          }
          else if ((*(short *)((long)plVar9 + 10) == 0x21) && (*(int *)((long)plVar9 + 0x13c) == 3))
          {
LAB_00286e1c:
            *(undefined4 *)((long)plVar9 + 0x13c) = 8;
            plVar18 = (long *)*(long *)(param_1 + 0x3038);
            goto joined_r0x00286c58;
          }
        }
LAB_00286cb0:
        plVar18 = *(long **)(param_1 + 0x3038);
      }
      goto joined_r0x00286c58;
    }
  }
  debugf_("Received unexpected response: ID %d matches no active records",
          CONCAT11((char)*param_2,*(undefined1 *)((long)param_2 + 1)));
  return;
}

