// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_163
// address: 0x24aa30
// body: available
// range: 0x24aa30-0x24ad67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24ad64 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_163(void)

{
  DAT_013f1e88 = &DAT_013f1ea8;
  DAT_013f1e90 = &DAT_013f1ea8;
  DAT_013f1e80 = &DAT_013fabe0;
  _DAT_013f1e44 = (ushort)((byte)((ushort)_DAT_013f1e44 >> 8) & 0xe0) << 8;
  DAT_013f1e98 = 4;
  DAT_013f1e40 = 0;
  DAT_013f1e48 = 0;
  DAT_013f1e4c = 0;
  DAT_013f1e50 = 0;
  DAT_013f1e58 = 0;
  DAT_013f1e60 = (char *)0x0;
  DAT_013f1e68 = 0;
  DAT_013f1e70 = 0;
  DAT_013f1e78 = 0;
  DAT_013f1e9c = 0;
  DAT_013f1ed8 = &PTR_LAB_0139d180;
  DAT_013f1ee1 = 1;
  DAT_013f1ee8 = &PTR_FUN_013961b0;
  DAT_013f1ea0 = 0;
  DAT_013f1ec8 = 0;
  DAT_013f1ed0 = 0;
  DAT_013f1ee0 = 0;
  DAT_013f1e38 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f1e38,"consthoist-with-block-frequency",0x1f);
  DAT_013f1ed0 = 1;
  DAT_013f1ee1 = 1;
  DAT_013f1ee0 = 1;
  _DAT_013f1e44 = CONCAT11(DAT_013f1e45,DAT_013f1e44 & 0x80 | DAT_013f1e44 & 0x1f | 0x20);
  DAT_013f1e60 = 
  "Enable the use of the block frequency analysis to reduce the chance to execute const materialization more frequently than without hoisting."
  ;
  DAT_013f1e68 = 0x8b;
  FUN_00fe86f0(&DAT_013f1e38);
  __cxa_atexit(&LAB_005c426c,&DAT_013f1e38,&PTR_LOOP_013b6a20);
  DAT_013f1f48 = &DAT_013f1f68;
  DAT_013f1f50 = &DAT_013f1f68;
  DAT_013f1f40 = &DAT_013fabe0;
  DAT_013f1f58 = 4;
  DAT_013f1f98 = &PTR_LAB_0139d180;
  DAT_013f1fa1 = 1;
  _DAT_013f1f04 = (ushort)((byte)((ushort)_DAT_013f1f04 >> 8) & 0xe0) << 8;
  DAT_013f1fa8 = &PTR_FUN_013961b0;
  DAT_013f1f00 = 0;
  DAT_013f1f08 = 0;
  DAT_013f1f0c = 0;
  DAT_013f1f10 = 0;
  DAT_013f1f18 = 0;
  DAT_013f1f20 = (char *)0x0;
  DAT_013f1f28 = 0;
  DAT_013f1f30 = 0;
  DAT_013f1f38 = 0;
  DAT_013f1f5c = 0;
  DAT_013f1f60 = 0;
  DAT_013f1f88 = 0;
  DAT_013f1f90 = 0;
  DAT_013f1fa0 = 0;
  DAT_013f1ef8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f1ef8,"consthoist-gep",0xe);
  DAT_013f1fa1 = 1;
  DAT_013f1f20 = "Try hoisting constant gep expressions";
  _DAT_013f1f04 = CONCAT11(DAT_013f1f05,DAT_013f1f04 & 0x80 | DAT_013f1f04 & 0x1f | 0x20);
  DAT_013f1f90 = 0;
  DAT_013f1f28 = 0x25;
  DAT_013f1fa0 = 0;
  FUN_00fe86f0(&DAT_013f1ef8);
  __cxa_atexit(&LAB_005c426c,&DAT_013f1ef8,&PTR_LOOP_013b6a20);
  DAT_013f1dd0 = &DAT_013f1df0;
  DAT_013f1dd8 = &DAT_013f1df0;
  DAT_013f1e20 = &PTR_LAB_013a1c40;
  DAT_013f1dc8 = &DAT_013fabe0;
  DAT_013f1de0 = 4;
  _DAT_013f1d8c = (ushort)((byte)((ushort)_DAT_013f1d8c >> 8) & 0xe0) << 8;
  DAT_013f1e30 = &PTR_FUN_01396210;
  DAT_013f1d88 = 0;
  DAT_013f1d90 = 0;
  DAT_013f1d94 = 0;
  DAT_013f1d98 = 0;
  DAT_013f1da0 = 0;
  DAT_013f1da8 = (char *)0x0;
  DAT_013f1db0 = 0;
  DAT_013f1db8 = 0;
  DAT_013f1dc0 = 0;
  DAT_013f1de4 = 0;
  DAT_013f1de8 = 0;
  DAT_013f1e10 = 0;
  DAT_013f1e18 = 0;
  DAT_013f1e2c = 1;
  DAT_013f1e28 = 0;
  DAT_013f1d80 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f1d80,"consthoist-min-num-to-rebase",0x1c);
  DAT_013f1e18 = 0;
  DAT_013f1db0 = 0x52;
  DAT_013f1da8 = 
  "Do not rebase if number of dependent constants of a Base is less than this number.";
  _DAT_013f1d8c = CONCAT11(DAT_013f1d8d,DAT_013f1d8c & 0x80 | DAT_013f1d8c & 0x1f | 0x20);
  DAT_013f1e2c = 1;
  DAT_013f1e28 = 0;
  FUN_00fe86f0(&DAT_013f1d80);
  __cxa_atexit(&LAB_00705384,&DAT_013f1d80,&PTR_LOOP_013b6a20);
  return;
}

