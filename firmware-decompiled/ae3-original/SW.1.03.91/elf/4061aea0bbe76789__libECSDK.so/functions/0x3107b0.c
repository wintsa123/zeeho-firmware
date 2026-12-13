// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_GetElemContent[abi:cxx11]
// address: 0x3107b0
// body: available
// range: 0x3107b0-0x3108c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3108b0 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3108c4 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_GetElemContent[abi:cxx11](int) const */

void ECSDK_MARKUP::CMarkup::x_GetElemContent_abi_cxx11_(int param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong in_x1;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *in_x8;
  
  uVar3 = (ulong)(uint)param_1;
  if (((*(uint *)(uVar3 + 0x60) & 0x30) == 0) && ((int)in_x1 != 0)) {
    lVar2 = (in_x1 & 0xffff) * 0x20;
    lVar6 = *(long *)(**(long **)(uVar3 + 0x78) + (long)((int)in_x1 >> 0x10) * 8);
    lVar1 = lVar6 + lVar2;
    uVar4 = *(uint *)(lVar1 + 8) & 0x3fffff;
    if (*(int *)(lVar1 + 4) - uVar4 != (uint)(*(ushort *)(lVar1 + 10) >> 6)) {
      uVar5 = (ulong)(int)(uVar4 + *(int *)(lVar6 + lVar2));
      if (*(ulong *)(uVar3 + 8) < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   uVar5,*(ulong *)(uVar3 + 8));
      }
      *in_x8 = (long)(in_x8 + 2);
      if (*(ulong *)(uVar3 + 8) < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string");
      }
      FUN_0030b5f0();
      return;
    }
  }
  *in_x8 = (long)(in_x8 + 2);
  FUN_0030b5f0();
  return;
}

