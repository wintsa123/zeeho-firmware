// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_140
// address: 0x245d88
// body: available
// range: 0x245d88-0x24609b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x246098 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_140(void)

{
  DAT_013edcd8 = &DAT_013edcf8;
  DAT_013edce0 = &DAT_013edcf8;
  DAT_013edcd0 = &DAT_013fabe0;
  _DAT_013edc94 = (ushort)((byte)((ushort)_DAT_013edc94 >> 8) & 0xe0) << 8;
  DAT_013edce8 = 4;
  DAT_013edc90 = 0;
  DAT_013edc98 = 0;
  DAT_013edc9c = 0;
  DAT_013edca0 = 0;
  DAT_013edca8 = 0;
  DAT_013edcb0 = (char *)0x0;
  DAT_013edcb8 = 0;
  DAT_013edcc0 = 0;
  DAT_013edcc8 = 0;
  DAT_013edcec = 0;
  DAT_013edd28 = &PTR_LAB_0139d180;
  DAT_013edd31 = 1;
  DAT_013edd38 = &PTR_FUN_013961b0;
  DAT_013edcf0 = 0;
  DAT_013edd18 = 0;
  DAT_013edd20 = 0;
  DAT_013edd30 = 0;
  DAT_013edc88 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013edc88,"no-stack-coloring",0x11);
  DAT_013edd31 = 1;
  DAT_013edcb0 = "Disable stack coloring";
  _DAT_013edc94 = CONCAT11(DAT_013edc95,DAT_013edc94 & 0x80 | DAT_013edc94 & 0x1f | 0x20);
  DAT_013edd20 = 0;
  DAT_013edcb8 = 0x16;
  DAT_013edd30 = 0;
  FUN_00fe86f0(&DAT_013edc88);
  __cxa_atexit(&LAB_005c426c,&DAT_013edc88,&PTR_LOOP_013b6a20);
  DAT_013edd98 = &DAT_013eddb8;
  DAT_013edda0 = &DAT_013eddb8;
  DAT_013edd90 = &DAT_013fabe0;
  DAT_013edda8 = 4;
  DAT_013edde8 = &PTR_LAB_0139d180;
  DAT_013eddf1 = 1;
  _DAT_013edd54 = (ushort)((byte)((ushort)_DAT_013edd54 >> 8) & 0xe0) << 8;
  DAT_013eddf8 = &PTR_FUN_013961b0;
  DAT_013edd50 = 0;
  DAT_013edd58 = 0;
  DAT_013edd5c = 0;
  DAT_013edd60 = 0;
  DAT_013edd68 = 0;
  DAT_013edd70 = (char *)0x0;
  DAT_013edd78 = 0;
  DAT_013edd80 = 0;
  DAT_013edd88 = 0;
  DAT_013eddac = 0;
  DAT_013eddb0 = 0;
  DAT_013eddd8 = 0;
  DAT_013edde0 = 0;
  DAT_013eddf0 = 0;
  DAT_013edd48 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013edd48,"protect-from-escaped-allocas",0x1c);
  DAT_013eddf1 = 1;
  DAT_013edd70 = "Do not optimize lifetime zones that are broken";
  _DAT_013edd54 = CONCAT11(DAT_013edd55,DAT_013edd54 & 0x80 | DAT_013edd54 & 0x1f | 0x20);
  DAT_013edde0 = 0;
  DAT_013edd78 = 0x2e;
  DAT_013eddf0 = 0;
  FUN_00fe86f0(&DAT_013edd48);
  __cxa_atexit(&LAB_005c426c,&DAT_013edd48,&PTR_LOOP_013b6a20);
  DAT_013edc18 = &DAT_013edc38;
  DAT_013edc20 = &DAT_013edc38;
  DAT_013edc10 = &DAT_013fabe0;
  DAT_013edc28 = 4;
  DAT_013edc68 = &PTR_LAB_0139d180;
  DAT_013edc78 = &PTR_FUN_013961b0;
  _DAT_013edbd4 = (ushort)((byte)((ushort)_DAT_013edbd4 >> 8) & 0xe0) << 8;
  DAT_013edbd0 = 0;
  DAT_013edbd8 = 0;
  DAT_013edbdc = 0;
  DAT_013edbe0 = 0;
  DAT_013edbe8 = 0;
  DAT_013edbf0 = (char *)0x0;
  DAT_013edbf8 = 0;
  DAT_013edc00 = 0;
  DAT_013edc08 = 0;
  DAT_013edc2c = 0;
  DAT_013edc30 = 0;
  DAT_013edc58 = 0;
  DAT_013edc60 = 0;
  DAT_013edc71 = 1;
  DAT_013edc70 = 0;
  DAT_013edbc8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013edbc8,"stackcoloring-lifetime-start-on-first-use",0x29);
  DAT_013edc60 = 1;
  DAT_013edbf0 = "Treat stack lifetimes as starting on first use, not on START marker.";
  _DAT_013edbd4 = CONCAT11(DAT_013edbd5,DAT_013edbd4 & 0x80 | DAT_013edbd4 & 0x1f | 0x20);
  DAT_013edc71 = 1;
  DAT_013edbf8 = 0x44;
  DAT_013edc70 = 1;
  FUN_00fe86f0(&DAT_013edbc8);
  __cxa_atexit(&LAB_005c426c,&DAT_013edbc8,&PTR_LOOP_013b6a20);
  return;
}

