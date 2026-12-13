// 功能：功能未能确认；可见对 startLLQHandshake、sendLLQRefresh 的调用。
// rea decompile_all
// name: uDNS_CheckCurrentQuestion
// address: 0x288658
// body: available
// range: 0x288658-0x2890d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x288cc8 to 0x1e7370 SetNextQueryTime (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void uDNS_CheckCurrentQuestion(long param_1)

{
  long *plVar1;
  ulong uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined1 *puVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined2 uVar20;
  long *plVar21;
  long lVar22;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar23;
  
  plVar21 = *(long **)(param_1 + 0x150);
  if (*(int *)(param_1 + 0xe8) - ((int)plVar21[2] + *(int *)((long)plVar21 + 0x14)) < 0) {
    return;
  }
  iVar11 = *(int *)((long)plVar21 + 0x2d4);
  if (iVar11 != 0) {
    iVar16 = *(int *)((long)plVar21 + 0x194);
    if (iVar16 == 2) {
      if ((plVar21[8] == 0) || (*(long *)(plVar21[8] + 0x10) == 0)) {
        FUN_0027f480(param_1,plVar21,0);
        iVar11 = *(int *)((long)plVar21 + 0x2d4);
      }
      else {
LAB_002888b8:
        startLLQHandshake(param_1,plVar21);
        iVar11 = *(int *)((long)plVar21 + 0x2d4);
      }
    }
    else if (iVar16 == 3) {
      sendLLQRefresh(param_1,plVar21);
      iVar11 = *(int *)((long)plVar21 + 0x2d4);
    }
    else if (iVar16 == 1) goto LAB_002888b8;
    if ((iVar11 != 0) && (*(int *)((long)plVar21 + 0x194) != 4)) {
      return;
    }
  }
  plVar1 = plVar21 + 0x3a;
  bVar4 = *(byte *)((long)plVar21 + 0x164);
  lVar17 = plVar21[0x2a];
  if (bVar4 < 2) {
    if (lVar17 == 0) {
      if ((short)plVar21[0x2c] == 0) goto LAB_002886ec;
      goto LAB_00288af8;
    }
  }
  else {
    if ((lVar17 != 0) && (mDNS_LoggingEnabled != 0)) {
      uVar19 = DNSTypeName((short)plVar21[0x5a]);
      LogMsgWithLevel(3,
                      "uDNS_CheckCurrentQuestion: Sent %d unanswered queries for %##s (%s) to %#a:%d (%##s)"
                      ,bVar4,plVar1,uVar19,lVar17 + 0x10,
                      CONCAT11(*(undefined1 *)(lVar17 + 0x24),*(undefined1 *)(lVar17 + 0x25)),
                      lVar17 + 0x34);
    }
    PenalizeDNSServer(param_1,plVar21);
    lVar17 = plVar21[0x2a];
    *(undefined2 *)(plVar21 + 0x2c) = 1;
    if (lVar17 == 0) {
LAB_00288af8:
      *(undefined2 *)((long)plVar21 + 0x162) = 1;
      SetValidDNSServers(param_1,plVar21);
      lVar17 = GetServerForQuestion(param_1,plVar21);
      if (lVar17 != 0) {
        if (mDNS_LoggingEnabled != 0) {
          uVar19 = DNSTypeName((short)plVar21[0x5a]);
          LogMsgWithLevel(3,
                          "uDNS_checkCurrentQuestion: Retrying question %p %##s (%s) DNS Server %#a:%d ThisQInterval %d"
                          ,plVar21,plVar1,uVar19,lVar17 + 0x10,
                          CONCAT11(*(undefined1 *)(lVar17 + 0x24),*(undefined1 *)(lVar17 + 0x25)),
                          *(undefined4 *)((long)plVar21 + 0x14));
        }
        DNSServerChangeForQuestion(param_1,plVar21,lVar17);
      }
      for (plVar18 = (long *)*plVar21; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
        if ((long *)plVar18[9] == plVar21) {
          plVar18[0x2b] = plVar21[0x2b];
          plVar18[0x2a] = plVar21[0x2a];
        }
      }
      lVar17 = plVar21[0x2a];
      if (lVar17 == 0) goto LAB_002886ec;
    }
  }
  if (*(int *)(lVar17 + 0x2c) == 3) {
LAB_002886ec:
    uVar10 = DomainNameHashValue(plVar1);
    uVar10 = uVar10 % 499;
    lVar17 = CacheGroupForName(param_1,uVar10,(int)plVar21[1],plVar1);
    uVar23 = (undefined4)((ulong)in_stack_ffffffffffffff80 >> 0x20);
    if (lVar17 != 0) {
      for (plVar18 = *(long **)(lVar17 + 0x10);
          uVar23 = (undefined4)((ulong)in_stack_ffffffffffffff80 >> 0x20), plVar18 != (long *)0x0;
          plVar18 = (long *)*plVar18) {
        iVar11 = SameNameRecordAnswersQuestion(plVar18 + 1,plVar21);
        if (iVar11 != 0) {
          mDNS_PurgeCacheResourceRecord(param_1,plVar18);
        }
      }
    }
    lVar13 = plVar21[0x2a];
    if (lVar13 == 0) {
      lVar13 = plVar21[0x2b];
      iVar11 = *(int *)((long)plVar21 + 0x15c);
      if ((int)lVar13 != 0 || iVar11 != 0) {
        uVar19 = DNSTypeName((short)plVar21[0x5a]);
        LogMsgWithLevel(0,
                        "uDNS_CheckCurrentQuestion: ERROR!!: valid DNSServer bits not zero 0x%x, 0x%x for question %##s (%s)"
                        ,iVar11,(int)lVar13,plVar1,uVar19);
      }
      SetValidDNSServers(param_1,plVar21);
      if ((int)plVar21[0x2b] == 0 && *(int *)((long)plVar21 + 0x15c) == 0) {
        uVar20 = (undefined2)plVar21[0x5a];
        if (mDNS_LoggingEnabled == 0) {
          *(undefined4 *)((long)plVar21 + 0x14) = 0;
        }
        else {
          uVar19 = DNSTypeName(uVar20);
          LogMsgWithLevel(3,"uDNS_CheckCurrentQuestion: no DNS server for %##s (%s)",plVar1,uVar19);
          uVar20 = (undefined2)plVar21[0x5a];
          *(undefined4 *)((long)plVar21 + 0x14) = 0;
        }
      }
      else {
        *(int *)((long)plVar21 + 0x14) = *(int *)((long)plVar21 + 0x14) * 3;
        *(undefined4 *)(plVar21 + 2) = *(undefined4 *)(param_1 + 0xe8);
        SetNextQueryTime(param_1,plVar21);
        lVar13 = GetServerForQuestion(param_1,plVar21);
        plVar21[0x2a] = lVar13;
        for (plVar18 = (long *)*plVar21; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
          if ((long *)plVar18[9] == plVar21) {
            plVar18[0x2b] = plVar21[0x2b];
            plVar18[0x2a] = plVar21[0x2a];
          }
        }
        uVar20 = (undefined2)plVar21[0x5a];
        if (mDNS_LoggingEnabled != 0) {
          uVar3 = *(undefined4 *)((long)plVar21 + 0x2e4);
          uVar19 = DNSTypeName(uVar20);
          lVar13 = plVar21[0x2a];
          if (lVar13 == 0) {
            lVar22 = 0;
            uVar5 = 0;
            uVar6 = 0;
          }
          else {
            uVar5 = *(undefined1 *)(lVar13 + 0x24);
            lVar22 = lVar13 + 0x10;
            uVar6 = *(undefined1 *)(lVar13 + 0x25);
          }
          LogMsgWithLevel(3,
                          "uDNS_checkCurrentQuestion: Tried all DNS servers, retry question %p SuppressUnusable %d %##s (%s) with DNS Server %#a:%d after 60 seconds, ThisQInterval %d"
                          ,plVar21,uVar3,plVar1,uVar19,lVar22,CONCAT11(uVar5,uVar6),
                          CONCAT44(uVar23,*(undefined4 *)((long)plVar21 + 0x14)));
          uVar20 = (undefined2)plVar21[0x5a];
        }
      }
    }
    else {
      *(undefined4 *)((long)plVar21 + 0x14) = 0;
      LogMsgWithLevel(0,"uDNS_CheckCurrentQuestion DNS server %#a:%d for %##s is disabled",
                      lVar13 + 0x10,
                      CONCAT11(*(undefined1 *)(lVar13 + 0x24),*(undefined1 *)(lVar13 + 0x25)),plVar1
                     );
      uVar20 = (undefined2)plVar21[0x5a];
    }
    uVar7 = *(undefined2 *)((long)plVar21 + 0x2d2);
    lVar13 = plVar21[1];
    iVar11 = CountLabels(plVar1);
    if (iVar11 < 4) {
      uVar19 = 0x3c;
      debugf_("WABQuestion: question %##s, not enough labels",plVar1);
    }
    else {
      puVar14 = &LAB_00407710;
      lVar22 = 1;
      do {
        lVar22 = lVar22 + 1;
        iVar11 = SameDomainLabel(puVar14,plVar1);
        if (iVar11 != 0) {
          debugf_("WABquestion: WAB question %##s, label1 match",plVar1);
          bVar4 = *(byte *)(plVar21 + 0x3a);
          lVar22 = (long)plVar1 + (ulong)bVar4 + 1;
          iVar11 = SameDomainLabel(lVar22,&DAT_00407af0);
          if (iVar11 == 0) {
            uVar19 = 0x3c;
            debugf_("WABquestion: Not a WAB question %##s, label2 mismatch",plVar1);
          }
          else {
            debugf_("WABquestion: WAB question %##s, label2 match",plVar1);
            iVar11 = SameDomainLabel(lVar22 + (ulong)*(byte *)((long)plVar1 + (ulong)bVar4 + 1) + 1,
                                     &DAT_0040f0b8);
            if (iVar11 == 0) {
              uVar19 = 0x3c;
              debugf_("WABquestion: Not a WAB question %##s, label3 mismatch",plVar1);
            }
            else {
              debugf_("WABquestion: WAB question %##s, label3 match",plVar1);
              uVar19 = 900;
              if (mDNS_LoggingEnabled != 0) {
                LogMsgWithLevel(3,"WABquestion: Question %##s is a WAB question",plVar1);
              }
            }
          }
          goto LAB_00288b8c;
        }
        puVar14 = (&PTR_LAB_004aaa30)[lVar22];
      } while (puVar14 != (undefined1 *)0x0);
      debugf_("WABquestion: Not a WAB question %##s, label1 mismatch",plVar1);
      uVar19 = 0x3c;
    }
LAB_00288b8c:
    MakeNegativeCacheRecord
              (param_1,param_1 + 0x9160,plVar1,(int)lVar13,uVar20,uVar7,uVar19,0,plVar21[0x2a]);
    *(undefined1 *)((long)plVar21 + 0x164) = 0;
    iVar11 = *(int *)(param_1 + 0xe8);
    if (iVar11 == 0) {
      iVar11 = 1;
    }
    CreateNewCacheEntry(param_1,uVar10,lVar17,iVar11);
    iVar11 = *(int *)(param_1 + 0xe8);
    if (iVar11 == 0) {
      iVar11 = 1;
    }
    ScheduleNextCacheCheckTime(param_1,uVar10,iVar11);
    *(undefined1 *)(param_1 + 0x9168) = 0;
    return;
  }
  lVar17 = param_1 + 0x6e68;
  uVar2 = param_1 + 0x6e74;
  InitializeDNSMessage(lVar17,*(undefined2 *)((long)plVar21 + 0x1ce),1);
  if ((*(int *)(plVar21[0x2a] + 0x2c) == 0) && (iVar11 = FUN_0027ed08(plVar21), iVar11 == 0)) {
    lVar13 = plVar21[0x2a];
    if (mDNSPlatformOneSecond * 3 <= *(int *)(param_1 + 0xe8) - *(int *)(lVar13 + 0x30)) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"Sending DNS test query to %#a:%d",lVar13 + 0x10,
                        CONCAT11(*(undefined1 *)(lVar13 + 0x24),*(undefined1 *)(lVar13 + 0x25)));
        lVar13 = plVar21[0x2a];
      }
      *(int *)((long)plVar21 + 0x14) = mDNSPlatformOneSecond;
      *(undefined4 *)(lVar13 + 0x30) = *(undefined4 *)(param_1 + 0xe8);
      uVar15 = putQuestion(lVar17,uVar2,param_1 + 0x9160,&DAT_00403370,0xc,1);
      bVar9 = false;
      *(undefined2 *)(plVar21[0x2a] + 0x26) = *(undefined2 *)(param_1 + 0x6e68);
      goto LAB_0028896c;
    }
LAB_00288f78:
    iVar11 = mDNSPlatformOneSecond * 0xe10;
    uVar20 = (undefined2)plVar21[0x5a];
    iVar16 = *(int *)((long)plVar21 + 0x14) * 3;
    *(int *)((long)plVar21 + 0x14) = iVar16;
    *(char *)((long)plVar21 + 0x164) = *(char *)((long)plVar21 + 0x164) + '\x01';
    if (iVar11 < iVar16) {
      *(int *)((long)plVar21 + 0x14) = iVar11;
      iVar16 = iVar11;
    }
  }
  else {
    bVar9 = false;
    uVar15 = putQuestion(lVar17,uVar2,param_1 + 0x9160,plVar1,(short)plVar21[0x5a],
                         *(undefined2 *)((long)plVar21 + 0x2d2));
    if (plVar21[8] != 0) {
      bVar9 = *(long *)(plVar21[8] + 0x10) != 0;
    }
LAB_0028896c:
    if ((uVar2 < uVar15) &&
       ((*(int *)(plVar21[0x2a] + 0x2c) != 2 || (iVar11 = FUN_0027ed08(plVar21), iVar11 != 0)))) {
      if (!bVar9) {
        uVar19 = DNSTypeName((short)plVar21[0x5a]);
        lVar13 = plVar21[0x2a];
        if (lVar13 == 0) {
          lVar22 = 0;
          uVar5 = 0;
          uVar6 = 0;
        }
        else {
          uVar5 = *(undefined1 *)(lVar13 + 0x24);
          lVar22 = lVar13 + 0x10;
          uVar6 = *(undefined1 *)(lVar13 + 0x25);
        }
        debugf_("uDNS_CheckCurrentQuestion sending %p %##s (%s) %#a:%d UnansweredQueries %d",plVar21
                ,plVar1,uVar19,lVar22,CONCAT11(uVar5,uVar6),*(undefined1 *)((long)plVar21 + 0x164));
        lVar13 = plVar21[0x28];
        if (lVar13 == 0) {
          lVar13 = mDNSPlatformUDPSocket(param_1,0);
          plVar21[0x28] = lVar13;
          if (lVar13 != 0) goto LAB_00288f40;
          iVar11 = -0x10003;
        }
        else {
LAB_00288f40:
          lVar22 = plVar21[0x2a];
          iVar11 = mDNSSendDNSMessage(param_1,lVar17,uVar15,*(undefined8 *)(lVar22 + 8),lVar13,
                                      lVar22 + 0x10,*(undefined2 *)(lVar22 + 0x24),0,0);
          if (iVar11 == 0) goto LAB_00288f78;
        }
        debugf_("ERROR: uDNS_idle - mDNSSendDNSMessage - %d",iVar11);
        goto LAB_00288ca0;
      }
      if (plVar21[0x2d] != 0) {
        CancelGetZoneData(param_1);
      }
      lVar17 = StartGetZoneData(param_1,plVar1,(*(int *)((long)plVar21 + 0x2d4) != 0) + '\x01',
                                &LAB_00283920,plVar21);
      plVar21[0x2d] = lVar17;
      iVar16 = mDNSPlatformOneSecond;
      iVar11 = *(int *)((long)plVar21 + 0x194);
      if (iVar11 == 4) {
        iVar12 = mDNSRandom(mDNSPlatformOneSecond * 0x5a);
        iVar11 = *(int *)((long)plVar21 + 0x194);
        uVar10 = (uint)(iVar12 + iVar16 * 900) / 3;
      }
      else {
        uVar10 = *(uint *)((long)plVar21 + 0x14);
      }
      iVar16 = uVar10 * 3;
      *(int *)((long)plVar21 + 0x14) = iVar16;
      *(char *)((long)plVar21 + 0x164) = *(char *)((long)plVar21 + 0x164) + '\x01';
      iVar12 = mDNSPlatformOneSecond;
      uVar20 = (undefined2)plVar21[0x5a];
      iVar8 = mDNSPlatformOneSecond * 0xe10;
      if (iVar8 < iVar16) {
        *(int *)((long)plVar21 + 0x14) = iVar8;
        iVar16 = iVar8;
      }
LAB_00288a10:
      if (iVar11 != 4) {
        if (iVar16 < iVar12 * 3) {
          iVar16 = iVar16 * 3;
          *(int *)((long)plVar21 + 0x14) = iVar16;
        }
        if (iVar12 * 900 < iVar16) {
          *(int *)((long)plVar21 + 0x14) = iVar12 * 900;
        }
        if (mDNS_LoggingEnabled == 0) {
          iVar16 = *(int *)((long)plVar21 + 0x14);
        }
        else {
          uVar19 = DNSTypeName(uVar20);
          LogMsgWithLevel(3,
                          "uDNS_CheckCurrentQuestion: private non polling question for %##s (%s) will be retried in %d ms"
                          ,plVar1,uVar19,*(undefined4 *)((long)plVar21 + 0x14));
          uVar20 = (undefined2)plVar21[0x5a];
          iVar16 = *(int *)((long)plVar21 + 0x14);
        }
      }
    }
    else {
      iVar16 = *(int *)((long)plVar21 + 0x14) * 3;
      *(int *)((long)plVar21 + 0x14) = iVar16;
      *(char *)((long)plVar21 + 0x164) = *(char *)((long)plVar21 + 0x164) + '\x01';
      iVar12 = mDNSPlatformOneSecond;
      uVar20 = (undefined2)plVar21[0x5a];
      iVar11 = mDNSPlatformOneSecond * 0xe10;
      if (iVar11 < iVar16) {
        *(int *)((long)plVar21 + 0x14) = iVar11;
        iVar16 = iVar11;
      }
      if (bVar9) {
        iVar11 = *(int *)((long)plVar21 + 0x194);
        goto LAB_00288a10;
      }
    }
  }
  uVar19 = DNSTypeName(uVar20);
  debugf_("Increased ThisQInterval to %d for %##s (%s)",iVar16,plVar1,uVar19);
LAB_00288ca0:
  *(undefined4 *)(plVar21 + 2) = *(undefined4 *)(param_1 + 0xe8);
  SetNextQueryTime(param_1,plVar21);
  return;
}

