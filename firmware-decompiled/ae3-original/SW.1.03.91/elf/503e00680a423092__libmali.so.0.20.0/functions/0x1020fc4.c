// 功能：功能未能确认；可见对 std::system_category、lseek 的调用。
// rea decompile_all
// name: FUN_01020fc4
// address: 0x1020fc4
// body: available
// range: 0x1020fc4-0x10210a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01020fc4(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = std::system_category();
  if (((DAT_013fb548 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_013fb548), iVar1 == 0)) {
    return &DAT_013fb550;
  }
  FUN_00ffa64c();
  DAT_013fb570 = 1;
  DAT_013fb550 = &PTR_FUN_013967e0;
  DAT_013fb574 = 1;
  DAT_013fb568 = 0;
  DAT_013fb560 = 0;
  DAT_013fb558 = 0;
  DAT_013fb578 = 0;
  DAT_013fb580 = 0;
  DAT_013fb588 = uVar2;
  DAT_013fb590 = lseek(1,0,1);
  DAT_013fb579 = DAT_013fb590 != -1;
  if (!(bool)DAT_013fb579) {
    DAT_013fb590 = 0;
  }
  __cxa_guard_release(&DAT_013fb548);
  __cxa_atexit(FUN_0101ebd8,&DAT_013fb550,&PTR_LOOP_013b6a20);
  return &DAT_013fb550;
}

