// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_122
// address: 0x240c18
// body: available
// range: 0x240c18-0x240e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x240e50 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_122(void)

{
  DAT_013eaac0 = &DAT_013eaae0;
  DAT_013eaac8 = &DAT_013eaae0;
  DAT_013eaab8 = &DAT_013fabe0;
  _DAT_013eaa7c = (ushort)((byte)((ushort)_DAT_013eaa7c >> 8) & 0xe0) << 8;
  DAT_013eaad0 = 4;
  DAT_013eaa78 = 0;
  DAT_013eaa80 = 0;
  DAT_013eaa84 = 0;
  DAT_013eaa88 = 0;
  DAT_013eaa90 = 0;
  DAT_013eaa98 = (char *)0x0;
  DAT_013eaaa0 = 0;
  DAT_013eaaa8 = 0;
  DAT_013eaab0 = 0;
  DAT_013eaad4 = 0;
  DAT_013eab10 = &PTR_LAB_013a1c40;
  DAT_013eab1c = 1;
  DAT_013eab20 = &PTR_FUN_01396210;
  DAT_013eaad8 = 0;
  DAT_013eab00 = 0;
  DAT_013eab08 = 0;
  DAT_013eab18 = 0;
  DAT_013eaa70 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013eaa70,"static-likely-prob",0x12);
  DAT_013eab1c = 1;
  DAT_013eab08 = 0x50;
  DAT_013eab18 = 0x50;
  DAT_013eaa98 = "branch probability threshold in percentageto be considered very likely";
  _DAT_013eaa7c = CONCAT11(DAT_013eaa7d,DAT_013eaa7c & 0x80 | DAT_013eaa7c & 0x1f | 0x20);
  DAT_013eaaa0 = 0x46;
  FUN_00fe86f0(&DAT_013eaa70);
  __cxa_atexit(&LAB_00705384,&DAT_013eaa70,&PTR_LOOP_013b6a20);
  DAT_013eab80 = &DAT_013eaba0;
  DAT_013eab88 = &DAT_013eaba0;
  DAT_013eab78 = &DAT_013fabe0;
  DAT_013eab90 = 4;
  DAT_013eabd0 = &PTR_LAB_013a1c40;
  DAT_013eabdc = 1;
  _DAT_013eab3c = (ushort)((byte)((ushort)_DAT_013eab3c >> 8) & 0xe0) << 8;
  DAT_013eab38 = 0;
  DAT_013eab40 = 0;
  DAT_013eab44 = 0;
  DAT_013eab48 = 0;
  DAT_013eab50 = 0;
  DAT_013eab58 = (char *)0x0;
  DAT_013eab60 = 0;
  DAT_013eab68 = 0;
  DAT_013eab70 = 0;
  DAT_013eab94 = 0;
  DAT_013eab98 = 0;
  DAT_013eabc0 = 0;
  DAT_013eabc8 = 0;
  DAT_013eabd8 = 0;
  DAT_013eabe0 = &PTR_FUN_01396210;
  DAT_013eab30 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013eab30,"profile-likely-prob",0x13);
  DAT_013eabdc = 1;
  DAT_013eab58 = 
  "branch probability threshold in percentage to be considered very likely when profile is available"
  ;
  DAT_013eabc8 = 0x33;
  DAT_013eab60 = 0x61;
  DAT_013eabd8 = 0x33;
  _DAT_013eab3c = CONCAT11(DAT_013eab3d,DAT_013eab3c & 0x80 | DAT_013eab3c & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013eab30);
  __cxa_atexit(&LAB_00705384,&DAT_013eab30,&PTR_LOOP_013b6a20);
  return;
}

