// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: ECVariant::Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::clone
// address: 0x173120
// body: available
// range: 0x173120-0x173203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x173200 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECVariant::Content<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   >::clone() const */

undefined8 * __thiscall
ECVariant::Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::clone
          (Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>> *this)

{
  undefined8 *puVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  
  plVar5 = (long *)0x0;
  puVar1 = operator_new(0x20);
  plVar2 = *(long **)(this + 8);
  plVar4 = *(long **)(this + 0x10);
  *puVar1 = &PTR__Content_001cec98;
  puVar1[1] = 0;
  uVar3 = (long)plVar4 - (long)plVar2;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if ((long)uVar3 >> 5 != 0) {
    if (0x7ffffffffffffff < (ulong)((long)uVar3 >> 5)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00173200 to 00173203 has its CatchHandler @ 00173204 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00173188 to 0017318b has its CatchHandler @ 00173204 */
    plVar5 = operator_new(uVar3);
    plVar2 = *(long **)(this + 8);
    plVar4 = *(long **)(this + 0x10);
  }
  puVar1[1] = plVar5;
  puVar1[2] = plVar5;
  puVar1[3] = (long)plVar5 + uVar3;
  for (; plVar4 != plVar2; plVar2 = plVar2 + 4) {
    if (plVar5 != (long *)0x0) {
      *plVar5 = (long)(plVar5 + 2);
                    /* try { // try from 001731cc to 001731cf has its CatchHandler @ 00173218 */
      FUN_001716e0(plVar5,*plVar2,*plVar2 + plVar2[1]);
    }
    plVar5 = plVar5 + 4;
  }
  puVar1[2] = plVar5;
  return puVar1;
}

