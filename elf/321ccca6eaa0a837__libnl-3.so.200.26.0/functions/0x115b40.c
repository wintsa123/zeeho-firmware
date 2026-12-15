// 功能：功能未能确认；可见对 nl_object_keygen、nl_object_identical 的调用。
// rea decompile_all
// name: nl_hash_table_del
// address: 0x115b40
// body: available
// range: 0x115b40-0x115c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 nl_hash_table_del(undefined4 *param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  void *__ptr;
  void *pvVar3;
  void *pvVar4;
  uint local_4;
  
  nl_object_keygen(param_2,&local_4,*param_1);
  pvVar3 = *(void **)(*(long *)(param_1 + 2) + (ulong)local_4 * 8);
  pvVar4 = pvVar3;
  while( true ) {
    __ptr = pvVar3;
    if (__ptr == (void *)0x0) {
      return 0xfffffff4;
    }
    iVar1 = nl_object_identical(*(undefined8 *)((long)__ptr + 8),param_2);
    if (iVar1 != 0) break;
    pvVar3 = *(void **)((long)__ptr + 0x10);
    pvVar4 = __ptr;
  }
  nl_object_put(param_2);
  if (4 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(_stderr,
            "DBG<5>%20s:%-4u %s: deleting cache entry of obj %p in table %p, with hash 0x%x\n",
            "lib/hashtable.c",0xae,"nl_hash_table_del",param_2,param_1,local_4);
    *piVar2 = iVar1;
  }
  if (*(void **)(*(long *)(param_1 + 2) + (ulong)local_4 * 8) == __ptr) {
    *(undefined8 *)(*(long *)(param_1 + 2) + (ulong)local_4 * 8) =
         *(undefined8 *)((long)__ptr + 0x10);
  }
  else {
    *(undefined8 *)((long)pvVar4 + 0x10) = *(undefined8 *)((long)__ptr + 0x10);
  }
  free(__ptr);
  return 0;
}

