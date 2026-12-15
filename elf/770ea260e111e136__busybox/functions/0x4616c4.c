// 功能：功能未能确认；可见对 strchr、strspn 的调用。
// rea decompile_all
// name: FUN_004616c4
// address: 0x4616c4
// body: available
// range: 0x4616c4-0x46182b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4616e4 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004616c4(undefined8 param_1,long param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  ulong uVar5;
  char *__s;
  long lVar6;
  long *plVar7;
  double dVar8;
  double dVar9;
  timespec local_10;
  
  piVar2 = DAT_004be030;
  if (*(long *)(param_2 + 8) == 0) {
LAB_004616e4:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  dVar9 = 0.0;
  plVar7 = (long *)(param_2 + 8);
  do {
    __s = (char *)*plVar7;
    pcVar3 = strchr(__s,0x2e);
    if (pcVar3 == (char *)0x0) {
      uVar5 = FUN_0048630c(__s,&DAT_00489d10);
      dVar8 = (double)uVar5;
    }
    else {
      sVar4 = strspn(__s,"0123456789.");
      lVar6 = (long)(int)sVar4;
      cVar1 = __s[lVar6];
      __s[lVar6] = '\0';
      *piVar2 = 0;
      dVar8 = strtod(__s,(char **)&local_10);
      if ((*piVar2 != 0) || (*(char *)local_10.tv_sec != '\0')) goto LAB_004616e4;
      __s[lVar6] = cVar1;
      cVar1 = __s[lVar6 + -1];
      __s[lVar6 + -1] = '1';
      uVar5 = FUN_0048630c(__s + lVar6 + -1,&DAT_00489d10);
      __s[lVar6 + -1] = cVar1;
      dVar8 = dVar8 * (double)uVar5;
    }
    dVar9 = dVar9 + dVar8;
    plVar7 = plVar7 + 1;
    if (*plVar7 == 0) {
      local_10.tv_sec = 0x7fffffffffffffff;
      local_10.tv_nsec = 0;
      if ((0.0 <= dVar9) && (dVar9 < 9.223372036854776e+18)) {
        local_10.tv_sec = (__time_t)dVar9;
        local_10.tv_nsec = (long)((dVar9 - (double)local_10.tv_sec) * 1000000000.0);
      }
      do {
        *piVar2 = 0;
        nanosleep(&local_10,&local_10);
      } while (*piVar2 == 4);
      return 0;
    }
  } while( true );
}

