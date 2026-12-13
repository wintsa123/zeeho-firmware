// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00241004
// address: 0x241004
// body: available
// range: 0x241004-0x2410db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00241004(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  void *pvVar5;
  long lVar6;
  size_t __size;
  long lVar7;
  void *__ptr;
  int iVar8;
  void *pvVar9;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  __ptr = *(void **)(param_1 + 0x28);
  lVar6 = *(long *)(param_1 + 0x38);
  iVar3 = (iVar1 * 0x10 + 0x1f >> 5) << 2;
  pvVar9 = __ptr;
  pvVar5 = __ptr;
  for (iVar8 = 0; iVar8 < iVar2; iVar8 = iVar8 + 1) {
    for (lVar7 = 0; (int)lVar7 < iVar1; lVar7 = lVar7 + 1) {
      uVar4 = FUN_0023e22c(*(undefined4 *)((long)pvVar5 + lVar7 * 4));
      *(undefined2 *)((long)pvVar9 + lVar7 * 2) = uVar4;
    }
    pvVar5 = (void *)((long)pvVar5 + lVar6);
    pvVar9 = (void *)((long)pvVar9 + (long)iVar3);
  }
  __size = (long)iVar2 * (long)iVar3;
  *(size_t *)(param_1 + 0x10) = __size;
  *(undefined4 *)(param_1 + 0x30) = 7;
  *(undefined4 *)(param_1 + 0xc) = 0x10;
  *(long *)(param_1 + 0x38) = (long)iVar3;
  pvVar5 = realloc(__ptr,__size);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar5;
  }
  return 1;
}

