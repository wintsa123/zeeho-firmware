// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e150cc
// address: 0xe150cc
// body: available
// range: 0xe150cc-0xe1514f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e150cc(long param_1,undefined8 param_2)

{
  byte bVar1;
  code *pcVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x10) == '\x1d') {
    lVar3 = *(long *)(*(long *)(param_1 + -0x48) + 0x30);
  }
  while( true ) {
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xe15100);
      (*pcVar2)();
    }
    bVar1 = *(byte *)(lVar3 + -8);
    if (bVar1 != 0x4e) break;
    lVar3 = *(long *)(lVar3 + 8);
  }
  if ((bVar1 - 0x4a < 2) || (bVar1 == 0x59)) {
    return *(long *)(lVar3 + 8);
  }
  if (bVar1 == 0x22) {
    lVar3 = FUN_00e7d2d4(param_2);
    return lVar3;
  }
  return lVar3;
}

