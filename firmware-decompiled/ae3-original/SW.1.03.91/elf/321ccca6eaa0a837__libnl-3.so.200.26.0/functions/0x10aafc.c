// 功能：功能未能确认；可见对 nl_hash_table_add、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010aafc
// address: 0x10aafc
// body: available
// range: 0x10aafc-0x10abef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0010aafc(void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  long *plVar5;
  char *param7;
  
  *(void **)((long)param_2 + 0x10) = param_1;
  if ((*(long *)((long)param_1 + 0x28) == 0) || (uVar3 = nl_hash_table_add(), -1 < (int)uVar3)) {
    plVar5 = *(long **)((long)param_1 + 8);
    iVar1 = *(int *)((long)param_1 + 0x10);
    *plVar5 = (long)param_2 + 0x18;
    iVar1 = iVar1 + 1;
    *(long **)((long)param_2 + 0x20) = plVar5;
    *(long *)((long)param_1 + 8) = (long)param_2 + 0x18;
    *(void **)((long)param_2 + 0x18) = param_1;
    *(int *)((long)param_1 + 0x10) = iVar1;
    if (2 < nl_debug) {
      piVar4 = __errno_location();
      iVar2 = *piVar4;
      if (*(undefined8 **)((long)param_1 + 0x30) == (undefined8 *)0x0) {
        param7 = "unknown";
      }
      else {
        param7 = (char *)**(undefined8 **)((long)param_1 + 0x30);
      }
      fprintf(_stderr,"DBG<3>%20s:%-4u %s: Added object %p to cache %p <%s>, nitems %d\n",
              "lib/cache.c",0x1c4,"__cache_add",param_2,param_1,param7,iVar1);
      *piVar4 = iVar2;
    }
    uVar3 = 0;
  }
  else {
    *(undefined8 *)((long)param_2 + 0x10) = 0;
  }
  return uVar3;
}

