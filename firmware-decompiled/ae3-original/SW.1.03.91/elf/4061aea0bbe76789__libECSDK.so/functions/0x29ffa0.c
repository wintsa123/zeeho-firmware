// 功能：功能未能确认；可见对 mDNS_Lock_、mDNS_StopQuery_internal 的调用。
// rea decompile_all
// name: mDNS_StopQueryWithRemoves
// address: 0x29ffa0
// body: available
// range: 0x29ffa0-0x2a0113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mDNS_StopQueryWithRemoves(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  
  mDNS_Lock_(param_1,"mDNS_StopQueryWithRemoves");
  plVar5 = *(long **)(param_1 + 0x148);
  do {
    if (plVar5 == (long *)0x0) {
      iVar4 = mDNS_StopQuery_internal(param_1,param_2);
      if (iVar4 == 0) {
        lVar1 = param_2 + 0x1d0;
        uVar2 = DomainNameHashValue(lVar1);
        lVar6 = CacheGroupForName(param_1,uVar2 % 499,*(undefined4 *)(param_2 + 8),lVar1);
        if (mDNS_LoggingEnabled != 0) {
          uVar7 = DNSTypeName(*(undefined2 *)(param_2 + 0x2d0));
          LogMsgWithLevel(3,"Generating terminal removes for %##s (%s)",lVar1,uVar7);
        }
        if (lVar6 != 0) {
          for (plVar5 = *(long **)(lVar6 + 0x10); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
            if (((*(char *)(plVar5 + 1) != -0x10) &&
                (iVar3 = SameNameRecordAnswersQuestion(plVar5 + 1,param_2), iVar3 != 0)) &&
               (*(code **)(param_2 + 0x300) != (code *)0x0)) {
              (**(code **)(param_2 + 0x300))(param_1,param_2,plVar5 + 1,0);
            }
          }
        }
      }
LAB_002a00b4:
      mDNS_Unlock_(param_1,"mDNS_StopQueryWithRemoves");
      return iVar4;
    }
    if (plVar5 == (long *)param_2) {
      iVar4 = mDNS_StopQuery_internal(param_1,param_2);
      goto LAB_002a00b4;
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

