// 功能：功能未能确认；可见对 LogMsgWithLevel、DNSTypeName 的调用。
// rea decompile_all
// name: mDNSCoreRestartAddressQueries
// address: 0x2a7fb0
// body: available
// range: 0x2a7fb0-0x2a8313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNSCoreRestartAddressQueries
               (long param_1,int param_2,code *param_3,code *param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    LogMsgWithLevel(0,"mDNSCoreRestartAddressQueries: ERROR!! Lock not held");
  }
  if (param_3 != (code *)0x0) {
    (*param_3)(param_1);
  }
  lVar5 = *(long *)(param_1 + 0x168);
  if (lVar5 != 0) {
    uVar4 = DNSTypeName(*(undefined2 *)(lVar5 + 0x2d0));
    LogMsgWithLevel(0,
                    "mDNSCoreRestartAddressQueries: ERROR!! m->RestartQuestion already set: %##s (%s)"
                    ,lVar5 + 0x1d0,uVar4);
  }
  *(undefined8 **)(param_1 + 0x168) = *(undefined8 **)(param_1 + 0x140);
  puVar6 = *(undefined8 **)(param_1 + 0x140);
  puVar7 = (undefined8 *)0x0;
  do {
    while( true ) {
      puVar1 = puVar6;
      if (puVar1 == (undefined8 *)0x0) {
        if (param_4 != (code *)0x0) {
          (*param_4)(param_1,param_5);
        }
        do {
          if (puVar7 == (undefined8 *)0x0) {
            return;
          }
          while( true ) {
            puVar6 = (undefined8 *)*puVar7;
            *puVar7 = 0;
            if (mDNS_LoggingEnabled == 0) break;
            uVar4 = DNSTypeName(*(undefined2 *)(puVar7 + 0x5a));
            LogMsgWithLevel(3,"mDNSCoreRestartAddressQueries: Start question %p %##s (%s)",puVar7,
                            puVar7 + 0x3a,uVar4);
            mDNS_StartQuery_internal(param_1,puVar7);
            puVar7 = puVar6;
            if (puVar6 == (undefined8 *)0x0) {
              return;
            }
          }
          mDNS_StartQuery_internal(param_1,puVar7);
          puVar7 = puVar6;
        } while( true );
      }
      *(undefined8 *)(param_1 + 0x168) = *puVar1;
      iVar3 = IsGetZoneDataQuestion(puVar1);
      if (iVar3 != 0) break;
      if (((*(ushort *)(puVar1 + 0x5a) & 0xfffb) != 1 && *(ushort *)(puVar1 + 0x5a) != 0x1c) ||
         ((param_2 != 0 && (*(char *)((long)puVar1 + 0x2ef) == '\0')))) goto LAB_002a8090;
      iVar3 = FUN_002a4038(param_1,puVar1);
      if (iVar3 == 0) {
        if (mDNS_LoggingEnabled == 0) goto LAB_002a8090;
        LogMsgWithLevel(3,
                        "mDNSCoreRestartAddressQueries: Question deleted while delivering Cache Record RMV events"
                       );
        puVar6 = *(undefined8 **)(param_1 + 0x168);
      }
      else {
        iVar3 = FUN_002a3240(param_1,puVar1);
        if (iVar3 == 0) {
          if (mDNS_LoggingEnabled == 0) goto LAB_002a8090;
          LogMsgWithLevel(3,
                          "mDNSCoreRestartAddressQueries: Question deleted while delivering Local Record RMV events"
                         );
          puVar6 = *(undefined8 **)(param_1 + 0x168);
        }
        else {
          if (mDNS_LoggingEnabled != 0) {
            uVar4 = DNSTypeName(*(undefined2 *)(puVar1 + 0x5a));
            LogMsgWithLevel(3,
                            "mDNSCoreRestartAddressQueries: Stop question %p %##s (%s), AppendSearchDomains %d, qnameOrig %p"
                            ,puVar1,puVar1 + 0x3a,uVar4,(long)*(char *)((long)puVar1 + 0x2ef),
                            puVar1[0x5f]);
          }
          mDNS_StopQuery_internal(param_1,puVar1);
          lVar5 = puVar1[0x5f];
          if (lVar5 != 0) {
            if (mDNS_LoggingEnabled == 0) {
              uVar2 = DomainNameLengthLimit(lVar5,lVar5 + 0x100);
              if (uVar2 < 0x101) goto LAB_002a8304;
LAB_002a81ec:
              *(undefined1 *)(puVar1 + 0x3a) = 0;
            }
            else {
              LogMsgWithLevel(3,"mDNSCoreRestartAddressQueries: qnameOrig %##s",lVar5);
              uVar2 = DomainNameLengthLimit(puVar1[0x5f],puVar1[0x5f] + 0x100);
              if (0x100 < uVar2) goto LAB_002a81ec;
LAB_002a8304:
              mDNSPlatformMemCopy(puVar1 + 0x3a,puVar1[0x5f]);
            }
            mDNSPlatformMemFree((void *)puVar1[0x5f]);
            puVar1[0x5f] = 0;
            if (*(char *)((long)puVar1 + 0x2ef) == '\0') {
              *(undefined4 *)(puVar1 + 0x5d) = 0;
            }
            else {
              iVar3 = CountLabels(puVar1 + 0x3a);
              *(uint *)(puVar1 + 0x5d) = (uint)(iVar3 == 1);
            }
          }
          *puVar1 = puVar7;
          *(undefined1 *)((long)puVar1 + 0x2ee) = 0;
          puVar6 = *(undefined8 **)(param_1 + 0x168);
          puVar7 = puVar1;
        }
      }
    }
    plVar8 = (long *)*puVar1;
    if (mDNS_LoggingEnabled != 0) {
      uVar4 = DNSTypeName(*(undefined2 *)(puVar1 + 0x5a));
      LogMsgWithLevel(3,"mDNSCoreRestartAddressQueries: Skipping GetZoneDataQuestion %p %##s (%s)",
                      puVar1,puVar1 + 0x3a,uVar4);
    }
    for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      if ((puVar1 == (undefined8 *)(plVar8[0x2d] + 0x340)) && (mDNS_LoggingEnabled != 0)) {
        uVar4 = DNSTypeName(*(undefined2 *)(plVar8 + 0x5a));
        LogMsgWithLevel(3,
                        "mDNSCoreRestartAddressQueries: Question %p %##s (%s) referring to GetZoneDataQuestion %p, not stopping"
                        ,plVar8,plVar8 + 0x3a,uVar4,puVar1);
      }
    }
LAB_002a8090:
    puVar6 = *(undefined8 **)(param_1 + 0x168);
  } while( true );
}

