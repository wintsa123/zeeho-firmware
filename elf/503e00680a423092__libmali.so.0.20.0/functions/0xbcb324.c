// 功能：功能未能确认；可见将 4 写入 DAT_013f23ec 的操作。
// rea decompile_all
// name: FUN_00bcb324
// address: 0xbcb324
// body: available
// range: 0xbcb324-0xbcb3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bcb324(void)

{
  int iVar1;
  
  if (((DAT_013f2440 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_013f2440), iVar1 != 0)) {
    DAT_013f23e0 = &DAT_013f23f0;
    DAT_013f2410 = &DAT_013f2420;
    DAT_013f23ec = 4;
    DAT_013f241c = 4;
    DAT_013f23f0 = 1;
    DAT_013f23e8 = 1;
    DAT_013f2418 = 0;
    __cxa_guard_release(&DAT_013f2440);
    __cxa_atexit(FUN_00bcb170,&DAT_013f23e0,&PTR_LOOP_013b6a20);
    return &DAT_013f23e0;
  }
  return &DAT_013f23e0;
}

