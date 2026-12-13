// 功能：功能未能确认；可见对 getpwnam、vfork 的调用。
// rea decompile_all
// name: FUN_0040c76c
// address: 0x40c76c
// body: available
// range: 0x40c76c-0x40c8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40c898 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c76c(char *param_1,long param_2)

{
  __pid_t _Var1;
  int iVar2;
  passwd *ppVar3;
  char *local_20;
  
  ppVar3 = getpwnam(param_1);
  if (ppVar3 == (passwd *)0x0) {
    FUN_00408420("can\'t get uid for %s",param_1);
  }
  else {
    local_20 = *(char **)(param_2 + 0x18);
    if (local_20 == (char *)0x0) {
      local_20 = _DAT_004be090;
    }
    FUN_0040c728(&DAT_004be0b0,"LOGNAME",ppVar3->pw_name);
    FUN_0040c728(&DAT_004be098,&DAT_0049ada6,ppVar3->pw_name);
    FUN_0040c728(&DAT_004be0a0,&DAT_0049adab,ppVar3->pw_dir);
    FUN_0040c728(&DAT_004be0a8,"SHELL",local_20);
    _Var1 = vfork();
    if (_Var1 == 0) {
      FUN_00479c18(ppVar3);
      iVar2 = chdir(ppVar3->pw_dir);
      if (iVar2 < 0) {
        FUN_00408420("can\'t change directory to \'%s\'",ppVar3->pw_dir);
        FUN_00409138("/var/spool/cron");
      }
      FUN_0040c388("child running %s",local_20);
      setpgrp();
      execl(local_20,local_20,&DAT_0049aac6,*(undefined8 *)(param_2 + 8),0);
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("can\'t execute \'%s\' for user %s",local_20,param_1);
    }
    if (-1 < _Var1) goto LAB_0040c794;
    FUN_0040801c("vfork");
  }
  _Var1 = 0;
LAB_0040c794:
  *(__pid_t *)(param_2 + 0x10) = _Var1;
  return;
}

