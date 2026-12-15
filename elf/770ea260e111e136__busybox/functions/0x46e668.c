// 功能：功能未能确认；函数体调用了 FUN_004083a8。
// rea decompile_all
// name: FUN_0046e668
// address: 0x46e668
// body: available
// range: 0x46e668-0x46e727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46e6d8 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046e668(uint param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  
  if ((int)param_1 < 0) {
    param_1 = -param_1;
    iVar4 = -2;
  }
  else {
    iVar4 = -1;
  }
  iVar1 = 0;
  bVar3 = false;
  do {
    uVar2 = (uint)*param_2;
    if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("unmatched \'%c\'",param_1);
    }
    if (iVar4 < 0) {
      if (bVar3) {
        bVar3 = false;
      }
      else if (uVar2 == 0x5c) {
        bVar3 = true;
      }
      else if (uVar2 == 0x5b && iVar4 == -1) {
        iVar4 = iVar1;
      }
      else if (uVar2 == param_1) {
        return;
      }
    }
    else if ((*param_2 == 0x5d) && (iVar4 != iVar1 + -1)) {
      if (iVar4 == iVar1 + -2) {
        if (param_2[-1] != 0x5e) {
          iVar4 = -1;
        }
      }
      else {
        iVar4 = -1;
      }
    }
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
  } while( true );
}

