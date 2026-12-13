// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_003ac9bc
// address: 0x3ac9bc
// body: available
// range: 0x3ac9bc-0x3ac9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ac9bc(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  do {
    iVar3 = DAT_013bdc90 + -1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13bdc90,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_013bdc90 = iVar3;
    }
  } while (cVar1 != '\0');
  if ((iVar3 != 0) || (DAT_013bdc98 == '\0')) {
    return;
  }
  FUN_003b1fe0();
  FUN_003ae460();
  FUN_003b4300();
  iVar3 = DAT_013b8eb0;
  if (-1 < DAT_013b8eb0) {
    FUN_003af720(DAT_013bdc88);
    FUN_003acc40();
    iVar3 = close(DAT_013b8eb0);
  }
  FUN_003b2b00(iVar3);
  FUN_003b3f00();
  DAT_013bdc98 = 0;
  return;
}

