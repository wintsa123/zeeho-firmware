// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<char,std::allocator<char>>::emplace_back<char>
// address: 0x1c45b0
// body: available
// range: 0x1c45b0-0x1c46d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c46d0 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<char, std::allocator<char> >::emplace_back<char>(char&&) */

void __thiscall
std::vector<char,std::allocator<char>>::emplace_back<char>
          (vector<char,std::allocator<char>> *this,char *param_1)

{
  void *__dest;
  void *__src;
  void *__dest_00;
  char *__src_00;
  long lVar1;
  size_t __n;
  ulong uVar2;
  ulong uVar3;
  size_t __n_00;
  
  __src_00 = *(char **)(this + 8);
  if (__src_00 != *(char **)(this + 0x10)) {
    lVar1 = 0;
    if (__src_00 != (char *)0x0) {
      *__src_00 = *param_1;
      lVar1 = *(long *)(this + 8);
    }
    *(long *)(this + 8) = lVar1 + 1;
    return;
  }
  uVar2 = (long)__src_00 - *(long *)this;
  if (uVar2 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  uVar3 = 1;
  if ((uVar2 != 0) && (uVar3 = uVar2 * 2, uVar3 < uVar2)) {
    uVar3 = 0xffffffffffffffff;
  }
  __dest_00 = operator_new(uVar3);
  __src = *(void **)this;
  __n = (long)__src_00 - (long)__src;
  __n_00 = *(long *)(this + 8) - (long)__src_00;
  if ((long)__dest_00 + uVar2 != 0) {
    *(char *)((long)__dest_00 + uVar2) = *param_1;
  }
  if (__n != 0) {
    memmove(__dest_00,__src,__n);
  }
  __dest = (void *)((long)__dest_00 + __n + 1);
  if (__n_00 != 0) {
    memcpy(__dest,__src_00,__n_00);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest_00;
  *(size_t *)(this + 8) = (long)__dest + __n_00;
  *(ulong *)(this + 0x10) = (long)__dest_00 + uVar3;
  return;
}

