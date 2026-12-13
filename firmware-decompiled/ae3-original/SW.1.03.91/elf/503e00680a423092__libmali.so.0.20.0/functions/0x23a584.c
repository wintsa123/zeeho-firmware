// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_89
// address: 0x23a584
// body: available
// range: 0x23a584-0x23a73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23a738 to 0x209850 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_89(void)

{
  undefined8 uVar1;
  
  DAT_013e5528 = &DAT_013fabe0;
  DAT_013e5530 = &DAT_013e5550;
  _DAT_013e54ec = (ushort)((byte)((ushort)_DAT_013e54ec >> 8) & 0xe0) << 8;
  DAT_013e5538 = &DAT_013e5550;
  DAT_013e5540 = 4;
  DAT_013e5580 = &PTR_LAB_0139d180;
  DAT_013e54e0 = &PTR_FUN_01396100;
  DAT_013e5589 = 1;
  DAT_013e54e8 = 0;
  DAT_013e54f0 = 0;
  DAT_013e54f4 = 0;
  DAT_013e54f8 = 0;
  DAT_013e5500 = 0;
  DAT_013e5508 = (char *)0x0;
  DAT_013e5510 = 0;
  DAT_013e5518 = 0;
  DAT_013e5520 = 0;
  DAT_013e5544 = 0;
  DAT_013e5548 = 0;
  DAT_013e5570 = 0;
  DAT_013e5578 = 0;
  DAT_013e5588 = 0;
  DAT_013e5590 = &PTR_FUN_013961b0;
  FUN_00fe772c(&DAT_013e54e0,"mali-sl-opt",0xb);
  DAT_013e5508 = "Enable store load optimization";
  DAT_013e5578 = 1;
  DAT_013e5510 = 0x1e;
  DAT_013e5589 = 1;
  DAT_013e5588 = 1;
  _DAT_013e54ec = CONCAT11(DAT_013e54ed,DAT_013e54ec & 0x80 | DAT_013e54ec & 0x1f | 0x20);
  FUN_00fe86f0(&DAT_013e54e0);
  __cxa_atexit(&LAB_005c426c,&DAT_013e54e0,&PTR_LOOP_013b6a20);
  DAT_013e5488 = "Mali store load forwarding";
  DAT_013e5498 = "MaliStoreLoadForwarding";
  DAT_013e5490 = 0x1a;
  DAT_013e54a8 = &DAT_013e54d8;
  DAT_013e54a0 = 0x17;
  DAT_013e54b0 = 0;
  DAT_013e54b1 = 0;
  DAT_013e54b2 = 0;
  DAT_013e54b8 = 0;
  DAT_013e54c0 = 0;
  DAT_013e54c8 = 0;
  DAT_013e54d0 = FUN_0078acb0;
  DAT_013e5480 = 0;
  uVar1 = FUN_00f01c30();
  FUN_00f021d0(uVar1,&DAT_013e5480,0);
  __cxa_atexit(&LAB_0078ad24,&DAT_013e5480,&PTR_LOOP_013b6a20);
  return;
}

