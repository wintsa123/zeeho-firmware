// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_188
// address: 0x2518a0
// body: available
// range: 0x2518a0-0x2519cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2519c8 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_188(void)

{
  DAT_013f5080 = &DAT_013fabe0;
  _DAT_013f5044 = (ushort)((byte)((ushort)_DAT_013f5044 >> 8) & 0xe0) << 8;
  DAT_013f5088 = &DAT_013f50a8;
  DAT_013f5090 = &DAT_013f50a8;
  DAT_013f5098 = 4;
  DAT_013f50d8 = &PTR_LAB_0139d180;
  DAT_013f5038 = &PTR_FUN_01396100;
  DAT_013f5040 = 0;
  DAT_013f5048 = 0;
  DAT_013f504c = 0;
  DAT_013f5050 = 0;
  DAT_013f5058 = 0;
  DAT_013f5060 = (char *)0x0;
  DAT_013f5068 = 0;
  DAT_013f5070 = 0;
  DAT_013f5078 = 0;
  DAT_013f509c = 0;
  DAT_013f50a0 = 0;
  DAT_013f50c8 = 0;
  DAT_013f50d0 = 0;
  DAT_013f50e1 = 1;
  DAT_013f50e0 = 0;
  DAT_013f50e8 = &PTR_FUN_013961b0;
  FUN_00fe772c(&DAT_013f5038,"use-gpu-divergence-analysis",0x1b);
  DAT_013f5060 = "turn the LegacyDivergenceAnalysis into a wrapper for GPUDivergenceAnalysis";
  _DAT_013f5044 = CONCAT11(DAT_013f5045,DAT_013f5044 & 0x80 | DAT_013f5044 & 0x1f | 0x20);
  DAT_013f5068 = 0x4a;
  DAT_013f50d0 = 0;
  DAT_013f50e1 = 1;
  DAT_013f50e0 = 0;
  FUN_00fe86f0(&DAT_013f5038);
  __cxa_atexit(&LAB_005c426c,&DAT_013f5038,&PTR_LOOP_013b6a20);
  return;
}

