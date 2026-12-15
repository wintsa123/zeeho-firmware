// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00ed3b0c
// address: 0xed3b0c
// body: available
// range: 0xed3b0c-0xed3bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ed3b0c(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  
  if (0 < param_2) {
    lVar4 = 0;
    bVar2 = false;
    bVar3 = false;
    do {
      iVar1 = param_1[lVar4];
      lVar4 = lVar4 + 1;
      if (iVar1 != -1) {
        bVar2 = (bool)(bVar2 | param_2 <= iVar1);
        bVar3 = (bool)(bVar3 | iVar1 < param_2);
        if ((bVar2) && (bVar3)) {
          return 0;
        }
      }
    } while ((int)lVar4 < param_2);
    if (1 < *param_1 + 1U && param_2 != *param_1) {
      return 0;
    }
    piVar5 = param_1 + 1;
    while (piVar5 != param_1 + (ulong)(param_2 - 1) + 1) {
      piVar6 = piVar5 + 1;
      iVar1 = *piVar5;
      piVar5 = piVar6;
      if ((1 < iVar1 + 1U) && (iVar1 != param_2)) {
        return 0;
      }
    }
  }
  return 1;
}

