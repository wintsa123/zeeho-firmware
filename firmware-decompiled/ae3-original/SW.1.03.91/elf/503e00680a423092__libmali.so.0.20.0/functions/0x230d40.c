// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_1
// address: 0x230d40
// body: available
// range: 0x230d40-0x230f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x230f28 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_1(void)

{
  FUN_00ff5288(&DAT_013dce08,1);
  DAT_013dce14 = 1;
  DAT_013dce10 = 0;
  __cxa_atexit(&LAB_0050cee0,&DAT_013dce08,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dcf20);
  __cxa_atexit(FUN_0050d140,&DAT_013dcf20,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dce18);
  __cxa_atexit(FUN_0050d140,&DAT_013dce18,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dcf98);
  __cxa_atexit(FUN_0050d140,&DAT_013dcf98,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dccb8);
  __cxa_atexit(FUN_0050d140,&DAT_013dccb8,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dcc48);
  __cxa_atexit(FUN_0050d140,&DAT_013dcc48,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dcd28);
  __cxa_atexit(FUN_0050d140,&DAT_013dcd28,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dcd98);
  __cxa_atexit(FUN_0050d140,&DAT_013dcd98,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dcbd8);
  __cxa_atexit(FUN_0050d140,&DAT_013dcbd8,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dcb68);
  __cxa_atexit(FUN_0050d140,&DAT_013dcb68,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dd008);
  __cxa_atexit(FUN_0050d140,&DAT_013dd008,&PTR_LOOP_013b6a20);
  FUN_0050d1a0(&DAT_013dce88);
  __cxa_atexit(FUN_0050d140,&DAT_013dce88,&PTR_LOOP_013b6a20);
  DAT_013dcf18 = 0;
  DAT_013dcf10 = 0;
  DAT_013dcf08 = 0;
  DAT_013dcf00 = 0;
  DAT_013dcef8 = &PTR_LAB_0139c5e0;
  __cxa_atexit(&LAB_0050cda0,&DAT_013dcef8,&PTR_LOOP_013b6a20);
  return;
}

