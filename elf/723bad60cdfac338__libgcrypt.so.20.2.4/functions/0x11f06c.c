// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0011f06c
// address: 0x11f06c
// body: available
// range: 0x11f06c-0x11f0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f0f0 to 0x10da6c FUN_0010da6c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f06c(long param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x20);
  if (param_2 == 0) {
    if (plVar3 != (long *)0x0) {
      if (plVar3[1] != 0) {
        FUN_0010df58("more than one algorithm in md_read(0)\n");
      }
      piVar1 = (int *)*plVar3;
LAB_0011f09c:
      if (*(code **)(piVar1 + 0x12) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011f0b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piVar1 + 0x12))(plVar3 + 3);
        return;
      }
      if (*(long *)(*plVar3 + 0x48) == 0) {
        pcVar2 = "requested algo has no fixed digest length";
        goto LAB_0011f0ec;
      }
    }
  }
  else {
    for (; plVar3 != (long *)0x0; plVar3 = (long *)plVar3[1]) {
      piVar1 = (int *)*plVar3;
      if (param_2 == *piVar1) goto LAB_0011f09c;
    }
  }
  pcVar2 = "requested algo not in md context";
LAB_0011f0ec:
                    /* WARNING: Subroutine does not return */
  FUN_0010da6c(5,pcVar2);
}

