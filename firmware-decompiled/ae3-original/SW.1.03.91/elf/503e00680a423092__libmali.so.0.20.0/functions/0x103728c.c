// 功能：构造 wostringstream 对象。
// rea decompile_all
// name: std::wostringstream::wostringstream
// address: 0x103728c
// body: available
// range: 0x103728c-0x10373c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wostringstream::wostringstream(std::wstring const&, std::_Ios_Openmode) */

void __thiscall
std::wostringstream::wostringstream(wostringstream *this,undefined8 *param_1,uint param_3)

{
  ios_base *this_00;
  wchar_t *pwVar1;
  ulong uVar2;
  allocator aaStack_8 [8];
  
  this_00 = (ios_base *)(this + 0x58);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  this[0x13c] = (wostringstream)0x0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined **)this = &DAT_013b1048;
  *(undefined **)(this + 0x58) = &DAT_013b1070;
                    /* try { // try from 010372f8 to 010372fb has its CatchHandler @ 010373c4 */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined ***)this = &PTR__wostringstream_013b10b8;
  *(undefined ***)(this + 0x58) = &PTR__wostringstream_013b10e0;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_013b09e0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  locale::locale((locale *)(this + 0x40));
  pwVar1 = (wchar_t *)*param_1;
  uVar2 = *(ulong *)(pwVar1 + -6);
  *(undefined ***)(this + 8) = &PTR__wstringbuf_013b0f00;
  *(undefined4 *)(this + 0x48) = 0;
                    /* try { // try from 01037378 to 0103737b has its CatchHandler @ 010373fc */
  wstring::wstring((wstring *)(this + 0x50),pwVar1,uVar2,aaStack_8);
  *(uint *)(this + 0x48) = param_3 | 0x10;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(ulong *)(*(wchar_t **)(this + 0x50) + -6);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 8),*(wchar_t **)(this + 0x50),0,uVar2);
                    /* try { // try from 010373a8 to 010373ab has its CatchHandler @ 010373e8 */
  wios::init((wios *)this_00,(wstreambuf *)(this + 8));
  return;
}

