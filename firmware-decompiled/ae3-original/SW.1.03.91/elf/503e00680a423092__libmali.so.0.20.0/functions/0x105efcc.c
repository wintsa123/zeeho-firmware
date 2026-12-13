// 功能：构造 numpunct 对象。
// rea decompile_all
// name: std::numpunct<wchar_t>::numpunct
// address: 0x105efcc
// body: available
// range: 0x105efcc-0x105f00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::numpunct<wchar_t>::numpunct(std::__numpunct_cache<wchar_t>*, unsigned long) */

void __thiscall
std::numpunct<wchar_t>::numpunct(numpunct<wchar_t> *this,__numpunct_cache *param_1,ulong param_2)

{
  *(uint *)(this + 8) = (uint)(param_2 != 0);
  *(__numpunct_cache **)(this + 0x10) = param_1;
  *(undefined ***)this = &PTR__numpunct_013b2dd8;
                    /* try { // try from 0105f000 to 0105f003 has its CatchHandler @ 0105f010 */
  _M_initialize_numpunct(this,(__locale_struct *)0x0);
  return;
}

