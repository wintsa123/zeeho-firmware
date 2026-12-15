// 功能：功能未能确认；可见对 __assert_fail、nl_cache_alloc 的调用。
// rea decompile_all
// name: nl_cache_subset
// address: 0x10b198
// body: available
// range: 0x10b198-0x10b2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b200 to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * nl_cache_subset(undefined8 *param_1,void *param_2)

{
  int iVar1;
  void *param8;
  int *piVar2;
  char *param6;
  undefined8 *puVar3;
  
  if (param_2 == (void *)0x0) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x130,"nl_cache_subset");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache.c",0x130,"nl_cache_subset");
  }
  param8 = (void *)nl_cache_alloc(param_1[6]);
  if (param8 != (void *)0x0) {
    if (1 < nl_debug) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      if ((undefined8 *)param_1[6] == (undefined8 *)0x0) {
        param6 = "unknown";
      }
      else {
        param6 = *(char **)param_1[6];
      }
      fprintf(_stderr,"DBG<2>%20s:%-4u %s: Filling subset of cache %p <%s> with filter %p into %p\n"
              ,"lib/cache.c",0x137,"nl_cache_subset",param_1,param6,param_2,param8);
      *piVar2 = iVar1;
    }
    for (puVar3 = (undefined8 *)*param_1; param_1 != puVar3; puVar3 = (undefined8 *)*puVar3) {
      iVar1 = nl_object_match_filter(puVar3 + -3,param_2);
      if (iVar1 != 0) {
        nl_cache_add(param8,puVar3 + -3);
      }
    }
  }
  return param8;
}

