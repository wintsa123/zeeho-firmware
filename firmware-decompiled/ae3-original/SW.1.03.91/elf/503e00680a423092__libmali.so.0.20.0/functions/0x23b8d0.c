// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_100
// address: 0x23b8d0
// body: available
// range: 0x23b8d0-0x23bb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_100(void)

{
  undefined8 uVar1;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  DAT_013e6548 = &DAT_013fabe0;
  DAT_013e6550 = &DAT_013e6570;
  DAT_013e6558 = &DAT_013e6570;
  DAT_013e6508 = 0;
  DAT_013e6510 = 0;
  _DAT_013e650c = (ushort)((byte)((ushort)_DAT_013e650c >> 8) & 0xe0) << 8;
  DAT_013e6514 = 0;
  DAT_013e6560 = 4;
  DAT_013e6518 = 0;
  DAT_013e6520 = 0;
  DAT_013e6528 = (char *)0x0;
  DAT_013e6530 = 0;
  DAT_013e6538 = 0;
  DAT_013e6540 = 0;
  DAT_013e6564 = 0;
  DAT_013e6568 = 0;
  DAT_013e6590 = 0;
  DAT_013e6598 = (undefined4 *)0x0;
  DAT_013e65ac = 0;
  DAT_013e6500 = &PTR_FUN_013a4410;
  DAT_013e65a0 = &PTR_LAB_013a1c40;
  DAT_013e65b0 = &PTR_FUN_01396210;
  FUN_00fe772c(&DAT_013e6500,"limit-float-precision",0x15);
  DAT_013e6528 = "Generate low-precision inline sequences for some float libcalls";
  DAT_013e6530 = 0x3f;
  if (DAT_013e6598 == (undefined4 *)0x0) {
    DAT_013e6598 = &DAT_013e65b8;
  }
  else {
    local_18[0] = "cl::location(x) specified more than once!";
    local_7 = 1;
    local_8 = 3;
    uVar1 = FUN_010210a8();
    FUN_00fe4e8c(&DAT_013e6500,local_18,0,0,uVar1);
  }
  _DAT_013e650c = CONCAT11(DAT_013e650d,DAT_013e650c & 0x80 | DAT_013e650c & 0x1f | 0x20);
  *DAT_013e6598 = 0;
  DAT_013e65ac = 1;
  DAT_013e65a8 = 0;
  FUN_00fe86f0(&DAT_013e6500);
  __cxa_atexit(&LAB_007ee724,&DAT_013e6500,&PTR_LOOP_013b6a20);
  DAT_013e6498 = &DAT_013e64b8;
  DAT_013e64a0 = &DAT_013e64b8;
  DAT_013e6490 = &DAT_013fabe0;
  DAT_013e64e8 = &PTR_LAB_013a1c40;
  DAT_013e64f8 = &PTR_FUN_01396210;
  DAT_013e6450 = 0;
  _DAT_013e6454 = (ushort)((byte)((ushort)_DAT_013e6454 >> 8) & 0xe0) << 8;
  DAT_013e6458 = 0;
  DAT_013e64a8 = 4;
  DAT_013e645c = 0;
  DAT_013e6460 = 0;
  DAT_013e6468 = 0;
  DAT_013e6470 = (char *)0x0;
  DAT_013e6478 = 0;
  DAT_013e6480 = 0;
  DAT_013e6488 = 0;
  DAT_013e64ac = 0;
  DAT_013e64b0 = 0;
  DAT_013e64d8 = 0;
  DAT_013e64e0 = 0;
  DAT_013e64f4 = 1;
  DAT_013e64f0 = 0;
  DAT_013e6448 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013e6448,"switch-peel-threshold",0x15);
  DAT_013e64f4 = 1;
  _DAT_013e6454 = CONCAT11(DAT_013e6455,DAT_013e6454 & 0x80 | DAT_013e6454 & 0x1f | 0x20);
  DAT_013e64e0 = 0x42;
  DAT_013e64f0 = 0x42;
  DAT_013e6470 = 
  "Set the case probability threshold for peeling the case from a switch statement. A value greater than 100 will void this optimization"
  ;
  DAT_013e6478 = 0x85;
  FUN_00fe86f0(&DAT_013e6448);
  __cxa_atexit(&LAB_00705384,&DAT_013e6448,&PTR_LOOP_013b6a20);
  return;
}

