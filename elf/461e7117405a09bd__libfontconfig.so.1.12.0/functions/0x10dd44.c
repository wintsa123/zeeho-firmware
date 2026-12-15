// 功能：功能未能确认；可见调整已分配内存的大小、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0010dd44
// address: 0x10dd44
// body: available
// range: 0x10dd44-0x10def3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010dd44(long param_1,ulong param_2,long param_3,int param_4)

{
  uint uVar1;
  void *__ptr;
  void *__ptr_00;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  uVar5 = param_2 >> 8 & 0xffffff;
  if (0xffff < (uint)uVar5) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 4);
  pvVar2 = (void *)(param_1 + *(long *)(param_1 + 8));
  __ptr_00 = (void *)(param_1 + *(long *)(param_1 + 0x10));
  __ptr = pvVar2;
  if ((uVar1 - 1 & uVar1) == 0) {
    if (uVar1 == 0) {
      __ptr = malloc(0x40);
      __ptr_00 = malloc(0x10);
      if (__ptr == (void *)0x0 || __ptr_00 == (void *)0x0) {
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        if (__ptr_00 == (void *)0x0) {
          return 0;
        }
        free(__ptr_00);
        return 0;
      }
    }
    else {
      __ptr = realloc(pvVar2,(ulong)(uVar1 << 1) << 3);
      if (__ptr == (void *)0x0) {
        return 0;
      }
      __ptr_00 = realloc(__ptr_00,(ulong)(uVar1 << 1) << 1);
      if (__ptr_00 == (void *)0x0) {
        pvVar2 = realloc(__ptr,((ulong)uVar1 & 0x7fffffff) << 3);
        if (pvVar2 == (void *)0x0) {
          return 0;
        }
        *(long *)(param_1 + 8) = (long)pvVar2 - param_1;
        return 0;
      }
      if ((long)__ptr - (long)pvVar2 != 0) {
        for (lVar3 = 0; (int)lVar3 < *(int *)(param_1 + 4); lVar3 = lVar3 + 1) {
          *(long *)((long)__ptr + lVar3 * 8) =
               *(long *)((long)__ptr + lVar3 * 8) - ((long)__ptr - (long)pvVar2);
        }
      }
    }
    *(long *)(param_1 + 8) = (long)__ptr - param_1;
    *(long *)(param_1 + 0x10) = (long)__ptr_00 - param_1;
  }
  uVar1 = *(int *)(param_1 + 4) - param_4;
  lVar3 = ((long)param_4 + 1) * 8;
  lVar6 = lVar3 + -8;
  memmove((void *)((long)__ptr + lVar3),(void *)((long)__ptr + lVar6),
          -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  lVar3 = ((long)param_4 + 1) * 2;
  lVar4 = lVar3 + -2;
  uVar1 = *(int *)(param_1 + 4) - param_4;
  memmove((void *)((long)__ptr_00 + lVar3),(void *)((long)__ptr_00 + lVar4),
          -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
  *(short *)((long)__ptr_00 + lVar4) = (short)uVar5;
  *(long *)((long)__ptr + lVar6) = param_3 - (long)__ptr;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 1;
}

