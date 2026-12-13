// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_25
// address: 0x232740
// body: available
// range: 0x232740-0x232803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x232800 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_25(void)

{
  undefined8 uVar1;
  
  std::ios_base::Init::Init((Init *)&DAT_013dfe10);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013dfe10,&PTR_LOOP_013b6a20);
  DAT_013dfdb8 = "Generate a variant without the ATEST instruction.";
  DAT_013dfdc8 = "BifrostNoATestVariant";
  DAT_013dfdc0 = 0x31;
  DAT_013dfdd8 = &DAT_013dfe08;
  DAT_013dfdd0 = 0x15;
  DAT_013dfde0 = 0;
  DAT_013dfde1 = 0;
  DAT_013dfde2 = 0;
  DAT_013dfde8 = 0;
  DAT_013dfdf0 = 0;
  DAT_013dfdf8 = 0;
  DAT_013dfe00 = FUN_0066bc90;
  DAT_013dfdb0 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013dfdb0,0);
  __cxa_atexit(&LAB_0066bc30,&DAT_013dfdb0,&PTR_LOOP_013b6a20);
  return;
}

