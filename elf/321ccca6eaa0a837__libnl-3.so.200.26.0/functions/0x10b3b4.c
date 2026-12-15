// 功能：功能未能确认；可见对 nl_hash_table_del、__errno_location 的调用。
// rea decompile_all
// name: nl_cache_remove
// address: 0x10b3b4
// body: available
// range: 0x10b3b4-0x10b507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * nl_cache_remove(void *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  char *pcVar6;
  void *param6;
  
  param6 = *(void **)((long)param_1 + 0x10);
  pvVar5 = param_1;
  if (param6 != (void *)0x0) {
    if (((*(long *)((long)param6 + 0x28) != 0) &&
        (iVar2 = nl_hash_table_del(*(long *)((long)param6 + 0x28),param_1), iVar2 < 0)) &&
       (1 < (int)nl_debug)) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      if (*(undefined8 **)((long)param6 + 0x30) == (undefined8 *)0x0) {
        pcVar6 = "unknown";
      }
      else {
        pcVar6 = (char *)**(undefined8 **)((long)param6 + 0x30);
      }
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: Failed to delete %p from cache %p <%s>.\n","lib/cache.c",
              0x233,"nl_cache_remove",param_1,param6,pcVar6);
      *piVar4 = iVar2;
    }
    lVar1 = *(long *)((long)param_1 + 0x18);
    *(undefined8 *)(lVar1 + 8) = *(undefined8 *)((long)param_1 + 0x20);
    **(long **)((long)param_1 + 0x20) = lVar1;
    *(undefined8 *)((long)param_1 + 0x10) = 0;
    nl_object_put(param_1);
    *(int *)((long)param6 + 0x10) = *(int *)((long)param6 + 0x10) + -1;
    pvVar5 = (void *)(ulong)nl_debug;
    if (1 < (int)nl_debug) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      if (*(undefined8 **)((long)param6 + 0x30) == (undefined8 *)0x0) {
        pcVar6 = "unknown";
      }
      else {
        pcVar6 = (char *)**(undefined8 **)((long)param6 + 0x30);
      }
      uVar3 = fprintf(_stderr,"DBG<2>%20s:%-4u %s: Deleted object %p from cache %p <%s>.\n",
                      "lib/cache.c",0x23c,"nl_cache_remove",param_1,param6,pcVar6);
      pvVar5 = (void *)(ulong)uVar3;
      *piVar4 = iVar2;
    }
  }
  return pvVar5;
}

