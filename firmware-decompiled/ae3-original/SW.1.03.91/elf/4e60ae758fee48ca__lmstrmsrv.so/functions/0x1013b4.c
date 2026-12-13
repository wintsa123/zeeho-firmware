// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: strmsrvDestruct
// address: 0x1013b4
// body: available
// range: 0x1013b4-0x1014fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5a394bf3da376878c93c357cc3fbc447fb8fa9b40f0a02a4af7e91b3713d7262
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 strmsrvDestruct(undefined8 *param_1)

{
  int iVar1;
  void *__ptr;
  undefined8 *__ptr_00;
  long lVar2;
  undefined8 *puVar3;
  
  __ptr = (void *)*param_1;
  if (*(code **)((long)__ptr + 0xa8) != (code *)0x0) {
    (**(code **)((long)__ptr + 0xa8))(*(undefined8 *)((long)__ptr + 0x80));
  }
  if (*(long *)((long)__ptr + 0x78) != 0) {
    iVar1 = FUN_0010100c(__ptr,0xffffffff);
    while( true ) {
      if (iVar1 == -1) break;
      (*DAT_00113168)((void *)((long)*(void **)((long)__ptr + 0x78) + (long)iVar1 * 8));
      iVar1 = FUN_0010100c(__ptr,iVar1);
    }
    free(*(void **)((long)__ptr + 0x78));
    *(undefined8 *)((long)__ptr + 0x78) = 0;
  }
  __ptr_00 = *(undefined8 **)((long)__ptr + 0x68);
  while (__ptr_00 != (undefined8 *)0x0) {
    free((void *)*__ptr_00);
    free((void *)__ptr_00[1]);
    puVar3 = (undefined8 *)__ptr_00[3];
    free(__ptr_00);
    __ptr_00 = puVar3;
  }
  for (lVar2 = 0; (int)lVar2 < *(int *)((long)__ptr + 0x48); lVar2 = lVar2 + 1) {
    (*DAT_001130b0)(*(long *)((long)__ptr + 0x50) + lVar2 * 8);
  }
  if (*(long *)((long)__ptr + 0x20) != 0) {
    (*DAT_001131d8)((long)__ptr + 0x20);
  }
  free(*(void **)((long)__ptr + 0x30));
  free(*(void **)((long)__ptr + 0x50));
  free(*(void **)((long)__ptr + 0x58));
  free(*(void **)((long)__ptr + 0x38));
  (*DAT_00113240)(__ptr);
  free(__ptr);
  *param_1 = 0;
  return 0;
}

