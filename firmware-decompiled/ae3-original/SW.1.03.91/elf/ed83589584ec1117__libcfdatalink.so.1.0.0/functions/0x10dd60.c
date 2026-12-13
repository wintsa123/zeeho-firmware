// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
// address: 0x10dd60
// body: available
// range: 0x10dd60-0x10de67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10de64 to 0x1068c0 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* unsigned char& std::vector<unsigned char, std::allocator<unsigned char> >::emplace_back<unsigned
   char>(unsigned char&&) */

uchar * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  void *__dest;
  void *__src;
  long lVar1;
  size_t __n;
  void *__dest_00;
  uchar *puVar2;
  ulong uVar3;
  size_t __n_00;
  ulong uVar4;
  
  puVar2 = *(uchar **)(this + 8);
  if (puVar2 != *(uchar **)(this + 0x10)) {
    *puVar2 = *param_1;
    puVar2 = *(uchar **)(this + 8);
    *(uchar **)(this + 8) = puVar2 + 1;
    return puVar2;
  }
  uVar3 = (long)puVar2 - *(long *)this;
  if (uVar3 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  uVar4 = 1;
  if ((uVar3 != 0) && (uVar4 = uVar3 * 2, uVar4 < uVar3)) {
    uVar4 = 0xffffffffffffffff;
  }
  __dest_00 = operator_new(uVar4);
  __src = *(void **)this;
  lVar1 = *(long *)(this + 8);
  *(uchar *)((long)__dest_00 + uVar3) = *param_1;
  __n = (long)puVar2 - (long)__src;
  __n_00 = lVar1 - (long)puVar2;
  if (__n != 0) {
    memmove(__dest_00,__src,__n);
  }
  __dest = (void *)((long)__dest_00 + __n + 1);
  if (__n_00 != 0) {
    memcpy(__dest,puVar2,__n_00);
  }
  lVar1 = (long)__dest + __n_00;
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest_00;
  *(long *)(this + 8) = lVar1;
  *(ulong *)(this + 0x10) = (long)__dest_00 + uVar4;
  return (uchar *)(lVar1 + -1);
}

