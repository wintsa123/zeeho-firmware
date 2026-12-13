// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_realloc_insert<unsigned_char_const&>
// address: 0x10dee0
// body: available
// range: 0x10dee0-0x10dfd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10dfd4 to 0x1068c0 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_realloc_insert<unsigned char
   const&>(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_realloc_insert<unsigned_char_const&>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,void *param_2,
          undefined1 *param_3)

{
  long lVar1;
  void *__src;
  long lVar2;
  size_t __n;
  size_t __n_00;
  ulong uVar3;
  void *__dest;
  void *__dest_00;
  ulong uVar4;
  
  lVar1 = *(long *)this;
  uVar3 = *(long *)(this + 8) - lVar1;
  if (uVar3 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  uVar4 = 1;
  if ((uVar3 != 0) && (uVar4 = uVar3 * 2, uVar4 < uVar3)) {
    uVar4 = 0xffffffffffffffff;
  }
  __dest = operator_new(uVar4);
  __src = *(void **)this;
  lVar2 = *(long *)(this + 8);
  *(undefined1 *)((long)__dest + ((long)param_2 - lVar1)) = *param_3;
  __n = (long)param_2 - (long)__src;
  if (__n != 0) {
    memmove(__dest,__src,__n);
  }
  __n_00 = lVar2 - (long)param_2;
  __dest_00 = (void *)((long)__dest + __n + 1);
  if (__n_00 != 0) {
    __dest_00 = memcpy(__dest_00,param_2,__n_00);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 8) = (long)__dest_00 + __n_00;
  *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  return;
}

