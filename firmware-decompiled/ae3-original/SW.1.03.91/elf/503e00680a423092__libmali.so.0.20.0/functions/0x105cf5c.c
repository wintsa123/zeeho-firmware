// 功能：构造 iostream 对象。
// rea decompile_all
// name: std::iostream::iostream
// address: 0x105cf5c
// body: available
// range: 0x105cf5c-0x105d017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::iostream::iostream(std::streambuf*) */

void __thiscall std::iostream::iostream(iostream *this,streambuf *param_1)

{
  ios_base *this_00;
  
  this_00 = (ios_base *)(this + 0x18);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0xf0) = 0;
  this[0xf8] = (iostream)0x0;
  this[0xf9] = (iostream)0x0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined **)this = &DAT_013b2770;
  *(undefined **)(this + 0x18) = &DAT_013b2798;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 0105cfc0 to 0105cfe7 has its CatchHandler @ 0105d018 */
  ios::init((ios *)this_00,param_1);
  *(undefined **)(this + 0x10) = &DAT_013b2720;
  *(undefined **)(this + 0x18) = &DAT_013b2748;
  ios::init((ios *)this_00,param_1);
  *(undefined ***)this = &PTR__iostream_013b27f8;
  *(undefined ***)(this + 0x18) = &PTR__iostream_013b2848;
  *(undefined ***)(this + 0x10) = &PTR__iostream_013b2820;
  return;
}

