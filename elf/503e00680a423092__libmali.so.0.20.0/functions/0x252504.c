// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_196
// address: 0x252504
// body: available
// range: 0x252504-0x252a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x252a1c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_196(void)

{
  DAT_013f5958 = &DAT_013f5978;
  DAT_013f5960 = &DAT_013f5978;
  DAT_013f5950 = &DAT_013fabe0;
  _DAT_013f5914 = (ushort)((byte)(_DAT_013f5914 >> 8) & 0xe0) << 8;
  DAT_013f5910 = 0;
  DAT_013f5918 = 0;
  DAT_013f591c = 0;
  DAT_013f5920 = 0;
  DAT_013f5928 = 0;
  DAT_013f5930 = (char *)0x0;
  DAT_013f5938 = 0;
  DAT_013f5940 = 0;
  DAT_013f5948 = 0;
  DAT_013f5968 = 4;
  DAT_013f59a8 = &PTR_LAB_0139df50;
  DAT_013f59b4 = 1;
  DAT_013f59b8 = &PTR_FUN_013961f0;
  DAT_013f596c = 0;
  DAT_013f5970 = 0;
  DAT_013f5998 = 0;
  DAT_013f59a0 = 0;
  DAT_013f59b0 = 0;
  DAT_013f5908 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013f5908,"profile-summary-cutoff-hot",0x1a);
  DAT_013f59b4 = 1;
  DAT_013f59a0 = 990000;
  DAT_013f59b0 = 990000;
  _DAT_013f5914 = CONCAT11(DAT_013f5915,DAT_013f5914 & 0x80 | DAT_013f5914 & 0x18 | 0x20) | 1;
  DAT_013f5930 = 
  "A count is hot if it exceeds the minimum count to reach this percentile of total counts.";
  DAT_013f5938 = 0x58;
  FUN_00fe86f0(&DAT_013f5908);
  __cxa_atexit(&LAB_005da808,&DAT_013f5908,&PTR_LOOP_013b6a20);
  DAT_013f58a0 = &DAT_013f58c0;
  DAT_013f58a8 = &DAT_013f58c0;
  DAT_013f5898 = &DAT_013fabe0;
  DAT_013f58b0 = 4;
  DAT_013f58f0 = &PTR_LAB_0139df50;
  DAT_013f58fc = 1;
  _DAT_013f585c = (ushort)((byte)(_DAT_013f585c >> 8) & 0xe0) << 8;
  DAT_013f5900 = &PTR_FUN_013961f0;
  DAT_013f5858 = 0;
  DAT_013f5860 = 0;
  DAT_013f5864 = 0;
  DAT_013f5868 = 0;
  DAT_013f5870 = 0;
  DAT_013f5878 = (char *)0x0;
  DAT_013f5880 = 0;
  DAT_013f5888 = 0;
  DAT_013f5890 = 0;
  DAT_013f58b4 = 0;
  DAT_013f58b8 = 0;
  DAT_013f58e0 = 0;
  DAT_013f58e8 = 0;
  DAT_013f58f8 = 0;
  DAT_013f5850 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013f5850,"profile-summary-cutoff-cold",0x1b);
  DAT_013f58fc = 1;
  DAT_013f58e8 = 999999;
  DAT_013f58f8 = 999999;
  _DAT_013f585c = CONCAT11(DAT_013f585d,DAT_013f585c & 0x80 | DAT_013f585c & 0x18 | 0x20) | 1;
  DAT_013f5878 = 
  "A count is cold if it is below the minimum count to reach this percentile of total counts.";
  DAT_013f5880 = 0x5a;
  FUN_00fe86f0(&DAT_013f5850);
  __cxa_atexit(&LAB_005da808,&DAT_013f5850,&PTR_LOOP_013b6a20);
  DAT_013f5a18 = &DAT_013f5a38;
  DAT_013f5a20 = &DAT_013f5a38;
  DAT_013f5a68 = &PTR_LAB_013a1c40;
  DAT_013f5a10 = &DAT_013fabe0;
  DAT_013f5a28 = 4;
  _DAT_013f59d4 = (ushort)((byte)(_DAT_013f59d4 >> 8) & 0xe0) << 8;
  DAT_013f5a74 = 1;
  DAT_013f5a78 = &PTR_FUN_01396210;
  DAT_013f59d0 = 0;
  DAT_013f59d8 = 0;
  DAT_013f59dc = 0;
  DAT_013f59e0 = 0;
  DAT_013f59e8 = 0;
  DAT_013f59f0 = (char *)0x0;
  DAT_013f59f8 = 0;
  DAT_013f5a00 = 0;
  DAT_013f5a08 = 0;
  DAT_013f5a2c = 0;
  DAT_013f5a30 = 0;
  DAT_013f5a58 = 0;
  DAT_013f5a60 = 0;
  DAT_013f5a70 = 0;
  DAT_013f59c8 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f59c8,"profile-summary-huge-working-set-size-threshold",0x2f);
  DAT_013f5a74 = 1;
  DAT_013f5a60 = 15000;
  DAT_013f5a70 = 15000;
  _DAT_013f59d4 = CONCAT11(DAT_013f59d5,DAT_013f59d4 & 0x80 | DAT_013f59d4 & 0x18 | 0x20) | 1;
  DAT_013f59f0 = 
  "The code working set size is considered huge if the number of blocks required to reach the -profile-summary-cutoff-hot percentile exceeds this count."
  ;
  DAT_013f59f8 = 0x95;
  FUN_00fe86f0(&DAT_013f59c8);
  __cxa_atexit(&LAB_00705384,&DAT_013f59c8,&PTR_LOOP_013b6a20);
  DAT_013f5ad0 = &DAT_013f5af0;
  DAT_013f5ad8 = &DAT_013f5af0;
  DAT_013f5ac8 = &DAT_013fabe0;
  DAT_013f5ae0 = 4;
  DAT_013f5b20 = &PTR_LAB_0139df50;
  DAT_013f5b2c = 1;
  _DAT_013f5a8c = (ushort)((byte)(_DAT_013f5a8c >> 8) & 0xe0) << 8;
  DAT_013f5b30 = &PTR_FUN_013961f0;
  DAT_013f5a88 = 0;
  DAT_013f5a90 = 0;
  DAT_013f5a94 = 0;
  DAT_013f5a98 = 0;
  DAT_013f5aa0 = 0;
  DAT_013f5aa8 = (char *)0x0;
  DAT_013f5ab0 = 0;
  DAT_013f5ab8 = 0;
  DAT_013f5ac0 = 0;
  DAT_013f5ae4 = 0;
  DAT_013f5ae8 = 0;
  DAT_013f5b10 = 0;
  DAT_013f5b18 = 0;
  DAT_013f5b28 = 0;
  DAT_013f5a80 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013f5a80,"profile-summary-hot-count",0x19);
  DAT_013f5ab0 = 0x52;
  _DAT_013f5a8c =
       CONCAT11(DAT_013f5a8d,DAT_013f5a8c & 0x80 | DAT_013f5a8c & 0x1f | 0x40) & 0xfff8 | 1;
  DAT_013f5aa8 = 
  "A fixed hot count that overrides the count derived from profile-summary-cutoff-hot";
  FUN_00fe86f0(&DAT_013f5a80);
  __cxa_atexit(&LAB_005da808,&DAT_013f5a80,&PTR_LOOP_013b6a20);
  DAT_013f5b88 = &DAT_013f5ba8;
  DAT_013f5b90 = &DAT_013f5ba8;
  DAT_013f5b80 = &DAT_013fabe0;
  DAT_013f5b98 = 4;
  DAT_013f5bd8 = &PTR_LAB_0139df50;
  DAT_013f5be4 = 1;
  _DAT_013f5b44 = (ushort)((byte)(_DAT_013f5b44 >> 8) & 0xe0) << 8;
  DAT_013f5b40 = 0;
  DAT_013f5b48 = 0;
  DAT_013f5b4c = 0;
  DAT_013f5b50 = 0;
  DAT_013f5b58 = 0;
  DAT_013f5b60 = (char *)0x0;
  DAT_013f5b68 = 0;
  DAT_013f5b70 = 0;
  DAT_013f5b78 = 0;
  DAT_013f5b9c = 0;
  DAT_013f5ba0 = 0;
  DAT_013f5bc8 = 0;
  DAT_013f5bd0 = 0;
  DAT_013f5be0 = 0;
  DAT_013f5be8 = &PTR_FUN_013961f0;
  DAT_013f5b38 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013f5b38,"profile-summary-cold-count",0x1a);
  DAT_013f5b68 = 0x54;
  DAT_013f5b60 = 
  "A fixed cold count that overrides the count derived from profile-summary-cutoff-cold";
  _DAT_013f5b44 =
       CONCAT11(DAT_013f5b45,DAT_013f5b44 & 0x80 | DAT_013f5b44 & 0x1f | 0x40) & 0xfff8 | 1;
  FUN_00fe86f0(&DAT_013f5b38);
  __cxa_atexit(&LAB_005da808,&DAT_013f5b38,&PTR_LOOP_013b6a20);
  return;
}

