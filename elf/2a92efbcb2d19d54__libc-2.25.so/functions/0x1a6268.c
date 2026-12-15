// 功能：功能未能确认；可见调整已分配内存的大小、分配清零的内存的操作。
// rea decompile_all
// name: FUN_001a6268
// address: 0x1a6268
// body: available
// range: 0x1a6268-0x1a63b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a6268(long param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  void *__ptr;
  
  iVar5 = *(int *)(param_2 + 4);
  plVar8 = *(long **)(param_1 + 0x70);
  if (0 < iVar5) {
    lVar6 = 0;
    iVar7 = 0;
    do {
      while( true ) {
        iVar7 = iVar7 + 1;
        lVar4 = *plVar8;
        uVar1 = *(uint *)(*(long *)(param_2 + 8) + lVar6);
        lVar6 = lVar6 + 4;
        uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
        if (((*(char *)(lVar4 + uVar3 + 8) == '\b') &&
            (uVar9 = *(uint *)(lVar4 + uVar3), uVar9 < 0x40)) &&
           (((ulong)plVar8[0x12] >> ((ulong)uVar9 & 0x3f) & 1) != 0)) break;
        if (iVar5 <= iVar7) {
          return 0;
        }
      }
      uVar9 = *(uint *)(param_1 + 0xac);
      __ptr = *(void **)(param_1 + 0xb8);
      if (uVar9 == *(uint *)(param_1 + 0xb0)) {
        __ptr = realloc(__ptr,-(ulong)((uVar9 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                              (ulong)(uVar9 << 1) << 3);
        if (__ptr == (void *)0x0) {
          return 0xc;
        }
        *(uint *)(param_1 + 0xb0) = uVar9 << 1;
        uVar9 = *(uint *)(param_1 + 0xac);
        *(void **)(param_1 + 0xb8) = __ptr;
      }
      puVar2 = calloc(1,0x20);
      *(undefined4 **)((long)__ptr + (long)(int)uVar9 * 8) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0xc;
      }
      iVar5 = *(int *)(param_2 + 4);
      *(uint *)(param_1 + 0xac) = uVar9 + 1;
      *puVar2 = param_3;
      puVar2[1] = uVar1;
    } while (iVar7 < iVar5);
  }
  return 0;
}

