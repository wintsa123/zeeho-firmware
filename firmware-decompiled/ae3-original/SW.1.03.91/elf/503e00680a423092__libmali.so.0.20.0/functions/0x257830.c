// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_214
// address: 0x257830
// body: available
// range: 0x257830-0x257c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x257c04 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_214(void)

{
  __cxa_atexit(FUN_00f2b328,&DAT_013f9df8,&PTR_LOOP_013b6a20);
  __cxa_atexit(FUN_00f2b328,&DAT_013fa028,&PTR_LOOP_013b6a20);
  __cxa_atexit(FUN_00f2b328,&DAT_013f9e08,&PTR_LOOP_013b6a20);
  DAT_013f9f10 = &DAT_013fabe0;
  DAT_013f9f18 = &DAT_013f9f38;
  DAT_013f9f20 = &DAT_013f9f38;
  _DAT_013f9ed4 = (ushort)((byte)(_DAT_013f9ed4 >> 8) & 0xe0) << 8;
  DAT_013f9f28 = 4;
  DAT_013f9f68 = &PTR_LAB_013add90;
  DAT_013f9f70 = &PTR_FUN_01396270;
  DAT_013f9ed0 = 0;
  DAT_013f9ed8 = 0;
  DAT_013f9edc = 0;
  DAT_013f9ee0 = 0;
  DAT_013f9ee8 = 0;
  DAT_013f9ef0 = (char *)0x0;
  DAT_013f9ef8 = 0;
  DAT_013f9f00 = (char *)0x0;
  DAT_013f9f08 = 0;
  DAT_013f9f2c = 0;
  DAT_013f9f30 = 0;
  DAT_013f9f58 = 0;
  DAT_013f9f60 = 0;
  DAT_013f9ec8 = &PTR_FUN_013addb0;
  FUN_00fe772c(&DAT_013f9ec8,"pass-remarks",0xc);
  DAT_013f9f00 = "pattern";
  DAT_013f9f08 = 7;
  DAT_013f9ef0 = 
  "Enable optimization remarks from passes whose name match the given regular expression";
  DAT_013f9ef8 = 0x55;
  DAT_013f9ed4 = DAT_013f9ed4 & 0x80 | DAT_013f9ed4 & 0x1f | 0x20;
  FUN_002577d0(&DAT_013f9f60,&DAT_013f9ec8,&DAT_013f9df8);
  _DAT_013f9ed4 = CONCAT11(DAT_013f9ed5,DAT_013f9ed4) & 0xffe0 | 0x11;
  FUN_00fe86f0(&DAT_013f9ec8);
  __cxa_atexit(&LAB_00f2b290,&DAT_013f9ec8,&PTR_LOOP_013b6a20);
  DAT_013f9fc8 = &DAT_013f9fe8;
  DAT_013f9fd0 = &DAT_013f9fe8;
  DAT_013f9fd8 = 4;
  DAT_013fa018 = &PTR_LAB_013add90;
  DAT_013f9fc0 = &DAT_013fabe0;
  DAT_013fa020 = &PTR_FUN_01396270;
  _DAT_013f9f84 = (ushort)((byte)(_DAT_013f9f84 >> 8) & 0xe0) << 8;
  DAT_013f9f80 = 0;
  DAT_013f9f88 = 0;
  DAT_013f9f8c = 0;
  DAT_013f9f90 = 0;
  DAT_013f9f98 = 0;
  DAT_013f9fa0 = (char *)0x0;
  DAT_013f9fa8 = 0;
  DAT_013f9fb0 = (char *)0x0;
  DAT_013f9fb8 = 0;
  DAT_013f9fdc = 0;
  DAT_013f9fe0 = 0;
  DAT_013fa008 = 0;
  DAT_013fa010 = 0;
  DAT_013f9f78 = &PTR_FUN_013addb0;
  FUN_00fe772c(&DAT_013f9f78,"pass-remarks-missed",0x13);
  DAT_013f9fb8 = 7;
  DAT_013f9fb0 = "pattern";
  DAT_013f9fa0 = 
  "Enable missed optimization remarks from passes whose name match the given regular expression";
  DAT_013f9fa8 = 0x5c;
  DAT_013f9f84 = DAT_013f9f84 & 0x80 | DAT_013f9f84 & 0x1f | 0x20;
  FUN_002577d0(&DAT_013fa010,&DAT_013f9f78,&DAT_013fa028);
  _DAT_013f9f84 = CONCAT11(DAT_013f9f85,DAT_013f9f84) & 0xffe0 | 0x11;
  FUN_00fe86f0(&DAT_013f9f78);
  __cxa_atexit(&LAB_00f2b290,&DAT_013f9f78,&PTR_LOOP_013b6a20);
  DAT_013f9e68 = &DAT_013f9e88;
  DAT_013f9e70 = &DAT_013f9e88;
  DAT_013f9e78 = 4;
  DAT_013f9eb8 = &PTR_LAB_013add90;
  DAT_013f9e60 = &DAT_013fabe0;
  DAT_013f9ec0 = &PTR_FUN_01396270;
  DAT_013f9e20 = 0;
  _DAT_013f9e24 = (ushort)((byte)(_DAT_013f9e24 >> 8) & 0xe0) << 8;
  DAT_013f9e28 = 0;
  DAT_013f9e2c = 0;
  DAT_013f9e30 = 0;
  DAT_013f9e38 = 0;
  DAT_013f9e40 = (char *)0x0;
  DAT_013f9e48 = 0;
  DAT_013f9e50 = (char *)0x0;
  DAT_013f9e58 = 0;
  DAT_013f9e7c = 0;
  DAT_013f9e80 = 0;
  DAT_013f9ea8 = 0;
  DAT_013f9eb0 = 0;
  DAT_013f9e18 = &PTR_FUN_013addb0;
  FUN_00fe772c(&DAT_013f9e18,"pass-remarks-analysis",0x15);
  DAT_013f9e58 = 7;
  DAT_013f9e40 = 
  "Enable optimization analysis remarks from passes whose name match the given regular expression";
  DAT_013f9e50 = "pattern";
  DAT_013f9e48 = 0x5e;
  DAT_013f9e24 = DAT_013f9e24 & 0x80 | DAT_013f9e24 & 0x1f | 0x20;
  FUN_002577d0(&DAT_013f9eb0,&DAT_013f9e18,&DAT_013f9e08);
  _DAT_013f9e24 = CONCAT11(DAT_013f9e25,DAT_013f9e24) & 0xffe0 | 0x11;
  FUN_00fe86f0(&DAT_013f9e18);
  __cxa_atexit(&LAB_00f2b290,&DAT_013f9e18,&PTR_LOOP_013b6a20);
  return;
}

