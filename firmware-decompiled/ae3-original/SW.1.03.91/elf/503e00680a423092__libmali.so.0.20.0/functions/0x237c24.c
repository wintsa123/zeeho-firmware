// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_56
// address: 0x237c24
// body: available
// range: 0x237c24-0x237d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x237d74 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_56(void)

{
  std::ios_base::Init::Init((Init *)&DAT_013e3688);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013e3688,&PTR_LOOP_013b6a20);
  DAT_013e36e0 = &DAT_013e3700;
  DAT_013e36e8 = &DAT_013e3700;
  DAT_013e3730 = &PTR_LAB_0139d180;
  _DAT_013e369c = (ushort)((byte)((ushort)_DAT_013e369c >> 8) & 0xe0) << 8;
  DAT_013e36d8 = &DAT_013fabe0;
  DAT_013e3739 = 1;
  DAT_013e36f0 = 4;
  DAT_013e3740 = &PTR_FUN_013961b0;
  DAT_013e3698 = 0;
  DAT_013e36a0 = 0;
  DAT_013e36a4 = 0;
  DAT_013e36a8 = 0;
  DAT_013e36b0 = 0;
  DAT_013e36b8 = (char *)0x0;
  DAT_013e36c0 = 0;
  DAT_013e36c8 = 0;
  DAT_013e36d0 = 0;
  DAT_013e36f4 = 0;
  DAT_013e36f8 = 0;
  DAT_013e3720 = 0;
  DAT_013e3728 = 0;
  DAT_013e3738 = 0;
  DAT_013e3690 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e3690,"bifrost-mc-dump",0xf);
  DAT_013e3739 = 1;
  DAT_013e36b8 = "generate MC debug dump";
  _DAT_013e369c = CONCAT11(DAT_013e369d,DAT_013e369c & 0x80 | DAT_013e369c & 0x1f | 0x20);
  DAT_013e36c0 = 0x16;
  DAT_013e3728 = 0;
  DAT_013e3738 = 0;
  FUN_00fe86f0(&DAT_013e3690);
  __cxa_atexit(&LAB_005c426c,&DAT_013e3690,&PTR_LOOP_013b6a20);
  return;
}

