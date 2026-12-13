// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
// address: 0xffeff4
// body: available
// range: 0xffeff4-0xfff0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfff0e8 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned char, std::allocator<unsigned char> >::emplace_back<unsigned
   char>(unsigned char&&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  void *__dest;
  void *__src;
  uchar *puVar1;
  long lVar2;
  ulong uVar3;
  size_t __n;
  ulong uVar4;
  
  puVar1 = *(uchar **)(this + 8);
  if (puVar1 == *(uchar **)(this + 0x10)) {
    uVar3 = (long)puVar1 - *(long *)this;
    if (uVar3 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("vector::_M_emplace_back_aux");
    }
    uVar4 = 1;
    if ((uVar3 != 0) && (uVar4 = uVar3 * 2, uVar4 < uVar3)) {
      uVar4 = 0xffffffffffffffff;
    }
    __dest = operator_new(uVar4);
    __src = *(void **)this;
    __n = *(long *)(this + 8) - (long)__src;
    if ((long)__dest + __n != 0) {
      *(uchar *)((long)__dest + __n) = *param_1;
      __src = *(void **)this;
      __n = *(long *)(this + 8) - (long)__src;
    }
    if (__n != 0) {
      memmove(__dest,__src,__n);
      __src = *(void **)this;
    }
    if (__src != (void *)0x0) {
      operator_delete(__src);
    }
    *(void **)this = __dest;
    *(size_t *)(this + 8) = (long)__dest + __n + 1;
    *(ulong *)(this + 0x10) = (long)__dest + uVar4;
  }
  else {
    lVar2 = 0;
    if (puVar1 != (uchar *)0x0) {
      *puVar1 = *param_1;
      lVar2 = *(long *)(this + 8);
    }
    *(long *)(this + 8) = lVar2 + 1;
  }
  return;
}

