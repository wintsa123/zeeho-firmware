// 功能：功能未能确认；可见对 locale::locale、ios_base::imbue 的调用。
// rea decompile_all
// name: std::wios::imbue
// address: 0x1038c44
// body: available
// range: 0x1038c44-0x1038cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wios::imbue(std::locale const&) */

void std::wios::imbue(locale *param_1)

{
  locale *in_x1;
  locale *in_x8;
  long *plVar1;
  locale alStack_8 [8];
  
  locale::locale(in_x8,param_1 + 0xd0);
  ios_base::imbue(param_1);
  locale::~locale(alStack_8);
                    /* try { // try from 01038c94 to 01038c97 has its CatchHandler @ 01038cf0 */
  _M_cache_locale((wios *)param_1,in_x1);
  plVar1 = *(long **)(param_1 + 0xe8);
  if (plVar1 != (long *)0x0) {
    locale::locale(alStack_8,(locale *)(plVar1 + 7));
                    /* try { // try from 01038cc0 to 01038cc3 has its CatchHandler @ 01038d04 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    locale::operator=((locale *)(plVar1 + 7),in_x1);
    locale::~locale(alStack_8);
  }
  return;
}

