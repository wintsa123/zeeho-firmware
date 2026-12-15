// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_162
// address: 0x24a824
// body: available
// range: 0x24a824-0x24aa2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24aa2c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_162(void)

{
  DAT_013f1c58 = &DAT_013f1c78;
  DAT_013f1c60 = &DAT_013f1c78;
  DAT_013f1c50 = &DAT_013fabe0;
  _DAT_013f1c14 = (ushort)((byte)((ushort)_DAT_013f1c14 >> 8) & 0xe0) << 8;
  DAT_013f1c68 = 4;
  DAT_013f1c10 = 0;
  DAT_013f1c18 = 0;
  DAT_013f1c1c = 0;
  DAT_013f1c20 = 0;
  DAT_013f1c28 = 0;
  DAT_013f1c30 = 0;
  DAT_013f1c38 = 0;
  DAT_013f1c40 = 0;
  DAT_013f1c48 = 0;
  DAT_013f1c6c = 0;
  DAT_013f1ca8 = &PTR_LAB_0139d180;
  DAT_013f1cb1 = 1;
  DAT_013f1cb8 = &PTR_FUN_013961b0;
  DAT_013f1c70 = 0;
  DAT_013f1c98 = 0;
  DAT_013f1ca0 = 0;
  DAT_013f1cb0 = 0;
  DAT_013f1c08 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f1c08,"adce-remove-control-flow",0x18);
  DAT_013f1ca0 = 1;
  DAT_013f1cb1 = 1;
  DAT_013f1cb0 = 1;
  _DAT_013f1c14 = CONCAT11(DAT_013f1c15,DAT_013f1c14 & 0x80 | DAT_013f1c14 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f1c08);
  __cxa_atexit(&LAB_005c426c,&DAT_013f1c08,&PTR_LOOP_013b6a20);
  DAT_013f1d10 = &DAT_013f1d30;
  DAT_013f1d18 = &DAT_013f1d30;
  DAT_013f1d08 = &DAT_013fabe0;
  DAT_013f1d20 = 4;
  DAT_013f1d60 = &PTR_LAB_0139d180;
  DAT_013f1d69 = 1;
  _DAT_013f1ccc = (ushort)((byte)((ushort)_DAT_013f1ccc >> 8) & 0xe0) << 8;
  DAT_013f1cc8 = 0;
  DAT_013f1cd0 = 0;
  DAT_013f1cd4 = 0;
  DAT_013f1cd8 = 0;
  DAT_013f1ce0 = 0;
  DAT_013f1ce8 = 0;
  DAT_013f1cf0 = 0;
  DAT_013f1cf8 = 0;
  DAT_013f1d00 = 0;
  DAT_013f1d24 = 0;
  DAT_013f1d28 = 0;
  DAT_013f1d50 = 0;
  DAT_013f1d58 = 0;
  DAT_013f1d68 = 0;
  DAT_013f1d70 = &PTR_FUN_013961b0;
  DAT_013f1cc0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f1cc0,"adce-remove-loops",0x11);
  DAT_013f1d69 = 1;
  DAT_013f1d58 = 0;
  DAT_013f1d68 = 0;
  _DAT_013f1ccc = CONCAT11(DAT_013f1ccd,DAT_013f1ccc & 0x80 | DAT_013f1ccc & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f1cc0);
  __cxa_atexit(&LAB_005c426c,&DAT_013f1cc0,&PTR_LOOP_013b6a20);
  return;
}

