// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_74
// address: 0x239b50
// body: available
// range: 0x239b50-0x239c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x239c44 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_74(void)

{
  undefined8 uVar1;
  
  DAT_013e4e7c = 1;
  DAT_013e4e8c = 1;
  DAT_013e4e7d = 1;
  DAT_013e4e84 = 1;
  DAT_013e4e85 = 1;
  DAT_013e4e6c = 1;
  DAT_013e4e20 = 0x1a;
  DAT_013e4e6d = 0;
  DAT_013e4e18 = "Mali Index Allocation Pass";
  DAT_013e4e28 = "MaliIndexAllocation";
  DAT_013e4e78 = 0x56c;
  DAT_013e4e80 = 0x572;
  DAT_013e4e68 = 0x57e;
  DAT_013e4e88 = 0x573;
  DAT_013e4e8d = 0;
  DAT_013e4e10 = 0;
  DAT_013e4e38 = &DAT_013e4e70;
  DAT_013e4e60 = FUN_00736480;
  DAT_013e4e30 = 0x13;
  DAT_013e4e40 = 0;
  DAT_013e4e41 = 0;
  DAT_013e4e42 = 0;
  DAT_013e4e48 = 0;
  DAT_013e4e50 = 0;
  DAT_013e4e58 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013e4e10,0);
  __cxa_atexit(&LAB_007366d0,&DAT_013e4e10,&PTR_LOOP_013b6a20);
  return;
}

