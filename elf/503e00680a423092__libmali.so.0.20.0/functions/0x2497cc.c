// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_150
// address: 0x2497cc
// body: available
// range: 0x2497cc-0x249a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x249a10 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_150(void)

{
  DAT_013f0f88 = &DAT_013f0fa8;
  DAT_013f0f90 = &DAT_013f0fa8;
  DAT_013f0f80 = &DAT_013fabe0;
  _DAT_013f0f44 = (ushort)((byte)((ushort)_DAT_013f0f44 >> 8) & 0xe0) << 8;
  DAT_013f0f98 = 4;
  DAT_013f0f40 = 0;
  DAT_013f0f48 = 0;
  DAT_013f0f4c = 0;
  DAT_013f0f50 = 0;
  DAT_013f0f58 = 0;
  DAT_013f0f60 = (char *)0x0;
  DAT_013f0f68 = 0;
  DAT_013f0f70 = 0;
  DAT_013f0f78 = 0;
  DAT_013f0f9c = 0;
  DAT_013f0fa0 = 0;
  DAT_013f0fc8 = 0;
  DAT_013f0fd0 = 0;
  DAT_013f0fd8 = &PTR_LAB_0139d180;
  DAT_013f0fe1 = 1;
  DAT_013f0fe8 = &PTR_FUN_013961b0;
  DAT_013f0fe0 = 0;
  DAT_013f0f38 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f0f38,"twoaddr-reschedule",0x12);
  DAT_013f0fd0 = 1;
  DAT_013f0f68 = 0x2e;
  DAT_013f0fe1 = 1;
  DAT_013f0f60 = "Coalesce copies by rescheduling (default=true)";
  DAT_013f0fe0 = 1;
  _DAT_013f0f44 = CONCAT11(DAT_013f0f45,DAT_013f0f44 & 0x80 | DAT_013f0f44 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f0f38);
  __cxa_atexit(&LAB_005c426c,&DAT_013f0f38,&PTR_LOOP_013b6a20);
  DAT_013f1040 = &DAT_013f1060;
  DAT_013f1048 = &DAT_013f1060;
  DAT_013f1090 = &PTR_LAB_013a1c40;
  DAT_013f1038 = &DAT_013fabe0;
  DAT_013f1050 = 4;
  _DAT_013f0ffc = (ushort)((byte)((ushort)_DAT_013f0ffc >> 8) & 0xe0) << 8;
  DAT_013f109c = 1;
  DAT_013f10a0 = &PTR_FUN_01396210;
  DAT_013f0ff8 = 0;
  DAT_013f1000 = 0;
  DAT_013f1004 = 0;
  DAT_013f1008 = 0;
  DAT_013f1010 = 0;
  DAT_013f1018 = (char *)0x0;
  DAT_013f1020 = 0;
  DAT_013f1028 = 0;
  DAT_013f1030 = 0;
  DAT_013f1054 = 0;
  DAT_013f1058 = 0;
  DAT_013f1080 = 0;
  DAT_013f1088 = 0;
  DAT_013f1098 = 0;
  DAT_013f0ff0 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f0ff0,"dataflow-edge-limit",0x13);
  DAT_013f109c = 1;
  _DAT_013f0ffc = CONCAT11(DAT_013f0ffd,DAT_013f0ffc & 0x80 | DAT_013f0ffc & 0x1f | 0x20);
  DAT_013f1088 = 3;
  DAT_013f1098 = 3;
  DAT_013f1018 = 
  "Maximum number of dataflow edges to traverse when evaluating the benefit of commuting operands";
  DAT_013f1020 = 0x5e;
  FUN_00fe86f0(&DAT_013f0ff0);
  __cxa_atexit(&LAB_00705384,&DAT_013f0ff0,&PTR_LOOP_013b6a20);
  return;
}

