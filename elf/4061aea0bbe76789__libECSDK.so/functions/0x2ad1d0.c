// 功能：功能未能确认；可见对 mDNS_Lock_、GetFirstActiveInterface 的调用。
// rea decompile_all
// name: mDNSCoreReadyForSleep
// address: 0x2ad1d0
// body: available
// range: 0x2ad1d0-0x2ad707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mDNSCoreReadyForSleep(long param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  
  mDNS_Lock_(param_1,"mDNSCoreReadyForSleep");
  if ((*(int *)(param_1 + 300) == 0) &&
     ((*(int *)(param_1 + 0x130) - param_2 < 1 || (*(int *)(param_1 + 0x134) - param_2 < 1)))) {
    *(int *)(param_1 + 0x134) = param_2 + 0x40000000;
    puVar4 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
joined_r0x002ad268:
    if (puVar4 != (undefined8 *)0x0) {
      do {
        if (-1 < *(int *)((long)puVar4 + 0xc94)) {
          iVar3 = *(int *)(puVar4 + 0x193);
          if (param_2 - iVar3 < 0) {
            if (0 < *(int *)(param_1 + 0x134) - iVar3) goto code_r0x002ad2d4;
          }
          else {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(2,"mDNSCoreReadyForSleep: retrying for %s SPS %d try %d",
                              (long)puVar4 + 0x18d6,*(int *)((long)puVar4 + 0xc94) / 3);
            }
            FUN_002aa0d0(param_1,puVar4,0);
          }
        }
        puVar4 = (undefined8 *)GetFirstActiveInterface(*puVar4);
        if (puVar4 == (undefined8 *)0x0) break;
      } while( true );
    }
    for (puVar4 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
        puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)GetFirstActiveInterface(*puVar4)) {
      iVar3 = 0;
      if (*(int *)((long)puVar4 + 0xc94) != 0) {
        iVar3 = (*(int *)((long)puVar4 + 0xc94) + -1) / 3;
      }
      if (-1 < *(int *)((long)puVar4 + (long)iVar3 * 0x310 + 0x334)) {
        if (mDNS_LoggingEnabled != 0) {
          uVar5 = DNSTypeName(*(undefined2 *)(puVar4 + (long)iVar3 * 0x62 + 0xbe));
          LogMsgWithLevel(2,"mDNSCoreReadyForSleep: waiting for SPS Resolve %s %##s (%s)",
                          (long)puVar4 + 0x18d6,puVar4 + (long)iVar3 * 0x62 + 0x9e,uVar5);
        }
        goto LAB_002ad358;
      }
    }
    plVar6 = *(long **)(param_1 + 0x3020);
    if (plVar6 == (long *)0x0) {
      plVar6 = *(long **)(param_1 + 0x140);
      if (plVar6 != (long *)0x0) goto LAB_002ad588;
LAB_002ad668:
      mDNS_Unlock_(param_1,"mDNSCoreReadyForSleep");
      return 1;
    }
    do {
      if ((((plVar6[4] != 0) || (*(char *)((long)plVar6 + 0x72) != '\0')) ||
          (iVar3 = IsLocalDomain(plVar6[5]), iVar3 != 0)) && (*(short *)((long)plVar6 + 0x14c) != 0)
         ) {
        if (mDNS_LoggingEnabled != 0) {
          uVar1 = *(undefined1 *)((long)plVar6 + 0x14c);
          uVar2 = *(undefined1 *)((long)plVar6 + 0x14d);
          uVar5 = GetRRDisplayString_rdb(plVar6 + 1,plVar6[6] + 4,param_1 + 0x43);
          LogMsgWithLevel(2,"mDNSCoreReadyForSleep: waiting for SPS Update ID %d %s",
                          CONCAT11(uVar1,uVar2),uVar5);
        }
LAB_002ad358:
        if (-1 < param_2 - *(int *)(param_1 + 0x130)) {
          LogMsgWithLevel(0,"Failed to register with SPS, now sending goodbyes");
          for (puVar4 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
              puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)GetFirstActiveInterface(*puVar4))
          {
            if (-1 < *(int *)((long)puVar4 + 0x24)) {
              if (mDNS_LoggingEnabled != 0) {
                uVar5 = DNSTypeName(*(undefined2 *)(puVar4 + 0xbe));
                LogMsgWithLevel(2,"ReadyForSleep mDNS_DeactivateNetWake %s %##s (%s)",
                                (long)puVar4 + 0x18d6,puVar4 + 0x9e,uVar5);
              }
              mDNS_DeactivateNetWake_internal(param_1,puVar4);
            }
          }
          for (plVar6 = *(long **)(param_1 + 0x3020); plVar6 != (long *)0x0;
              plVar6 = (long *)*plVar6) {
            if ((((plVar6[4] != 0) || (*(char *)((long)plVar6 + 0x72) != '\0')) ||
                (iVar3 = IsLocalDomain(plVar6[5]), iVar3 != 0)) &&
               (*(short *)((long)plVar6 + 0x14c) != 0)) {
              if (mDNS_LoggingEnabled != 0) {
                uVar5 = GetRRDisplayString_rdb(plVar6 + 1,plVar6[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(2,"ReadyForSleep clearing updateid for %s",uVar5);
              }
              *(undefined2 *)((long)plVar6 + 0x14c) = 0;
            }
          }
          *(int *)(param_1 + 0x130) = mDNSPlatformOneSecond + param_2;
          FUN_002abb08(param_1);
        }
        goto LAB_002ad220;
      }
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
    for (plVar6 = *(long **)(param_1 + 0x140); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
LAB_002ad588:
      if ((((*(short *)((long)plVar6 + 0x1ce) != 0) && (*(int *)((long)plVar6 + 0x2d4) != 0)) &&
          ((int)plVar6[0x33] == 0)) && (plVar6[0x31] != 0)) {
        if (mDNS_LoggingEnabled != 0) {
          uVar5 = DNSTypeName((short)plVar6[0x5a]);
          LogMsgWithLevel(2,"mDNSCoreReadyForSleep: waiting for LLQ %##s (%s)",plVar6 + 0x3a,uVar5);
        }
        goto LAB_002ad220;
      }
    }
    plVar6 = *(long **)(param_1 + 0x3020);
    while( true ) {
      if (plVar6 == (long *)0x0) goto LAB_002ad668;
      if (((plVar6[4] == 0) && (*(char *)((long)plVar6 + 0x72) == '\0')) &&
         ((iVar3 = IsLocalDomain(plVar6[5]), iVar3 == 0 &&
          ((*(int *)((long)plVar6 + 0x13c) == 5 && (plVar6[0x2c] != 0)))))) break;
      plVar6 = (long *)*plVar6;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = *(undefined1 *)((long)plVar6 + 0x14c);
      uVar2 = *(undefined1 *)((long)plVar6 + 0x14d);
      uVar5 = GetRRDisplayString_rdb(plVar6 + 1,plVar6[6] + 4,param_1 + 0x43);
      LogMsgWithLevel(2,"mDNSCoreReadyForSleep: waiting for Record Update ID %d %s",
                      CONCAT11(uVar1,uVar2),uVar5);
    }
  }
LAB_002ad220:
  mDNS_Unlock_(param_1,"mDNSCoreReadyForSleep");
  return 0;
code_r0x002ad2d4:
  *(int *)(param_1 + 0x134) = iVar3;
  puVar4 = (undefined8 *)GetFirstActiveInterface(*puVar4);
  goto joined_r0x002ad268;
}

