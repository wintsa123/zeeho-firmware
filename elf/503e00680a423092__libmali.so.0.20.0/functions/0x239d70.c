// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_77
// address: 0x239d70
// body: available
// range: 0x239d70-0x239e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x239e00 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_77(void)

{
  undefined8 uVar1;
  
  DAT_013e4f60 = "Mali Load Store Vectorizer pass";
  DAT_013e4f70 = "MaliLoadStoreVectorizer";
  DAT_013e4f68 = 0x1f;
  DAT_013e4f58 = 0;
  DAT_013e4f80 = &DAT_013e4f51;
  DAT_013e4f78 = 0x17;
  DAT_013e4f88 = 0;
  DAT_013e4f89 = 0;
  DAT_013e4f8a = 0;
  DAT_013e4f90 = 0;
  DAT_013e4f98 = 0;
  DAT_013e4fa0 = 0;
  DAT_013e4fa8 = FUN_007465d0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013e4f58,0);
  __cxa_atexit(&LAB_00746610,&DAT_013e4f58,&PTR_LOOP_013b6a20);
  return;
}

