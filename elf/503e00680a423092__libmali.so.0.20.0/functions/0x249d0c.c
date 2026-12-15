// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_153
// address: 0x249d0c
// body: available
// range: 0x249d0c-0x249f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x249f3c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_153(void)

{
  DAT_013f14e8 = &DAT_013f1508;
  DAT_013f14f0 = &DAT_013f1508;
  DAT_013f1538 = &PTR_LAB_013a1c40;
  DAT_013f14e0 = &DAT_013fabe0;
  _DAT_013f14a4 = (ushort)((byte)((ushort)_DAT_013f14a4 >> 8) & 0xe0) << 8;
  DAT_013f14f8 = 4;
  DAT_013f14a0 = 0;
  DAT_013f14a8 = 0;
  DAT_013f14ac = 0;
  DAT_013f14b0 = 0;
  DAT_013f14b8 = 0;
  DAT_013f14c0 = (char *)0x0;
  DAT_013f14c8 = 0;
  DAT_013f14d0 = 0;
  DAT_013f14d8 = 0;
  DAT_013f14fc = 0;
  DAT_013f1500 = 0;
  DAT_013f1528 = 0;
  DAT_013f1530 = 0;
  DAT_013f1544 = 1;
  DAT_013f1548 = &PTR_FUN_01396210;
  DAT_013f1540 = 0;
  DAT_013f1498 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f1498,"early-ifcvt-limit",0x11);
  DAT_013f1544 = 1;
  DAT_013f1530 = 0x1e;
  DAT_013f1540 = 0x1e;
  _DAT_013f14a4 = CONCAT11(DAT_013f14a5,DAT_013f14a4 & 0x80 | DAT_013f14a4 & 0x1f | 0x20);
  DAT_013f14c0 = "Maximum number of instructions per speculated block.";
  DAT_013f14c8 = 0x34;
  FUN_00fe86f0(&DAT_013f1498);
  __cxa_atexit(&LAB_00705384,&DAT_013f1498,&PTR_LOOP_013b6a20);
  DAT_013f15a0 = &DAT_013f15c0;
  DAT_013f15a8 = &DAT_013f15c0;
  DAT_013f15f0 = &PTR_LAB_0139d180;
  DAT_013f1598 = &DAT_013fabe0;
  DAT_013f15b0 = 4;
  _DAT_013f155c = (ushort)((byte)((ushort)_DAT_013f155c >> 8) & 0xe0) << 8;
  DAT_013f15f9 = 1;
  DAT_013f1600 = &PTR_FUN_013961b0;
  DAT_013f1558 = 0;
  DAT_013f1560 = 0;
  DAT_013f1564 = 0;
  DAT_013f1568 = 0;
  DAT_013f1570 = 0;
  DAT_013f1578 = (char *)0x0;
  DAT_013f1580 = 0;
  DAT_013f1588 = 0;
  DAT_013f1590 = 0;
  DAT_013f15b4 = 0;
  DAT_013f15b8 = 0;
  DAT_013f15e0 = 0;
  DAT_013f15e8 = 0;
  DAT_013f15f8 = 0;
  DAT_013f1550 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f1550,"stress-early-ifcvt",0x12);
  _DAT_013f155c = CONCAT11(DAT_013f155d,DAT_013f155c & 0x80 | DAT_013f155c & 0x1f | 0x20);
  DAT_013f1578 = "Turn all knobs to 11";
  DAT_013f1580 = 0x14;
  FUN_00fe86f0(&DAT_013f1550);
  __cxa_atexit(&LAB_005c426c,&DAT_013f1550,&PTR_LOOP_013b6a20);
  return;
}

