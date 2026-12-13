// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_194
// address: 0x2520f0
// body: available
// range: 0x2520f0-0x252383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_194(void)

{
  undefined8 uVar1;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  DAT_013f5630 = &DAT_013f5650;
  DAT_013f5638 = &DAT_013f5650;
  DAT_013f55e8 = 0;
  _DAT_013f55ec = (ushort)((byte)((ushort)_DAT_013f55ec >> 8) & 0xe0) << 8;
  DAT_013f55f0 = 0;
  DAT_013f55f4 = 0;
  DAT_013f55f8 = 0;
  DAT_013f5600 = 0;
  DAT_013f5608 = (char *)0x0;
  DAT_013f5610 = 0;
  DAT_013f5618 = 0;
  DAT_013f5620 = 0;
  DAT_013f5628 = &DAT_013fabe0;
  DAT_013f5640 = 4;
  DAT_013f5644 = 0;
  DAT_013f5648 = 0;
  DAT_013f5670 = 0;
  DAT_013f5678 = 0;
  DAT_013f5680 = &PTR_LAB_013a1c40;
  DAT_013f5690 = &PTR_FUN_01396210;
  DAT_013f5688 = 0;
  DAT_013f568c = 1;
  DAT_013f55e0 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f55e0,"memssa-check-limit",0x12);
  _DAT_013f55ec = CONCAT11(DAT_013f55ed,DAT_013f55ec & 0x80 | DAT_013f55ec & 0x1f | 0x20);
  DAT_013f568c = 1;
  DAT_013f5678 = 100;
  DAT_013f5688 = 100;
  DAT_013f5608 = 
  "The maximum number of stores/phis MemorySSAwill consider trying to walk past (default = 100)";
  DAT_013f5610 = 0x5c;
  FUN_00fe86f0(&DAT_013f55e0);
  __cxa_atexit(&LAB_00705384,&DAT_013f55e0,&PTR_LOOP_013b6a20);
  DAT_013f56a0 = 0;
  DAT_013f56a8 = 0;
  _DAT_013f56a4 = (ushort)((byte)((ushort)_DAT_013f56a4 >> 8) & 0xe0) << 8;
  DAT_013f56ac = 0;
  DAT_013f56b0 = 0;
  DAT_013f56b8 = 0;
  DAT_013f56c0 = (char *)0x0;
  DAT_013f56c8 = 0;
  DAT_013f56d0 = 0;
  DAT_013f56d8 = 0;
  DAT_013f56e0 = &DAT_013fabe0;
  DAT_013f56e8 = &DAT_013f5708;
  DAT_013f56f0 = &DAT_013f5708;
  DAT_013f56f8 = 4;
  DAT_013f56fc = 0;
  DAT_013f5700 = 0;
  DAT_013f5728 = 0;
  DAT_013f5730 = (undefined1 *)0x0;
  DAT_013f5741 = 0;
  DAT_013f5738 = &PTR_LAB_0139d180;
  DAT_013f5698 = &PTR_FUN_013a6ce0;
  DAT_013f5748 = &PTR_FUN_013961b0;
  FUN_00fe772c(&DAT_013f5698,"verify-memoryssa");
  if (DAT_013f5730 == (undefined1 *)0x0) {
    DAT_013f5741 = 1;
    DAT_013f5730 = &DAT_013f55d8;
    DAT_013f5740 = DAT_013f55d8;
  }
  else {
    local_8 = 3;
    local_7 = 1;
    local_18[0] = "cl::location(x) specified more than once!";
    uVar1 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013f5698,local_18,0,0,uVar1);
  }
  DAT_013f56c8 = 0x21;
  DAT_013f56c0 = "Enable verification of MemorySSA.";
  _DAT_013f56a4 = CONCAT11(DAT_013f56a5,DAT_013f56a4 & 0x80 | DAT_013f56a4 & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013f5698);
  __cxa_atexit(&LAB_00a4b458,&DAT_013f5698,&PTR_LOOP_013b6a20);
  return;
}

