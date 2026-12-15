// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_107
// address: 0x23c7f8
// body: available
// range: 0x23c7f8-0x23ca47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23ca44 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_107(void)

{
  DAT_013e7060 = &DAT_013e7080;
  DAT_013e7068 = &DAT_013e7080;
  DAT_013e7058 = &DAT_013fabe0;
  _DAT_013e701c = (ushort)((byte)(_DAT_013e701c >> 8) & 0xe0) << 8;
  DAT_013e7070 = 4;
  DAT_013e7018 = 0;
  DAT_013e7020 = 0;
  DAT_013e7024 = 0;
  DAT_013e7028 = 0;
  DAT_013e7030 = 0;
  DAT_013e7038 = (char *)0x0;
  DAT_013e7040 = 0;
  DAT_013e7048 = 0;
  DAT_013e7050 = 0;
  DAT_013e7074 = 0;
  DAT_013e7078 = 0;
  DAT_013e70a0 = 0;
  DAT_013e70a8 = 0;
  DAT_013e70b0 = &PTR_LAB_0139d180;
  DAT_013e70c0 = &PTR_FUN_013961b0;
  DAT_013e70b9 = 1;
  DAT_013e70b8 = 0;
  DAT_013e7010 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e7010,"disable-dfa-sched",0x11);
  DAT_013e70b9 = 1;
  DAT_013e7038 = "Disable use of DFA during scheduling";
  DAT_013e70a8 = 0;
  _DAT_013e701c = CONCAT11(DAT_013e701d,DAT_013e701c & 0x80 | DAT_013e701c & 0x18 | 0x20) | 1;
  DAT_013e70b8 = 0;
  DAT_013e7040 = 0x24;
  FUN_00fe86f0(&DAT_013e7010);
  __cxa_atexit(&LAB_005c426c,&DAT_013e7010,&PTR_LOOP_013b6a20);
  DAT_013e7118 = &DAT_013e7138;
  DAT_013e7120 = &DAT_013e7138;
  DAT_013e7168 = &PTR_LAB_0139df50;
  DAT_013e7110 = &DAT_013fabe0;
  DAT_013e7128 = 4;
  _DAT_013e70d4 = (ushort)((byte)(_DAT_013e70d4 >> 8) & 0xe0) << 8;
  DAT_013e7174 = 1;
  DAT_013e7178 = &PTR_FUN_013961f0;
  DAT_013e70d0 = 0;
  DAT_013e70d8 = 0;
  DAT_013e70dc = 0;
  DAT_013e70e0 = 0;
  DAT_013e70e8 = 0;
  DAT_013e70f0 = (char *)0x0;
  DAT_013e70f8 = 0;
  DAT_013e7100 = 0;
  DAT_013e7108 = 0;
  DAT_013e712c = 0;
  DAT_013e7130 = 0;
  DAT_013e7158 = 0;
  DAT_013e7160 = 0;
  DAT_013e7170 = 0;
  DAT_013e70c8 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013e70c8,"dfa-sched-reg-pressure-threshold",0x20);
  DAT_013e7174 = 1;
  DAT_013e7160 = 5;
  _DAT_013e70d4 = CONCAT11(DAT_013e70d5,DAT_013e70d4 & 0x80 | DAT_013e70d4 & 0x18 | 0x20) | 1;
  DAT_013e7170 = 5;
  DAT_013e70f0 = "Track reg pressure and switch priority to in-depth";
  DAT_013e70f8 = 0x32;
  FUN_00fe86f0(&DAT_013e70c8);
  __cxa_atexit(&LAB_005da808,&DAT_013e70c8,&PTR_LOOP_013b6a20);
  return;
}

