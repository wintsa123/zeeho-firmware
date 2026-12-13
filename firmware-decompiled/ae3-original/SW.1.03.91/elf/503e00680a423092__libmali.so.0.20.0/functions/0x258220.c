// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_217
// address: 0x258220
// body: available
// range: 0x258220-0x25836b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x258368 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_217(void)

{
  char *pcVar1;
  
  pcVar1 = getenv("AS_SECURE_LOG_FILE");
  DAT_013fa3f8 = &PTR_LAB_013ae4a0;
  DAT_013fa388 = &DAT_013fabe0;
  DAT_013fa408 = &DAT_013fa418;
  _DAT_013fa34c = (ushort)((byte)((ushort)_DAT_013fa34c >> 8) & 0xe0) << 8;
  DAT_013fa390 = &DAT_013fa3b0;
  DAT_013fa398 = &DAT_013fa3b0;
  DAT_013fa3a0 = 4;
  DAT_013fa3e0 = &PTR_LAB_013ae480;
  DAT_013fa340 = &PTR_FUN_013ae4f0;
  DAT_013fa414 = 8;
  DAT_013fa348 = 0;
  DAT_013fa350 = 0;
  DAT_013fa354 = 0;
  DAT_013fa358 = 0;
  DAT_013fa360 = 0;
  DAT_013fa368 = (char *)0x0;
  DAT_013fa370 = 0;
  DAT_013fa378 = 0;
  DAT_013fa380 = 0;
  DAT_013fa3a4 = 0;
  DAT_013fa3a8 = 0;
  DAT_013fa3d0 = 0;
  DAT_013fa3d8 = (char *)0x0;
  DAT_013fa3f0 = 1;
  DAT_013fa3e8 = (char *)0x0;
  DAT_013fa400 = &DAT_013fa340;
  DAT_013fa410 = 0;
  FUN_00fe772c(&DAT_013fa340,"as-secure-log-file-name",0x17);
  DAT_013fa368 = "As secure log file name (initialized from AS_SECURE_LOG_FILE env variable)";
  DAT_013fa370 = 0x4a;
  _DAT_013fa34c = CONCAT11(DAT_013fa34d,DAT_013fa34c & 0x80 | DAT_013fa34c & 0x1f | 0x20);
  DAT_013fa3f0 = 1;
  DAT_013fa3d8 = pcVar1;
  DAT_013fa3e8 = pcVar1;
  FUN_00fe86f0(&DAT_013fa340);
  __cxa_atexit(FUN_00f6b8a4,&DAT_013fa340,&PTR_LOOP_013b6a20);
  return;
}

