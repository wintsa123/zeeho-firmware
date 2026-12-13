// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_185
// address: 0x25140c
// body: available
// range: 0x25140c-0x251657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_185(void)

{
  DAT_013f4d58 = &DAT_013f4d78;
  DAT_013f4d60 = &DAT_013f4d78;
  DAT_013f4da8 = &PTR_LAB_0139d180;
  DAT_013f4d50 = &DAT_013fabe0;
  _DAT_013f4d14 = (ushort)((byte)((ushort)_DAT_013f4d14 >> 8) & 0xe0) << 8;
  DAT_013f4d68 = 4;
  DAT_013f4d10 = 0;
  DAT_013f4d18 = 0;
  DAT_013f4d1c = 0;
  DAT_013f4d20 = 0;
  DAT_013f4d28 = 0;
  DAT_013f4d30 = (char *)0x0;
  DAT_013f4d38 = 0;
  DAT_013f4d40 = 0;
  DAT_013f4d48 = 0;
  DAT_013f4d6c = 0;
  DAT_013f4d70 = 0;
  DAT_013f4d98 = 0;
  DAT_013f4da0 = 0;
  DAT_013f4db1 = 1;
  DAT_013f4db8 = &PTR_FUN_013961b0;
  DAT_013f4db0 = 0;
  DAT_013f4d08 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f4d08,"print-bpi",9);
  DAT_013f4db1 = 1;
  DAT_013f4d30 = "Print the branch probability info.";
  _DAT_013f4d14 = CONCAT11(DAT_013f4d15,DAT_013f4d14 & 0x80 | DAT_013f4d14 & 0x1f | 0x20);
  DAT_013f4da0 = 0;
  DAT_013f4d38 = 0x22;
  DAT_013f4db0 = 0;
  FUN_00fe86f0(&DAT_013f4d08);
  __cxa_atexit(&LAB_005c426c,&DAT_013f4d08,&PTR_LOOP_013b6a20);
  DAT_013f4e10 = &DAT_013f4e30;
  DAT_013f4e18 = &DAT_013f4e30;
  DAT_013f4e60 = &PTR_FUN_01396190;
  _DAT_013f4dcc = (ushort)((byte)((ushort)_DAT_013f4dcc >> 8) & 0xe0) << 8;
  DAT_013f4e78 = &PTR_FUN_01396270;
  DAT_013f4e08 = &DAT_013fabe0;
  DAT_013f4e20 = 4;
  DAT_013f4e58 = &DAT_0140e830;
  DAT_013f4e68 = &DAT_0140e830;
  DAT_013f4dc8 = 0;
  DAT_013f4dd0 = 0;
  DAT_013f4dd4 = 0;
  DAT_013f4dd8 = 0;
  DAT_013f4de0 = 0;
  DAT_013f4de8 = (char *)0x0;
  DAT_013f4df0 = 0;
  DAT_013f4df8 = 0;
  DAT_013f4e00 = 0;
  DAT_013f4e24 = 0;
  DAT_013f4e28 = 0;
  DAT_013f4e50 = 0;
  DAT_013f4e70 = 0;
  DAT_013f4dc0 = &PTR_FUN_01396090;
  FUN_00fe772c(&DAT_013f4dc0,"print-bpi-func-name",0x13);
  DAT_013f4df0 = 0x58;
  _DAT_013f4dcc = CONCAT11(DAT_013f4dcd,DAT_013f4dcc & 0x80 | DAT_013f4dcc & 0x1f | 0x20);
  DAT_013f4de8 = 
  "The option to specify the name of the function whose branch probability info is printed.";
  FUN_00fe86f0(&DAT_013f4dc0);
  __cxa_atexit(FUN_005dc244,&DAT_013f4dc0,&PTR_LOOP_013b6a20);
  DAT_013f4cf0 = 1;
  return;
}

