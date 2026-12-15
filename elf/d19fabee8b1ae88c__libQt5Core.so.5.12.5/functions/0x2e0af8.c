// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_002e0af8
// address: 0x2e0af8
// body: available
// range: 0x2e0af8-0x2e0c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e0af8(long param_1,QString *param_2)

{
  long *plVar1;
  void *__dest;
  void *__src;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar5 = 0;
  do {
    lVar7 = lVar5;
    lVar5 = *(long *)(param_1 + 0x70);
    plVar1 = (long *)(param_1 + 0x70);
    if (*(int *)(lVar5 + 4) <= (int)lVar7) {
      return;
    }
    cVar2 = operator==((QString *)(lVar5 + lVar7 * 0x18 + *(long *)(lVar5 + 0x10)),param_2);
    lVar5 = lVar7 + 1;
  } while (cVar2 == '\0');
  lVar3 = *(long *)(param_1 + 0x70);
  lVar6 = (lVar7 + 1) * 0x18;
  lVar4 = *(long *)(lVar3 + 0x10);
  lVar5 = lVar4 + lVar7 * 0x18;
  if ((lVar3 + lVar4 + lVar6 != lVar3 + lVar5) && ((*(uint *)(lVar3 + 8) & 0x7fffffff) != 0)) {
    lVar5 = lVar5 - lVar4;
    lVar6 = lVar6 + lVar7 * -0x18;
    FUN_002e1764(plVar1);
    lVar7 = lVar6 >> 3;
    __dest = (void *)(*plVar1 + lVar5 + *(long *)(*plVar1 + 0x10));
    __src = (void *)((long)__dest + lVar6);
    FUN_002df8bc(__dest,__src);
    memmove(__dest,__src,
            ((long)*(int *)(*plVar1 + 4) + lVar7 * 0x5555555555555555 +
            (lVar5 >> 3) * 0x5555555555555555) * 0x18);
    *(int *)(*plVar1 + 4) = *(int *)(*plVar1 + 4) + (int)lVar7 * 0x55555555;
  }
  return;
}

