// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_126
// address: 0x24211c
// body: available
// range: 0x24211c-0x24240b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_126(void)

{
  undefined1 local_1d;
  undefined4 local_1c;
  undefined1 *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_1c = 1;
  local_1d = 1;
  local_8 = 0x24;
  local_10 = "MachineLICM should avoid speculation";
  local_18 = &local_1d;
  FUN_00a65b34(&DAT_013eae60,"avoid-speculation",&local_10,&local_18,&local_1c);
  __cxa_atexit(&LAB_005c426c,&DAT_013eae60,&PTR_LOOP_013b6a20);
  local_8 = 0x30;
  local_10 = "MachineLICM should hoist even cheap instructions";
  local_1c = 1;
  local_1d = 0;
  local_18 = &local_1d;
  FUN_00a65b34(&DAT_013eafd0,"hoist-cheap-insts",&local_10,&local_18,&local_1c);
  __cxa_atexit(&LAB_005c426c,&DAT_013eafd0,&PTR_LOOP_013b6a20);
  DAT_013eadf0 = &DAT_013eae10;
  DAT_013eadf8 = &DAT_013eae10;
  DAT_013eade8 = &DAT_013fabe0;
  _DAT_013eadac = (ushort)((byte)((ushort)_DAT_013eadac >> 8) & 0xe0) << 8;
  DAT_013eae00 = 4;
  DAT_013eae40 = &PTR_LAB_0139d180;
  DAT_013eae49 = 1;
  DAT_013eae50 = &PTR_FUN_013961b0;
  DAT_013eada8 = 0;
  DAT_013eadb0 = 0;
  DAT_013eadb4 = 0;
  DAT_013eadb8 = 0;
  DAT_013eadc0 = 0;
  DAT_013eadc8 = (char *)0x0;
  DAT_013eadd0 = 0;
  DAT_013eadd8 = 0;
  DAT_013eade0 = 0;
  DAT_013eae04 = 0;
  DAT_013eae08 = 0;
  DAT_013eae30 = 0;
  DAT_013eae38 = 0;
  DAT_013eae48 = 0;
  DAT_013eada0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013eada0,"sink-insts-to-avoid-spills",0x1a);
  DAT_013eae49 = 1;
  DAT_013eadd0 = 0x48;
  _DAT_013eadac = CONCAT11(DAT_013eadad,DAT_013eadac & 0x80 | DAT_013eadac & 0x1f | 0x20);
  DAT_013eadc8 = "MachineLICM should sink instructions into loops to avoid register spills";
  DAT_013eae38 = 0;
  DAT_013eae48 = 0;
  FUN_00fe86f0(&DAT_013eada0);
  __cxa_atexit(&LAB_005c426c,&DAT_013eada0,&PTR_LOOP_013b6a20);
  DAT_013eaf68 = &DAT_013eaf88;
  DAT_013eaf70 = &DAT_013eaf88;
  DAT_013eaf60 = &DAT_013fabe0;
  DAT_013eaf78 = 4;
  DAT_013eafb8 = &PTR_LAB_0139d180;
  DAT_013eafc1 = 1;
  _DAT_013eaf24 = (ushort)((byte)((ushort)_DAT_013eaf24 >> 8) & 0xe0) << 8;
  DAT_013eafc8 = &PTR_FUN_013961b0;
  DAT_013eaf20 = 0;
  DAT_013eaf28 = 0;
  DAT_013eaf2c = 0;
  DAT_013eaf30 = 0;
  DAT_013eaf38 = 0;
  DAT_013eaf40 = (char *)0x0;
  DAT_013eaf48 = 0;
  DAT_013eaf50 = 0;
  DAT_013eaf58 = 0;
  DAT_013eaf7c = 0;
  DAT_013eaf80 = 0;
  DAT_013eafa8 = 0;
  DAT_013eafb0 = 0;
  DAT_013eafc0 = 0;
  DAT_013eaf18 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013eaf18,"hoist-const-stores",0x12);
  DAT_013eafb0 = 1;
  DAT_013eaf48 = 0x16;
  DAT_013eafc1 = 1;
  DAT_013eaf40 = "Hoist invariant stores";
  DAT_013eafc0 = 1;
  _DAT_013eaf24 = CONCAT11(DAT_013eaf25,DAT_013eaf24 & 0x80 | DAT_013eaf24 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013eaf18);
  __cxa_atexit(&LAB_005c426c,&DAT_013eaf18,&PTR_LOOP_013b6a20);
  return;
}

