// 功能：构造 __moneypunct_cache 对象。
// rea decompile_all
// name: std::__moneypunct_cache<wchar_t,false>::__moneypunct_cache
// address: 0x105ebdc
// body: available
// range: 0x105ebdc-0x105ec4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__moneypunct_cache<wchar_t, false>::__moneypunct_cache(unsigned long) */

void __thiscall
std::__moneypunct_cache<wchar_t,false>::__moneypunct_cache
          (__moneypunct_cache<wchar_t,false> *this,ulong param_1)

{
  *(uint *)(this + 8) = (uint)(param_1 != 0);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  this[0x20] = (__moneypunct_cache<wchar_t,false>)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = &PTR____moneypunct_cache_013b3390;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (__moneypunct_cache<wchar_t,false>)0x0;
  this[0x65] = (__moneypunct_cache<wchar_t,false>)0x0;
  this[0x66] = (__moneypunct_cache<wchar_t,false>)0x0;
  this[0x67] = (__moneypunct_cache<wchar_t,false>)0x0;
  this[0x68] = (__moneypunct_cache<wchar_t,false>)0x0;
  this[0x69] = (__moneypunct_cache<wchar_t,false>)0x0;
  this[0x6a] = (__moneypunct_cache<wchar_t,false>)0x0;
  this[0x6b] = (__moneypunct_cache<wchar_t,false>)0x0;
  this[0x98] = (__moneypunct_cache<wchar_t,false>)0x0;
  return;
}

