// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_18
// address: 0x2322ec
// body: available
// range: 0x2322ec-0x232453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x232450 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_18(void)

{
  void *__src;
  undefined8 uVar1;
  undefined1 auStack_78 [120];
  
  std::ios_base::Init::Init((Init *)&DAT_013dfb48);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013dfb48,&PTR_LOOP_013b6a20);
  __src = memcpy(auStack_78,&DAT_011d2a88,0x78);
  memcpy(&DAT_013dfba8,__src,0x78);
  _DAT_013dfb80 = 0x2f00010056002f;
  _DAT_013dfb88 = 0x2f00010059;
  _DAT_013dfb90 = 0x3009300270000;
  _DAT_013dfb98 = 0x27000200be0027;
  _DAT_013dfba0 = 0;
  DAT_013dfaf8 = "Bifrost Global Modifiers";
  DAT_013dfb08 = "BifrostGlobalModifiers";
  DAT_013dfb18 = &DAT_013dfb50;
  DAT_013dfb00 = 0x18;
  DAT_013dfb40 = FUN_00614ff4;
  DAT_013dfb10 = 0x16;
  DAT_013dfb20 = 0;
  DAT_013dfb21 = 0;
  DAT_013dfb22 = 0;
  DAT_013dfb28 = 0;
  DAT_013dfb30 = 0;
  DAT_013dfb38 = 0;
  _DAT_013dfb58 = 0x4b00000000004b;
  _DAT_013dfb60 = 0x4b00010072;
  _DAT_013dfb68 = 2;
  _DAT_013dfb70 = 0x4d00000000004d;
  _DAT_013dfb78 = 0x10005;
  DAT_013dfaf0 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013dfaf0,0);
  __cxa_atexit(&LAB_00614f18,&DAT_013dfaf0,&PTR_LOOP_013b6a20);
  return;
}

