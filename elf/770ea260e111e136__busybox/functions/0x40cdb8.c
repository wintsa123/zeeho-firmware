// 功能：功能未能确认；可见对 unlink、opendir 的调用。
// rea decompile_all
// name: FUN_0040cdb8
// address: 0x40cdb8
// body: available
// range: 0x40cdb8-0x40ce5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40ce08 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x40ce5c to 0x4069d0 <EXTERNAL>::closedir (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0040cdb8(void)

{
  int iVar1;
  DIR *__dirp;
  long *plVar2;
  char *pcVar3;
  dirent64 *pdVar4;
  
  do {
    plVar2 = (long *)DAT_004be088;
    while( true ) {
      if (plVar2 == (long *)0x0) {
        unlink("cron.update");
        FUN_00409138(_DAT_004be080);
        __dirp = opendir(".");
        if (__dirp == (DIR *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("can\'t open \'%s\'",_DAT_004be080);
        }
        while (pdVar4 = readdir64(__dirp), pdVar4 != (dirent64 *)0x0) {
          pcVar3 = strchr(pdVar4->d_name,0x2e);
          if (pcVar3 == (char *)0x0) {
            FUN_0040ca0c(pdVar4->d_name);
          }
        }
        iVar1 = closedir(__dirp);
        return iVar1;
      }
      if (*(int *)(plVar2 + 4) == 0) break;
      plVar2 = (long *)*plVar2;
    }
    FUN_0040c444(plVar2[2]);
  } while( true );
}

