// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_190
// address: 0x251ae4
// body: available
// range: 0x251ae4-0x251c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x251c10 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_190(void)

{
  DAT_013f5248 = &DAT_013fabe0;
  _DAT_013f520c = (ushort)((byte)((ushort)_DAT_013f520c >> 8) & 0xe0) << 8;
  DAT_013f5250 = &DAT_013f5270;
  DAT_013f5258 = &DAT_013f5270;
  DAT_013f5260 = 4;
  DAT_013f52a0 = &PTR_LAB_013a1c40;
  DAT_013f5200 = &PTR_FUN_01395fb0;
  DAT_013f5208 = 0;
  DAT_013f5210 = 0;
  DAT_013f5214 = 0;
  DAT_013f5218 = 0;
  DAT_013f5220 = 0;
  DAT_013f5228 = (char *)0x0;
  DAT_013f5230 = 0;
  DAT_013f5238 = 0;
  DAT_013f5240 = 0;
  DAT_013f5264 = 0;
  DAT_013f5268 = 0;
  DAT_013f5290 = 0;
  DAT_013f5298 = 0;
  DAT_013f52ac = 1;
  DAT_013f52a8 = 0;
  DAT_013f52b0 = &PTR_FUN_01396210;
  FUN_00fe772c(&DAT_013f5200,"available-load-scan-limit",0x19);
  DAT_013f5228 = 
  "Use this to specify the default maximum number of instructions to scan backward from a given instruction, when searching for available loaded value"
  ;
  DAT_013f5298 = 6;
  DAT_013f52a8 = 6;
  _DAT_013f520c = CONCAT11(DAT_013f520d,DAT_013f520c & 0x80 | DAT_013f520c & 0x1f | 0x20);
  DAT_013f5230 = 0x93;
  DAT_013f52ac = 1;
  FUN_00fe86f0(&DAT_013f5200);
  __cxa_atexit(&LAB_00705384,&DAT_013f5200,&PTR_LOOP_013b6a20);
  return;
}

