// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_168
// address: 0x24cb80
// body: available
// range: 0x24cb80-0x24cfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_168(void)

{
  undefined1 local_1d;
  undefined4 local_1c;
  undefined1 *local_18;
  char *local_10;
  undefined8 local_8;
  
  DAT_013f2cf0 = 4;
  DAT_013f2ce0 = &DAT_013f2d00;
  DAT_013f2ce8 = &DAT_013f2d00;
  DAT_013f2cd8 = &DAT_013fabe0;
  _DAT_013f2c9c = (ushort)((byte)((ushort)_DAT_013f2c9c >> 8) & 0xe0) << 8;
  DAT_013f2c98 = 0;
  DAT_013f2ca0 = 0;
  DAT_013f2ca4 = 0;
  DAT_013f2ca8 = 0;
  DAT_013f2cb0 = 0;
  DAT_013f2cb8 = (char *)0x0;
  DAT_013f2cc0 = 0;
  DAT_013f2cc8 = 0;
  DAT_013f2cd0 = 0;
  DAT_013f2d30 = &PTR_LAB_0139d180;
  DAT_013f2d39 = 1;
  DAT_013f2d40 = &PTR_FUN_013961b0;
  DAT_013f2cf4 = 0;
  DAT_013f2cf8 = 0;
  DAT_013f2d20 = 0;
  DAT_013f2d28 = 0;
  DAT_013f2d38 = 0;
  DAT_013f2c90 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f2c90,"enable-lsr-phielim",0x12);
  DAT_013f2d28 = 1;
  DAT_013f2cc0 = 0x1a;
  _DAT_013f2c9c = CONCAT11(DAT_013f2c9d,DAT_013f2c9c & 0x80 | DAT_013f2c9c & 0x1f | 0x20);
  DAT_013f2d39 = 1;
  DAT_013f2d38 = 1;
  DAT_013f2cb8 = "Enable LSR phi elimination";
  FUN_00fe86f0(&DAT_013f2c90);
  __cxa_atexit(&LAB_005c426c,&DAT_013f2c90,&PTR_LOOP_013b6a20);
  local_1d = 1;
  local_10 = "Add instruction count to a LSR cost model";
  local_8 = 0x29;
  local_1c = 1;
  local_18 = &local_1d;
  FUN_00be2a94(&DAT_013f29a0,"lsr-insns-cost",&local_1c,&local_18,&local_10);
  __cxa_atexit(&LAB_005c426c,&DAT_013f29a0,&PTR_LOOP_013b6a20);
  local_1c = 1;
  local_10 = "Narrow LSR complex solution using expectation of registers number";
  local_8 = 0x41;
  local_1d = 0;
  local_18 = &local_1d;
  FUN_00be2a94(&DAT_013f2b10,"lsr-exp-narrow",&local_1c,&local_18,&local_10);
  __cxa_atexit(&LAB_005c426c,&DAT_013f2b10,&PTR_LOOP_013b6a20);
  DAT_013f2c18 = &DAT_013f2c38;
  DAT_013f2c20 = &DAT_013f2c38;
  DAT_013f2c10 = &DAT_013fabe0;
  DAT_013f2c68 = &PTR_LAB_0139d180;
  DAT_013f2c28 = 4;
  DAT_013f2c71 = 1;
  _DAT_013f2bd4 = (ushort)((byte)((ushort)_DAT_013f2bd4 >> 8) & 0xe0) << 8;
  DAT_013f2c78 = &PTR_FUN_013961b0;
  DAT_013f2bd0 = 0;
  DAT_013f2bd8 = 0;
  DAT_013f2bdc = 0;
  DAT_013f2be0 = 0;
  DAT_013f2be8 = 0;
  DAT_013f2bf0 = (char *)0x0;
  DAT_013f2bf8 = 0;
  DAT_013f2c00 = 0;
  DAT_013f2c08 = 0;
  DAT_013f2c2c = 0;
  DAT_013f2c30 = 0;
  DAT_013f2c58 = 0;
  DAT_013f2c60 = 0;
  DAT_013f2c70 = 0;
  DAT_013f2bc8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f2bc8,"lsr-filter-same-scaled-reg",0x1a);
  DAT_013f2c60 = 1;
  DAT_013f2c71 = 1;
  _DAT_013f2bd4 = CONCAT11(DAT_013f2bd5,DAT_013f2bd4 & 0x80 | DAT_013f2bd4 & 0x1f | 0x20);
  DAT_013f2c70 = 1;
  DAT_013f2bf0 = 
  "Narrow LSR search space by filtering non-optimal formulae with the same ScaledReg and Scale";
  DAT_013f2bf8 = 0x5b;
  FUN_00fe86f0(&DAT_013f2bc8);
  __cxa_atexit(&LAB_005c426c,&DAT_013f2bc8,&PTR_LOOP_013b6a20);
  DAT_013f2aa8 = &DAT_013f2ac8;
  DAT_013f2ab0 = &DAT_013f2ac8;
  DAT_013f2af8 = &PTR_LAB_013a1c40;
  DAT_013f2aa0 = &DAT_013fabe0;
  _DAT_013f2a64 = (ushort)((byte)((ushort)_DAT_013f2a64 >> 8) & 0xe0) << 8;
  DAT_013f2b08 = &PTR_FUN_01396210;
  DAT_013f2ab8 = 4;
  DAT_013f2a60 = 0;
  DAT_013f2a68 = 0;
  DAT_013f2a6c = 0;
  DAT_013f2a70 = 0;
  DAT_013f2a78 = 0;
  DAT_013f2a80 = (char *)0x0;
  DAT_013f2a88 = 0;
  DAT_013f2a90 = 0;
  DAT_013f2a98 = 0;
  DAT_013f2abc = 0;
  DAT_013f2ac0 = 0;
  DAT_013f2ae8 = 0;
  DAT_013f2af0 = 0;
  DAT_013f2b04 = 1;
  DAT_013f2b00 = 0;
  DAT_013f2a58 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f2a58,"lsr-complexity-limit",0x14);
  DAT_013f2b04 = 1;
  _DAT_013f2a64 = CONCAT11(DAT_013f2a65,DAT_013f2a64 & 0x80 | DAT_013f2a64 & 0x1f | 0x20);
  DAT_013f2af0 = 0xffff;
  DAT_013f2b00 = 0xffff;
  DAT_013f2a80 = "LSR search space complexity limit";
  DAT_013f2a88 = 0x21;
  FUN_00fe86f0(&DAT_013f2a58);
  __cxa_atexit(&LAB_00705384,&DAT_013f2a58,&PTR_LOOP_013b6a20);
  return;
}

