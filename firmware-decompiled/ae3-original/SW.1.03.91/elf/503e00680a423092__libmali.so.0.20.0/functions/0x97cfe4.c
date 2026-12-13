// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0097cfe4
// address: 0x97cfe4
// body: available
// range: 0x97cfe4-0x97d08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0097cfe4(undefined8 param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  code *pcVar4;
  
  while( true ) {
    if (*param_2 == '\r') {
      return *(short *)(param_2 + 2) != 4;
    }
    if (*param_2 != '\f') {
      iVar2 = *(int *)(param_2 + 0x34);
      bVar1 = iVar2 - 7U < 2;
      if (bVar1 || (iVar2 == 2 || iVar2 == 0x10)) {
        return bVar1 || (iVar2 == 2 || iVar2 == 0x10);
      }
      return *(short *)(param_2 + 2) == 0x3b;
    }
    sVar3 = *(short *)(param_2 + 2);
    if ((ushort)(sVar3 - 0xfU) < 2 || sVar3 == 0x1f) {
      return true;
    }
    if (sVar3 == 0x42) break;
    param_2 = *(char **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18);
    if (param_2 == (char *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x97d03c);
      (*pcVar4)();
    }
  }
  return true;
}

