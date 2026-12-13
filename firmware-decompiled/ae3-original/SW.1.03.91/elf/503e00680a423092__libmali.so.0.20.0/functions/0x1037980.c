// 功能：构造 wstringstream 对象。
// rea decompile_all
// name: std::wstringstream::wstringstream
// address: 0x1037980
// body: available
// range: 0x1037980-0x1037adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstringstream::wstringstream(std::wstring const&, std::_Ios_Openmode) */

void __thiscall
std::wstringstream::wstringstream
          (wstringstream *this,long *param_1,undefined8 *param_3,uint param_4)

{
  long lVar1;
  wchar_t *pwVar2;
  ulong uVar3;
  allocator aaStack_8 [8];
  
  lVar1 = param_1[2];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  *(undefined8 *)(this + 8) = 0;
  wios::init((wios *)(this + *(long *)(lVar1 + -0x18)),(wstreambuf *)0x0);
  lVar1 = param_1[4];
  *(long *)(this + 0x10) = lVar1;
  lVar1 = *(long *)(lVar1 + -0x18);
  *(long *)(this + lVar1 + 0x10) = param_1[5];
                    /* try { // try from 010379f0 to 010379f3 has its CatchHandler @ 01037ae0 */
  wios::init((wios *)(this + lVar1 + 0x10),(wstreambuf *)0x0);
  lVar1 = param_1[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[6];
  *(long *)(this + 0x10) = param_1[7];
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[8];
  *(long *)(this + 0x10) = param_1[9];
  *(undefined ***)(this + 0x18) = &PTR__wstreambuf_013b09e0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  locale::locale((locale *)(this + 0x50));
  pwVar2 = (wchar_t *)*param_3;
  uVar3 = *(ulong *)(pwVar2 + -6);
  *(undefined ***)(this + 0x18) = &PTR__wstringbuf_013b0f00;
  *(undefined4 *)(this + 0x58) = 0;
                    /* try { // try from 01037a8c to 01037a8f has its CatchHandler @ 01037b1c */
  wstring::wstring((wstring *)(this + 0x60),pwVar2,uVar3,aaStack_8);
  *(uint *)(this + 0x58) = param_4;
  uVar3 = 0;
  if ((param_4 & 3) != 0) {
    uVar3 = *(ulong *)(*(wchar_t **)(this + 0x60) + -6);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 0x18),*(wchar_t **)(this + 0x60),0,uVar3);
                    /* try { // try from 01037ac4 to 01037ac7 has its CatchHandler @ 01037af8 */
  wios::init((wios *)(this + *(long *)(*(long *)this + -0x18)),(wstreambuf *)(this + 0x18));
  return;
}

