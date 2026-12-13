// 功能：功能未能确认；可见对 QReadWriteLock::lockForRead 的调用。
// rea decompile_all
// name: FUN_0024e0d4
// address: 0x24e0d4
// body: available
// range: 0x24e0d4-0x24e18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0024e0d4(undefined8 param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong local_8;
  
  if (DAT_005042d0 == '\0') {
    lVar2 = 0;
  }
  else {
    local_8 = FUN_0024e01c();
    if ((local_8 != 0) && ((local_8 & 1) == 0)) {
      QReadWriteLock::lockForRead((QReadWriteLock *)(local_8 & 0xfffffffffffffffe));
      local_8 = local_8 | 1;
    }
    plVar1 = (long *)FUN_0024db98();
    lVar4 = 0;
    do {
      lVar2 = *plVar1;
      if (*(int *)(lVar2 + 0xc) - *(int *)(lVar2 + 8) <= (int)lVar4) {
        lVar2 = 0;
        break;
      }
      plVar3 = *(long **)(lVar2 + (lVar4 + *(int *)(lVar2 + 8)) * 8 + 0x10);
                    /* try { // try from 0024e150 to 0024e153 has its CatchHandler @ 0024e18c */
      lVar2 = (**(code **)(*plVar3 + 0x10))(plVar3,param_1);
      lVar4 = lVar4 + 1;
    } while (lVar2 == 0);
    FUN_0020d124(&local_8);
  }
  return lVar2;
}

