// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0018f664
// address: 0x18f664
// body: available
// range: 0x18f664-0x18f747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018f664(long *param_1,long *param_2)

{
  void *__dest;
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *param_1;
  if (0 < *(int *)(lVar4 + 4)) {
    lVar1 = *(long *)(lVar4 + 0x10);
    plVar2 = (long *)(lVar4 + lVar1 + -8);
    do {
      plVar2 = plVar2 + 1;
      if (plVar2 == (long *)(lVar4 + lVar1 + (long)*(int *)(lVar4 + 4) * 8)) {
        return 0;
      }
    } while (*plVar2 != *param_2);
    uVar3 = (long)plVar2 - (lVar4 + lVar1) >> 3;
    if (-1 < (int)uVar3) {
      uVar3 = -(uVar3 >> 0x1f & 1) & 0xfffffff800000000 | (uVar3 & 0xffffffff) << 3;
      lVar5 = lVar1 + uVar3;
      if ((lVar4 + uVar3 + 8 + lVar1 != lVar4 + lVar5) && ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0)
         ) {
        lVar5 = lVar5 - lVar1;
        FUN_0018f600();
        lVar4 = *param_1;
        __dest = (void *)(lVar4 + lVar5 + *(long *)(lVar4 + 0x10));
        memmove(__dest,(void *)((long)__dest + 8),
                (((long)*(int *)(lVar4 + 4) + -1) - (lVar5 >> 3)) * 8);
        *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + -1;
      }
      return 1;
    }
  }
  return 0;
}

