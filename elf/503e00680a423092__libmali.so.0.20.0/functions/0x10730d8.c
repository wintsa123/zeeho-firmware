// 功能：功能未能确认；可见对 _S_create、memcpy 的调用。
// rea decompile_all
// name: std::string::_Rep::_M_clone
// address: 0x10730d8
// body: available
// range: 0x10730d8-0x107317f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::_Rep::_M_clone(std::allocator<char> const&, unsigned long) */

long * __thiscall std::string::_Rep::_M_clone(_Rep *this,allocator *param_1,ulong param_2)

{
  long *plVar1;
  long *__dest;
  size_t __n;
  long lVar2;
  
  plVar1 = (long *)_S_create(param_2 + *(long *)this,*(ulong *)(this + 8),param_1);
  __n = *(size_t *)this;
  __dest = plVar1 + 3;
  lVar2 = 0;
  if (__n != 0) {
    __dest = plVar1 + 3;
    if (__n == 1) {
      *(_Rep *)(plVar1 + 3) = this[0x18];
      lVar2 = *(long *)this;
    }
    else {
      __dest = memcpy(__dest,this + 0x18,__n);
      lVar2 = *(long *)this;
    }
  }
  if (plVar1 == &_S_empty_rep_storage) {
    return __dest;
  }
  *(undefined4 *)(plVar1 + 2) = 0;
  *plVar1 = lVar2;
  *(undefined1 *)((long)plVar1 + lVar2 + 0x18) = 0;
  return __dest;
}

