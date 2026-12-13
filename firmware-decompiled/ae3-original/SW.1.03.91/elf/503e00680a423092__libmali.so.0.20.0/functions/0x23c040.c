// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_102
// address: 0x23c040
// body: available
// range: 0x23c040-0x23c42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23c428 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_102(void)

{
  DAT_013e6b28 = &DAT_013e6b48;
  DAT_013e6b30 = &DAT_013e6b48;
  DAT_013e6b20 = &DAT_013fabe0;
  _DAT_013e6ae4 = (ushort)((byte)((ushort)_DAT_013e6ae4 >> 8) & 0xe0) << 8;
  DAT_013e6b38 = 4;
  DAT_013e6ae0 = 0;
  DAT_013e6ae8 = 0;
  DAT_013e6aec = 0;
  DAT_013e6af0 = 0;
  DAT_013e6af8 = 0;
  DAT_013e6b00 = (char *)0x0;
  DAT_013e6b08 = 0;
  DAT_013e6b10 = 0;
  DAT_013e6b18 = 0;
  DAT_013e6b3c = 0;
  DAT_013e6b78 = &PTR_LAB_0139d180;
  DAT_013e6b81 = 1;
  DAT_013e6b88 = &PTR_FUN_013961b0;
  DAT_013e6b40 = 0;
  DAT_013e6b68 = 0;
  DAT_013e6b70 = 0;
  DAT_013e6b80 = 0;
  DAT_013e6ad8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e6ad8,"combiner-global-alias-analysis",0x1e);
  DAT_013e6b08 = 0x2e;
  _DAT_013e6ae4 = CONCAT11(DAT_013e6ae5,DAT_013e6ae4 & 0x80 | DAT_013e6ae4 & 0x1f | 0x20);
  DAT_013e6b00 = "Enable DAG combiner\'s use of IR alias analysis";
  FUN_00fe86f0(&DAT_013e6ad8);
  __cxa_atexit(&LAB_005c426c,&DAT_013e6ad8,&PTR_LOOP_013b6a20);
  DAT_013e6be0 = &DAT_013e6c00;
  DAT_013e6be8 = &DAT_013e6c00;
  DAT_013e6bd8 = &DAT_013fabe0;
  DAT_013e6bf0 = 4;
  DAT_013e6c30 = &PTR_LAB_0139d180;
  DAT_013e6c39 = 1;
  _DAT_013e6b9c = (ushort)((byte)((ushort)_DAT_013e6b9c >> 8) & 0xe0) << 8;
  DAT_013e6c40 = &PTR_FUN_013961b0;
  DAT_013e6b98 = 0;
  DAT_013e6ba0 = 0;
  DAT_013e6ba4 = 0;
  DAT_013e6ba8 = 0;
  DAT_013e6bb0 = 0;
  DAT_013e6bb8 = (char *)0x0;
  DAT_013e6bc0 = 0;
  DAT_013e6bc8 = 0;
  DAT_013e6bd0 = 0;
  DAT_013e6bf4 = 0;
  DAT_013e6bf8 = 0;
  DAT_013e6c20 = 0;
  DAT_013e6c28 = 0;
  DAT_013e6c38 = 0;
  DAT_013e6b90 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e6b90,"combiner-use-tbaa",0x11);
  DAT_013e6c28 = 1;
  DAT_013e6c39 = 1;
  _DAT_013e6b9c = CONCAT11(DAT_013e6b9d,DAT_013e6b9c & 0x80 | DAT_013e6b9c & 0x1f | 0x20);
  DAT_013e6c38 = 1;
  DAT_013e6bb8 = "Enable DAG combiner\'s use of TBAA";
  DAT_013e6bc0 = 0x21;
  FUN_00fe86f0(&DAT_013e6b90);
  __cxa_atexit(&LAB_005c426c,&DAT_013e6b90,&PTR_LOOP_013b6a20);
  DAT_013e6c98 = &DAT_013e6cb8;
  DAT_013e6ca0 = &DAT_013e6cb8;
  DAT_013e6c90 = &DAT_013fabe0;
  DAT_013e6ca8 = 4;
  DAT_013e6ce8 = &PTR_LAB_0139d180;
  DAT_013e6cf1 = 1;
  _DAT_013e6c54 = (ushort)((byte)((ushort)_DAT_013e6c54 >> 8) & 0xe0) << 8;
  DAT_013e6cf8 = &PTR_FUN_013961b0;
  DAT_013e6c50 = 0;
  DAT_013e6c58 = 0;
  DAT_013e6c5c = 0;
  DAT_013e6c60 = 0;
  DAT_013e6c68 = 0;
  DAT_013e6c70 = (char *)0x0;
  DAT_013e6c78 = 0;
  DAT_013e6c80 = 0;
  DAT_013e6c88 = 0;
  DAT_013e6cac = 0;
  DAT_013e6cb0 = 0;
  DAT_013e6cd8 = 0;
  DAT_013e6ce0 = 0;
  DAT_013e6cf0 = 0;
  DAT_013e6c48 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e6c48,"combiner-stress-load-slicing",0x1c);
  DAT_013e6cf1 = 1;
  DAT_013e6c78 = 0x2e;
  _DAT_013e6c54 = CONCAT11(DAT_013e6c55,DAT_013e6c54 & 0x80 | DAT_013e6c54 & 0x1f | 0x20);
  DAT_013e6c70 = "Bypass the profitability model of load slicing";
  DAT_013e6ce0 = 0;
  DAT_013e6cf0 = 0;
  FUN_00fe86f0(&DAT_013e6c48);
  __cxa_atexit(&LAB_005c426c,&DAT_013e6c48,&PTR_LOOP_013b6a20);
  DAT_013e6d50 = &DAT_013e6d70;
  DAT_013e6d58 = &DAT_013e6d70;
  DAT_013e6d48 = &DAT_013fabe0;
  DAT_013e6d60 = 4;
  DAT_013e6da0 = &PTR_LAB_0139d180;
  DAT_013e6da9 = 1;
  _DAT_013e6d0c = (ushort)((byte)((ushort)_DAT_013e6d0c >> 8) & 0xe0) << 8;
  DAT_013e6d08 = 0;
  DAT_013e6d10 = 0;
  DAT_013e6d14 = 0;
  DAT_013e6d18 = 0;
  DAT_013e6d20 = 0;
  DAT_013e6d28 = (char *)0x0;
  DAT_013e6d30 = 0;
  DAT_013e6d38 = 0;
  DAT_013e6d40 = 0;
  DAT_013e6d64 = 0;
  DAT_013e6d68 = 0;
  DAT_013e6d90 = 0;
  DAT_013e6d98 = 0;
  DAT_013e6da8 = 0;
  DAT_013e6db0 = &PTR_FUN_013961b0;
  DAT_013e6d00 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e6d00,"combiner-split-load-index",0x19);
  DAT_013e6d98 = 1;
  DAT_013e6da9 = 1;
  _DAT_013e6d0c = CONCAT11(DAT_013e6d0d,DAT_013e6d0c & 0x80 | DAT_013e6d0c & 0x1f | 0x20);
  DAT_013e6da8 = 1;
  DAT_013e6d28 = "DAG combiner may split indexing from loads";
  DAT_013e6d30 = 0x2a;
  FUN_00fe86f0(&DAT_013e6d00);
  __cxa_atexit(&LAB_005c426c,&DAT_013e6d00,&PTR_LOOP_013b6a20);
  return;
}

