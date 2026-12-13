// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_78
// address: 0x239e04
// body: available
// range: 0x239e04-0x239fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x239fb8 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_78(void)

{
  undefined8 uVar1;
  
  DAT_013e5058 = &DAT_013fabe0;
  DAT_013e5060 = &DAT_013e5080;
  _DAT_013e501c = (ushort)((byte)((ushort)_DAT_013e501c >> 8) & 0xe0) << 8;
  DAT_013e5068 = &DAT_013e5080;
  DAT_013e5070 = 4;
  DAT_013e50b0 = &PTR_LAB_0139d180;
  DAT_013e5010 = &PTR_FUN_01396100;
  DAT_013e50b9 = 1;
  DAT_013e5018 = 0;
  DAT_013e5020 = 0;
  DAT_013e5024 = 0;
  DAT_013e5028 = 0;
  DAT_013e5030 = 0;
  DAT_013e5038 = (char *)0x0;
  DAT_013e5040 = 0;
  DAT_013e5048 = 0;
  DAT_013e5050 = 0;
  DAT_013e5074 = 0;
  DAT_013e5078 = 0;
  DAT_013e50a0 = 0;
  DAT_013e50a8 = 0;
  DAT_013e50b8 = 0;
  DAT_013e50c0 = &PTR_FUN_013961b0;
  FUN_00fe772c(&DAT_013e5010,"mali-image-alias-analysis",0x19);
  DAT_013e5038 = "Enable image alias analysis.";
  DAT_013e50a8 = 1;
  DAT_013e5040 = 0x1c;
  DAT_013e50b9 = 1;
  DAT_013e50b8 = 1;
  _DAT_013e501c = CONCAT11(DAT_013e501d,DAT_013e501c & 0x80 | DAT_013e501c & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e5010);
  __cxa_atexit(&LAB_005c426c,&DAT_013e5010,&PTR_LOOP_013b6a20);
  DAT_013e4fb8 = "Mali MemDeps Pass";
  DAT_013e4fc8 = "MaliMemDeps";
  DAT_013e4fc0 = 0x11;
  DAT_013e4fd8 = &DAT_013e5008;
  DAT_013e4fd0 = 0xb;
  DAT_013e4fe0 = 0;
  DAT_013e4fe1 = 0;
  DAT_013e4fe2 = 0;
  DAT_013e4fe8 = 0;
  DAT_013e4ff0 = 0;
  DAT_013e4ff8 = 0;
  DAT_013e5000 = FUN_0074dd94;
  DAT_013e4fb0 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013e4fb0,0);
  __cxa_atexit(&LAB_0074ddd8,&DAT_013e4fb0,&PTR_LOOP_013b6a20);
  return;
}

