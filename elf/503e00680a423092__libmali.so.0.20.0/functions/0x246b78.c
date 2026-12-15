// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_147
// address: 0x246b78
// body: available
// range: 0x246b78-0x24717f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24717c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_147(void)

{
  DAT_013ee5c8 = &DAT_013ee5e8;
  DAT_013ee5d0 = &DAT_013ee5e8;
  DAT_013ee5c0 = &DAT_013fabe0;
  _DAT_013ee584 = (ushort)((byte)((ushort)_DAT_013ee584 >> 8) & 0xe0) << 8;
  DAT_013ee5d8 = 4;
  DAT_013ee580 = 0;
  DAT_013ee588 = 0;
  DAT_013ee58c = 0;
  DAT_013ee590 = 0;
  DAT_013ee598 = 0;
  DAT_013ee5a0 = (char *)0x0;
  DAT_013ee5a8 = 0;
  DAT_013ee5b0 = 0;
  DAT_013ee5b8 = 0;
  DAT_013ee5dc = 0;
  DAT_013ee628 = &PTR_FUN_013961b0;
  DAT_013ee618 = &PTR_LAB_0139d180;
  DAT_013ee621 = 1;
  DAT_013ee5e0 = 0;
  DAT_013ee608 = 0;
  DAT_013ee610 = 0;
  DAT_013ee620 = 0;
  DAT_013ee578 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ee578,"jump-is-expensive",0x11);
  DAT_013ee621 = 1;
  DAT_013ee5a0 = "Do not create extra branches to split comparison logic.";
  _DAT_013ee584 = CONCAT11(DAT_013ee585,DAT_013ee584 & 0x80 | DAT_013ee584 & 0x1f | 0x20);
  DAT_013ee610 = 0;
  DAT_013ee5a8 = 0x37;
  DAT_013ee620 = 0;
  FUN_00fe86f0(&DAT_013ee578);
  __cxa_atexit(&LAB_005c426c,&DAT_013ee578,&PTR_LOOP_013b6a20);
  DAT_013ee7f0 = &DAT_013ee810;
  DAT_013ee7f8 = &DAT_013ee810;
  DAT_013ee7e8 = &DAT_013fabe0;
  DAT_013ee800 = 4;
  DAT_013ee840 = &PTR_LAB_013a1c40;
  DAT_013ee84c = 1;
  _DAT_013ee7ac = (ushort)((byte)((ushort)_DAT_013ee7ac >> 8) & 0xe0) << 8;
  DAT_013ee850 = &PTR_FUN_01396210;
  DAT_013ee7a8 = 0;
  DAT_013ee7b0 = 0;
  DAT_013ee7b4 = 0;
  DAT_013ee7b8 = 0;
  DAT_013ee7c0 = 0;
  DAT_013ee7c8 = (char *)0x0;
  DAT_013ee7d0 = 0;
  DAT_013ee7d8 = 0;
  DAT_013ee7e0 = 0;
  DAT_013ee804 = 0;
  DAT_013ee808 = 0;
  DAT_013ee830 = 0;
  DAT_013ee838 = 0;
  DAT_013ee848 = 0;
  DAT_013ee7a0 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ee7a0,"min-jump-table-entries",0x16);
  DAT_013ee838 = 4;
  DAT_013ee84c = 1;
  DAT_013ee848 = 4;
  _DAT_013ee7ac = CONCAT11(DAT_013ee7ad,DAT_013ee7ac & 0x80 | DAT_013ee7ac & 0x1f | 0x20);
  DAT_013ee7c8 = "Set minimum number of entries to use a jump table.";
  DAT_013ee7d0 = 0x32;
  FUN_00fe86f0(&DAT_013ee7a0);
  __cxa_atexit(&LAB_00705384,&DAT_013ee7a0,&PTR_LOOP_013b6a20);
  DAT_013ee960 = &DAT_013ee980;
  DAT_013ee968 = &DAT_013ee980;
  DAT_013ee958 = &DAT_013fabe0;
  DAT_013ee970 = 4;
  DAT_013ee9b0 = &PTR_LAB_013a1c40;
  DAT_013ee9bc = 1;
  _DAT_013ee91c = (ushort)((byte)((ushort)_DAT_013ee91c >> 8) & 0xe0) << 8;
  DAT_013ee9c0 = &PTR_FUN_01396210;
  DAT_013ee918 = 0;
  DAT_013ee920 = 0;
  DAT_013ee924 = 0;
  DAT_013ee928 = 0;
  DAT_013ee930 = 0;
  DAT_013ee938 = (char *)0x0;
  DAT_013ee940 = 0;
  DAT_013ee948 = 0;
  DAT_013ee950 = 0;
  DAT_013ee974 = 0;
  DAT_013ee978 = 0;
  DAT_013ee9a0 = 0;
  DAT_013ee9a8 = 0;
  DAT_013ee9b8 = 0;
  DAT_013ee910 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ee910,"max-jump-table-size",0x13);
  DAT_013ee9bc = 1;
  DAT_013ee938 = "Set maximum size of jump tables; zero for no limit.";
  _DAT_013ee91c = CONCAT11(DAT_013ee91d,DAT_013ee91c & 0x80 | DAT_013ee91c & 0x1f | 0x20);
  DAT_013ee9a8 = 0;
  DAT_013ee940 = 0x33;
  DAT_013ee9b8 = 0;
  FUN_00fe86f0(&DAT_013ee910);
  __cxa_atexit(&LAB_00705384,&DAT_013ee910,&PTR_LOOP_013b6a20);
  DAT_013ee680 = &DAT_013ee6a0;
  DAT_013ee688 = &DAT_013ee6a0;
  DAT_013ee678 = &DAT_013fabe0;
  DAT_013ee690 = 4;
  DAT_013ee6d0 = &PTR_LAB_013a1c40;
  DAT_013ee6dc = 1;
  _DAT_013ee63c = (ushort)((byte)((ushort)_DAT_013ee63c >> 8) & 0xe0) << 8;
  DAT_013ee6e0 = &PTR_FUN_01396210;
  DAT_013ee638 = 0;
  DAT_013ee640 = 0;
  DAT_013ee644 = 0;
  DAT_013ee648 = 0;
  DAT_013ee650 = 0;
  DAT_013ee658 = (char *)0x0;
  DAT_013ee660 = 0;
  DAT_013ee668 = 0;
  DAT_013ee670 = 0;
  DAT_013ee694 = 0;
  DAT_013ee698 = 0;
  DAT_013ee6c0 = 0;
  DAT_013ee6c8 = 0;
  DAT_013ee6d8 = 0;
  DAT_013ee630 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ee630,"jump-table-density",0x12);
  DAT_013ee6dc = 1;
  DAT_013ee6c8 = 10;
  DAT_013ee6d8 = 10;
  _DAT_013ee63c = CONCAT11(DAT_013ee63d,DAT_013ee63c & 0x80 | DAT_013ee63c & 0x1f | 0x20);
  DAT_013ee658 = "Minimum density for building a jump table in a normal function";
  DAT_013ee660 = 0x3e;
  FUN_00fe86f0(&DAT_013ee630);
  __cxa_atexit(&LAB_00705384,&DAT_013ee630,&PTR_LOOP_013b6a20);
  DAT_013ee738 = &DAT_013ee758;
  DAT_013ee740 = &DAT_013ee758;
  DAT_013ee730 = &DAT_013fabe0;
  DAT_013ee748 = 4;
  DAT_013ee794 = 1;
  DAT_013ee798 = &PTR_FUN_01396210;
  _DAT_013ee6f4 = (ushort)((byte)((ushort)_DAT_013ee6f4 >> 8) & 0xe0) << 8;
  DAT_013ee6f0 = 0;
  DAT_013ee6f8 = 0;
  DAT_013ee6fc = 0;
  DAT_013ee700 = 0;
  DAT_013ee708 = 0;
  DAT_013ee710 = (char *)0x0;
  DAT_013ee718 = 0;
  DAT_013ee720 = 0;
  DAT_013ee728 = 0;
  DAT_013ee74c = 0;
  DAT_013ee750 = 0;
  DAT_013ee778 = 0;
  DAT_013ee780 = 0;
  DAT_013ee788 = &PTR_LAB_013a1c40;
  DAT_013ee790 = 0;
  DAT_013ee6e8 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ee6e8,"optsize-jump-table-density",0x1a);
  DAT_013ee794 = 1;
  DAT_013ee780 = 0x28;
  DAT_013ee790 = 0x28;
  _DAT_013ee6f4 = CONCAT11(DAT_013ee6f5,DAT_013ee6f4 & 0x80 | DAT_013ee6f4 & 0x1f | 0x20);
  DAT_013ee710 = "Minimum density for building a jump table in an optsize function";
  DAT_013ee718 = 0x40;
  FUN_00fe86f0(&DAT_013ee6e8);
  __cxa_atexit(&LAB_00705384,&DAT_013ee6e8,&PTR_LOOP_013b6a20);
  DAT_013ee8a8 = &DAT_013ee8c8;
  DAT_013ee8b0 = &DAT_013ee8c8;
  DAT_013ee8f8 = &PTR_LAB_0139df50;
  DAT_013ee8a0 = &DAT_013fabe0;
  DAT_013ee8b8 = 4;
  _DAT_013ee864 = (ushort)((byte)((ushort)_DAT_013ee864 >> 8) & 0xe0) << 8;
  DAT_013ee908 = &PTR_FUN_013961f0;
  DAT_013ee860 = 0;
  DAT_013ee868 = 0;
  DAT_013ee86c = 0;
  DAT_013ee870 = 0;
  DAT_013ee878 = 0;
  DAT_013ee880 = (char *)0x0;
  DAT_013ee888 = 0;
  DAT_013ee890 = 0;
  DAT_013ee898 = 0;
  DAT_013ee8bc = 0;
  DAT_013ee8c0 = 0;
  DAT_013ee8e8 = 0;
  DAT_013ee8f0 = 0;
  DAT_013ee904 = 1;
  DAT_013ee900 = 0;
  DAT_013ee858 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013ee858,"min-predictable-branch",0x16);
  DAT_013ee904 = 1;
  DAT_013ee8f0 = 99;
  DAT_013ee900 = 99;
  DAT_013ee880 = 
  "Minimum percentage (0-100) that a condition must be either true or false to assume that the condition is predictable"
  ;
  _DAT_013ee864 = CONCAT11(DAT_013ee865,DAT_013ee864 & 0x80 | DAT_013ee864 & 0x1f | 0x20);
  DAT_013ee888 = 0x74;
  FUN_00fe86f0(&DAT_013ee858);
  __cxa_atexit(&LAB_005da808,&DAT_013ee858,&PTR_LOOP_013b6a20);
  return;
}

