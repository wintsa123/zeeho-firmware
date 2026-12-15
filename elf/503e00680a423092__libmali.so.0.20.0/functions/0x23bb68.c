// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_101
// address: 0x23bb68
// body: available
// range: 0x23bb68-0x23c03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23c03c to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_101(void)

{
  DAT_013e69b0 = &DAT_013e69d0;
  DAT_013e69b8 = &DAT_013e69d0;
  DAT_013e69a8 = &DAT_013fabe0;
  _DAT_013e696c = (ushort)((byte)((ushort)_DAT_013e696c >> 8) & 0xe0) << 8;
  DAT_013e6968 = 0;
  DAT_013e6970 = 0;
  DAT_013e6974 = 0;
  DAT_013e6978 = 0;
  DAT_013e6980 = 0;
  DAT_013e6988 = (char *)0x0;
  DAT_013e6990 = 0;
  DAT_013e6998 = 0;
  DAT_013e69a0 = 0;
  DAT_013e69c0 = 4;
  DAT_013e69c4 = 0;
  DAT_013e6a00 = &PTR_LAB_0139df50;
  DAT_013e6a10 = &PTR_FUN_013961f0;
  DAT_013e69c8 = 0;
  DAT_013e69f0 = 0;
  DAT_013e69f8 = 0;
  DAT_013e6a0c = 1;
  DAT_013e6a08 = 0;
  DAT_013e6960 = &PTR_FUN_01396020;
  FUN_00fe772c(&DAT_013e6960,"fast-isel-abort",0xf);
  DAT_013e6988 = 
  "Enable abort calls when \"fast\" instruction selection fails to lower an instruction: 0 disable the abort, 1 will abort but for args, calls and terminators, 2 will also abort for argument lowering, and 3 will never fallback to SelectionDAG."
  ;
  _DAT_013e696c = CONCAT11(DAT_013e696d,DAT_013e696c & 0x80 | DAT_013e696c & 0x1f | 0x20);
  DAT_013e6990 = 0xee;
  FUN_00fe86f0(&DAT_013e6960);
  __cxa_atexit(&LAB_005da808,&DAT_013e6960,&PTR_LOOP_013b6a20);
  DAT_013e68f8 = &DAT_013e6918;
  DAT_013e6900 = &DAT_013e6918;
  DAT_013e6948 = &PTR_LAB_0139d180;
  DAT_013e68f0 = &DAT_013fabe0;
  DAT_013e68b0 = 0;
  DAT_013e68b8 = 0;
  _DAT_013e68b4 = (ushort)((byte)((ushort)_DAT_013e68b4 >> 8) & 0xe0) << 8;
  DAT_013e68bc = 0;
  DAT_013e68c0 = 0;
  DAT_013e68c8 = 0;
  DAT_013e68d0 = (char *)0x0;
  DAT_013e68d8 = 0;
  DAT_013e68e0 = 0;
  DAT_013e68e8 = 0;
  DAT_013e6908 = 4;
  DAT_013e690c = 0;
  DAT_013e6910 = 0;
  DAT_013e6938 = 0;
  DAT_013e6940 = 0;
  DAT_013e6951 = 1;
  DAT_013e6950 = 0;
  DAT_013e6958 = &PTR_FUN_013961b0;
  DAT_013e68a8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e68a8,"fast-isel-report-on-fallback",0x1c);
  _DAT_013e68b4 = CONCAT11(DAT_013e68b5,DAT_013e68b4 & 0x80 | DAT_013e68b4 & 0x1f | 0x20);
  DAT_013e68d0 = "Emit a diagnostic when \"fast\" instruction selection falls back to SelectionDAG."
  ;
  DAT_013e68d8 = 0x4f;
  FUN_00fe86f0(&DAT_013e68a8);
  __cxa_atexit(&LAB_005c426c,&DAT_013e68a8,&PTR_LOOP_013b6a20);
  DAT_013e6a70 = &DAT_013e6a90;
  DAT_013e6a78 = &DAT_013e6a90;
  DAT_013e6a68 = &DAT_013fabe0;
  DAT_013e6a28 = 0;
  DAT_013e6a30 = 0;
  _DAT_013e6a2c = (ushort)((byte)((ushort)_DAT_013e6a2c >> 8) & 0xe0) << 8;
  DAT_013e6a34 = 0;
  DAT_013e6ac0 = &PTR_LAB_0139d180;
  DAT_013e6a38 = 0;
  DAT_013e6a40 = 0;
  DAT_013e6a48 = (char *)0x0;
  DAT_013e6a50 = 0;
  DAT_013e6a58 = 0;
  DAT_013e6a60 = 0;
  DAT_013e6a80 = 4;
  DAT_013e6a84 = 0;
  DAT_013e6a88 = 0;
  DAT_013e6ab0 = 0;
  DAT_013e6ab8 = 0;
  DAT_013e6ac9 = 1;
  DAT_013e6ac8 = 0;
  DAT_013e6ad0 = &PTR_FUN_013961b0;
  DAT_013e6a20 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013e6a20,"use-mbpi",8);
  DAT_013e6ab8 = 1;
  DAT_013e6a50 = 0x23;
  DAT_013e6a48 = "use Machine Branch Probability Info";
  _DAT_013e6a2c = CONCAT11(DAT_013e6a2d,DAT_013e6a2c & 0x80 | DAT_013e6a2c & 0x1f | 0x20);
  DAT_013e6ac9 = 1;
  DAT_013e6ac8 = 1;
  FUN_00fe86f0(&DAT_013e6a20);
  __cxa_atexit(&LAB_005c426c,&DAT_013e6a20,&PTR_LOOP_013b6a20);
  DAT_013e6660 = &PTR_LAB_013a44d0;
  DAT_013e6678 = &PTR_LAB_013a4540;
  DAT_013e6680 = &PTR_LAB_013a4578;
  DAT_013e6610 = &DAT_013e6630;
  _DAT_013e65cc = (ushort)((byte)((ushort)_DAT_013e65cc >> 8) & 0xe0) << 8;
  DAT_013e65c0 = &PTR_FUN_013a45d0;
  DAT_013e6618 = &DAT_013e6630;
  DAT_013e6690 = &DAT_013e66a0;
  DAT_013e6608 = &DAT_013fabe0;
  DAT_013e65c8 = 0;
  DAT_013e65d0 = 0;
  DAT_013e65d4 = 0;
  DAT_013e65d8 = 0;
  DAT_013e65e0 = 0;
  DAT_013e65e8 = (char *)0x0;
  DAT_013e65f0 = 0;
  DAT_013e65f8 = 0;
  DAT_013e6600 = 0;
  DAT_013e6620 = 4;
  DAT_013e6624 = 0;
  DAT_013e6628 = 0;
  DAT_013e6650 = 0;
  DAT_013e6658 = (code *)0x0;
  DAT_013e6670 = 1;
  DAT_013e6668 = (code *)0x0;
  DAT_013e6688 = &DAT_013e65c0;
  DAT_013e6698 = 0;
  DAT_013e669c = 8;
  FUN_00fe772c(&DAT_013e65c0,"pre-RA-sched",0xc);
  DAT_013e6658 = FUN_0082dff8;
  DAT_013e65e8 = "Instruction schedulers available (before register allocation):";
  _DAT_013e65cc = CONCAT11(DAT_013e65cd,DAT_013e65cc & 0x80 | DAT_013e65cc & 0x1f | 0x20);
  DAT_013e6670 = 1;
  DAT_013e65f0 = 0x3e;
  DAT_013e6668 = FUN_0082dff8;
  FUN_00fe86f0(&DAT_013e65c0);
  FUN_00837e9c(&DAT_013e6678);
  __cxa_atexit(FUN_0082e708,&DAT_013e65c0,&PTR_LOOP_013b6a20);
  DAT_013e6880 = "default";
  DAT_013e6888 = 7;
  DAT_013e6890 = "Best scheduler for the target";
  DAT_013e6898 = 0x1d;
  DAT_013e68a0 = FUN_0082dff8;
  DAT_013e6878 = DAT_013e6860;
  DAT_013e6860 = &DAT_013e6878;
  if (DAT_013e6870 != (long *)0x0) {
    (**(code **)(*DAT_013e6870 + 0x18))();
  }
  __cxa_atexit(FUN_007a8510,&DAT_013e6878,&PTR_LOOP_013b6a20);
  return;
}

