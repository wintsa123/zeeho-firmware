// 功能：功能未能确认；可见对 IsLocalDomain、LogMsgWithLevel 的调用。
// rea decompile_all
// name: mDNS_StartQuery_internal
// address: 0x2a1e70
// body: available
// range: 0x2a1e70-0x2a2927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mDNS_StartQuery_internal(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined2 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined4 uVar20;
  long *plVar21;
  char *pcVar22;
  
  puVar1 = param_2 + 0x3a;
  uVar10 = *(uint *)(param_2 + 0x37);
  if (uVar10 == 0) {
LAB_002a1ef4:
    lVar17 = param_2[0x36];
    *(undefined2 *)((long)param_2 + 0x1cc) = 0;
    if ((lVar17 == -3) ||
       ((((lVar17 != -2 && (lVar17 != -4)) && (*(int *)((long)param_2 + 0x2dc) == 0)) &&
        (iVar11 = IsLocalDomain(puVar1), iVar11 == 0)))) goto LAB_002a1f70;
    *(undefined2 *)((long)param_2 + 0x1ce) = 0;
  }
  else {
    if (((uVar10 & 0xfffffffd) != 4) ||
       ((*(short *)((long)param_2 + 0x1cc) != 0x3500 &&
        (*(short *)((long)param_2 + 0x1cc) != -0x16ec)))) {
      LogMsgWithLevel(0,
                      "mDNS_StartQuery_internal: Warning! Target.type = %ld port = %u (Client forgot to initialize before calling mDNS_StartQuery? for question %##s)"
                      ,uVar10,CONCAT11(*(undefined1 *)((long)param_2 + 0x1cc),
                                       *(undefined1 *)((long)param_2 + 0x1cd)),puVar1);
      *(undefined4 *)(param_2 + 0x37) = 0;
      goto LAB_002a1ef4;
    }
LAB_002a1f70:
    uVar7 = mDNS_NewMessageID(param_1);
    *(undefined2 *)((long)param_2 + 0x1ce) = uVar7;
  }
  uVar14 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
  debugf_("mDNS_StartQuery: %##s (%s)",puVar1,uVar14);
  if (*(int *)(param_1 + 0x170) == 0) {
    return 0xfffefff6;
  }
  uVar8 = DomainNameLengthLimit(puVar1,param_2 + 0x5a);
  if (0x100 < uVar8) {
    uVar14 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
    LogMsgWithLevel(0,"Attempt to start query with invalid qname %##s (%s)",puVar1,uVar14);
    return 0xfffefff3;
  }
  if ((param_2[0x36] == -2) || (puVar19 = (undefined8 *)(param_1 + 0x140), param_2[0x36] == -4)) {
    puVar19 = (undefined8 *)(param_1 + 0x158);
  }
  puVar5 = (undefined8 *)*puVar19;
  if ((undefined8 *)*puVar19 != (undefined8 *)0x0) {
    do {
      puVar19 = puVar5;
      if (param_2 == puVar19) {
        uVar14 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
        LogMsgWithLevel(0,
                        "Error! Tried to add a question %##s (%s) %p that\'s already in the active list"
                        ,puVar1,uVar14,param_2);
        return 0xfffefff5;
      }
      puVar5 = (undefined8 *)*puVar19;
    } while ((undefined8 *)*puVar19 != (undefined8 *)0x0);
  }
  *puVar19 = param_2;
  lVar17 = param_2[0x36];
  if (((lVar17 != 0 && lVar17 != -2) && (lVar17 != -3)) && (lVar17 != -4)) {
    for (plVar15 = *(long **)(param_1 + 0x3048); plVar15 != (long *)0x0; plVar15 = (long *)*plVar15)
    {
      if (lVar17 == plVar15[0x314]) goto LAB_002a2080;
    }
    uVar14 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
    LogMsgWithLevel(0,
                    "Note: InterfaceID %p for question %##s (%s) not currently found in active interface list"
                    ,lVar17,puVar1,uVar14);
  }
LAB_002a2080:
  *param_2 = 0;
  uVar9 = DomainNameHashValue(puVar1);
  *(undefined4 *)(param_2 + 1) = uVar9;
  uVar10 = DomainNameHashValue(puVar1);
  uVar9 = FUN_00298e48(param_1,puVar1,uVar9,uVar10 % 499);
  *(undefined4 *)((long)param_2 + 0xc) = uVar9;
  uVar9 = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_2 + 3) = 0;
  iVar11 = mDNSPlatformOneSecond + 2;
  *(undefined4 *)(param_2 + 2) = uVar9;
  *(int *)((long)param_2 + 0x14) = iVar11 / 3;
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x11c);
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined1 *)((long)param_2 + 0x134) = 0;
  uVar14 = GetAuthInfoForQuestion(param_1,param_2);
  param_2[8] = uVar14;
  if (*(int *)((long)param_2 + 0x2e4) == 0) {
    *(undefined4 *)(param_2 + 0x26) = 0;
  }
  else {
    uVar9 = FUN_00296470(param_1,puVar1,*(undefined2 *)(param_2 + 0x5a),param_2[0x36]);
    *(undefined4 *)(param_2 + 0x26) = uVar9;
  }
  puVar19 = *(undefined8 **)(param_1 + 0x140);
  if (puVar19 != (undefined8 *)0x0 && param_2 != puVar19) {
LAB_002a215c:
    if (puVar19[0x36] == param_2[0x36]) {
      if ((*(int *)(puVar19 + 0x37) != 0) || (*(int *)(param_2 + 0x37) != 0)) {
        iVar11 = mDNSSameAddress(puVar19 + 0x37,param_2 + 0x37);
        if (iVar11 == 0) goto LAB_002a214c;
        if (*(short *)((long)puVar19 + 0x1cc) == *(short *)((long)param_2 + 0x1cc))
        goto LAB_002a217c;
        puVar19 = (undefined8 *)*puVar19;
        if (puVar19 == (undefined8 *)0x0 || param_2 == puVar19) goto LAB_002a2238;
        goto LAB_002a215c;
      }
LAB_002a217c:
      if (*(int *)(puVar19 + 0x5a) != *(int *)(param_2 + 0x5a)) goto LAB_002a214c;
      if ((*(int *)((long)puVar19 + 0x2d4) == 0) || (*(short *)((long)puVar19 + 0x1ce) == 0)) {
        bVar6 = true;
        if (*(int *)((long)param_2 + 0x2d4) != 0) {
LAB_002a21a8:
          if ((*(short *)((long)param_2 + 0x1ce) != 0) == bVar6) goto LAB_002a214c;
        }
        if ((((puVar19[8] == 0) || (param_2[8] != 0)) &&
            (*(int *)(puVar19 + 0x26) == *(int *)(param_2 + 0x26))) &&
           ((*(int *)(puVar19 + 1) == *(int *)(param_2 + 1) &&
            (iVar11 = SameDomainName(puVar19 + 0x3a,puVar1), iVar11 != 0)))) goto LAB_002a223c;
      }
      else if (*(int *)((long)param_2 + 0x2d4) != 0) {
        bVar6 = false;
        goto LAB_002a21a8;
      }
    }
LAB_002a214c:
    puVar19 = (undefined8 *)*puVar19;
    if (puVar19 == (undefined8 *)0x0 || param_2 == puVar19) goto LAB_002a2238;
    goto LAB_002a215c;
  }
LAB_002a2238:
  puVar19 = (undefined8 *)0x0;
LAB_002a223c:
  param_2[9] = puVar19;
  param_2[10] = 0;
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  *(undefined4 *)(param_2 + 0x25) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((long)param_2 + 300) = 0;
  param_2[0x28] = 0;
  *(undefined4 *)(param_2 + 0x29) = 0;
  param_2[0x2a] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined2 *)((long)param_2 + 0x184) = 0;
  param_2[0x31] = 0;
  *(undefined1 *)((long)param_2 + 0x192) = 0;
  *(undefined4 *)((long)param_2 + 0x194) = 1;
  param_2[0x33] = 0;
  *(undefined2 *)(param_2 + 0x34) = 0;
  *(undefined8 *)((long)param_2 + 0x1a4) = 0;
  *(undefined4 *)(param_2 + 0x27) = 0;
  param_2[0x2b] = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined1 *)((long)param_2 + 0x164) = 0;
  if (*(char *)((long)param_2 + 0x2ed) == '\0') {
    *(undefined1 *)((long)param_2 + 0x135) = 0;
  }
  else {
    *(undefined1 *)((long)param_2 + 0x135) = 3;
    uVar10 = DomainNameHashValue(puVar1);
    lVar17 = CacheGroupForName(param_1,uVar10 % 499,*(undefined4 *)(param_2 + 1),puVar1);
    if ((lVar17 == 0) || (plVar15 = *(long **)(lVar17 + 0x10), plVar15 == (long *)0x0)) {
      puVar19 = (undefined8 *)param_2[9];
    }
    else {
      do {
        iVar11 = SameNameRecordAnswersQuestion(plVar15 + 1,param_2);
        if (iVar11 != 0) {
          if (mDNS_LoggingEnabled != 0) {
            uVar14 = GetRRDisplayString_rdb(plVar15 + 1,plVar15[6] + 4,param_1 + 0x43);
            LogMsgWithLevel(3,"mDNS_PurgeBeforeResolve: Flushing %s",uVar14);
          }
          mDNS_PurgeCacheResourceRecord(param_1,plVar15);
        }
        plVar15 = (long *)*plVar15;
      } while (plVar15 != (long *)0x0);
      puVar19 = (undefined8 *)param_2[9];
    }
  }
  if (puVar19 != (undefined8 *)0x0) {
    param_2[8] = puVar19[8];
  }
  param_2[0xc] = 0;
  param_2[0xf] = 0;
  param_2[0x12] = 0;
  param_2[0x15] = 0;
  param_2[0x18] = 0;
  param_2[0x1b] = 0;
  param_2[0x1e] = 0;
  param_2[0x21] = 0;
  uVar14 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
  iVar13 = *(int *)(param_1 + 0xe8);
  iVar11 = *(int *)((long)param_2 + 0xc) - iVar13;
  if (*(int *)((long)param_2 + 0xc) == 0) {
    iVar11 = 0;
  }
  pcVar22 = "not duplicate";
  if (param_2[9] != 0) {
    pcVar22 = "duplicate of";
  }
  debugf_("mDNS_StartQuery: Question %##s (%s) Interface %p Now %d Send in %d Answer in %d (%p) %s (%p)"
          ,puVar1,uVar14,param_2[0x36],iVar13,
          (*(int *)(param_2 + 2) + *(int *)((long)param_2 + 0x14)) - iVar13,iVar11,param_2,pcVar22,
          param_2[9]);
  uVar9 = (undefined4)((ulong)pcVar22 >> 0x20);
  iVar11 = *(int *)((long)param_2 + 0xc);
  if ((iVar11 != 0) && (mDNS_LoggingEnabled != 0)) {
    iVar13 = *(int *)(param_1 + 0xe8);
    uVar14 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
    LogMsgWithLevel(3,
                    "mDNS_StartQuery_internal: Delaying answering for %d ticks while cache stabilizes for %##s (%s)"
                    ,iVar11 - iVar13,puVar1,uVar14);
  }
  if ((param_2[0x36] == -2) || (param_2[0x36] == -4)) {
    if (*(long *)(param_1 + 0x160) == 0) {
      *(undefined8 **)(param_1 + 0x160) = param_2;
      return 0;
    }
    return 0;
  }
  if (*(long *)(param_1 + 0x148) == 0) {
    *(undefined8 **)(param_1 + 0x148) = param_2;
  }
  if (*(short *)((long)param_2 + 0x1ce) == 0) {
    if (*(char *)((long)param_2 + 0x2ec) == '\0') goto LAB_002a23b8;
    iVar11 = *(int *)(param_1 + 0xe8);
    uVar9 = CountLabels(puVar1);
    plVar15 = *(long **)(param_1 + 0x3070);
    if (plVar15 == (long *)0x0) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"GetTimeoutForMcastQuestion: question %##s curmatch %p, Timeout %d",puVar1
                        ,0,5);
      }
      iVar13 = 5;
    }
    else {
      plVar21 = (long *)0x0;
      uVar20 = 0xffffffff;
      do {
        uVar12 = CountLabels((long)plVar15 + 0x14);
        iVar13 = FUN_00297ae8(puVar1,uVar9,(long)plVar15 + 0x14,uVar12,uVar20);
        plVar2 = plVar15;
        if (iVar13 != 1) {
          plVar2 = plVar21;
        }
        plVar15 = (long *)*plVar15;
        if (iVar13 != 1) {
          uVar12 = uVar20;
        }
        plVar21 = plVar2;
        uVar20 = uVar12;
      } while (plVar15 != (long *)0x0);
      if (mDNS_LoggingEnabled != 0) {
        if (plVar2 == (long *)0x0) {
          uVar9 = 5;
        }
        else {
          uVar9 = *(undefined4 *)((long)plVar2 + 0x114);
        }
        LogMsgWithLevel(3,"GetTimeoutForMcastQuestion: question %##s curmatch %p, Timeout %d",puVar1
                        ,plVar2,uVar9);
      }
      if (plVar2 == (long *)0x0) {
        iVar13 = 5;
      }
      else {
        iVar13 = *(int *)((long)plVar2 + 0x114);
      }
    }
    iVar11 = iVar11 + iVar13 * mDNSPlatformOneSecond;
    if (iVar11 == 0) {
      iVar11 = 1;
      *(undefined4 *)(param_2 + 0x27) = 1;
    }
    else {
      *(int *)(param_2 + 0x27) = iVar11;
    }
  }
  else {
    iVar11 = SetValidDNSServers(param_1,param_2);
    if (*(char *)((long)param_2 + 0x2ec) != '\0') {
      iVar13 = *(int *)(param_1 + 0xe8) + iVar11 * mDNSPlatformOneSecond;
      if (iVar13 == 0) {
        iVar13 = 1;
      }
      *(int *)(param_2 + 0x27) = iVar13;
    }
    lVar17 = param_2[9];
    if (lVar17 == 0) {
      uVar14 = GetServerForQuestion(param_1,param_2);
      param_2[0x2a] = uVar14;
      if (mDNS_LoggingEnabled != 0) {
        uVar14 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
        lVar17 = param_2[0x2a];
        if (lVar17 == 0) {
          lVar16 = 0;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = *(undefined1 *)(lVar17 + 0x24);
          lVar16 = lVar17 + 0x10;
          uVar4 = *(undefined1 *)(lVar17 + 0x25);
        }
        LogMsgWithLevel(3,
                        "mDNS_StartQuery_internal: question %p %##s (%s) Timeout %d, DNS Server %#a:%d"
                        ,param_2,puVar1,uVar14,iVar11,lVar16,CONCAT11(uVar3,uVar4));
      }
LAB_002a2800:
      if (param_2[9] == 0) {
        FUN_0029fab0(param_1,param_2,0);
      }
    }
    else {
      param_2[0x2b] = *(undefined8 *)(lVar17 + 0x158);
      param_2[0x2a] = *(undefined8 *)(lVar17 + 0x150);
      if (mDNS_LoggingEnabled != 0) {
        uVar14 = DNSTypeName(*(undefined2 *)(param_2 + 0x5a));
        lVar16 = param_2[0x2a];
        if (lVar16 == 0) {
          lVar18 = 0;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = *(undefined1 *)(lVar16 + 0x24);
          lVar18 = lVar16 + 0x10;
          uVar4 = *(undefined1 *)(lVar16 + 0x25);
        }
        LogMsgWithLevel(3,
                        "mDNS_StartQuery_internal: Duplicate question %p (%p) %##s (%s), Timeout %d, DNS Server %#a:%d"
                        ,param_2,lVar17,puVar1,uVar14,iVar11,lVar18,
                        CONCAT44(uVar9,(uint)CONCAT11(uVar3,uVar4)));
        goto LAB_002a2800;
      }
    }
    if ((*(int *)((long)param_2 + 0x2d4) != 0) && (*(long *)(param_1 + 0x39b0) == 0)) {
      *(undefined1 *)(param_1 + 0x3998) = 1;
      *(undefined2 *)(param_1 + 0x399a) = *(undefined2 *)(param_1 + 0x1c);
      *(undefined2 *)(param_1 + 0x399c) = *(undefined2 *)(param_1 + 0x1c);
      *(code **)(param_1 + 0x39a8) = FUN_00297b50;
      *(undefined8 *)(param_1 + 0x39b0) = 1;
      mDNS_StartNATOperation_internal(param_1,param_1 + 0x3968);
    }
LAB_002a23b8:
    iVar11 = *(int *)(param_2 + 0x27);
    if (iVar11 == 0) goto LAB_002a23c0;
  }
  if (*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x3c) + 1) {
    LogMsgWithLevel(0,"SetNextQueryTime: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)");
    iVar11 = *(int *)(param_2 + 0x27);
  }
  if (0 < *(int *)(param_1 + 0x138) - iVar11) {
    *(int *)(param_1 + 0x138) = iVar11;
  }
LAB_002a23c0:
  SetNextQueryTime(param_1,param_2);
  return 0;
}

