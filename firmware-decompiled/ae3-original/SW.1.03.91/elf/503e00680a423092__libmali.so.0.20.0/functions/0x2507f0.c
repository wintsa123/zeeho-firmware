// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_183
// address: 0x2507f0
// body: available
// range: 0x2507f0-0x250ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x250ac4 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_183(void)

{
  DAT_013f4368 = &DAT_013f4388;
  DAT_013f4370 = &DAT_013f4388;
  DAT_013f4360 = &DAT_013fabe0;
  _DAT_013f4324 = (ushort)((byte)((ushort)_DAT_013f4324 >> 8) & 0xe0) << 8;
  DAT_013f4378 = 4;
  DAT_013f4320 = 0;
  DAT_013f4328 = 0;
  DAT_013f432c = 0;
  DAT_013f4330 = 0;
  DAT_013f4338 = 0;
  DAT_013f4340 = 0;
  DAT_013f4348 = 0;
  DAT_013f4350 = 0;
  DAT_013f4358 = 0;
  DAT_013f437c = 0;
  DAT_013f43b8 = &PTR_LAB_0139d180;
  DAT_013f43c1 = 1;
  DAT_013f43c8 = &PTR_FUN_013961b0;
  DAT_013f4380 = 0;
  DAT_013f43a8 = 0;
  DAT_013f43b0 = 0;
  DAT_013f43c0 = 0;
  DAT_013f4318 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f4318,"basicaa-recphi",0xe);
  DAT_013f43c1 = 1;
  DAT_013f43b0 = 0;
  DAT_013f43c0 = 0;
  _DAT_013f4324 = CONCAT11(DAT_013f4325,DAT_013f4324 & 0x80 | DAT_013f4324 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f4318);
  __cxa_atexit(&LAB_005c426c,&DAT_013f4318,&PTR_LOOP_013b6a20);
  DAT_013f4428 = &DAT_013f4448;
  DAT_013f4430 = &DAT_013f4448;
  DAT_013f4420 = &DAT_013fabe0;
  DAT_013f4438 = 4;
  DAT_013f4478 = &PTR_LAB_0139d180;
  DAT_013f4481 = 1;
  _DAT_013f43e4 = (ushort)((byte)((ushort)_DAT_013f43e4 >> 8) & 0xe0) << 8;
  DAT_013f4488 = &PTR_FUN_013961b0;
  DAT_013f43e0 = 0;
  DAT_013f43e8 = 0;
  DAT_013f43ec = 0;
  DAT_013f43f0 = 0;
  DAT_013f43f8 = 0;
  DAT_013f4400 = 0;
  DAT_013f4408 = 0;
  DAT_013f4410 = 0;
  DAT_013f4418 = 0;
  DAT_013f443c = 0;
  DAT_013f4440 = 0;
  DAT_013f4468 = 0;
  DAT_013f4470 = 0;
  DAT_013f4480 = 0;
  DAT_013f43d8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f43d8,"basicaa-force-at-least-64b",0x1a);
  DAT_013f4470 = 1;
  DAT_013f4481 = 1;
  DAT_013f4480 = 1;
  _DAT_013f43e4 = CONCAT11(DAT_013f43e5,DAT_013f43e4 & 0x80 | DAT_013f43e4 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f43d8);
  __cxa_atexit(&LAB_005c426c,&DAT_013f43d8,&PTR_LOOP_013b6a20);
  DAT_013f44e8 = &DAT_013f4508;
  DAT_013f44f0 = &DAT_013f4508;
  DAT_013f44e0 = &DAT_013fabe0;
  DAT_013f44f8 = 4;
  DAT_013f4538 = &PTR_LAB_0139d180;
  DAT_013f4548 = &PTR_FUN_013961b0;
  _DAT_013f44a4 = (ushort)((byte)((ushort)_DAT_013f44a4 >> 8) & 0xe0) << 8;
  DAT_013f44a0 = 0;
  DAT_013f44a8 = 0;
  DAT_013f44ac = 0;
  DAT_013f44b0 = 0;
  DAT_013f44b8 = 0;
  DAT_013f44c0 = 0;
  DAT_013f44c8 = 0;
  DAT_013f44d0 = 0;
  DAT_013f44d8 = 0;
  DAT_013f44fc = 0;
  DAT_013f4500 = 0;
  DAT_013f4528 = 0;
  DAT_013f4530 = 0;
  DAT_013f4541 = 1;
  DAT_013f4540 = 0;
  DAT_013f4498 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f4498,"basicaa-double-calc-bits",0x18);
  DAT_013f4530 = 0;
  DAT_013f4541 = 1;
  DAT_013f4540 = 0;
  _DAT_013f44a4 = CONCAT11(DAT_013f44a5,DAT_013f44a4 & 0x80 | DAT_013f44a4 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f4498);
  __cxa_atexit(&LAB_005c426c,&DAT_013f4498,&PTR_LOOP_013b6a20);
  return;
}

