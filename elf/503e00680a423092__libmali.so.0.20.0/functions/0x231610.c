// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_9
// address: 0x231610
// body: available
// range: 0x231610-0x231ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_9(void)

{
  undefined8 uVar1;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 *local_18;
  char *local_10;
  undefined8 local_8;
  
  std::ios_base::Init::Init((Init *)&DAT_013df290);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_013df290,&PTR_LOOP_013b6a20);
  DAT_013df218 = &DAT_013fabe0;
  DAT_013df220 = &DAT_013df240;
  DAT_013df228 = &DAT_013df240;
  DAT_013df268 = &DAT_0140e830;
  DAT_013df278 = &DAT_0140e830;
  DAT_013df270 = &PTR_FUN_01396190;
  _DAT_013df1dc = (ushort)((byte)((ushort)_DAT_013df1dc >> 8) & 0xe0) << 8;
  DAT_013df288 = &PTR_FUN_01396270;
  DAT_013df230 = 4;
  DAT_013df1d8 = 0;
  DAT_013df1e0 = 0;
  DAT_013df1e4 = 0;
  DAT_013df1e8 = 0;
  DAT_013df1f0 = 0;
  DAT_013df1f8 = (char *)0x0;
  DAT_013df200 = 0;
  DAT_013df208 = (char *)0x0;
  DAT_013df210 = 0;
  DAT_013df234 = 0;
  DAT_013df238 = 0;
  DAT_013df260 = 0;
  DAT_013df280 = 0;
  DAT_013df1d0 = &PTR_FUN_01396090;
  FUN_00fe772c(&DAT_013df1d0,"bifrost-view-sched-graph-block",0x1e);
  DAT_013df1f8 = "View scheduling graph for block.";
  DAT_013df208 = "block name";
  DAT_013df200 = 0x20;
  DAT_013df210 = 10;
  std::string::string((string *)&local_10,"",(allocator *)&local_18);
  std::string::assign((string *)&DAT_013df268,(string *)&local_10);
  DAT_013df280 = 1;
  std::string::assign((string *)&DAT_013df278,(string *)&local_10);
  if ((undefined8 *)((long)local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_002315cc((undefined8 *)((long)local_10 + -0x18),local_20);
  }
  _DAT_013df1dc = CONCAT11(DAT_013df1dd,DAT_013df1dc & 0x80 | DAT_013df1dc & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013df1d0);
  __cxa_atexit(FUN_005dc244,&DAT_013df1d0,&PTR_LOOP_013b6a20);
  DAT_013df460 = &DAT_013df480;
  DAT_013df468 = &DAT_013df480;
  DAT_013df4b0 = &PTR_LAB_0139d180;
  _DAT_013df41c = (ushort)((byte)((ushort)_DAT_013df41c >> 8) & 0xe0) << 8;
  DAT_013df470 = 4;
  DAT_013df4c0 = &PTR_FUN_013961b0;
  DAT_013df418 = 0;
  DAT_013df420 = 0;
  DAT_013df424 = 0;
  DAT_013df428 = 0;
  DAT_013df430 = 0;
  DAT_013df438 = (char *)0x0;
  DAT_013df440 = 0;
  DAT_013df448 = 0;
  DAT_013df450 = 0;
  DAT_013df458 = &DAT_013fabe0;
  DAT_013df474 = 0;
  DAT_013df478 = 0;
  DAT_013df4a0 = 0;
  DAT_013df4a8 = 0;
  DAT_013df4b9 = 1;
  DAT_013df4b8 = 0;
  DAT_013df410 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013df410,"bifrost-run-anti-dep-breaker",0x1c);
  DAT_013df4a8 = 1;
  DAT_013df438 = "Run the AntiDepBreaker.";
  _DAT_013df41c = CONCAT11(DAT_013df41d,DAT_013df41c & 0x80 | DAT_013df41c & 0x1f | 0x20);
  DAT_013df4b9 = 1;
  DAT_013df440 = 0x17;
  DAT_013df4b8 = 1;
  FUN_00fe86f0(&DAT_013df410);
  __cxa_atexit(&LAB_005c426c,&DAT_013df410,&PTR_LOOP_013b6a20);
  DAT_013df2e8 = &DAT_013df308;
  DAT_013df2f0 = &DAT_013df308;
  DAT_013df2f8 = 4;
  DAT_013df330 = &DAT_0140e830;
  DAT_013df340 = &DAT_0140e830;
  _DAT_013df2a4 = (ushort)((byte)((ushort)_DAT_013df2a4 >> 8) & 0xe0) << 8;
  DAT_013df350 = &PTR_FUN_01396270;
  DAT_013df2a0 = 0;
  DAT_013df2a8 = 0;
  DAT_013df2ac = 0;
  DAT_013df2b0 = 0;
  DAT_013df2b8 = 0;
  DAT_013df2c0 = (char *)0x0;
  DAT_013df2c8 = 0;
  DAT_013df2d0 = 0;
  DAT_013df2d8 = 0;
  DAT_013df2e0 = &DAT_013fabe0;
  DAT_013df2fc = 0;
  DAT_013df300 = 0;
  DAT_013df328 = 0;
  DAT_013df348 = 0;
  DAT_013df338 = &PTR_FUN_01396190;
  DAT_013df298 = &PTR_FUN_01396090;
  FUN_00fe772c(&DAT_013df298,"bifrost-break-anti-dependencies",0x1f);
  DAT_013df2c8 = 0x48;
  DAT_013df2c0 = "Break post-RA scheduling anti-dependencies: \"critical\", \"all\", or \"none\"";
  std::string::string((string *)&local_10,"none",(allocator *)&local_18);
  std::string::assign((string *)&DAT_013df330,(string *)&local_10);
  DAT_013df348 = 1;
  std::string::assign((string *)&DAT_013df340,(string *)&local_10);
  if ((undefined8 *)((long)local_10 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_002315cc((undefined8 *)((long)local_10 + -0x18),local_20);
  }
  _DAT_013df2a4 = CONCAT11(DAT_013df2a5,DAT_013df2a4 & 0x80 | DAT_013df2a4 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013df298);
  __cxa_atexit(FUN_005dc244,&DAT_013df298,&PTR_LOOP_013b6a20);
  local_24 = 0;
  local_8 = 0x25;
  local_10 = "Debug control MBBs that are scheduled";
  local_20[0] = 1;
  local_18 = &local_24;
  FUN_005e1b24(&DAT_013df110,"bifrost-postra-sched-debugdiv",(string *)&local_10,
               (allocator *)&local_18,local_20);
  __cxa_atexit(&LAB_005da808,&DAT_013df110,&PTR_LOOP_013b6a20);
  local_10 = "Debug control MBBs that are scheduled";
  local_8 = 0x25;
  local_20[0] = 1;
  local_24 = 0;
  local_18 = &local_24;
  FUN_005e1b24(&DAT_013df358,"bifrost-postra-sched-debugmod",(string *)&local_10,
               (allocator *)&local_18,local_20);
  __cxa_atexit(&LAB_005da808,&DAT_013df358,&PTR_LOOP_013b6a20);
  DAT_013df4d0 = "Post-RA scheduler.";
  DAT_013df4e0 = "BifrostPostRAScheduler";
  DAT_013df4d8 = 0x12;
  DAT_013df4f0 = &DAT_013df1c8;
  DAT_013df4e8 = 0x16;
  DAT_013df4f8 = 0;
  DAT_013df4f9 = 0;
  DAT_013df4fa = 0;
  DAT_013df500 = 0;
  DAT_013df508 = 0;
  DAT_013df510 = 0;
  DAT_013df518 = FUN_005dbc9c;
  DAT_013df4c8 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013df4c8,0);
  __cxa_atexit(&LAB_005da834,&DAT_013df4c8,&PTR_LOOP_013b6a20);
  return;
}

