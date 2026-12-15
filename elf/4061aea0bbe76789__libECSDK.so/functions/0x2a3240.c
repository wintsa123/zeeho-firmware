// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_002a3240
// address: 0x2a3240
// body: available
// range: 0x2a3240-0x2a3473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_002a3240(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x150);
  if (lVar6 != 0) {
    uVar3 = DNSTypeName(*(undefined2 *)(lVar6 + 0x2d0));
    LogMsgWithLevel(0,
                    "LocalRecordRmvEventsForQuestion: ERROR m->CurrentQuestion already set: %##s (%s)"
                    ,lVar6 + 0x1d0,uVar3);
  }
  for (plVar4 = *(long **)(param_1 + 0x148); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    if ((long *)param_2 == plVar4) {
      if (mDNS_LoggingEnabled == 0) {
        return 1;
      }
      uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
      LogMsgWithLevel(3,"LocalRecordRmvEventsForQuestion: New Question %##s (%s)",param_2 + 0x1d0,
                      uVar3);
      return 1;
    }
  }
  lVar6 = param_2 + 0x1d0;
  *(long *)(param_1 + 0x150) = param_2;
  uVar1 = DomainNameHashValue(lVar6);
  lVar5 = AuthGroupForName(param_1 + 0x18f0,uVar1 % 499,*(undefined4 *)(param_2 + 8),lVar6);
  if (lVar5 != 0) {
    for (plVar4 = *(long **)(lVar5 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      if ((((*(int *)((long)plVar4 + 0xa4) == 2) && ((*(byte *)(plVar4 + 1) & 0x32) != 0)) &&
          ((*(ushort *)((long)plVar4 + 10) & 0xfffb) == 1 || *(ushort *)((long)plVar4 + 10) == 0x1c)
          ) && (iVar2 = LocalOnlyRecordAnswersQuestion(plVar4,param_2), iVar2 != 0)) {
        if (mDNS_LoggingEnabled != 0) {
          uVar3 = GetRRDisplayString_rdb(plVar4 + 1,plVar4[6] + 4,param_1 + 0x43);
          LogMsgWithLevel(3,
                          "LocalRecordRmvEventsForQuestion: Delivering possible Rmv events with record %s"
                          ,uVar3);
        }
        if ((*(int *)(param_2 + 0x24) == 0) || (*(char *)(param_2 + 0x134) == '\0')) {
          uVar3 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
          LogMsgWithLevel(0,
                          "LocalRecordRmvEventsForQuestion: ERROR!! CurrentAnswers or LOAddressAnswers is zero %p %##s (%s) CurrentAnswers %d, LOAddressAnswers %d"
                          ,param_2,lVar6,uVar3,*(undefined4 *)(param_2 + 0x24),
                          *(undefined1 *)(param_2 + 0x134));
        }
        else {
          FUN_002a2b60(param_1,plVar4,0);
          if (param_2 != *(long *)(param_1 + 0x150)) {
            *(undefined8 *)(param_1 + 0x150) = 0;
            return 0;
          }
        }
      }
    }
  }
  *(undefined8 *)(param_1 + 0x150) = 0;
  return 1;
}

