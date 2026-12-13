// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_137
// address: 0x245264
// body: available
// range: 0x245264-0x24584b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x245848 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_137(void)

{
  DAT_013ed610 = &DAT_013ed630;
  DAT_013ed618 = &DAT_013ed630;
  DAT_013ed608 = &DAT_013fabe0;
  _DAT_013ed5cc = (ushort)((byte)((ushort)_DAT_013ed5cc >> 8) & 0xe0) << 8;
  DAT_013ed620 = 4;
  DAT_013ed5c8 = 0;
  DAT_013ed5d0 = 0;
  DAT_013ed5d4 = 0;
  DAT_013ed5d8 = 0;
  DAT_013ed5e0 = 0;
  DAT_013ed5e8 = (char *)0x0;
  DAT_013ed5f0 = 0;
  DAT_013ed5f8 = 0;
  DAT_013ed600 = 0;
  DAT_013ed624 = 0;
  DAT_013ed660 = &PTR_LAB_0139d180;
  DAT_013ed669 = 1;
  DAT_013ed670 = &PTR_FUN_013961b0;
  DAT_013ed628 = 0;
  DAT_013ed650 = 0;
  DAT_013ed658 = 0;
  DAT_013ed668 = 0;
  DAT_013ed5c0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ed5c0,"join-liveintervals",0x12);
  DAT_013ed658 = 1;
  DAT_013ed5f0 = 0x1e;
  DAT_013ed669 = 1;
  DAT_013ed5e8 = "Coalesce copies (default=true)";
  DAT_013ed668 = 1;
  _DAT_013ed5cc = CONCAT11(DAT_013ed5cd,DAT_013ed5cc & 0x80 | DAT_013ed5cc & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013ed5c0);
  __cxa_atexit(&LAB_005c426c,&DAT_013ed5c0,&PTR_LOOP_013b6a20);
  DAT_013ed558 = &DAT_013ed578;
  DAT_013ed560 = &DAT_013ed578;
  DAT_013ed550 = &DAT_013fabe0;
  DAT_013ed568 = 4;
  DAT_013ed5a8 = &PTR_LAB_0139d180;
  DAT_013ed5b1 = 1;
  _DAT_013ed514 = (ushort)((byte)((ushort)_DAT_013ed514 >> 8) & 0xe0) << 8;
  DAT_013ed5b8 = &PTR_FUN_013961b0;
  DAT_013ed510 = 0;
  DAT_013ed518 = 0;
  DAT_013ed51c = 0;
  DAT_013ed520 = 0;
  DAT_013ed528 = 0;
  DAT_013ed530 = (char *)0x0;
  DAT_013ed538 = 0;
  DAT_013ed540 = 0;
  DAT_013ed548 = 0;
  DAT_013ed56c = 0;
  DAT_013ed570 = 0;
  DAT_013ed598 = 0;
  DAT_013ed5a0 = 0;
  DAT_013ed5b0 = 0;
  DAT_013ed508 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ed508,"terminal-rule",0xd);
  DAT_013ed5b1 = 1;
  DAT_013ed538 = 0x17;
  _DAT_013ed514 = CONCAT11(DAT_013ed515,DAT_013ed514 & 0x80 | DAT_013ed514 & 0x1f | 0x20);
  DAT_013ed530 = "Apply the terminal rule";
  DAT_013ed5a0 = 0;
  DAT_013ed5b0 = 0;
  FUN_00fe86f0(&DAT_013ed508);
  __cxa_atexit(&LAB_005c426c,&DAT_013ed508,&PTR_LOOP_013b6a20);
  DAT_013ed3e8 = &DAT_013ed408;
  DAT_013ed3f0 = &DAT_013ed408;
  DAT_013ed3e0 = &DAT_013fabe0;
  DAT_013ed3f8 = 4;
  DAT_013ed438 = &PTR_LAB_0139d180;
  DAT_013ed441 = 1;
  _DAT_013ed3a4 = (ushort)((byte)((ushort)_DAT_013ed3a4 >> 8) & 0xe0) << 8;
  DAT_013ed448 = &PTR_FUN_013961b0;
  DAT_013ed3a0 = 0;
  DAT_013ed3a8 = 0;
  DAT_013ed3ac = 0;
  DAT_013ed3b0 = 0;
  DAT_013ed3b8 = 0;
  DAT_013ed3c0 = (char *)0x0;
  DAT_013ed3c8 = 0;
  DAT_013ed3d0 = 0;
  DAT_013ed3d8 = 0;
  DAT_013ed3fc = 0;
  DAT_013ed400 = 0;
  DAT_013ed428 = 0;
  DAT_013ed430 = 0;
  DAT_013ed440 = 0;
  DAT_013ed398 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ed398,"join-splitedges",0xf);
  DAT_013ed3c8 = 0x32;
  _DAT_013ed3a4 = CONCAT11(DAT_013ed3a5,DAT_013ed3a4 & 0x80 | DAT_013ed3a4 & 0x1f | 0x20);
  DAT_013ed3c0 = "Coalesce copies on split edges (default=subtarget)";
  FUN_00fe86f0(&DAT_013ed398);
  __cxa_atexit(&LAB_005c426c,&DAT_013ed398,&PTR_LOOP_013b6a20);
  DAT_013ed6d8 = &DAT_013ed6f8;
  DAT_013ed6e0 = &DAT_013ed6f8;
  DAT_013ed728 = &PTR_LAB_01396170;
  DAT_013ed6d0 = &DAT_013fabe0;
  DAT_013ed6e8 = 4;
  _DAT_013ed694 = (ushort)((byte)((ushort)_DAT_013ed694 >> 8) & 0xe0) << 8;
  DAT_013ed734 = 1;
  DAT_013ed738 = &PTR_LAB_013961d0;
  DAT_013ed690 = 0;
  DAT_013ed698 = 0;
  DAT_013ed69c = 0;
  DAT_013ed6a0 = 0;
  DAT_013ed6a8 = 0;
  DAT_013ed6b0 = (char *)0x0;
  DAT_013ed6b8 = 0;
  DAT_013ed6c0 = 0;
  DAT_013ed6c8 = 0;
  DAT_013ed6ec = 0;
  DAT_013ed6f0 = 0;
  DAT_013ed718 = 0;
  DAT_013ed720 = 0;
  DAT_013ed730 = 0;
  DAT_013ed688 = &PTR_FUN_013a5960;
  FUN_00fe772c(&DAT_013ed688,"join-globalcopies",0x11);
  DAT_013ed734 = 1;
  DAT_013ed6b8 = 0x34;
  _DAT_013ed694 = CONCAT11(DAT_013ed695,DAT_013ed694 & 0x80 | DAT_013ed694 & 0x1f | 0x20);
  DAT_013ed6b0 = "Coalesce copies that span blocks (default=subtarget)";
  DAT_013ed720 = 0;
  DAT_013ed730 = 0;
  FUN_00fe86f0(&DAT_013ed688);
  __cxa_atexit(&LAB_009ab9c0,&DAT_013ed688,&PTR_LOOP_013b6a20);
  DAT_013ed790 = &DAT_013ed7b0;
  DAT_013ed798 = &DAT_013ed7b0;
  DAT_013ed788 = &DAT_013fabe0;
  DAT_013ed7a0 = 4;
  DAT_013ed7e9 = 1;
  DAT_013ed7f0 = &PTR_FUN_013961b0;
  _DAT_013ed74c = (ushort)((byte)((ushort)_DAT_013ed74c >> 8) & 0xe0) << 8;
  DAT_013ed748 = 0;
  DAT_013ed750 = 0;
  DAT_013ed754 = 0;
  DAT_013ed758 = 0;
  DAT_013ed760 = 0;
  DAT_013ed768 = (char *)0x0;
  DAT_013ed770 = 0;
  DAT_013ed778 = 0;
  DAT_013ed780 = 0;
  DAT_013ed7a4 = 0;
  DAT_013ed7a8 = 0;
  DAT_013ed7d0 = 0;
  DAT_013ed7d8 = 0;
  DAT_013ed7e0 = &PTR_LAB_0139d180;
  DAT_013ed7e8 = 0;
  DAT_013ed740 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013ed740,"verify-coalescing",0x11);
  DAT_013ed770 = 0x3a;
  _DAT_013ed74c = CONCAT11(DAT_013ed74d,DAT_013ed74c & 0x80 | DAT_013ed74c & 0x1f | 0x20);
  DAT_013ed768 = "Verify machine instrs before and after register coalescing";
  FUN_00fe86f0(&DAT_013ed740);
  __cxa_atexit(&LAB_005c426c,&DAT_013ed740,&PTR_LOOP_013b6a20);
  DAT_013ed4a0 = &DAT_013ed4c0;
  DAT_013ed4a8 = &DAT_013ed4c0;
  DAT_013ed4f0 = &PTR_LAB_013a1c40;
  DAT_013ed498 = &DAT_013fabe0;
  DAT_013ed4b0 = 4;
  _DAT_013ed45c = (ushort)((byte)((ushort)_DAT_013ed45c >> 8) & 0xe0) << 8;
  DAT_013ed500 = &PTR_FUN_01396210;
  DAT_013ed458 = 0;
  DAT_013ed460 = 0;
  DAT_013ed464 = 0;
  DAT_013ed468 = 0;
  DAT_013ed470 = 0;
  DAT_013ed478 = (char *)0x0;
  DAT_013ed480 = 0;
  DAT_013ed488 = 0;
  DAT_013ed490 = 0;
  DAT_013ed4b4 = 0;
  DAT_013ed4b8 = 0;
  DAT_013ed4e0 = 0;
  DAT_013ed4e8 = 0;
  DAT_013ed4fc = 1;
  DAT_013ed4f8 = 0;
  DAT_013ed450 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013ed450,"late-remat-update-threshold",0x1b);
  DAT_013ed4fc = 1;
  _DAT_013ed45c = CONCAT11(DAT_013ed45d,DAT_013ed45c & 0x80 | DAT_013ed45c & 0x1f | 0x20);
  DAT_013ed478 = 
  "During rematerialization for a copy, if the def instruction has many other copy uses to be rematerialized, delay the multiple separate live interval update work and do them all at once after all those rematerialization are done. It will save a lot of repeated work. "
  ;
  DAT_013ed4e8 = 100;
  DAT_013ed480 = 0x10a;
  DAT_013ed4f8 = 100;
  FUN_00fe86f0(&DAT_013ed450);
  __cxa_atexit(&LAB_00705384,&DAT_013ed450,&PTR_LOOP_013b6a20);
  return;
}

