// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_5
// address: 0x230fc0
// body: available
// range: 0x230fc0-0x231103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x231100 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_5(void)

{
  std::ios_base::Init::Init((Init *)&DAT_013dec98);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013dec98,&PTR_LOOP_013b6a20);
  DAT_013decf0 = &DAT_013ded10;
  DAT_013decf8 = &DAT_013ded10;
  DAT_013ded40 = &PTR_LAB_0139d180;
  DAT_013decac = (ushort)((byte)((ushort)DAT_013decac >> 8) & 0xe0) << 8;
  DAT_013ded50 = &PTR_FUN_013961b0;
  DAT_013dece8 = &DAT_013fabe0;
  DAT_013ded49 = 1;
  DAT_013ded00 = 4;
  DAT_013deca8 = 0;
  DAT_013decb0 = 0;
  DAT_013decb4 = 0;
  DAT_013decb8 = 0;
  DAT_013decc0 = 0;
  DAT_013decc8 = (char *)0x0;
  DAT_013decd0 = 0;
  DAT_013decd8 = 0;
  DAT_013dece0 = 0;
  DAT_013ded04 = 0;
  DAT_013ded08 = 0;
  DAT_013ded30 = 0;
  DAT_013ded38 = 0;
  DAT_013ded48 = 0;
  DAT_013deca0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013deca0,"bifrost-sub-reg-liveness",0x18);
  DAT_013ded49 = 1;
  DAT_013decc8 = "Enable subregister liveness in bifrost.";
  DAT_013decd0 = 0x27;
  DAT_013ded38 = 0;
  DAT_013ded48 = 0;
  FUN_00fe86f0(&DAT_013deca0);
  __cxa_atexit(&LAB_005c426c,&DAT_013deca0,&PTR_LOOP_013b6a20);
  return;
}

