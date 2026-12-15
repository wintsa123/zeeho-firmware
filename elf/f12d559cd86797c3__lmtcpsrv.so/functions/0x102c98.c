// 功能：功能未能确认；可见对 ratelimitDestruct 的调用。
// rea decompile_all
// name: tcpsrvDestruct
// address: 0x102c98
// body: available
// range: 0x102c98-0x102e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tcpsrvDestruct(undefined8 *param_1)

{
  int iVar1;
  void *__ptr;
  undefined8 *__ptr_00;
  long lVar2;
  undefined8 *puVar3;
  
  __ptr = (void *)*param_1;
  if (*(code **)((long)__ptr + 0xd0) != (code *)0x0) {
    (**(code **)((long)__ptr + 0xd0))(*(undefined8 *)((long)__ptr + 0xa8));
  }
  if (*(long *)((long)__ptr + 0xa0) != 0) {
    if (*(char *)((long)__ptr + 0x61) == '\0') {
      iVar1 = FUN_00102768(__ptr,0xffffffff);
      while( true ) {
        if (iVar1 == -1) break;
        (*DAT_00116660)(*(long *)((long)__ptr + 0xa0) + (long)iVar1 * 8);
        iVar1 = FUN_00102768(__ptr,iVar1);
      }
    }
    free(*(void **)((long)__ptr + 0xa0));
    *(undefined8 *)((long)__ptr + 0xa0) = 0;
  }
  __ptr_00 = *(undefined8 **)((long)__ptr + 0x88);
  while (__ptr_00 != (undefined8 *)0x0) {
    free((void *)*__ptr_00);
    (*DAT_001166e0)(__ptr_00 + 2);
    ratelimitDestruct(__ptr_00[7]);
    (*DAT_00116738)(__ptr_00 + 5);
    puVar3 = (undefined8 *)__ptr_00[0x11];
    free(__ptr_00);
    __ptr_00 = puVar3;
  }
  for (lVar2 = 0; (int)lVar2 < *(int *)((long)__ptr + 100); lVar2 = lVar2 + 1) {
    (*DAT_001167c0)(*(long *)((long)__ptr + 0x68) + lVar2 * 8);
  }
  if (*(long *)((long)__ptr + 0x20) != 0) {
    (*DAT_001165e0)((long)__ptr + 0x20);
  }
  free(*(void **)((long)__ptr + 0x38));
  free(*(void **)((long)__ptr + 0x30));
  free(*(void **)((long)__ptr + 0x68));
  free(*(void **)((long)__ptr + 0x70));
  free(*(void **)((long)__ptr + 0x40));
  free(*(void **)((long)__ptr + 0x48));
  (*DAT_00116878)(__ptr);
  free(__ptr);
  *param_1 = 0;
  return 0;
}

