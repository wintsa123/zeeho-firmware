// 功能：功能未能确认；可见对 LogMsgWithLevel、GetRRDisplayString_rdb 的调用。
// rea decompile_all
// name: mDNSCoreIntervalToNextWake
// address: 0x29a070
// body: available
// range: 0x29a070-0x29a293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mDNSCoreIntervalToNextWake(long param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  
  iVar8 = param_2 + mDNSPlatformOneSecond * 0x1c20;
  for (plVar7 = *(long **)(param_1 + 0x39b8); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
    if (*(char *)(plVar7 + 6) != '\0') {
      iVar2 = *(int *)(plVar7 + 1);
      iVar6 = iVar2 - param_2;
      if (iVar2 != 0) {
        iVar2 = iVar2 - iVar6 / 10;
        if (mDNSPlatformOneSecond * 4 < iVar6) {
          if (0 < iVar8 - iVar2) {
            iVar8 = iVar2;
          }
          if (mDNS_LoggingEnabled != 0) {
            puVar1 = &DAT_00404408;
            if (*(char *)(plVar7 + 6) != '\x02') {
              puVar1 = &DAT_00404400;
            }
            iVar3 = 0;
            if (mDNSPlatformOneSecond != 0) {
              iVar3 = (iVar2 - param_2) / mDNSPlatformOneSecond;
            }
            iVar2 = 0;
            if (mDNSPlatformOneSecond != 0) {
              iVar2 = iVar6 / mDNSPlatformOneSecond;
            }
            iVar6 = 0;
            if ((*(int *)(plVar7 + 2) != 0) && (iVar6 = 0, mDNSPlatformOneSecond != 0)) {
              iVar6 = (*(int *)(plVar7 + 2) - param_2) / mDNSPlatformOneSecond;
            }
            iVar4 = 0;
            if (mDNSPlatformOneSecond != 0) {
              iVar4 = *(int *)((long)plVar7 + 0xc) / mDNSPlatformOneSecond;
            }
            LogMsgWithLevel(2,
                            "ComputeWakeTime: %p %s Int %5d Ext %5d Err %d Retry %5d Interval %5d Expire %5d Wake %5d"
                            ,plVar7,puVar1,
                            CONCAT11(*(undefined1 *)((long)plVar7 + 0x32),
                                     *(undefined1 *)((long)plVar7 + 0x33)),
                            CONCAT11(*(undefined1 *)((long)plVar7 + 0x24),
                                     *(undefined1 *)((long)plVar7 + 0x25)),
                            *(undefined4 *)((long)plVar7 + 0x2c),iVar6,iVar4,iVar2,iVar3);
          }
        }
      }
    }
  }
  for (plVar7 = *(long **)(param_1 + 0x3020); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
    iVar2 = *(int *)((long)plVar7 + 0x144);
    iVar6 = iVar2 - param_2;
    if (iVar2 != 0) {
      iVar2 = iVar2 - iVar6 / 10;
      if (mDNSPlatformOneSecond * 4 < iVar6) {
        if (0 < iVar8 - iVar2) {
          iVar8 = iVar2;
        }
        if (mDNS_LoggingEnabled != 0) {
          iVar3 = 0;
          if (mDNSPlatformOneSecond != 0) {
            iVar3 = iVar6 / mDNSPlatformOneSecond;
          }
          iVar6 = 0;
          if (mDNSPlatformOneSecond != 0) {
            iVar6 = (iVar2 - param_2) / mDNSPlatformOneSecond;
          }
          iVar2 = 0;
          if (mDNSPlatformOneSecond != 0) {
            iVar2 = *(int *)(plVar7 + 0x20) / mDNSPlatformOneSecond;
          }
          iVar4 = 0;
          if (mDNSPlatformOneSecond != 0) {
            iVar4 = ((*(int *)(plVar7 + 0x20) + *(int *)((long)plVar7 + 0x104)) - param_2) /
                    mDNSPlatformOneSecond;
          }
          uVar5 = GetRRDisplayString_rdb(plVar7 + 1,plVar7[6] + 4,param_1 + 0x43);
          LogMsgWithLevel(2,"ComputeWakeTime: %p Int %7d Next %7d Expire %7d Wake %7d %s",plVar7,
                          iVar2,iVar4,iVar3,iVar6,uVar5);
        }
      }
    }
  }
  return iVar8 - param_2;
}

