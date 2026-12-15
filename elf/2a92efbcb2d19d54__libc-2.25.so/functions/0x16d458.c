// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0016d458
// address: 0x16d458
// body: available
// range: 0x16d458-0x16d5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016d458(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  void *__dest;
  void *pvVar4;
  size_t __n;
  long lVar5;
  size_t __n_00;
  void *__ptr;
  void *pvVar6;
  long lVar7;
  
  lVar1 = FUN_0016d430();
  pvVar6 = *(void **)(param_1 + 0x18);
  __ptr = *(void **)(param_1 + 0x48);
  lVar7 = *(long *)(param_1 + 0x58);
  __n = param_2 - (long)pvVar6;
  __n_00 = __n - lVar1;
  if ((ulong)(lVar7 - (long)__ptr) < __n_00) {
    pvVar3 = malloc(__n_00 + 100);
    if (pvVar3 == (void *)0x0) {
      return 0xffffffff;
    }
    __dest = (void *)((long)pvVar3 + 100);
    if (lVar1 < 0) {
      pvVar4 = memcpy(__dest,(void *)(lVar7 + lVar1),-lVar1);
      memcpy((void *)((long)pvVar4 + -lVar1),pvVar6,__n);
    }
    else {
      memcpy(__dest,(void *)((long)pvVar6 + lVar1),__n_00);
    }
    free(__ptr);
    *(void **)(param_1 + 0x48) = pvVar3;
    __n = param_2 - *(long *)(param_1 + 0x18);
    *(size_t *)(param_1 + 0x58) = (long)pvVar3 + __n_00 + 100;
  }
  else {
    lVar5 = (lVar7 - (long)__ptr) - __n_00;
    __dest = (void *)((long)__ptr + lVar5);
    if (lVar1 < 0) {
      memmove(__dest,(void *)(lVar7 + lVar1),-lVar1);
      pvVar6 = *(void **)(param_1 + 0x18);
      __n_00 = param_2 - (long)pvVar6;
      __dest = (void *)(*(long *)(param_1 + 0x48) + (lVar5 - lVar1));
    }
    else {
      if (__n_00 == 0) goto LAB_0016d4b4;
      pvVar6 = (void *)((long)pvVar6 + lVar1);
    }
    memcpy(__dest,pvVar6,__n_00);
    __dest = (void *)(*(long *)(param_1 + 0x48) + lVar5);
    __n = param_2 - *(long *)(param_1 + 0x18);
  }
LAB_0016d4b4:
  plVar2 = *(long **)(param_1 + 0x60);
  *(void **)(param_1 + 0x50) = __dest;
  for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    *(int *)(plVar2 + 2) = *(int *)(plVar2 + 2) - (int)__n;
  }
  return 0;
}

