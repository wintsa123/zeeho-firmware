// 功能：功能未能确认；可见对 std::__throw_length_error、_M_reallocate_map 的调用。
// rea decompile_all
// name: std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::_M_new_elements_at_back
// address: 0x187930
// body: available
// range: 0x187930-0x187a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x187a00 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::_M_new_elements_at_back(unsigned long) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_new_elements_at_back
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          ulong param_1)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  if (0x3ffffffffffffff -
      (((*(long *)(this + 0x48) - *(long *)(this + 0x28) & 0xfffffffffffffff8U) - 8) +
       (*(long *)(this + 0x30) - *(long *)(this + 0x38) >> 6) +
      (*(long *)(this + 0x20) - *(long *)(this + 0x10) >> 6)) < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("deque::_M_new_elements_at_back");
  }
  uVar3 = param_1 + 7 >> 3;
  if ((ulong)(*(long *)(this + 8) - (*(long *)(this + 0x48) - *(long *)this >> 3)) < uVar3 + 1) {
    _M_reallocate_map(this,uVar3,false);
  }
  if (uVar3 != 0) {
    uVar2 = 1;
    do {
      lVar4 = *(long *)(this + 0x48);
                    /* try { // try from 001879b8 to 001879bb has its CatchHandler @ 00187a04 */
      pvVar1 = operator_new(0x200);
      *(void **)(lVar4 + uVar2 * 8) = pvVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 <= uVar3);
  }
  return;
}

