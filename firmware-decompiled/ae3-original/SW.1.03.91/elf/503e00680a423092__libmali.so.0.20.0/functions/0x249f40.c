// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_154
// address: 0x249f40
// body: available
// range: 0x249f40-0x24a18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24a188 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_154(void)

{
  DAT_013f1738 = &DAT_013f1758;
  DAT_013f1740 = &DAT_013f1758;
  DAT_013f1730 = &DAT_013fabe0;
  _DAT_013f16f4 = (ushort)((byte)((ushort)_DAT_013f16f4 >> 8) & 0xe0) << 8;
  DAT_013f1748 = 4;
  DAT_013f16f0 = 0;
  DAT_013f16f8 = 0;
  DAT_013f16fc = 0;
  DAT_013f1700 = 0;
  DAT_013f1708 = 0;
  DAT_013f1710 = (char *)0x0;
  DAT_013f1718 = 0;
  DAT_013f1720 = 0;
  DAT_013f1728 = 0;
  DAT_013f174c = 0;
  DAT_013f1750 = 0;
  DAT_013f1778 = 0;
  DAT_013f1780 = 0;
  DAT_013f1788 = &PTR_LAB_0139df50;
  DAT_013f1794 = 1;
  DAT_013f1798 = &PTR_FUN_013961f0;
  DAT_013f1790 = 0;
  DAT_013f16e8 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013f16e8,"imp-null-check-page-size",0x18);
  DAT_013f1794 = 1;
  DAT_013f1780 = 0x1000;
  DAT_013f1790 = 0x1000;
  DAT_013f1710 = "The page size of the target in bytes";
  _DAT_013f16f4 = CONCAT11(DAT_013f16f5,DAT_013f16f4 & 0x80 | DAT_013f16f4 & 0x1f | 0x20);
  DAT_013f1718 = 0x24;
  FUN_00fe86f0(&DAT_013f16e8);
  __cxa_atexit(&LAB_005da808,&DAT_013f16e8,&PTR_LOOP_013b6a20);
  DAT_013f1680 = &DAT_013f16a0;
  DAT_013f1688 = &DAT_013f16a0;
  DAT_013f16d0 = &PTR_LAB_013a1c40;
  DAT_013f1678 = &DAT_013fabe0;
  DAT_013f1690 = 4;
  _DAT_013f163c = (ushort)((byte)((ushort)_DAT_013f163c >> 8) & 0xe0) << 8;
  DAT_013f16dc = 1;
  DAT_013f16e0 = &PTR_FUN_01396210;
  DAT_013f1638 = 0;
  DAT_013f1640 = 0;
  DAT_013f1644 = 0;
  DAT_013f1648 = 0;
  DAT_013f1650 = 0;
  DAT_013f1658 = (char *)0x0;
  DAT_013f1660 = 0;
  DAT_013f1668 = 0;
  DAT_013f1670 = 0;
  DAT_013f1694 = 0;
  DAT_013f1698 = 0;
  DAT_013f16c0 = 0;
  DAT_013f16c8 = 0;
  DAT_013f16d8 = 0;
  DAT_013f1630 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f1630,"imp-null-max-insts-to-consider",0x1e);
  DAT_013f16dc = 1;
  DAT_013f1658 = 
  "The max number of instructions to consider hoisting loads over (the algorithm is quadratic over this number)"
  ;
  _DAT_013f163c = CONCAT11(DAT_013f163d,DAT_013f163c & 0x80 | DAT_013f163c & 0x1f | 0x20);
  DAT_013f1660 = 0x6c;
  DAT_013f16c8 = 8;
  DAT_013f16d8 = 8;
  FUN_00fe86f0(&DAT_013f1630);
  __cxa_atexit(&LAB_00705384,&DAT_013f1630,&PTR_LOOP_013b6a20);
  return;
}

