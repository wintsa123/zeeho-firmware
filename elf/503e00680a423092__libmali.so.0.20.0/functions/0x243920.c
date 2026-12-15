// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_132
// address: 0x243920
// body: available
// range: 0x243920-0x243ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x243ef4 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_132(void)

{
  DAT_013ec428 = &DAT_013ec448;
  DAT_013ec430 = &DAT_013ec448;
  DAT_013ec420 = &DAT_013fabe0;
  _DAT_013ec3e4 = (ushort)((byte)((ushort)_DAT_013ec3e4 >> 8) & 0xe0) << 8;
  DAT_013ec438 = 4;
  DAT_013ec3e0 = 0;
  DAT_013ec3e8 = 0;
  DAT_013ec3ec = 0;
  DAT_013ec3f0 = 0;
  DAT_013ec3f8 = 0;
  DAT_013ec400 = (char *)0x0;
  DAT_013ec408 = 0;
  DAT_013ec410 = 0;
  DAT_013ec418 = 0;
  DAT_013ec43c = 0;
  DAT_013ec478 = &PTR_LAB_0139d180;
  DAT_013ec481 = 1;
  DAT_013ec488 = &PTR_FUN_013961b0;
  DAT_013ec440 = 0;
  DAT_013ec468 = 0;
  DAT_013ec470 = 0;
  DAT_013ec480 = 0;
  DAT_013ec3d8 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ec3d8,"aggressive-ext-opt",0x12);
  DAT_013ec400 = "Aggressive extension optimization";
  _DAT_013ec3e4 = CONCAT11(DAT_013ec3e5,DAT_013ec3e4 & 0x80 | DAT_013ec3e4 & 0x1f | 0x20);
  DAT_013ec408 = 0x21;
  FUN_00fe86f0(&DAT_013ec3d8);
  __cxa_atexit(&LAB_005c426c,&DAT_013ec3d8,&PTR_LOOP_013b6a20);
  DAT_013ec650 = &DAT_013ec670;
  DAT_013ec658 = &DAT_013ec670;
  DAT_013ec648 = &DAT_013fabe0;
  DAT_013ec660 = 4;
  DAT_013ec6a0 = &PTR_LAB_0139d180;
  DAT_013ec6a9 = 1;
  _DAT_013ec60c = (ushort)((byte)((ushort)_DAT_013ec60c >> 8) & 0xe0) << 8;
  DAT_013ec6b0 = &PTR_FUN_013961b0;
  DAT_013ec608 = 0;
  DAT_013ec610 = 0;
  DAT_013ec614 = 0;
  DAT_013ec618 = 0;
  DAT_013ec620 = 0;
  DAT_013ec628 = (char *)0x0;
  DAT_013ec630 = 0;
  DAT_013ec638 = 0;
  DAT_013ec640 = 0;
  DAT_013ec664 = 0;
  DAT_013ec668 = 0;
  DAT_013ec690 = 0;
  DAT_013ec698 = 0;
  DAT_013ec6a8 = 0;
  DAT_013ec600 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ec600,"disable-peephole",0x10);
  DAT_013ec6a9 = 1;
  DAT_013ec628 = "Disable the peephole optimizer";
  _DAT_013ec60c = CONCAT11(DAT_013ec60d,DAT_013ec60c & 0x80 | DAT_013ec60c & 0x1f | 0x20);
  DAT_013ec698 = 0;
  DAT_013ec630 = 0x1e;
  DAT_013ec6a8 = 0;
  FUN_00fe86f0(&DAT_013ec600);
  __cxa_atexit(&LAB_005c426c,&DAT_013ec600,&PTR_LOOP_013b6a20);
  DAT_013ec370 = &DAT_013ec390;
  DAT_013ec378 = &DAT_013ec390;
  DAT_013ec368 = &DAT_013fabe0;
  DAT_013ec380 = 4;
  DAT_013ec3c0 = &PTR_LAB_0139d180;
  DAT_013ec3c9 = 1;
  _DAT_013ec32c = (ushort)((byte)((ushort)_DAT_013ec32c >> 8) & 0xe0) << 8;
  DAT_013ec3d0 = &PTR_FUN_013961b0;
  DAT_013ec328 = 0;
  DAT_013ec330 = 0;
  DAT_013ec334 = 0;
  DAT_013ec338 = 0;
  DAT_013ec340 = 0;
  DAT_013ec348 = (char *)0x0;
  DAT_013ec350 = 0;
  DAT_013ec358 = 0;
  DAT_013ec360 = 0;
  DAT_013ec384 = 0;
  DAT_013ec388 = 0;
  DAT_013ec3b0 = 0;
  DAT_013ec3b8 = 0;
  DAT_013ec3c8 = 0;
  DAT_013ec320 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ec320,"disable-adv-copy-opt",0x14);
  DAT_013ec3c9 = 1;
  DAT_013ec348 = "Disable advanced copy optimization";
  _DAT_013ec32c = CONCAT11(DAT_013ec32d,DAT_013ec32c & 0x80 | DAT_013ec32c & 0x1f | 0x20);
  DAT_013ec3b8 = 0;
  DAT_013ec350 = 0x22;
  DAT_013ec3c8 = 0;
  FUN_00fe86f0(&DAT_013ec320);
  __cxa_atexit(&LAB_005c426c,&DAT_013ec320,&PTR_LOOP_013b6a20);
  DAT_013ec2b8 = &DAT_013ec2d8;
  DAT_013ec2c0 = &DAT_013ec2d8;
  DAT_013ec2b0 = &DAT_013fabe0;
  DAT_013ec2c8 = 4;
  DAT_013ec308 = &PTR_LAB_0139d180;
  DAT_013ec311 = 1;
  _DAT_013ec274 = (ushort)((byte)((ushort)_DAT_013ec274 >> 8) & 0xe0) << 8;
  DAT_013ec318 = &PTR_FUN_013961b0;
  DAT_013ec270 = 0;
  DAT_013ec278 = 0;
  DAT_013ec27c = 0;
  DAT_013ec280 = 0;
  DAT_013ec288 = 0;
  DAT_013ec290 = (char *)0x0;
  DAT_013ec298 = 0;
  DAT_013ec2a0 = 0;
  DAT_013ec2a8 = 0;
  DAT_013ec2cc = 0;
  DAT_013ec2d0 = 0;
  DAT_013ec2f8 = 0;
  DAT_013ec300 = 0;
  DAT_013ec310 = 0;
  DAT_013ec268 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ec268,"disable-non-allocatable-phys-copy-opt",0x25);
  DAT_013ec311 = 1;
  DAT_013ec290 = "Disable non-allocatable physical register copy optimization";
  _DAT_013ec274 = CONCAT11(DAT_013ec275,DAT_013ec274 & 0x80 | DAT_013ec274 & 0x1f | 0x20);
  DAT_013ec300 = 0;
  DAT_013ec298 = 0x3b;
  DAT_013ec310 = 0;
  FUN_00fe86f0(&DAT_013ec268);
  __cxa_atexit(&LAB_005c426c,&DAT_013ec268,&PTR_LOOP_013b6a20);
  DAT_013ec598 = &DAT_013ec5b8;
  DAT_013ec5a0 = &DAT_013ec5b8;
  DAT_013ec590 = &DAT_013fabe0;
  DAT_013ec5a8 = 4;
  DAT_013ec5e8 = &PTR_LAB_013a1c40;
  DAT_013ec5f4 = 1;
  _DAT_013ec554 = (ushort)((byte)((ushort)_DAT_013ec554 >> 8) & 0xe0) << 8;
  DAT_013ec5f8 = &PTR_FUN_01396210;
  DAT_013ec550 = 0;
  DAT_013ec558 = 0;
  DAT_013ec55c = 0;
  DAT_013ec560 = 0;
  DAT_013ec568 = 0;
  DAT_013ec570 = (char *)0x0;
  DAT_013ec578 = 0;
  DAT_013ec580 = 0;
  DAT_013ec588 = 0;
  DAT_013ec5ac = 0;
  DAT_013ec5b0 = 0;
  DAT_013ec5d8 = 0;
  DAT_013ec5e0 = 0;
  DAT_013ec5f0 = 0;
  DAT_013ec548 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ec548,"rewrite-phi-limit",0x11);
  DAT_013ec5f4 = 1;
  _DAT_013ec554 = CONCAT11(DAT_013ec555,DAT_013ec554 & 0x80 | DAT_013ec554 & 0x1f | 0x20);
  DAT_013ec5e0 = 10;
  DAT_013ec5f0 = 10;
  DAT_013ec570 = "Limit the length of PHI chains to lookup";
  DAT_013ec578 = 0x28;
  FUN_00fe86f0(&DAT_013ec548);
  __cxa_atexit(&LAB_00705384,&DAT_013ec548,&PTR_LOOP_013b6a20);
  DAT_013ec4e0 = &DAT_013ec500;
  DAT_013ec4e8 = &DAT_013ec500;
  DAT_013ec4d8 = &DAT_013fabe0;
  DAT_013ec4f0 = 4;
  DAT_013ec530 = &PTR_LAB_013a1c40;
  DAT_013ec540 = &PTR_FUN_01396210;
  _DAT_013ec49c = (ushort)((byte)((ushort)_DAT_013ec49c >> 8) & 0xe0) << 8;
  DAT_013ec498 = 0;
  DAT_013ec4a0 = 0;
  DAT_013ec4a4 = 0;
  DAT_013ec4a8 = 0;
  DAT_013ec4b0 = 0;
  DAT_013ec4b8 = (char *)0x0;
  DAT_013ec4c0 = 0;
  DAT_013ec4c8 = 0;
  DAT_013ec4d0 = 0;
  DAT_013ec4f4 = 0;
  DAT_013ec4f8 = 0;
  DAT_013ec520 = 0;
  DAT_013ec528 = 0;
  DAT_013ec53c = 1;
  DAT_013ec538 = 0;
  DAT_013ec490 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ec490,"recurrence-chain-limit",0x16);
  DAT_013ec53c = 1;
  _DAT_013ec49c = CONCAT11(DAT_013ec49d,DAT_013ec49c & 0x80 | DAT_013ec49c & 0x1f | 0x20);
  DAT_013ec528 = 3;
  DAT_013ec538 = 3;
  DAT_013ec4b8 = 
  "Maximum length of recurrence chain when evaluating the benefit of commuting operands";
  DAT_013ec4c0 = 0x54;
  FUN_00fe86f0(&DAT_013ec490);
  __cxa_atexit(&LAB_00705384,&DAT_013ec490,&PTR_LOOP_013b6a20);
  return;
}

