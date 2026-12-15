// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_227
// address: 0x259a90
// body: available
// range: 0x259a90-0x259be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x259be0 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_227(void)

{
  DAT_013fb518 = "Color Options";
  DAT_013fb528 = "";
  DAT_013fb520 = 0xd;
  DAT_013fb530 = 0;
  FUN_00fe4d24(&DAT_013fb518);
  DAT_013fb4a8 = &DAT_013fabe0;
  DAT_013fb4b0 = &DAT_013fb4d0;
  DAT_013fb46c = (ushort)((byte)((ushort)DAT_013fb46c >> 8) & 0xe0) << 8;
  DAT_013fb4b8 = &DAT_013fb4d0;
  DAT_013fb4c0 = 4;
  DAT_013fb500 = &PTR_LAB_01396170;
  DAT_013fb510 = &PTR_LAB_013961d0;
  DAT_013fb50c = 1;
  DAT_013fb460 = &PTR_FUN_013a5960;
  DAT_013fb468 = 0;
  DAT_013fb470 = 0;
  DAT_013fb474 = 0;
  DAT_013fb478 = 0;
  DAT_013fb480 = 0;
  DAT_013fb488 = (char *)0x0;
  DAT_013fb490 = 0;
  DAT_013fb498 = 0;
  DAT_013fb4a0 = 0;
  DAT_013fb4c4 = 0;
  DAT_013fb4c8 = 0;
  DAT_013fb4f0 = 0;
  DAT_013fb4f8 = 0;
  DAT_013fb508 = 0;
  FUN_00fe772c(&DAT_013fb460,"color",5);
  DAT_013fb488 = "Use colors in output (default=autodetect)";
  DAT_013fb50c = 1;
  DAT_013fb490 = 0x29;
  DAT_013fb4a8 = &DAT_013fb518;
  DAT_013fb4f8 = 0;
  DAT_013fb508 = 0;
  FUN_00fe86f0(&DAT_013fb460);
  __cxa_atexit(&LAB_009ab9c0,&DAT_013fb460,&PTR_LOOP_013b6a20);
  return;
}

