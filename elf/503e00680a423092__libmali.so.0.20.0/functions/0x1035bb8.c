// 功能：构造 stringstream 对象。
// rea decompile_all
// name: std::stringstream::stringstream
// address: 0x1035bb8
// body: available
// range: 0x1035bb8-0x1035d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::stringstream::stringstream(std::string const&, std::_Ios_Openmode) */

void __thiscall std::stringstream::stringstream(stringstream *this,undefined8 *param_1,uint param_3)

{
  ios_base *this_00;
  char *pcVar1;
  ulong uVar2;
  allocator aaStack_8 [8];
  
  this_00 = (ios_base *)(this + 0x68);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x140) = 0;
  this[0x148] = (stringstream)0x0;
  this[0x149] = (stringstream)0x0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined **)this = &DAT_013b0d78;
  *(undefined **)(this + 0x68) = &DAT_013b0da0;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 01035c28 to 01035c4f has its CatchHandler @ 01035d1c */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 0x10) = &DAT_013b0d28;
  *(undefined **)(this + 0x68) = &DAT_013b0d50;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined ***)this = &PTR__stringstream_013b0e90;
  *(undefined ***)(this + 0x68) = &PTR__stringstream_013b0ee0;
  *(undefined ***)(this + 0x10) = &PTR__stringstream_013b0eb8;
  *(undefined ***)(this + 0x18) = &PTR__streambuf_013b0960;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  locale::locale((locale *)(this + 0x50));
  pcVar1 = (char *)*param_1;
  uVar2 = *(ulong *)(pcVar1 + -0x18);
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_013b0b20;
  *(undefined4 *)(this + 0x58) = 0;
                    /* try { // try from 01035cd0 to 01035cd3 has its CatchHandler @ 01035d68 */
  string::string((string *)(this + 0x60),pcVar1,uVar2,aaStack_8);
  *(uint *)(this + 0x58) = param_3;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(ulong *)(*(char **)(this + 0x60) + -0x18);
  }
  stringbuf::_M_sync((stringbuf *)(this + 0x18),*(char **)(this + 0x60),0,uVar2);
                    /* try { // try from 01035d00 to 01035d03 has its CatchHandler @ 01035d40 */
  ios::init((ios *)this_00,(streambuf *)(this + 0x18));
  return;
}

