// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_138
// address: 0x24584c
// body: available
// range: 0x24584c-0x245c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x245c6c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_138(void)

{
  DAT_013eda80 = &DAT_013edaa0;
  DAT_013eda88 = &DAT_013edaa0;
  DAT_013eda78 = &DAT_013fabe0;
  _DAT_013eda3c = (ushort)((byte)(_DAT_013eda3c >> 8) & 0xe0) << 8;
  DAT_013eda90 = 4;
  DAT_013eda38 = 0;
  DAT_013eda40 = 0;
  DAT_013eda44 = 0;
  DAT_013eda48 = 0;
  DAT_013eda50 = 0;
  DAT_013eda58 = (char *)0x0;
  DAT_013eda60 = 0;
  DAT_013eda68 = 0;
  DAT_013eda70 = 0;
  DAT_013eda94 = 0;
  DAT_013edad0 = &PTR_LAB_0139d180;
  DAT_013edad9 = 1;
  DAT_013edae0 = &PTR_FUN_013961b0;
  DAT_013eda98 = 0;
  DAT_013edac0 = 0;
  DAT_013edac8 = 0;
  DAT_013edad8 = 0;
  DAT_013eda30 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013eda30,"enable-aa-sched-mi",0x12);
  DAT_013edad9 = 1;
  DAT_013eda58 = "Enable use of AA during MI DAG construction";
  _DAT_013eda3c = CONCAT11(DAT_013eda3d,DAT_013eda3c & 0x80 | DAT_013eda3c & 0x18 | 0x20) | 1;
  DAT_013edac8 = 0;
  DAT_013eda60 = 0x2b;
  DAT_013edad8 = 0;
  FUN_00fe86f0(&DAT_013eda30);
  __cxa_atexit(&LAB_005c426c,&DAT_013eda30,&PTR_LOOP_013b6a20);
  DAT_013ed910 = &DAT_013ed930;
  DAT_013ed918 = &DAT_013ed930;
  DAT_013ed908 = &DAT_013fabe0;
  DAT_013ed920 = 4;
  DAT_013ed969 = 1;
  _DAT_013ed8cc = (ushort)((byte)((ushort)_DAT_013ed8cc >> 8) & 0xe0) << 8;
  DAT_013ed970 = &PTR_FUN_013961b0;
  DAT_013ed960 = &PTR_LAB_0139d180;
  DAT_013ed8c8 = 0;
  DAT_013ed8d0 = 0;
  DAT_013ed8d4 = 0;
  DAT_013ed8d8 = 0;
  DAT_013ed8e0 = 0;
  DAT_013ed8e8 = (char *)0x0;
  DAT_013ed8f0 = 0;
  DAT_013ed8f8 = 0;
  DAT_013ed900 = 0;
  DAT_013ed924 = 0;
  DAT_013ed928 = 0;
  DAT_013ed950 = 0;
  DAT_013ed958 = 0;
  DAT_013ed968 = 0;
  DAT_013ed8c0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ed8c0,"use-tbaa-in-sched-mi",0x14);
  DAT_013ed958 = 1;
  DAT_013ed969 = 1;
  _DAT_013ed8cc = CONCAT11(DAT_013ed8cd,DAT_013ed8cc & 0x80 | DAT_013ed8cc & 0x1f | 0x20);
  DAT_013ed968 = 1;
  DAT_013ed8e8 = "Enable use of TBAA during MI DAG construction";
  DAT_013ed8f0 = 0x2d;
  FUN_00fe86f0(&DAT_013ed8c0);
  __cxa_atexit(&LAB_005c426c,&DAT_013ed8c0,&PTR_LOOP_013b6a20);
  DAT_013ed9c8 = &DAT_013ed9e8;
  DAT_013ed9d0 = &DAT_013ed9e8;
  DAT_013ed9c0 = &DAT_013fabe0;
  DAT_013ed9d8 = 4;
  DAT_013eda18 = &PTR_LAB_013a1c40;
  DAT_013eda24 = 1;
  _DAT_013ed984 = (ushort)((byte)((ushort)_DAT_013ed984 >> 8) & 0xe0) << 8;
  DAT_013eda28 = &PTR_FUN_01396210;
  DAT_013ed980 = 0;
  DAT_013ed988 = 0;
  DAT_013ed98c = 0;
  DAT_013ed990 = 0;
  DAT_013ed998 = 0;
  DAT_013ed9a0 = (char *)0x0;
  DAT_013ed9a8 = 0;
  DAT_013ed9b0 = 0;
  DAT_013ed9b8 = 0;
  DAT_013ed9dc = 0;
  DAT_013ed9e0 = 0;
  DAT_013eda08 = 0;
  DAT_013eda10 = 0;
  DAT_013eda20 = 0;
  DAT_013ed978 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ed978,"dag-maps-huge-region",0x14);
  DAT_013eda24 = 1;
  _DAT_013ed984 = CONCAT11(DAT_013ed985,DAT_013ed984 & 0x80 | DAT_013ed984 & 0x1f | 0x20);
  DAT_013eda10 = 1000;
  DAT_013eda20 = 1000;
  DAT_013ed9a0 = 
  "The limit to use while constructing the DAG prior to scheduling, at which point a trade-off is made to avoid excessive compile time."
  ;
  DAT_013ed9a8 = 0x84;
  FUN_00fe86f0(&DAT_013ed978);
  __cxa_atexit(&LAB_00705384,&DAT_013ed978,&PTR_LOOP_013b6a20);
  DAT_013ed858 = &DAT_013ed878;
  DAT_013ed860 = &DAT_013ed878;
  DAT_013ed850 = &DAT_013fabe0;
  DAT_013ed868 = 4;
  DAT_013ed8a8 = &PTR_LAB_013a1c40;
  DAT_013ed8b8 = &PTR_FUN_01396210;
  _DAT_013ed814 = (ushort)((byte)((ushort)_DAT_013ed814 >> 8) & 0xe0) << 8;
  DAT_013ed810 = 0;
  DAT_013ed818 = 0;
  DAT_013ed81c = 0;
  DAT_013ed820 = 0;
  DAT_013ed828 = 0;
  DAT_013ed830 = (char *)0x0;
  DAT_013ed838 = 0;
  DAT_013ed840 = 0;
  DAT_013ed848 = 0;
  DAT_013ed86c = 0;
  DAT_013ed870 = 0;
  DAT_013ed898 = 0;
  DAT_013ed8a0 = 0;
  DAT_013ed8b4 = 1;
  DAT_013ed8b0 = 0;
  DAT_013ed808 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ed808,"dag-maps-reduction-size",0x17);
  _DAT_013ed814 = CONCAT11(DAT_013ed815,DAT_013ed814 & 0x80 | DAT_013ed814 & 0x1f | 0x20);
  DAT_013ed830 = 
  "A huge scheduling region will have maps reduced by this many nodes at a time. Defaults to HugeRegion / 2."
  ;
  DAT_013ed838 = 0x69;
  FUN_00fe86f0(&DAT_013ed808);
  __cxa_atexit(&LAB_00705384,&DAT_013ed808,&PTR_LOOP_013b6a20);
  return;
}

