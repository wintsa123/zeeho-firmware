// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_130
// address: 0x2433d8
// body: available
// range: 0x2433d8-0x24371b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x243718 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_130(void)

{
  DAT_013ebf90 = &DAT_013ebfb0;
  DAT_013ebf98 = &DAT_013ebfb0;
  DAT_013ebf88 = &DAT_013fabe0;
  _DAT_013ebf4c = (ushort)((byte)((ushort)_DAT_013ebf4c >> 8) & 0xe0) << 8;
  DAT_013ebfa0 = 4;
  DAT_013ebf48 = 0;
  DAT_013ebf50 = 0;
  DAT_013ebf54 = 0;
  DAT_013ebf58 = 0;
  DAT_013ebf60 = 0;
  DAT_013ebf68 = (char *)0x0;
  DAT_013ebf70 = 0;
  DAT_013ebf78 = 0;
  DAT_013ebf80 = 0;
  DAT_013ebfa4 = 0;
  DAT_013ebfe0 = &PTR_LAB_0139d180;
  DAT_013ebfe9 = 1;
  DAT_013ebff0 = &PTR_FUN_013961b0;
  DAT_013ebfa8 = 0;
  DAT_013ebfd0 = 0;
  DAT_013ebfd8 = 0;
  DAT_013ebfe8 = 0;
  DAT_013ebf40 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ebf40,"machine-sink-split",0x12);
  DAT_013ebf70 = 0x2b;
  DAT_013ebfd8 = 1;
  DAT_013ebf68 = "Split critical edges during machine sinking";
  DAT_013ebfe9 = 1;
  DAT_013ebfe8 = 1;
  _DAT_013ebf4c = CONCAT11(DAT_013ebf4d,DAT_013ebf4c & 0x80 | DAT_013ebf4c & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013ebf40);
  __cxa_atexit(&LAB_005c426c,&DAT_013ebf40,&PTR_LOOP_013b6a20);
  DAT_013ebec8 = &DAT_013ebee8;
  DAT_013ebed0 = &DAT_013ebee8;
  DAT_013ebec0 = &DAT_013fabe0;
  DAT_013ebed8 = 4;
  DAT_013ebf21 = 1;
  _DAT_013ebe84 = (ushort)((byte)((ushort)_DAT_013ebe84 >> 8) & 0xe0) << 8;
  DAT_013ebf28 = &PTR_FUN_013961b0;
  DAT_013ebf18 = &PTR_LAB_0139d180;
  DAT_013ebe80 = 0;
  DAT_013ebe88 = 0;
  DAT_013ebe8c = 0;
  DAT_013ebe90 = 0;
  DAT_013ebe98 = 0;
  DAT_013ebea0 = (char *)0x0;
  DAT_013ebea8 = 0;
  DAT_013ebeb0 = 0;
  DAT_013ebeb8 = 0;
  DAT_013ebedc = 0;
  DAT_013ebee0 = 0;
  DAT_013ebf08 = 0;
  DAT_013ebf10 = 0;
  DAT_013ebf20 = 0;
  DAT_013ebe78 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ebe78,"machine-sink-bfi",0x10);
  DAT_013ebf10 = 1;
  DAT_013ebea8 = 0x33;
  DAT_013ebf21 = 1;
  DAT_013ebea0 = "Use block frequency info to find successors to sink";
  DAT_013ebf20 = 1;
  _DAT_013ebe84 = CONCAT11(DAT_013ebe85,DAT_013ebe84 & 0x80 | DAT_013ebe84 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013ebe78);
  __cxa_atexit(&LAB_005c426c,&DAT_013ebe78,&PTR_LOOP_013b6a20);
  DAT_013ebe10 = &DAT_013ebe30;
  DAT_013ebe18 = &DAT_013ebe30;
  DAT_013ebe60 = &PTR_LAB_013a1c40;
  DAT_013ebe08 = &DAT_013fabe0;
  DAT_013ebe20 = 4;
  _DAT_013ebdcc = (ushort)((byte)((ushort)_DAT_013ebdcc >> 8) & 0xe0) << 8;
  DAT_013ebe70 = &PTR_FUN_01396210;
  DAT_013ebdc8 = 0;
  DAT_013ebdd0 = 0;
  DAT_013ebdd4 = 0;
  DAT_013ebdd8 = 0;
  DAT_013ebde0 = 0;
  DAT_013ebde8 = (char *)0x0;
  DAT_013ebdf0 = 0;
  DAT_013ebdf8 = 0;
  DAT_013ebe00 = 0;
  DAT_013ebe24 = 0;
  DAT_013ebe28 = 0;
  DAT_013ebe50 = 0;
  DAT_013ebe58 = 0;
  DAT_013ebe6c = 1;
  DAT_013ebe68 = 0;
  DAT_013ebdc0 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ebdc0,"machine-sink-split-probability-threshold",0x28);
  DAT_013ebe58 = 0x28;
  DAT_013ebdf0 = 0xde;
  DAT_013ebde8 = 
  "Percentage threshold for splitting single-instruction critical edge. If the branch threshold is higher than this threshold, we allow speculative execution of up to 1 instruction to avoid branching to splitted critical edge"
  ;
  DAT_013ebe68 = 0x28;
  _DAT_013ebdcc = CONCAT11(DAT_013ebdcd,DAT_013ebdcc & 0x80 | DAT_013ebdcc & 0x1f | 0x20);
  DAT_013ebe6c = 1;
  FUN_00fe86f0(&DAT_013ebdc0);
  __cxa_atexit(&LAB_00705384,&DAT_013ebdc0,&PTR_LOOP_013b6a20);
  return;
}

