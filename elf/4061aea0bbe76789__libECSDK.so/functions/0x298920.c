// 功能：功能未能确认；可见对 DomainNameHashValue、AuthGroupForRecord 的调用。
// rea decompile_all
// name: RemoveAuthRecord
// address: 0x298920
// body: available
// range: 0x298920-0x298a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long RemoveAuthRecord(long param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  
  plVar1 = param_3 + 1;
  uVar2 = DomainNameHashValue(param_3[5]);
  lVar3 = AuthGroupForRecord(param_2,uVar2 % 499,plVar1);
  if (lVar3 == 0) {
    uVar5 = GetRRDisplayString_rdb(plVar1,param_3[6] + 4,param_1 + 0x43);
    LogMsgWithLevel(0,"RemoveAuthRecord: ERROR!! AuthGroup not found for %s",uVar5);
  }
  else {
    plVar4 = *(long **)(lVar3 + 0x10);
    plVar7 = (long *)(lVar3 + 0x10);
    while (plVar6 = plVar7, plVar4 != (long *)0x0) {
      while (plVar7 = plVar4, param_3 != plVar7) {
        plVar4 = (long *)*plVar7;
        plVar6 = plVar7;
        if ((long *)*plVar7 == (long *)0x0) goto LAB_002989b4;
      }
      plVar4 = param_3;
      if (mDNS_LoggingEnabled != 0) {
        uVar5 = GetRRDisplayString_rdb(plVar1,param_3[6] + 4,param_1 + 0x43);
        LogMsgWithLevel(3,"RemoveAuthRecord: removing auth record %s from table",uVar5);
        plVar4 = (long *)*plVar6;
      }
      plVar4 = (long *)*plVar4;
      *plVar6 = (long)plVar4;
      plVar7 = plVar6;
    }
LAB_002989b4:
    *(long **)(lVar3 + 0x18) = plVar7;
  }
  return lVar3;
}

