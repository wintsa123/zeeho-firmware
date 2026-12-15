// 功能：功能未能确认；可见对 fileno_unlocked、fseeko64 的调用。
// rea decompile_all
// name: FUN_0045fb20
// address: 0x45fb20
// body: available
// range: 0x45fb20-0x45fc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45fb54 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045fb20(ulong param_1)

{
  int iVar1;
  size_t sVar2;
  size_t __n;
  undefined1 auStack_480 [16];
  uint local_470;
  long local_450;
  undefined1 auStack_400 [1024];
  
  if (param_1 == 0) {
    return;
  }
  do {
    if (_DAT_004be0a0 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("can\'t skip past end of combined input");
    }
    iVar1 = fileno_unlocked(_DAT_004be0a0);
    iVar1 = FUN_004076c0(iVar1,auStack_480);
    if (((iVar1 == 0) && ((local_470 & 0xf000) == 0x8000)) && (0 < local_450)) {
      if ((long)param_1 <= local_450) {
        iVar1 = fseeko64(_DAT_004be0a0,param_1,1);
        if (iVar1 != 0) {
          DAT_004be068._0_4_ = 1;
        }
        return;
      }
      param_1 = param_1 - local_450;
    }
    else {
      __n = 0x400;
      do {
        if ((long)param_1 < 1) break;
        if (param_1 < __n) {
          __n = param_1;
        }
        sVar2 = fread(auStack_400,1,__n,_DAT_004be0a0);
        param_1 = param_1 - sVar2;
      } while (__n == sVar2);
      if (param_1 == 0) {
        return;
      }
    }
    FUN_0045fa88();
    FUN_0045fa14();
  } while( true );
}

