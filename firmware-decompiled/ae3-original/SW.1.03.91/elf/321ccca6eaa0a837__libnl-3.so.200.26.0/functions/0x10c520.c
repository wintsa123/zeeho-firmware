// 功能：功能未能确认；可见对 __errno_location、nl_object_match_filter 的调用。
// rea decompile_all
// name: nl_cache_dump_filter
// address: 0x10c520
// body: available
// range: 0x10c520-0x10c753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c60c to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl_cache_dump_filter(undefined8 *param_1,uint *param_2,void *param_3)

{
  int iVar1;
  int *piVar2;
  char *param6;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *param5;
  
  if (param_2 == (uint *)0x0) {
    uVar3 = 1;
  }
  else {
    uVar3 = *param_2;
  }
  if (1 < nl_debug) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if ((undefined8 *)param_1[6] == (undefined8 *)0x0) {
      param6 = "unknown";
    }
    else {
      param6 = *(char **)param_1[6];
    }
    fprintf(_stderr,"DBG<2>%20s:%-4u %s: Dumping cache %p <%s> with filter %p\n","lib/cache.c",0x4c9
            ,"nl_cache_dump_filter",param_1,param6,param_3);
    *piVar2 = iVar1;
  }
  if (uVar3 < 3) {
    if (param_1[6] != 0) {
      if (*(long *)(*(long *)(param_1[6] + 0x88) + (long)(int)uVar3 * 8 + 0x30) != 0) {
        if ((param_2 != (uint *)0x0) && (*(void **)(param_2 + 0xc) != (void *)0x0)) {
          memset(*(void **)(param_2 + 0xc),0,*(size_t *)(param_2 + 0xe));
        }
        for (puVar4 = (undefined8 *)*param_1; param5 = puVar4 + -3, param_1 != puVar4;
            puVar4 = (undefined8 *)*puVar4) {
          if ((param_3 == (void *)0x0) ||
             (iVar1 = nl_object_match_filter(param5,param_3), iVar1 != 0)) {
            if (3 < nl_debug) {
              piVar2 = __errno_location();
              iVar1 = *piVar2;
              fprintf(_stderr,"DBG<4>%20s:%-4u %s: Dumping object %p...\n","lib/cache.c",0x4dc,
                      "nl_cache_dump_filter",param5);
              *piVar2 = iVar1;
            }
            FUN_001153f4(param5,param_2);
          }
        }
      }
      return;
    }
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x4cf,"nl_cache_dump_filter");
    uVar3 = 0x4cf;
  }
  else {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x4cc,"nl_cache_dump_filter");
    uVar3 = 0x4cc;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("0","lib/cache.c",uVar3,"nl_cache_dump_filter");
}

