// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00412710
// address: 0x412710
// body: available
// range: 0x412710-0x4127af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412710(void)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  long lVar3;
  int iVar4;
  
  lVar1 = FUN_00408624();
  if (*(long *)(lVar1 + 0x38) != 0) {
    iVar4 = *(int *)(lVar1 + 0x2c);
    lVar3 = (long)iVar4 * 0x188;
    for (; iVar4 <= *(int *)(lVar1 + 0x30); iVar4 = iVar4 + 1) {
      for (__ptr = *(void **)((long)*(void **)(lVar1 + 0x38) + lVar3 + 0x58); __ptr != (void *)0x0;
          __ptr = *(void **)((long)__ptr + 0xb8)) {
        lVar2 = *(long *)((long)__ptr + 0xb8);
        if (lVar2 != 0) {
          *(undefined8 *)(lVar2 + 0xc0) = *(undefined8 *)((long)__ptr + 0xc0);
        }
        **(long **)((long)__ptr + 0xc0) = lVar2;
        free(__ptr);
      }
      lVar3 = lVar3 + 0x188;
    }
    free(*(void **)(lVar1 + 0x38));
    *(undefined8 *)(lVar1 + 0x38) = 0;
  }
  *(undefined8 *)(lVar1 + 0x10) = 0;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  return;
}

