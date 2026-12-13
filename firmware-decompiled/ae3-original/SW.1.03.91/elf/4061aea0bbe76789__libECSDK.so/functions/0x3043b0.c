// 功能：功能未能确认；可见对 std::__cxx11::string::find、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_003043b0
// address: 0x3043b0
// body: available
// range: 0x3043b0-0x3045b7 inclusive
// range: 0x3045dc-0x3045f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3045b4 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3045f4 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003043b0(undefined8 param_1,string *param_2,undefined8 param_3,undefined1 param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (*(long *)(param_2 + 8) == 0) {
    local_20[0] = auStack_10;
    FUN_00303e30(local_20,"");
                    /* try { // try from 00304578 to 0030457b has its CatchHandler @ 0030461c */
    FUN_00303f10(param_1,local_20,param_3,0);
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
      return;
    }
  }
  else {
    uVar3 = 0;
    do {
      lVar1 = std::__cxx11::string::find(param_2,'\n',uVar3);
      if (lVar1 == -1) {
        uVar2 = *(ulong *)(param_2 + 8);
        if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar3,uVar2);
        }
        local_20[0] = auStack_10;
        FUN_00303e30(local_20,*(long *)param_2 + uVar3,*(long *)param_2 + uVar2);
                    /* try { // try from 003044b8 to 003044bb has its CatchHandler @ 003045f8 */
        FUN_00303f10(param_1,local_20,param_3,param_4);
        if (local_20[0] == auStack_10) {
          return;
        }
        goto LAB_003044cc;
      }
      if (*(ulong *)(param_2 + 8) < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar3);
      }
      uVar2 = *(ulong *)(param_2 + 8) - uVar3;
      if (lVar1 - uVar3 < uVar2) {
        uVar2 = lVar1 - uVar3;
      }
      local_20[0] = auStack_10;
      FUN_00303e30(local_20,*(long *)param_2 + uVar3,*(long *)param_2 + uVar3 + uVar2);
                    /* try { // try from 00304438 to 0030443b has its CatchHandler @ 003045b8 */
      FUN_00303f10(param_1,local_20,param_3,param_4);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      uVar3 = lVar1 + 1;
      if (*(ulong *)(param_2 + 8) < uVar3) {
        return;
      }
    } while (uVar3 != *(ulong *)(param_2 + 8));
    local_20[0] = auStack_10;
    FUN_00303e30(local_20,"");
                    /* try { // try from 00304518 to 0030451b has its CatchHandler @ 0030462c */
    FUN_00303f10(param_1,local_20,param_3,0);
    if (local_20[0] == auStack_10) {
      return;
    }
LAB_003044cc:
    operator_delete(local_20[0]);
  }
  return;
}

