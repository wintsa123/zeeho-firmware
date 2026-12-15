// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_206
// address: 0x2564e4
// body: available
// range: 0x2564e4-0x25660b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x256608 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_206(void)

{
  DAT_013f8cd8 = &DAT_013fabe0;
  DAT_013f8d30 = &PTR_LAB_013a1c40;
  _DAT_013f8c9c = (ushort)((byte)((ushort)_DAT_013f8c9c >> 8) & 0xe0) << 8;
  DAT_013f8ce0 = &DAT_013f8d00;
  DAT_013f8ce8 = &DAT_013f8d00;
  DAT_013f8cf0 = 4;
  DAT_013f8d3c = 1;
  DAT_013f8c90 = &PTR_FUN_01395fb0;
  DAT_013f8d40 = &PTR_FUN_01396210;
  DAT_013f8c98 = 0;
  DAT_013f8ca0 = 0;
  DAT_013f8ca4 = 0;
  DAT_013f8ca8 = 0;
  DAT_013f8cb0 = 0;
  DAT_013f8cb8 = (char *)0x0;
  DAT_013f8cc0 = 0;
  DAT_013f8cc8 = 0;
  DAT_013f8cd0 = 0;
  DAT_013f8cf4 = 0;
  DAT_013f8cf8 = 0;
  DAT_013f8d20 = 0;
  DAT_013f8d28 = 0;
  DAT_013f8d38 = 0;
  FUN_00fe772c(&DAT_013f8c90,"alias-set-saturation-threshold",0x1e);
  DAT_013f8cb8 = "The maximum number of pointers may-alias sets may contain before degradation";
  _DAT_013f8c9c = CONCAT11(DAT_013f8c9d,DAT_013f8c9c & 0x80 | DAT_013f8c9c & 0x1f | 0x20);
  DAT_013f8d28 = 0xfa;
  DAT_013f8d3c = 1;
  DAT_013f8d38 = 0xfa;
  DAT_013f8cc0 = 0x4c;
  FUN_00fe86f0(&DAT_013f8c90);
  __cxa_atexit(&LAB_00705384,&DAT_013f8c90,&PTR_LOOP_013b6a20);
  return;
}

