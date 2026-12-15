// 功能：功能未能确认；函数体调用了 FUN_00194410、FUN_00194424。
// rea decompile_all
// name: FUN_00274988
// address: 0x274988
// body: available
// range: 0x274988-0x274a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00274988(long *param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  QString *pQVar6;
  QString *pQVar7;
  
  lVar5 = *param_1;
  lVar4 = *param_2;
  if (lVar5 == lVar4) {
    return 1;
  }
  if (*(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8) != *(int *)(lVar5 + 0xc) - *(int *)(lVar5 + 8)) {
    return 0;
  }
  lVar5 = FUN_00194410();
  lVar2 = FUN_00194424(param_1);
  lVar3 = FUN_00194410(param_2);
  lVar4 = 0;
  while( true ) {
    if (lVar2 == lVar5 + lVar4) {
      return 1;
    }
    pQVar6 = *(QString **)(lVar5 + lVar4);
    pQVar7 = *(QString **)(lVar3 + lVar4);
    cVar1 = operator==(pQVar6,pQVar7);
    if (cVar1 == '\0') break;
    lVar4 = lVar4 + 8;
    cVar1 = operator==(pQVar6 + 8,pQVar7 + 8);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 0;
}

