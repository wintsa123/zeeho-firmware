// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_193
// address: 0x251eb4
// body: available
// range: 0x251eb4-0x2520ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2520ec to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_193(void)

{
  DAT_013f54a8 = &DAT_013f54c8;
  DAT_013f54b0 = &DAT_013f54c8;
  DAT_013f54a0 = &DAT_013fabe0;
  _DAT_013f5464 = (ushort)((byte)((ushort)_DAT_013f5464 >> 8) & 0xe0) << 8;
  DAT_013f54b8 = 4;
  DAT_013f5460 = 0;
  DAT_013f5468 = 0;
  DAT_013f546c = 0;
  DAT_013f5470 = 0;
  DAT_013f5478 = 0;
  DAT_013f5480 = (char *)0x0;
  DAT_013f5488 = 0;
  DAT_013f5490 = 0;
  DAT_013f5498 = 0;
  DAT_013f54bc = 0;
  DAT_013f54f8 = &PTR_LAB_013a1c40;
  DAT_013f5504 = 1;
  DAT_013f5508 = &PTR_FUN_01396210;
  DAT_013f54c0 = 0;
  DAT_013f54e8 = 0;
  DAT_013f54f0 = 0;
  DAT_013f5500 = 0;
  DAT_013f5458 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f5458,"memdep-block-scan-limit",0x17);
  DAT_013f5504 = 1;
  _DAT_013f5464 = CONCAT11(DAT_013f5465,DAT_013f5464 & 0x80 | DAT_013f5464 & 0x1f | 0x20);
  DAT_013f54f0 = 100;
  DAT_013f5500 = 100;
  DAT_013f5480 = 
  "The number of instructions to scan in a block in memory dependency analysis (default = 100)";
  DAT_013f5488 = 0x5b;
  FUN_00fe86f0(&DAT_013f5458);
  __cxa_atexit(&LAB_00705384,&DAT_013f5458,&PTR_LOOP_013b6a20);
  DAT_013f5560 = &DAT_013f5580;
  DAT_013f5568 = &DAT_013f5580;
  DAT_013f5558 = &DAT_013fabe0;
  DAT_013f5570 = 4;
  DAT_013f55b0 = &PTR_LAB_013a1c40;
  DAT_013f55bc = 1;
  _DAT_013f551c = (ushort)((byte)((ushort)_DAT_013f551c >> 8) & 0xe0) << 8;
  DAT_013f5518 = 0;
  DAT_013f5520 = 0;
  DAT_013f5524 = 0;
  DAT_013f5528 = 0;
  DAT_013f5530 = 0;
  DAT_013f5538 = (char *)0x0;
  DAT_013f5540 = 0;
  DAT_013f5548 = 0;
  DAT_013f5550 = 0;
  DAT_013f5574 = 0;
  DAT_013f5578 = 0;
  DAT_013f55a0 = 0;
  DAT_013f55a8 = 0;
  DAT_013f55b8 = 0;
  DAT_013f55c0 = &PTR_FUN_01396210;
  DAT_013f5510 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f5510,"memdep-block-number-limit",0x19);
  DAT_013f55bc = 1;
  _DAT_013f551c = CONCAT11(DAT_013f551d,DAT_013f551c & 0x80 | DAT_013f551c & 0x1f | 0x20);
  DAT_013f55a8 = 1000;
  DAT_013f55b8 = 1000;
  DAT_013f5538 = "The number of blocks to scan during memory dependency analysis (default = 1000)";
  DAT_013f5540 = 0x4f;
  FUN_00fe86f0(&DAT_013f5510);
  __cxa_atexit(&LAB_00705384,&DAT_013f5510,&PTR_LOOP_013b6a20);
  return;
}

