// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNS_Lock_ 的调用。
// rea decompile_all
// name: mDNS_RegisterInterface
// address: 0x2a8a78
// body: available
// range: 0x2a8a78-0x2a90e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 mDNS_RegisterInterface(long param_1,undefined8 *param_2,int param_3)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined8 *puVar11;
  byte bVar12;
  long *plVar13;
  
  puVar6 = (undefined8 *)(param_1 + 0x3048);
  if (param_2[0x314] == 0) {
    LogMsgWithLevel(0,
                    "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo %#a with zero InterfaceID"
                    ,param_2 + 0x315);
    return 0xfffefff3;
  }
  if (*(int *)((long)param_2 + 0x18bc) == 4) {
    if (*(int *)(param_2 + 0x318) == 0) goto LAB_002a8ec4;
  }
  else if ((*(int *)((long)param_2 + 0x18bc) != 6) ||
          ((*(int *)(param_2 + 0x319) == 0 && *(int *)((long)param_2 + 0x18cc) == 0) &&
           (*(int *)(param_2 + 0x318) == 0 && *(int *)((long)param_2 + 0x18c4) == 0))) {
LAB_002a8ec4:
    LogMsgWithLevel(0,
                    "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo %#a with invalid mask %#a"
                    ,param_2 + 0x315,(long)param_2 + 0x18bc);
    return 0xfffefff3;
  }
  mDNS_Lock_(param_1,"mDNS_RegisterInterface");
  *(undefined1 *)(param_2 + 1) = 1;
  if (*(int *)(param_2 + 0x315) == 4) {
    if (*(char *)((long)param_2 + 0x1917) == '\0') {
      *(undefined1 *)((long)param_2 + 9) = 0;
      bVar2 = false;
    }
    else {
      *(undefined1 *)((long)param_2 + 9) = 1;
      bVar2 = false;
    }
  }
  else {
    *(undefined1 *)((long)param_2 + 9) = 0;
    bVar2 = false;
    if (*(int *)(param_2 + 0x315) == 6) {
      bVar2 = *(char *)((long)param_2 + 0x1917) != '\0';
    }
  }
  *(bool *)((long)param_2 + 10) = bVar2;
  *(undefined4 *)((long)param_2 + 0x24) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x334) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x644) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x954) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x18a) = 0;
  *(undefined4 *)((long)param_2 + 0xc64) = 0;
  *(undefined4 *)(param_2 + 399) = 0;
  *(undefined4 *)((long)param_2 + 0xc94) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x193) = *(undefined4 *)(param_1 + 0xe8);
  puVar5 = *(undefined8 **)(param_1 + 0x3048);
  if (puVar5 != (undefined8 *)0x0) {
    if (param_2 != puVar5) {
      bVar2 = true;
      puVar11 = puVar6;
      do {
        if (puVar5[0x314] == param_2[0x314]) {
          *(undefined1 *)(param_2 + 1) = 0;
          iVar4 = *(int *)(param_2 + 0x315);
          puVar6 = (undefined8 *)*puVar11;
          if (iVar4 == *(int *)(puVar6 + 0x315)) {
            bVar2 = false;
          }
          if (iVar4 == 4) {
            if (*(char *)((long)param_2 + 0x1917) != '\0') {
              *(undefined1 *)((long)puVar6 + 9) = 1;
              iVar4 = *(int *)(param_2 + 0x315);
              puVar6 = (undefined8 *)*puVar11;
              goto LAB_002a8c00;
            }
          }
          else {
LAB_002a8c00:
            if ((iVar4 == 6) && (*(char *)((long)param_2 + 0x1917) != '\0')) {
              *(undefined1 *)((long)puVar6 + 10) = 1;
              goto LAB_002a8b88;
            }
          }
        }
        else {
LAB_002a8b88:
          puVar6 = (undefined8 *)*puVar11;
        }
        puVar5 = (undefined8 *)*puVar6;
        if (puVar5 == (undefined8 *)0x0) goto LAB_002a8c34;
        puVar11 = puVar6;
      } while (puVar5 != param_2);
    }
    LogMsgWithLevel(0,
                    "mDNS_RegisterInterface: Error! Tried to register a NetworkInterfaceInfo that\'s already in the list"
                   );
    mDNS_Unlock_(param_1,"mDNS_RegisterInterface");
    return 0xfffefff5;
  }
  bVar2 = true;
LAB_002a8c34:
  *param_2 = 0;
  *puVar6 = param_2;
  if (*(char *)((long)param_2 + 0x1916) != '\0') {
    FUN_0029c348(param_1,param_2);
  }
  if (mDNS_LoggingEnabled != 0) {
    pcVar1 = "already represented in list; marking inactive for now";
    if (*(char *)(param_2 + 1) != '\0') {
      pcVar1 = "not represented in list; marking active and retriggering queries";
    }
    LogMsgWithLevel(3,"mDNS_RegisterInterface: InterfaceID %p %s (%#a) %s",param_2[0x314],
                    (long)param_2 + 0x18d6,param_2 + 0x315,pcVar1);
  }
  if (*(char *)(param_2 + 0x323) != '\0') {
    mDNS_ActivateNetWake_internal(param_1,param_2);
  }
  iVar4 = mDNSPlatformOneSecond;
  if ((*(char *)((long)param_2 + 0x1917) == '\0') || ((!bVar2 && (*(char *)(param_2 + 1) == '\0'))))
  goto LAB_002a8e78;
  if (param_3 == 0) {
    iVar4 = mDNSPlatformOneSecond / 2;
    if (*(int *)(param_1 + 0xf8) == 0) {
      iVar10 = *(int *)(param_1 + 0xe8);
      bVar12 = 8;
      iVar3 = mDNSRandom((mDNSPlatformOneSecond + 2) / 3);
      *(int *)(param_1 + 0xf8) = iVar3 + iVar10;
    }
    else {
      bVar12 = 8;
    }
  }
  else {
    if (*(int *)(param_1 + 0xf8) == 0) {
      iVar10 = *(int *)(param_1 + 0xe8);
      iVar3 = mDNSRandom((mDNSPlatformOneSecond + 2) / 3);
      *(int *)(param_1 + 0xf8) = iVar3 + iVar10;
    }
    iVar4 = iVar4 * 5;
    bVar12 = 1;
    LogMsgWithLevel(0,"mDNS_RegisterInterface: Frequent transitions for interface %s (%#a)",
                    (long)param_2 + 0x18d6,param_2 + 0x315);
  }
  iVar10 = 0;
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_RegisterInterface: %s (%#a) probedelay %d",(long)param_2 + 0x18d6,
                    param_2 + 0x315,iVar4);
    iVar10 = mDNS_LoggingEnabled;
  }
  iVar3 = *(int *)(param_1 + 0x3058);
  iVar4 = *(int *)(param_1 + 0xe8) + iVar4;
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      iVar4 = 1;
    }
LAB_002a8d40:
    *(int *)(param_1 + 0x3058) = iVar4;
  }
  else if (iVar4 == 0) {
    iVar4 = 1;
    if (iVar3 < 1) goto LAB_002a8d40;
  }
  else if (iVar3 - iVar4 < 0) goto LAB_002a8d40;
  iVar4 = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond * 0x3c;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  *(int *)(param_1 + 0x128) = iVar4;
  if (iVar10 != 0) {
    LogMsgWithLevel(3,"mDNS_RegisterInterface: Setting AnnounceOwner");
  }
  for (plVar13 = *(long **)(param_1 + 0x140); plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
    while ((*(short *)((long)plVar13 + 0x1ce) != 0 ||
           ((plVar13[0x36] != 0 && (plVar13[0x36] != param_2[0x314]))))) {
      plVar13 = (long *)*plVar13;
      if (plVar13 == (long *)0x0) goto LAB_002a8e30;
    }
    if ((param_3 == 0) || ((plVar13[6] != param_2[0x314] && (param_2[0x314] != plVar13[7])))) {
      iVar10 = 0;
      iVar4 = (mDNSPlatformOneSecond + 2) / 3;
    }
    else {
      iVar10 = mDNSPlatformOneSecond * 5;
      iVar4 = ((mDNSPlatformOneSecond + 2) / 3) * 9;
      if (mDNS_LoggingEnabled != 0) {
        uVar8 = DNSTypeName((short)plVar13[0x5a]);
        LogMsgWithLevel(3,"No cache records expired for %##s (%s); okay to delay questions a little"
                        ,plVar13 + 0x3a,uVar8);
      }
    }
    iVar3 = *(int *)((long)plVar13 + 0x14);
    if (iVar3 == 0 || iVar4 < iVar3) {
      *(int *)((long)plVar13 + 0x14) = iVar4;
      *(undefined4 *)((long)plVar13 + 0x124) = 2;
      iVar3 = iVar4;
    }
    iVar4 = *(int *)(param_1 + 0xe8);
    *(undefined4 *)(plVar13 + 4) = 0;
    *(int *)(plVar13 + 2) = (iVar4 - iVar3) + iVar10;
    SetNextQueryTime(param_1,plVar13);
  }
LAB_002a8e30:
  for (plVar13 = *(long **)(param_1 + 0x3020); plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
    lVar7 = plVar13[4];
    if ((lVar7 == 0) && (*(char *)((long)plVar13 + 0x72) == '\0')) {
      iVar4 = IsLocalDomain(plVar13[5]);
      if (iVar4 != 0) {
        lVar7 = plVar13[4];
        goto joined_r0x002a8f78;
      }
    }
    else {
joined_r0x002a8f78:
      if ((lVar7 == 0) || (lVar7 == param_2[0x314])) {
        uVar9 = 0;
        if (*(char *)(plVar13 + 1) == '\x02') {
          uVar9 = 3;
        }
        if ((*(char *)(plVar13 + 1) == '\x10') && (uVar9 = 0, plVar13[10] == 0)) {
          *(undefined1 *)(plVar13 + 1) = 2;
          uVar9 = 3;
        }
        *(undefined1 *)((long)plVar13 + 0xa9) = uVar9;
        if (*(byte *)((long)plVar13 + 0xaa) < bVar12) {
          *(byte *)((long)plVar13 + 0xaa) = bVar12;
        }
        plVar13[0x16] = 0;
        FUN_002960c0(param_1,plVar13);
      }
    }
  }
LAB_002a8e78:
  FUN_0029fe30(param_1);
  CheckSuppressUnusableQuestions(param_1);
  mDNS_UpdateAllowSleep(param_1);
  mDNS_Unlock_(param_1,"mDNS_RegisterInterface");
  return 0;
}

