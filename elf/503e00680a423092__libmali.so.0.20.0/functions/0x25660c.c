// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_207
// address: 0x25660c
// body: available
// range: 0x25660c-0x25684f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25684c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_207(void)

{
  DAT_013f8d98 = &DAT_013f8db8;
  DAT_013f8da0 = &DAT_013f8db8;
  DAT_013f8d90 = &DAT_013fabe0;
  _DAT_013f8d54 = (ushort)((byte)((ushort)_DAT_013f8d54 >> 8) & 0xe0) << 8;
  DAT_013f8da8 = 4;
  DAT_013f8d50 = 0;
  DAT_013f8d58 = 0;
  DAT_013f8d5c = 0;
  DAT_013f8d60 = 0;
  DAT_013f8d68 = 0;
  DAT_013f8d70 = (char *)0x0;
  DAT_013f8d78 = 0;
  DAT_013f8d80 = 0;
  DAT_013f8d88 = 0;
  DAT_013f8dac = 0;
  DAT_013f8db0 = 0;
  DAT_013f8dd8 = 0;
  DAT_013f8de0 = 0;
  DAT_013f8de8 = &PTR_LAB_0139d180;
  DAT_013f8df8 = &PTR_FUN_013961b0;
  DAT_013f8df1 = 1;
  DAT_013f8df0 = 0;
  DAT_013f8d48 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f8d48,"static-func-full-module-prefix",0x1e);
  DAT_013f8de0 = 1;
  DAT_013f8df1 = 1;
  DAT_013f8df0 = 1;
  _DAT_013f8d54 = CONCAT11(DAT_013f8d55,DAT_013f8d54 & 0x80 | DAT_013f8d54 & 0x1f | 0x20);
  DAT_013f8d70 = "Use full module build paths in the profile counter names for static functions.";
  DAT_013f8d78 = 0x4e;
  FUN_00fe86f0(&DAT_013f8d48);
  __cxa_atexit(&LAB_005c426c,&DAT_013f8d48,&PTR_LOOP_013b6a20);
  DAT_013f8e50 = &DAT_013f8e70;
  DAT_013f8e58 = &DAT_013f8e70;
  DAT_013f8ea0 = &PTR_LAB_013a1c40;
  DAT_013f8eb0 = &PTR_FUN_01396210;
  _DAT_013f8e0c = (ushort)((byte)((ushort)_DAT_013f8e0c >> 8) & 0xe0) << 8;
  DAT_013f8e48 = &DAT_013fabe0;
  DAT_013f8e60 = 4;
  DAT_013f8eac = 1;
  DAT_013f8e08 = 0;
  DAT_013f8e10 = 0;
  DAT_013f8e14 = 0;
  DAT_013f8e18 = 0;
  DAT_013f8e20 = 0;
  DAT_013f8e28 = (char *)0x0;
  DAT_013f8e30 = 0;
  DAT_013f8e38 = 0;
  DAT_013f8e40 = 0;
  DAT_013f8e64 = 0;
  DAT_013f8e68 = 0;
  DAT_013f8e90 = 0;
  DAT_013f8e98 = 0;
  DAT_013f8ea8 = 0;
  DAT_013f8e00 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f8e00,"static-func-strip-dirname-prefix",0x20);
  DAT_013f8e98 = 0;
  DAT_013f8e28 = 
  "Strip specified level of directory name from source path in the profile counter name for static functions."
  ;
  _DAT_013f8e0c = CONCAT11(DAT_013f8e0d,DAT_013f8e0c & 0x80 | DAT_013f8e0c & 0x1f | 0x20);
  DAT_013f8eac = 1;
  DAT_013f8e30 = 0x6a;
  DAT_013f8ea8 = 0;
  FUN_00fe86f0(&DAT_013f8e00);
  __cxa_atexit(&LAB_00705384,&DAT_013f8e00,&PTR_LOOP_013b6a20);
  return;
}

