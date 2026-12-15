// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_68
// address: 0x239124
// body: available
// range: 0x239124-0x2391b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2391b4 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_68(void)

{
  undefined8 uVar1;
  
  DAT_013e49c8 = "Expand calls to library functions into inlined IR";
  DAT_013e49d8 = "mali-expand-lib-calls";
  DAT_013e49d0 = 0x31;
  DAT_013e49c0 = 0;
  DAT_013e49e8 = &DAT_013e49b9;
  DAT_013e49e0 = 0x15;
  DAT_013e49f0 = 0;
  DAT_013e49f1 = 0;
  DAT_013e49f2 = 0;
  DAT_013e49f8 = 0;
  DAT_013e4a00 = 0;
  DAT_013e4a08 = 0;
  DAT_013e4a10 = FUN_0072d58c;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013e49c0,0);
  __cxa_atexit(&LAB_0072d5dc,&DAT_013e49c0,&PTR_LOOP_013b6a20);
  return;
}

