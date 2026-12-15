// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_195
// address: 0x252384
// body: available
// range: 0x252384-0x252503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_195(void)

{
  undefined8 uVar1;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  DAT_013f57a8 = &DAT_013fabe0;
  _DAT_013f576c = (ushort)((byte)((ushort)_DAT_013f576c >> 8) & 0xe0) << 8;
  DAT_013f5768 = 0;
  DAT_013f5770 = 0;
  DAT_013f5774 = 0;
  DAT_013f5778 = 0;
  DAT_013f5780 = 0;
  DAT_013f5788 = (char *)0x0;
  DAT_013f5790 = 0;
  DAT_013f5798 = 0;
  DAT_013f57a0 = 0;
  DAT_013f57b0 = &DAT_013f57d0;
  DAT_013f57b8 = &DAT_013f57d0;
  DAT_013f57c4 = 0;
  DAT_013f57c0 = 4;
  DAT_013f57c8 = 0;
  DAT_013f57f0 = 0;
  DAT_013f57f8 = (undefined1 *)0x0;
  DAT_013f5809 = 0;
  DAT_013f5800 = &PTR_LAB_0139d180;
  DAT_013f5760 = &PTR_FUN_013a6ce0;
  DAT_013f5810 = &PTR_FUN_013961b0;
  FUN_00fe772c(&DAT_013f5760,"enable-objc-arc-opts",0x14);
  DAT_013f5788 = "enable/disable all ARC Optimizations";
  DAT_013f5790 = 0x24;
  if (DAT_013f57f8 == (undefined1 *)0x0) {
    DAT_013f57f8 = &DAT_013f5818;
  }
  else {
    local_18[0] = "cl::location(x) specified more than once!";
    local_7 = 1;
    local_8 = 3;
    uVar1 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013f5760,local_18,0,0,uVar1);
  }
  *DAT_013f57f8 = 1;
  DAT_013f5809 = 1;
  DAT_013f5808 = 1;
  _DAT_013f576c = CONCAT11(DAT_013f576d,DAT_013f576c & 0x80 | DAT_013f576c & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f5760);
  __cxa_atexit(&LAB_00a4b458,&DAT_013f5760,&PTR_LOOP_013b6a20);
  return;
}

