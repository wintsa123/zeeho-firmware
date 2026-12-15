// 功能：vector：调整元素数量。
// rea decompile_all
// name: std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
// address: 0x831a84
// body: available
// range: 0x831a84-0x831bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x831bb8 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned int, std::allocator<unsigned int> >::resize(unsigned long) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  void *__src;
  void *pvVar4;
  size_t __n;
  ulong uVar5;
  
  __src = *(void **)this;
  pvVar4 = *(void **)(this + 8);
  __n = (long)pvVar4 - (long)__src;
  uVar3 = (long)__n >> 2;
  if (param_1 <= uVar3) {
    if (param_1 < uVar3) {
      *(void **)(this + 8) = (void *)((long)__src + param_1 * 4);
      return;
    }
    return;
  }
  uVar2 = param_1 - uVar3;
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 <= (ulong)(*(long *)(this + 0x10) - (long)pvVar4 >> 2)) {
    memset(pvVar4,0,uVar2 * 4);
    *(ulong *)(this + 8) = *(long *)(this + 8) + uVar2 * 4;
    return;
  }
  if (0x3fffffffffffffff - uVar3 < uVar2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("vector::_M_default_append");
  }
  uVar1 = uVar2;
  if (uVar2 < uVar3) {
    uVar1 = uVar3;
  }
  uVar1 = uVar1 + uVar3;
  if ((uVar1 < uVar3) || (0x3fffffffffffffff < uVar1)) {
    uVar5 = 0xfffffffffffffffc;
  }
  else {
    uVar5 = uVar1 * 4;
    if (uVar1 == 0) {
      uVar5 = 0;
      pvVar4 = (void *)0x0;
      goto LAB_00831b44;
    }
  }
  pvVar4 = operator_new(uVar5);
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  uVar3 = (long)__n >> 2;
LAB_00831b44:
  if (uVar3 != 0) {
    memmove(pvVar4,__src,__n);
  }
  memset((void *)((long)pvVar4 + __n),0,uVar2 * 4);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(void **)this = pvVar4;
  *(void **)(this + 8) = (void *)((long)((long)pvVar4 + __n) + uVar2 * 4);
  *(ulong *)(this + 0x10) = (long)pvVar4 + uVar5;
  return;
}

