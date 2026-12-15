// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_151
// address: 0x249a14
// body: available
// range: 0x249a14-0x249c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_151(void)

{
  undefined1 local_1d;
  undefined4 local_1c;
  undefined1 *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_1d = 0;
  local_10 = "Clone multicolor basic blocks but do not demote cross scopes";
  local_8 = 0x3c;
  local_1c = 1;
  local_18 = &local_1d;
  FUN_00b4fcc0(&DAT_013f10e8,"disable-demotion",&local_1c,&local_10,&local_18);
  __cxa_atexit(&LAB_005c426c,&DAT_013f10e8,&PTR_LOOP_013b6a20);
  local_1c = 1;
  local_10 = "Do not remove implausible terminators or other similar cleanups";
  local_8 = 0x3f;
  local_1d = 0;
  local_18 = &local_1d;
  FUN_00b4fcc0(&DAT_013f11a0,"disable-cleanups",&local_1c,&local_10,&local_18);
  __cxa_atexit(&LAB_005c426c,&DAT_013f11a0,&PTR_LOOP_013b6a20);
  DAT_013f12b0 = &DAT_013f12d0;
  DAT_013f12b8 = &DAT_013f12d0;
  DAT_013f1300 = &PTR_LAB_0139d180;
  _DAT_013f126c = (ushort)((byte)((ushort)_DAT_013f126c >> 8) & 0xe0) << 8;
  DAT_013f1310 = &PTR_FUN_013961b0;
  DAT_013f12a8 = &DAT_013fabe0;
  DAT_013f1309 = 1;
  DAT_013f12c0 = 4;
  DAT_013f1268 = 0;
  DAT_013f1270 = 0;
  DAT_013f1274 = 0;
  DAT_013f1278 = 0;
  DAT_013f1280 = 0;
  DAT_013f1288 = (char *)0x0;
  DAT_013f1290 = 0;
  DAT_013f1298 = 0;
  DAT_013f12a0 = 0;
  DAT_013f12c4 = 0;
  DAT_013f12c8 = 0;
  DAT_013f12f0 = 0;
  DAT_013f12f8 = 0;
  DAT_013f1308 = 0;
  DAT_013f1260 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f1260,"demote-catchswitch-only",0x17);
  DAT_013f1309 = 1;
  DAT_013f1288 = "Demote catchswitch BBs only (for wasm EH)";
  _DAT_013f126c = CONCAT11(DAT_013f126d,DAT_013f126c & 0x80 | DAT_013f126c & 0x1f | 0x20);
  DAT_013f12f8 = 0;
  DAT_013f1290 = 0x29;
  DAT_013f1308 = 0;
  FUN_00fe86f0(&DAT_013f1260);
  __cxa_atexit(&LAB_005c426c,&DAT_013f1260,&PTR_LOOP_013b6a20);
  return;
}

