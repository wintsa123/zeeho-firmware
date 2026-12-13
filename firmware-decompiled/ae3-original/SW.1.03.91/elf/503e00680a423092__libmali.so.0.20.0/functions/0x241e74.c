// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_124
// address: 0x241e74
// body: available
// range: 0x241e74-0x241fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_124(void)

{
  undefined8 uVar1;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  DAT_013eac60 = &DAT_013fabe0;
  _DAT_013eac24 = (ushort)((byte)((ushort)_DAT_013eac24 >> 8) & 0xe0) << 8;
  DAT_013eac20 = 0;
  DAT_013eac28 = 0;
  DAT_013eac2c = 0;
  DAT_013eac30 = 0;
  DAT_013eac38 = 0;
  DAT_013eac40 = (char *)0x0;
  DAT_013eac48 = 0;
  DAT_013eac50 = 0;
  DAT_013eac58 = 0;
  DAT_013eac68 = &DAT_013eac88;
  DAT_013eac70 = &DAT_013eac88;
  DAT_013eac7c = 0;
  DAT_013eac78 = 4;
  DAT_013eac80 = 0;
  DAT_013eaca8 = 0;
  DAT_013eacb0 = (undefined1 *)0x0;
  DAT_013eacc1 = 0;
  DAT_013eacb8 = &PTR_LAB_0139d180;
  DAT_013eac18 = &PTR_FUN_013a6ce0;
  DAT_013eacc8 = &PTR_FUN_013961b0;
  FUN_00fe772c(&DAT_013eac18,"verify-machine-dom-info",0x17);
  if (DAT_013eacb0 == (undefined1 *)0x0) {
    DAT_013eacc1 = 1;
    DAT_013eacb0 = &DAT_013eac11;
    DAT_013eacc0 = DAT_013eac11;
  }
  else {
    local_18[0] = "cl::location(x) specified more than once!";
    local_7 = 1;
    local_8 = 3;
    uVar1 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013eac18,local_18,0,0,uVar1);
  }
  DAT_013eac48 = 0x2e;
  DAT_013eac40 = "Verify machine dominator info (time consuming)";
  _DAT_013eac24 = CONCAT11(DAT_013eac25,DAT_013eac24 & 0x80 | DAT_013eac24 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013eac18);
  __cxa_atexit(&LAB_00a4b458,&DAT_013eac18,&PTR_LOOP_013b6a20);
  return;
}

