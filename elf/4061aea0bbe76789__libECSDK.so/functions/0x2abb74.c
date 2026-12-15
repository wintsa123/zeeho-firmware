// 功能：功能未能确认；可见对 LogMsgWithLevel、mDNSCoreHaveAdvertisedMulticastServices 的调用。
// rea decompile_all
// name: FUN_002abb74
// address: 0x2abb74
// body: available
// range: 0x2abb74-0x2abb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002abb74(long param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long alStack_18 [3];
  
  alStack_18[0] = 0;
  alStack_18[1] = 0;
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0xe8);
  alStack_18[2] = 0;
  if (*(char *)(param_1 + 0x123) == '\0') {
    if (mDNS_LoggingEnabled == 0) goto LAB_002abbb0;
    LogMsgWithLevel(2,"BeginSleepProcessing: m->SystemWakeOnLANEnabled is false");
  }
  else {
    iVar3 = mDNSCoreHaveAdvertisedMulticastServices();
    if (iVar3 == 0) {
      if (mDNS_LoggingEnabled == 0) goto LAB_002abbb0;
      LogMsgWithLevel(2,"BeginSleepProcessing: No advertised services");
    }
    else {
      bVar2 = true;
      puVar4 = (undefined8 *)GetFirstActiveInterface(*(undefined8 *)(param_1 + 0x3048));
      if (puVar4 != (undefined8 *)0x0) {
        do {
          if (*(char *)(puVar4 + 0x323) == '\0') {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(2,"BeginSleepProcessing: %-6s not capable of magic packet wakeup",
                              (long)puVar4 + 0x18d6);
            }
          }
          else {
            FindSPSInCache(param_1,puVar4 + 2,alStack_18);
            if (alStack_18[0] == 0) {
              if (mDNS_LoggingEnabled != 0) {
                LogMsgWithLevel(2,
                                "BeginSleepProcessing: %-6s %#a No Sleep Proxy Server found (Next Browse Q in %d, interval %d)"
                                ,(long)puVar4 + 0x18d6,puVar4 + 0x315,
                                (*(int *)((long)puVar4 + 0x24) + *(int *)(puVar4 + 4)) -
                                *(int *)(param_1 + 0xe8));
              }
            }
            else {
              *(undefined4 *)((long)puVar4 + 0xc94) = 0;
              puVar8 = puVar4 + 0x18a;
              puVar7 = puVar4 + 100;
              uVar9 = 0;
              *(int *)(puVar4 + 0x193) = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond;
              do {
                *(undefined4 *)puVar8 = 0;
                puVar8 = (undefined8 *)((long)puVar8 + 0x14);
                if (-1 < *(int *)((long)puVar7 + 0x14)) {
                  mDNS_StopQuery(param_1,puVar7);
                }
                *(undefined4 *)((long)puVar7 + 0x14) = 0xffffffff;
                lVar5 = alStack_18[uVar9];
                if (lVar5 != 0) {
                  if (mDNS_LoggingEnabled != 0) {
                    uVar1 = *(undefined4 *)(lVar5 + 0x10);
                    uVar6 = GetRRDisplayString_rdb
                                      (lVar5 + 8,*(long *)(lVar5 + 0x30) + 4,param_1 + 0x43);
                    LogMsgWithLevel(2,
                                    "BeginSleepProcessing: %-6s Found Sleep Proxy Server %d TTL %d %s"
                                    ,(long)puVar4 + 0x18d6,uVar9 & 0xffffffff,uVar1,uVar6);
                  }
                  mDNS_SetupQuestion(puVar7,puVar4[0x314],*(long *)(alStack_18[uVar9] + 0x30) + 4,
                                     0x21,FUN_002ad708,puVar4);
                  *(undefined4 *)(puVar7 + 0x5c) = 1;
                  mDNS_StartQuery_internal(param_1,puVar7);
                }
                uVar9 = uVar9 + 1;
                puVar7 = puVar7 + 0x62;
              } while (uVar9 != 3);
              bVar2 = false;
            }
          }
          puVar4 = (undefined8 *)GetFirstActiveInterface(*puVar4);
        } while (puVar4 != (undefined8 *)0x0);
        if (!bVar2) {
          return;
        }
      }
    }
  }
  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(2,"BeginSleepProcessing: Not registering with Sleep Proxy Server");
  }
LAB_002abbb0:
  FUN_002abb08(param_1);
  return;
}

