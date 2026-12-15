// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00167810
// address: 0x167810
// body: available
// range: 0x167810-0x16787f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16787c to 0x1653d8 FUN_001653d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00167810(long param_1)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(param_1 + 0xf0);
  pvVar1 = *(void **)(*(long *)(param_1 + 0xa0) + 0x18);
  pvVar1 = realloc(pvVar1,(*(long *)(*(long *)(param_1 + 0xa0) + 0x20) - (long)pvVar1 &
                          0xfffffffffffffffcU) + 4);
  plVar3 = *(long **)(param_1 + 0xf0);
  *puVar6 = pvVar1;
  if (*plVar3 != 0) {
    lVar4 = *(long *)(param_1 + 0xa0);
    plVar5 = *(long **)(param_1 + 0xf8);
    lVar2 = *(long *)(lVar4 + 0x20) - *(long *)(lVar4 + 0x18);
    *(undefined4 *)(*plVar3 + lVar2) = 0;
    *plVar5 = lVar2 >> 2;
    *(undefined8 *)(lVar4 + 0x30) = 0;
  }
  FUN_001653d8(param_1,0);
  return;
}

