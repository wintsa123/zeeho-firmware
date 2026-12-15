// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_6
// address: 0x231104
// body: available
// range: 0x231104-0x231443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_6(void)

{
  undefined1 local_1d;
  undefined4 local_1c;
  undefined1 *local_18;
  char *local_10;
  undefined8 local_8;
  
  std::ios_base::Init::Init((Init *)&DAT_013def80);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013def80,&PTR_LOOP_013b6a20);
  DAT_013deda8 = &DAT_013dedc8;
  DAT_013dedb0 = &DAT_013dedc8;
  DAT_013deda0 = &DAT_013fabe0;
  _DAT_013ded64 = (ushort)((byte)((ushort)_DAT_013ded64 >> 8) & 0xe0) << 8;
  DAT_013dedf8 = &PTR_LAB_0139d180;
  DAT_013dedb8 = 4;
  DAT_013dee01 = 1;
  DAT_013dee08 = &PTR_FUN_013961b0;
  DAT_013ded60 = 0;
  DAT_013ded68 = 0;
  DAT_013ded6c = 0;
  DAT_013ded70 = 0;
  DAT_013ded78 = 0;
  DAT_013ded80 = (char *)0x0;
  DAT_013ded88 = 0;
  DAT_013ded90 = 0;
  DAT_013ded98 = 0;
  DAT_013dedbc = 0;
  DAT_013dedc0 = 0;
  DAT_013dede8 = 0;
  DAT_013dedf0 = 0;
  DAT_013dee00 = 0;
  DAT_013ded58 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ded58,"bifrost-view-graph-mi",0x15);
  DAT_013dee01 = 1;
  DAT_013ded88 = 0x24;
  _DAT_013ded64 = CONCAT11(DAT_013ded65,DAT_013ded64 & 0x80 | DAT_013ded64 & 0x1f | 0x20);
  DAT_013ded80 = "View machine-instruction level graph";
  DAT_013dedf0 = 0;
  DAT_013dee00 = 0;
  FUN_00fe86f0(&DAT_013ded58);
  __cxa_atexit(&LAB_005c426c,&DAT_013ded58,&PTR_LOOP_013b6a20);
  local_1d = 0;
  local_10 = "enable static instruction counts and view the annotated CFG";
  local_8 = 0x3b;
  local_18 = &local_1d;
  FUN_005c9360(&DAT_013dee10,"bifrost-instr-count-cfg",&local_10,&local_18,&local_1c);
  __cxa_atexit(&LAB_005c426c,&DAT_013dee10,&PTR_LOOP_013b6a20);
  local_10 = "View annotated CFG with message passing information.";
  local_8 = 0x34;
  local_1c = 1;
  local_1d = 0;
  local_18 = &local_1d;
  FUN_005c9360(&DAT_013deec8,"bifrost-msg-passing-cfg",&local_10,&local_18,&local_1c);
  __cxa_atexit(&LAB_005c426c,&DAT_013deec8,&PTR_LOOP_013b6a20);
  DAT_013defd0 = &DAT_013fabe0;
  DAT_013defd8 = &DAT_013deff8;
  DAT_013defe0 = &DAT_013deff8;
  DAT_013defe8 = 4;
  DAT_013df028 = &PTR_LAB_0139d180;
  DAT_013df031 = 1;
  _DAT_013def94 = (ushort)((byte)((ushort)_DAT_013def94 >> 8) & 0xe0) << 8;
  DAT_013df038 = &PTR_FUN_013961b0;
  DAT_013def90 = 0;
  DAT_013def98 = 0;
  DAT_013def9c = 0;
  DAT_013defa0 = 0;
  DAT_013defa8 = 0;
  DAT_013defb0 = (char *)0x0;
  DAT_013defb8 = 0;
  DAT_013defc0 = 0;
  DAT_013defc8 = 0;
  DAT_013defec = 0;
  DAT_013deff0 = 0;
  DAT_013df018 = 0;
  DAT_013df020 = 0;
  DAT_013df030 = 0;
  DAT_013def88 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013def88,"bifrost-msg-passing",0x13);
  DAT_013df031 = 1;
  DAT_013defb8 = 0x36;
  _DAT_013def94 = CONCAT11(DAT_013def95,DAT_013def94 & 0x80 | DAT_013def94 & 0x1f | 0x20);
  DAT_013defb0 = "Print text to output with message passing information.";
  DAT_013df020 = 0;
  DAT_013df030 = 0;
  FUN_00fe86f0(&DAT_013def88);
  __cxa_atexit(&LAB_005c426c,&DAT_013def88,&PTR_LOOP_013b6a20);
  return;
}

