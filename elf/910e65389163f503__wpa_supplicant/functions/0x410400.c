// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00410400
// address: 0x410400
// body: available
// range: 0x410400-0x4104ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00410400(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long *__src;
  long lVar5;
  long lVar6;
  
  lVar5 = 0;
  while ((int)lVar5 < *(int *)(param_1 + 0x10)) {
    lVar6 = *(long *)(*(long *)(param_1 + 8) + lVar5 * 8);
    lVar5 = lVar5 + 1;
    if (*(int *)(lVar6 + 0x14) == *(int *)(param_2 + 0x14)) {
      while (*(long *)(lVar6 + 8) != 0) {
        lVar6 = *(long *)(lVar6 + 8);
      }
      *(long *)(lVar6 + 8) = param_2;
      return 0;
    }
  }
  plVar4 = (long *)FUN_0040d304(*(long *)(param_1 + 8),(long)(*(int *)(param_1 + 0x10) + 1),8);
  if (plVar4 == (long *)0x0) {
    return 0xffffffff;
  }
  lVar5 = 0;
  plVar3 = plVar4;
  do {
    __src = plVar3;
    iVar1 = (int)lVar5;
    if (*(int *)(param_1 + 0x10) <= iVar1) goto LAB_00410490;
    lVar5 = lVar5 + 1;
    plVar3 = __src + 1;
  } while (*(int *)(param_2 + 0x14) <= *(int *)(*__src + 0x14));
  uVar2 = *(int *)(param_1 + 0x10) - iVar1;
  memmove(plVar4 + lVar5,__src,-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3);
LAB_00410490:
  iVar1 = *(int *)(param_1 + 0x10);
  *__src = param_2;
  *(long **)(param_1 + 8) = plVar4;
  *(int *)(param_1 + 0x10) = iVar1 + 1;
  return 0;
}

