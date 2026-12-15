// 功能：功能未能确认。
// rea decompile_all
// name: std::__timepunct<wchar_t>::_M_months_abbreviated
// address: 0x105f78c
// body: available
// range: 0x105f78c-0x105f81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__timepunct<wchar_t>::_M_months_abbreviated(wchar_t const**) const */

void __thiscall
std::__timepunct<wchar_t>::_M_months_abbreviated(__timepunct<wchar_t> *this,wchar_t **param_1)

{
  *param_1 = *(wchar_t **)(*(long *)(this + 0x10) + 0x128);
  param_1[1] = *(wchar_t **)(*(long *)(this + 0x10) + 0x130);
  param_1[2] = *(wchar_t **)(*(long *)(this + 0x10) + 0x138);
  param_1[3] = *(wchar_t **)(*(long *)(this + 0x10) + 0x140);
  param_1[4] = *(wchar_t **)(*(long *)(this + 0x10) + 0x148);
  param_1[5] = *(wchar_t **)(*(long *)(this + 0x10) + 0x150);
  param_1[6] = *(wchar_t **)(*(long *)(this + 0x10) + 0x158);
  param_1[7] = *(wchar_t **)(*(long *)(this + 0x10) + 0x160);
  param_1[8] = *(wchar_t **)(*(long *)(this + 0x10) + 0x168);
  param_1[9] = *(wchar_t **)(*(long *)(this + 0x10) + 0x170);
  param_1[10] = *(wchar_t **)(*(long *)(this + 0x10) + 0x178);
  param_1[0xb] = *(wchar_t **)(*(long *)(this + 0x10) + 0x180);
  return;
}

