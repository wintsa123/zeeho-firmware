// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_111
// address: 0x23e00c
// body: available
// range: 0x23e00c-0x23e33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23e338 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_111(void)

{
  DAT_013e8338 = &DAT_013e8358;
  DAT_013e8340 = &DAT_013e8358;
  DAT_013e8330 = &DAT_013fabe0;
  _DAT_013e82f4 = (ushort)((byte)((ushort)_DAT_013e82f4 >> 8) & 0xe0) << 8;
  DAT_013e8348 = 4;
  DAT_013e82f0 = 0;
  DAT_013e82f8 = 0;
  DAT_013e82fc = 0;
  DAT_013e8300 = 0;
  DAT_013e8308 = 0;
  DAT_013e8310 = 0;
  DAT_013e8318 = 0;
  DAT_013e8320 = 0;
  DAT_013e8328 = 0;
  DAT_013e834c = 0;
  DAT_013e8388 = &PTR_LAB_01396170;
  DAT_013e8398 = &PTR_LAB_013961d0;
  DAT_013e8394 = 1;
  DAT_013e8350 = 0;
  DAT_013e8378 = 0;
  DAT_013e8380 = 0;
  DAT_013e8390 = 0;
  DAT_013e82e8 = &PTR_FUN_013a5960;
  FUN_00fe772c(&DAT_013e82e8,"enable-tail-merge",0x11);
  DAT_013e8394 = 1;
  DAT_013e8380 = 0;
  DAT_013e8390 = 0;
  _DAT_013e82f4 = CONCAT11(DAT_013e82f5,DAT_013e82f4 & 0x80 | DAT_013e82f4 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e82e8);
  __cxa_atexit(&LAB_009ab9c0,&DAT_013e82e8,&PTR_LOOP_013b6a20);
  DAT_013e83f0 = &DAT_013e8410;
  DAT_013e83f8 = &DAT_013e8410;
  DAT_013e8440 = &PTR_LAB_013a1c40;
  DAT_013e83e8 = &DAT_013fabe0;
  DAT_013e8400 = 4;
  DAT_013e844c = 1;
  _DAT_013e83ac = (ushort)((byte)((ushort)_DAT_013e83ac >> 8) & 0xe0) << 8;
  DAT_013e8450 = &PTR_FUN_01396210;
  DAT_013e83a8 = 0;
  DAT_013e83b0 = 0;
  DAT_013e83b4 = 0;
  DAT_013e83b8 = 0;
  DAT_013e83c0 = 0;
  DAT_013e83c8 = (char *)0x0;
  DAT_013e83d0 = 0;
  DAT_013e83d8 = 0;
  DAT_013e83e0 = 0;
  DAT_013e8404 = 0;
  DAT_013e8408 = 0;
  DAT_013e8430 = 0;
  DAT_013e8438 = 0;
  DAT_013e8448 = 0;
  DAT_013e83a0 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013e83a0,"tail-merge-threshold",0x14);
  DAT_013e8438 = 0x96;
  DAT_013e8448 = 0x96;
  DAT_013e83d0 = 0x33;
  DAT_013e83c8 = "Max number of predecessors to consider tail merging";
  DAT_013e844c = 1;
  _DAT_013e83ac = CONCAT11(DAT_013e83ad,DAT_013e83ac & 0x80 | DAT_013e83ac & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e83a0);
  __cxa_atexit(&LAB_00705384,&DAT_013e83a0,&PTR_LOOP_013b6a20);
  DAT_013e84a8 = &DAT_013e84c8;
  DAT_013e84b0 = &DAT_013e84c8;
  DAT_013e84a0 = &DAT_013fabe0;
  DAT_013e84b8 = 4;
  DAT_013e8504 = 1;
  _DAT_013e8464 = (ushort)((byte)((ushort)_DAT_013e8464 >> 8) & 0xe0) << 8;
  DAT_013e8460 = 0;
  DAT_013e84f8 = &PTR_LAB_013a1c40;
  DAT_013e8468 = 0;
  DAT_013e846c = 0;
  DAT_013e8470 = 0;
  DAT_013e8478 = 0;
  DAT_013e8480 = (char *)0x0;
  DAT_013e8488 = 0;
  DAT_013e8490 = 0;
  DAT_013e8498 = 0;
  DAT_013e84bc = 0;
  DAT_013e84c0 = 0;
  DAT_013e84e8 = 0;
  DAT_013e84f0 = 0;
  DAT_013e8500 = 0;
  DAT_013e8508 = &PTR_FUN_01396210;
  DAT_013e8458 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013e8458,"tail-merge-size",0xf);
  DAT_013e8488 = 0x33;
  DAT_013e84f0 = 3;
  DAT_013e8480 = "Min number of instructions to consider tail merging";
  DAT_013e8504 = 1;
  DAT_013e8500 = 3;
  _DAT_013e8464 = CONCAT11(DAT_013e8465,DAT_013e8464 & 0x80 | DAT_013e8464 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e8458);
  __cxa_atexit(&LAB_00705384,&DAT_013e8458,&PTR_LOOP_013b6a20);
  return;
}

