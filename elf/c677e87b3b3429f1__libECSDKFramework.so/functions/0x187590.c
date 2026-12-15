// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_new_elements_at_back
// address: 0x187590
// body: available
// range: 0x187590-0x18777f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x187778 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18777c to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::_M_new_elements_at_back(unsigned long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_new_elements_at_back
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  ulong uVar1;
  long *__src;
  long lVar2;
  void *pvVar3;
  void *__src_00;
  long lVar4;
  size_t __n;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long *__dest;
  
  plVar6 = *(long **)(this + 0x48);
  __src = *(long **)(this + 0x28);
  lVar2 = (long)plVar6 - (long)__src >> 3;
  if (0x3ffffffffffffffU -
      ((lVar2 + -1) * 8 + (*(long *)(this + 0x30) - *(long *)(this + 0x38) >> 6) +
      (*(long *)(this + 0x20) - *(long *)(this + 0x10) >> 6)) < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("deque::_M_new_elements_at_back");
  }
  uVar5 = *(ulong *)(this + 8);
  uVar7 = param_1 + 7 >> 3;
  if (uVar5 - ((long)plVar6 - *(long *)this >> 3) < uVar7 + 1) {
    lVar4 = uVar7 + lVar2 + 1;
    if ((ulong)(lVar4 * 2) < uVar5) {
      plVar6 = plVar6 + 1;
      __n = (long)plVar6 - (long)__src;
      __dest = (long *)(*(long *)this + (uVar5 - lVar4 >> 1) * 8);
      if (__dest < __src) {
        if (__src != plVar6) {
          memmove(__dest,__src,__n);
        }
      }
      else if (__src != plVar6) {
        memmove((void *)((long)__dest + ((lVar2 + 1) * 8 - __n)),__src,__n);
      }
    }
    else {
      uVar1 = uVar7;
      if (uVar7 < uVar5) {
        uVar1 = uVar5;
      }
      uVar1 = uVar1 + uVar5 + 2;
      if (0x1fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar3 = operator_new(uVar1 * 8);
      __src_00 = *(void **)(this + 0x28);
      __dest = (long *)((long)pvVar3 + (uVar1 - lVar4 >> 1) * 8);
      if ((void *)(*(long *)(this + 0x48) + 8) != __src_00) {
        memmove(__dest,__src_00,(*(long *)(this + 0x48) + 8) - (long)__src_00);
      }
      operator_delete(*(void **)this);
      *(void **)this = pvVar3;
      *(ulong *)(this + 8) = uVar1;
    }
    lVar4 = *__dest;
    *(long *)(this + 0x18) = lVar4;
    plVar6 = __dest + lVar2;
    *(long *)(this + 0x20) = lVar4 + 0x200;
    *(long **)(this + 0x28) = __dest;
    lVar2 = __dest[lVar2];
    *(long *)(this + 0x38) = lVar2;
    *(long *)(this + 0x40) = lVar2 + 0x200;
    *(long **)(this + 0x48) = plVar6;
  }
  if (uVar7 != 0) {
    uVar5 = 1;
    while( true ) {
                    /* try { // try from 00187630 to 00187633 has its CatchHandler @ 00187780 */
      pvVar3 = operator_new(0x200);
      plVar6[uVar5] = (long)pvVar3;
      uVar5 = uVar5 + 1;
      if (uVar7 < uVar5) break;
      plVar6 = *(long **)(this + 0x48);
    }
  }
  return;
}

