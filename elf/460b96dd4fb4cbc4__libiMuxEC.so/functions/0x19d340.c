// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: collection_add
// address: 0x19d340
// body: available
// range: 0x19d340-0x19d3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void collection_add(long *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  size_t __n;
  long *plVar5;
  long *__ptr;
  
  uVar1 = *(uint *)(param_1 + 1);
  __ptr = (long *)*param_1;
  if ((int)uVar1 < 1) {
LAB_0019d37c:
    pvVar4 = realloc(__ptr,-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4);
    *param_1 = (long)pvVar4;
    __n = (long)(int)param_1[1] * 8;
    memset((void *)((long)pvVar4 + __n),0,__n);
    lVar2 = param_1[1];
    *(long *)(*param_1 + (long)(int)lVar2 * 8) = param_2;
    *(int *)(param_1 + 1) = (int)lVar2 << 1;
    return;
  }
  if (*__ptr == 0) {
    plVar5 = __ptr;
  }
  else {
    plVar3 = __ptr + 1;
    do {
      plVar5 = plVar3;
      if (plVar5 == __ptr + 1 + (uVar1 - 1)) goto LAB_0019d37c;
      plVar3 = plVar5 + 1;
    } while (*plVar5 != 0);
  }
  *plVar5 = param_2;
  return;
}

