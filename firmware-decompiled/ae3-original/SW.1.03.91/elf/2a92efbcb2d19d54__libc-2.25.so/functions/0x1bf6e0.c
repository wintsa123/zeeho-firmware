// 功能：功能未能确认；可见对 realloc、qsort 的调用。
// rea decompile_all
// name: FUN_001bf6e0
// address: 0x1bf6e0
// body: available
// range: 0x1bf6e0-0x1bf7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001bf6e0(long param_1,long param_2,int param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  plVar2 = *(long **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x30) < param_3) {
    uVar1 = param_3 + 0x28;
    *(uint *)(param_1 + 0x30) = uVar1;
    plVar2 = realloc(plVar2,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    if (plVar2 == (long *)0x0) {
      free(*(void **)(param_1 + 0x10));
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      return param_2;
    }
    *(long **)(param_1 + 0x10) = plVar2;
  }
  if (param_2 != 0) {
    plVar4 = plVar2;
    do {
      *plVar4 = param_2;
      param_2 = *(long *)(param_2 + 0x10);
      plVar4 = plVar4 + 1;
    } while (param_2 != 0);
  }
  qsort(plVar2,(long)param_3,8,*(__compar_fn_t *)(param_1 + 0x38));
  plVar2 = *(long **)(param_1 + 0x10);
  lVar3 = *plVar2;
  if (param_3 == 1) {
    lVar6 = lVar3;
  }
  else {
    plVar5 = plVar2 + 1;
    plVar4 = plVar5 + (param_3 - 2U);
    lVar6 = lVar3;
    for (; *(long *)(lVar6 + 0x10) = *plVar5, plVar5 != plVar4; plVar5 = plVar5 + 1) {
      lVar6 = *plVar5;
    }
    lVar6 = plVar2[(ulong)(param_3 - 2U) + 1];
  }
  *(undefined8 *)(lVar6 + 0x10) = 0;
  return lVar3;
}

