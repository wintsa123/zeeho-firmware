// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_003485b8
// address: 0x3485b8
// body: available
// range: 0x3485b8-0x348667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003485b8(long *param_1,ulong param_2,undefined8 *param_3)

{
  void *__src;
  char cVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = -(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3;
  FUN_00348478();
  cVar1 = FUN_00347a1c(param_1);
  lVar2 = *param_1;
  if ((cVar1 == '\0') || ((int)(*(uint *)(lVar2 + 8) & 0x7fffffff) <= *(int *)(lVar2 + 4))) {
    FUN_00347a3c(param_1,*(int *)(lVar2 + 4),*(int *)(lVar2 + 4) + 1,8);
  }
  lVar5 = *param_1;
  lVar2 = uVar4 + *(long *)(lVar5 + 0x10);
  __src = (void *)(lVar5 + lVar2);
  memmove((void *)((long)__src + 8),__src,((long)*(int *)(lVar5 + 4) - ((long)uVar4 >> 3)) * 8);
  lVar3 = *param_1;
  *(undefined8 *)(lVar5 + lVar2) = *param_3;
  *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
  return;
}

