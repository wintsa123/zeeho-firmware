// 功能：功能未能确认；可见对 __assert_fail、pthread_rwlock_wrlock 的调用。
// rea decompile_all
// name: nl_cache_mngt_register
// address: 0x10ea34
// body: available
// range: 0x10ea34-0x10eb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10eab0 to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 nl_cache_mngt_register(long *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  
  if ((*param_1 == 0) || (lVar4 = param_1[0x11], lVar4 == 0)) {
    return 0xfffffff9;
  }
  if ((*(long *)(lVar4 + 0x58) != 0) && (*(long *)(lVar4 + 0x48) == 0)) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/cache_mngt.c",0x102,
            "nl_cache_mngt_register");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache_mngt.c",0x102,"nl_cache_mngt_register");
  }
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_0012a740);
  lVar4 = FUN_0010e7a4(*param_1);
  if (lVar4 == 0) {
    *(undefined4 *)(param_1 + 3) = 0;
    param_1[0x12] = (long)DAT_0012a738;
    DAT_0012a738 = param_1;
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0012a740);
    if (0 < nl_debug) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(_stderr,"DBG<1>%20s:%-4u %s: Registered cache operations %s\n","lib/cache_mngt.c",
              0x10f,"nl_cache_mngt_register",(char *)*param_1);
      *piVar3 = iVar1;
    }
    uVar2 = 0;
  }
  else {
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0012a740);
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}

