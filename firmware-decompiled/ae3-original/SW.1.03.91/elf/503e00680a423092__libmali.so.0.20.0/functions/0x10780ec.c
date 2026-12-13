// 功能：构造 ifstream 对象。
// rea decompile_all
// name: std::ifstream::ifstream
// address: 0x10780ec
// body: available
// range: 0x10780ec-0x107818f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ifstream::ifstream() */

void __thiscall std::ifstream::ifstream(ifstream *this)

{
  ios_base *this_00;
  
  this_00 = (ios_base *)(this + 0x108);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x1e0) = 0;
  this[0x1e8] = (ifstream)0x0;
  this[0x1e9] = (ifstream)0x0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined **)this = &DAT_013b3538;
  *(undefined **)(this + 0x108) = &DAT_013b3560;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 0107814c to 01078173 has its CatchHandler @ 01078190 */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined ***)this = &PTR__ifstream_013b35a8;
  *(undefined ***)(this + 0x108) = &PTR__ifstream_013b35d0;
  filebuf::filebuf((filebuf *)(this + 0x10));
                    /* try { // try from 0107817c to 0107817f has its CatchHandler @ 010781b4 */
  ios::init((ios *)this_00,(streambuf *)(this + 0x10));
  return;
}

