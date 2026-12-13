// 功能：功能未能确认；可见对 memmove、__throw_bad_alloc 的调用。
// rea decompile_all
// name: std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_push_back_aux<std::__cxx11::string_const&>
// address: 0x3065f0
// body: available
// range: 0x3065f0-0x30678f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x30678c to 0x1ea200 std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::deque<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_push_back_aux<std::__cxx11::string const&>(std::__cxx11::string const&) */

void __thiscall
std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_push_back_aux<std::__cxx11::string_const&>
          (deque<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  void *pvVar1;
  long lVar2;
  long *__src;
  void *__src_00;
  size_t __n;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *__dest;
  
  uVar4 = *(ulong *)(this + 8);
  plVar3 = *(long **)(this + 0x48);
  if (uVar4 - ((long)plVar3 - *(long *)this >> 3) < 2) {
    __src = *(long **)(this + 0x28);
    lVar5 = (long)plVar3 - (long)__src >> 3;
    lVar2 = lVar5 + 2;
    if ((ulong)(lVar2 * 2) < uVar4) {
      plVar3 = plVar3 + 1;
      __n = (long)plVar3 - (long)__src;
      __dest = (long *)(*(long *)this + (uVar4 - lVar2 >> 1) * 8);
      if (__dest < __src) {
        if (__src != plVar3) {
          memmove(__dest,__src,__n);
        }
      }
      else if (__src != plVar3) {
        memmove((void *)((long)__dest + ((lVar5 + 1) * 8 - __n)),__src,__n);
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = uVar4 * 2 + 2;
        if (0x1fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_alloc();
        }
      }
      pvVar1 = operator_new(uVar4 << 3);
      __src_00 = *(void **)(this + 0x28);
      __dest = (long *)((long)pvVar1 + (uVar4 - lVar2 >> 1) * 8);
      if ((void *)(*(long *)(this + 0x48) + 8) != __src_00) {
        memmove(__dest,__src_00,(*(long *)(this + 0x48) + 8) - (long)__src_00);
      }
      operator_delete(*(void **)this);
      *(void **)this = pvVar1;
      *(ulong *)(this + 8) = uVar4;
    }
    lVar2 = *__dest;
    plVar3 = __dest + lVar5;
    *(long **)(this + 0x28) = __dest;
    *(long *)(this + 0x18) = lVar2;
    *(long *)(this + 0x20) = lVar2 + 0x200;
    *(long **)(this + 0x48) = plVar3;
    lVar2 = __dest[lVar5];
    *(long *)(this + 0x38) = lVar2;
    *(long *)(this + 0x40) = lVar2 + 0x200;
  }
  pvVar1 = operator_new(0x200);
  plVar3[1] = (long)pvVar1;
  plVar3 = *(long **)(this + 0x30);
  if (plVar3 != (long *)0x0) {
    *plVar3 = (long)(plVar3 + 2);
                    /* try { // try from 00306648 to 0030664b has its CatchHandler @ 00306790 */
    FUN_00303e30(plVar3,*(long *)param_1,*(long *)param_1 + *(long *)(param_1 + 8));
  }
  lVar2 = *(long *)(*(long *)(this + 0x48) + 8);
  *(long *)(this + 0x30) = lVar2;
  *(long *)(this + 0x38) = lVar2;
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 8;
  *(long *)(this + 0x40) = lVar2 + 0x200;
  return;
}

