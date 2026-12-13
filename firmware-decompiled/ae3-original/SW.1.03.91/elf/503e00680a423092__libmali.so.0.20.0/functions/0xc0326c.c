// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<unsigned_long,std::allocator<unsigned_long>>::emplace_back<unsigned_long>
// address: 0xc0326c
// body: available
// range: 0xc0326c-0xc0329f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc0329c to 0xc03190 std::vector<unsigned_long,std::allocator<unsigned_long>>::_M_emplace_back_aux<unsigned_long> (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned long, std::allocator<unsigned long> >::emplace_back<unsigned
   long>(unsigned long&&) */

void __thiscall
std::vector<unsigned_long,std::allocator<unsigned_long>>::emplace_back<unsigned_long>
          (vector<unsigned_long,std::allocator<unsigned_long>> *this,ulong *param_1)

{
  ulong *puVar1;
  long lVar2;
  
  puVar1 = *(ulong **)(this + 8);
  if (puVar1 == *(ulong **)(this + 0x10)) {
    _M_emplace_back_aux<unsigned_long>(this,param_1);
    return;
  }
  lVar2 = 0;
  if (puVar1 != (ulong *)0x0) {
    *puVar1 = *param_1;
    lVar2 = *(long *)(this + 8);
  }
  *(long *)(this + 8) = lVar2 + 8;
  return;
}

