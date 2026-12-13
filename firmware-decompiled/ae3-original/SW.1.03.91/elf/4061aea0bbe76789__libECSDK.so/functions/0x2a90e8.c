// 功能：功能未能确认；可见对 mDNS_Lock_、mDNS_DeactivateNetWake_internal 的调用。
// rea decompile_all
// name: mDNS_DeregisterInterface
// address: 0x2a90e8
// body: available
// range: 0x2a90e8-0x2a959f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a917c to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2a9210 to 0x1e83f0 mDNS_Unlock_ (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNS_DeregisterInterface(long param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  mDNS_Lock_(param_1,"mDNS_DeregisterInterface");
  puVar4 = *(undefined8 **)(param_1 + 0x3048);
  if (puVar4 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)(param_1 + 0x3048);
    if (puVar4 == param_2) {
      puVar4 = puVar1;
LAB_002a9184:
      mDNS_DeactivateNetWake_internal(param_1,param_2);
      *puVar4 = *(undefined8 *)*puVar4;
      *param_2 = 0;
      if (*(char *)(param_2 + 1) != '\0') {
        lVar5 = param_2[0x314];
        for (plVar6 = *(long **)(param_1 + 0x3048); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6)
        {
          if (lVar5 == plVar6[0x314]) {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,
                              "mDNS_DeregisterInterface: Another representative of InterfaceID %p %s (%#a) exists; making it active"
                              ,lVar5,(long)param_2 + 0x18d6,param_2 + 0x315);
            }
            if (*(char *)(plVar6 + 1) != '\0') {
              LogMsgWithLevel(0,
                              "mDNS_DeregisterInterface: ERROR intf->InterfaceActive already set for %s (%#a)"
                              ,(long)param_2 + 0x18d6,param_2 + 0x315);
            }
            *(undefined1 *)(plVar6 + 1) = 1;
            FUN_00297c58(puVar1,plVar6);
            if (*(char *)(plVar6 + 0x323) != '\0') {
              mDNS_ActivateNetWake_internal(param_1);
            }
            plVar6 = *(long **)(param_1 + 0x3048);
            if (plVar6 == (long *)0x0) goto LAB_002a92d0;
            goto LAB_002a9298;
          }
        }
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,
                          "mDNS_DeregisterInterface: Last representative of InterfaceID %p %s (%#a) deregistered; marking questions etc. dormant"
                          ,lVar5,(long)param_2 + 0x18d6,param_2 + 0x315);
        }
        if (*(char *)((long)param_2 + 0x1917) != '\0' && param_3 != 0) {
          LogMsgWithLevel(0,"DeregisterInterface: Frequent transitions for interface %s (%#a)",
                          (long)param_2 + 0x18d6,param_2 + 0x315);
        }
        plVar6 = *(long **)(param_1 + 0x140);
joined_r0x002a9398:
        if (plVar6 != (long *)0x0) {
          do {
            lVar5 = plVar6[0x36];
            if (lVar5 == param_2[0x314]) {
              *(undefined4 *)((long)plVar6 + 0x14) = 0;
              if ((lVar5 == 0) || (lVar5 == param_2[0x314])) goto LAB_002a93d0;
            }
            else if (lVar5 == 0) goto LAB_002a93d0;
            plVar6 = (long *)*plVar6;
            if (plVar6 == (long *)0x0) break;
          } while( true );
        }
        plVar6 = (long *)(param_1 + 0x188);
        do {
          for (plVar8 = (long *)*plVar6; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
            plVar7 = (long *)plVar8[2];
joined_r0x002a940c:
            if (plVar7 != (long *)0x0) {
              do {
                if (plVar7[4] == param_2[0x314]) {
                  if (*(char *)((long)param_2 + 0x1917) == '\0' || param_3 == 0)
                  goto code_r0x002a9444;
                  FUN_002997d0(param_1,plVar7,mDNSPlatformOneSecond * 0x1e);
                  *(undefined4 *)(plVar7 + 0xc) = 4;
                }
                plVar7 = (long *)*plVar7;
                if (plVar7 == (long *)0x0) break;
              } while( true );
            }
          }
          plVar6 = plVar6 + 1;
        } while ((long *)(param_1 + 0x1120) != plVar6);
        for (plVar6 = *(long **)(param_1 + 0x3068); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6)
        {
          if (plVar6[1] == param_2[0x314]) {
            plVar6[1] = 0;
            *(undefined4 *)((long)plVar6 + 0x2c) = 3;
          }
        }
        cVar2 = *(char *)((long)param_2 + 0x1916);
        goto joined_r0x002a94ac;
      }
      for (plVar6 = *(long **)(param_1 + 0x3048); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        if ((*(char *)(plVar6 + 1) != '\0') && (plVar6[0x314] == param_2[0x314])) {
          FUN_00297c58(puVar1,plVar6);
        }
      }
      cVar2 = *(char *)((long)param_2 + 0x1916);
joined_r0x002a94ac:
      if (cVar2 != '\0') {
        FUN_0029f8b0(param_1,param_2);
      }
      goto LAB_002a91dc;
    }
    while( true ) {
      puVar3 = (undefined8 *)*puVar4;
      if (puVar3 == (undefined8 *)0x0) break;
      if (puVar3 == param_2) goto LAB_002a9184;
      puVar4 = puVar3;
    }
  }
  debugf_("mDNS_DeregisterInterface: NetworkInterfaceInfo not found in list");
  mDNS_Unlock_(param_1,"mDNS_DeregisterInterface");
  return;
LAB_002a93d0:
  plVar6[7] = plVar6[6];
  plVar6[6] = param_2[0x314];
  plVar6 = (long *)*plVar6;
  goto joined_r0x002a9398;
code_r0x002a9444:
  mDNS_PurgeCacheResourceRecord();
  plVar7 = (long *)*plVar7;
  goto joined_r0x002a940c;
  while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
LAB_002a9298:
    if ((plVar6[0x314] == param_2[0x314]) && ((int)plVar6[0x315] == *(int *)(param_2 + 0x315))) {
      if (*(char *)((long)param_2 + 0x1916) != '\0') {
        FUN_0029f8b0(param_1,param_2);
      }
      goto LAB_002a91dc;
    }
  }
LAB_002a92d0:
  if (*(char *)((long)param_2 + 0x1916) != '\0') {
    FUN_0029f8b0(param_1,param_2);
  }
  if (*(int *)(param_1 + 0xf4) == 0) {
    plVar6 = (long *)(param_1 + 0x188);
    do {
      for (plVar8 = (long *)*plVar6; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        for (plVar7 = (long *)plVar8[2]; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
          while (plVar7[4] != param_2[0x314]) {
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) goto LAB_002a9340;
          }
          FUN_002997d0(param_1,plVar7,mDNSPlatformOneSecond * 0x1e);
        }
LAB_002a9340:
      }
      plVar6 = plVar6 + 1;
    } while ((long *)(param_1 + 0x1120) != plVar6);
  }
LAB_002a91dc:
  CheckSuppressUnusableQuestions(param_1);
  mDNS_UpdateAllowSleep(param_1);
  mDNS_Unlock_(param_1,"mDNS_DeregisterInterface");
  return;
}

