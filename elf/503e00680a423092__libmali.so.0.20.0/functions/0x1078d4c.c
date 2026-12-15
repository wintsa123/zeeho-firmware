// 功能：构造 fstream 对象。
// rea decompile_all
// name: std::fstream::fstream
// address: 0x1078d4c
// body: available
// range: 0x1078d4c-0x1078e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::fstream::fstream(std::string const&, std::_Ios_Openmode) */

void __thiscall std::fstream::fstream(fstream *this,undefined8 *param_1,undefined4 param_3)

{
  ios_base *this_00;
  filebuf *this_01;
  long lVar1;
  
  this_00 = (ios_base *)(this + 0x110);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x1e8) = 0;
  this[0x1f0] = (fstream)0x0;
  this[0x1f1] = (fstream)0x0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined **)this = &DAT_013b3708;
  *(undefined **)(this + 0x110) = &DAT_013b3730;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 01078db8 to 01078ddf has its CatchHandler @ 01078e84 */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 0x10) = &DAT_013b36b8;
  *(undefined **)(this + 0x110) = &DAT_013b36e0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  this_01 = (filebuf *)(this + 0x18);
  *(undefined ***)this = &PTR__fstream_013b3820;
  *(undefined ***)(this + 0x110) = &PTR__fstream_013b3870;
  *(undefined ***)(this + 0x10) = &PTR__fstream_013b3848;
                    /* try { // try from 01078e08 to 01078e0b has its CatchHandler @ 01078ed0 */
  filebuf::filebuf(this_01);
                    /* try { // try from 01078e14 to 01078e6f has its CatchHandler @ 01078ea8 */
  ios::init((ios *)this_00,(streambuf *)this_01);
  lVar1 = filebuf::open(this_01,*param_1,param_3);
  if (lVar1 == 0) {
    ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
               *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 4);
    return;
  }
  ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),0);
  return;
}

