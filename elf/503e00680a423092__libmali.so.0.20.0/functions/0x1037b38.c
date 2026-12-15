// 功能：构造 wstringstream 对象。
// rea decompile_all
// name: std::wstringstream::wstringstream
// address: 0x1037b38
// body: available
// range: 0x1037b38-0x1037c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstringstream::wstringstream(std::wstring const&, std::_Ios_Openmode) */

void __thiscall
std::wstringstream::wstringstream(wstringstream *this,undefined8 *param_1,uint param_3)

{
  ios_base *this_00;
  wchar_t *pwVar1;
  ulong uVar2;
  allocator aaStack_8 [8];
  
  this_00 = (ios_base *)(this + 0x68);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  this[0x14c] = (wstringstream)0x0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined **)this = &DAT_013b1158;
  *(undefined **)(this + 0x68) = &DAT_013b1180;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 01037ba8 to 01037bcf has its CatchHandler @ 01037c9c */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined **)(this + 0x10) = &DAT_013b1108;
  *(undefined **)(this + 0x68) = &DAT_013b1130;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined ***)this = &PTR__wstringstream_013b1270;
  *(undefined ***)(this + 0x68) = &PTR__wstringstream_013b12c0;
  *(undefined ***)(this + 0x10) = &PTR__wstringstream_013b1298;
  *(undefined ***)(this + 0x18) = &PTR__wstreambuf_013b09e0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  locale::locale((locale *)(this + 0x50));
  pwVar1 = (wchar_t *)*param_1;
  uVar2 = *(ulong *)(pwVar1 + -6);
  *(undefined ***)(this + 0x18) = &PTR__wstringbuf_013b0f00;
  *(undefined4 *)(this + 0x58) = 0;
                    /* try { // try from 01037c50 to 01037c53 has its CatchHandler @ 01037ce8 */
  wstring::wstring((wstring *)(this + 0x60),pwVar1,uVar2,aaStack_8);
  *(uint *)(this + 0x58) = param_3;
  uVar2 = 0;
  if ((param_3 & 3) != 0) {
    uVar2 = *(ulong *)(*(wchar_t **)(this + 0x60) + -6);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 0x18),*(wchar_t **)(this + 0x60),0,uVar2);
                    /* try { // try from 01037c80 to 01037c83 has its CatchHandler @ 01037cc0 */
  wios::init((wios *)this_00,(wstreambuf *)(this + 0x18));
  return;
}

