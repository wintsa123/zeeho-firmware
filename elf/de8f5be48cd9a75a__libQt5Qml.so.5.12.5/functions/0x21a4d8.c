// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0021a4d8
// address: 0x21a4d8
// body: available
// range: 0x21a4d8-0x21a5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021a4d8(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  
  lVar1 = *(long *)(param_1 + 0x50);
  for (lVar3 = *(long *)(param_1 + 0x48); lVar1 != lVar3; lVar3 = lVar3 + 0x18) {
    if (*(long *)(lVar3 + 8) != 0) {
      *(undefined8 *)(*(long *)(lVar3 + 8) + 0x28) = 0;
    }
  }
  uVar4 = *(ulong *)(param_1 + 0x28);
  if ((uVar4 != 0) && (*(long *)(uVar4 + 8) != 0)) {
    uVar5 = uVar4 >> 5 & 0x7ff;
    if ((1L << ((uint)uVar5 & 0x3f) &
        *(ulong *)((uVar4 & 0xffffffffffff0000) + (uVar5 >> 6) * 8 + 0x100)) != 0) {
      FUN_0021a4b8(uVar4,param_1);
    }
  }
  piVar6 = *(int **)(param_1 + 0x30);
  iVar2 = *piVar6;
  *piVar6 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    free(*(void **)(piVar6 + 4));
    operator_delete(piVar6);
  }
  piVar6 = *(int **)(param_1 + 0x38);
  if (*piVar6 + -1 == 0) {
    operator_delete(piVar6);
  }
  else {
    *piVar6 = *piVar6 + -1;
  }
  piVar6 = *(int **)(param_1 + 0x40);
  iVar2 = *piVar6;
  *piVar6 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    FUN_0021a25c(piVar6);
    operator_delete(piVar6);
  }
  if (*(void **)(param_1 + 0x48) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x48));
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}

