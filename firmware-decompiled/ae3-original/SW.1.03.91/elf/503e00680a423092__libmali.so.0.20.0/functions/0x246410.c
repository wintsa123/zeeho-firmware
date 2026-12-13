// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_144
// address: 0x246410
// body: available
// range: 0x246410-0x246643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x246640 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_144(void)

{
  DAT_013ee0a0 = &DAT_013ee0c0;
  DAT_013ee0a8 = &DAT_013ee0c0;
  DAT_013ee098 = &DAT_013fabe0;
  _DAT_013ee05c = (ushort)((byte)((ushort)_DAT_013ee05c >> 8) & 0xe0) << 8;
  DAT_013ee0b0 = 4;
  DAT_013ee058 = 0;
  DAT_013ee060 = 0;
  DAT_013ee064 = 0;
  DAT_013ee068 = 0;
  DAT_013ee070 = 0;
  DAT_013ee078 = (char *)0x0;
  DAT_013ee080 = 0;
  DAT_013ee088 = 0;
  DAT_013ee090 = 0;
  DAT_013ee0b4 = 0;
  DAT_013ee0b8 = 0;
  DAT_013ee0e0 = 0;
  DAT_013ee0e8 = 0;
  DAT_013ee0f0 = &PTR_LAB_0139d180;
  DAT_013ee100 = &PTR_FUN_013961b0;
  DAT_013ee0f9 = 1;
  DAT_013ee0f8 = 0;
  DAT_013ee050 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ee050,"no-stack-slot-sharing",0x15);
  DAT_013ee0f9 = 1;
  DAT_013ee078 = "Suppress slot sharing during stack coloring";
  _DAT_013ee05c = CONCAT11(DAT_013ee05d,DAT_013ee05c & 0x80 | DAT_013ee05c & 0x1f | 0x20);
  DAT_013ee0e8 = 0;
  DAT_013ee080 = 0x2b;
  DAT_013ee0f8 = 0;
  FUN_00fe86f0(&DAT_013ee050);
  __cxa_atexit(&LAB_005c426c,&DAT_013ee050,&PTR_LOOP_013b6a20);
  DAT_013ee158 = &DAT_013ee178;
  DAT_013ee160 = &DAT_013ee178;
  DAT_013ee1a8 = &PTR_LAB_0139df50;
  DAT_013ee1b8 = &PTR_FUN_013961f0;
  _DAT_013ee114 = (ushort)((byte)((ushort)_DAT_013ee114 >> 8) & 0xe0) << 8;
  DAT_013ee150 = &DAT_013fabe0;
  DAT_013ee168 = 4;
  DAT_013ee1b4 = 1;
  DAT_013ee110 = 0;
  DAT_013ee118 = 0;
  DAT_013ee11c = 0;
  DAT_013ee120 = 0;
  DAT_013ee128 = 0;
  DAT_013ee130 = 0;
  DAT_013ee138 = 0;
  DAT_013ee140 = 0;
  DAT_013ee148 = 0;
  DAT_013ee16c = 0;
  DAT_013ee170 = 0;
  DAT_013ee198 = 0;
  DAT_013ee1a0 = 0;
  DAT_013ee1b0 = 0;
  DAT_013ee108 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013ee108,"ssc-dce-limit",0xd);
  DAT_013ee1b4 = 1;
  DAT_013ee1a0 = 0xffffffff;
  DAT_013ee1b0 = 0xffffffff;
  _DAT_013ee114 = CONCAT11(DAT_013ee115,DAT_013ee114 & 0x80 | DAT_013ee114 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013ee108);
  __cxa_atexit(&LAB_005da808,&DAT_013ee108,&PTR_LOOP_013b6a20);
  return;
}

