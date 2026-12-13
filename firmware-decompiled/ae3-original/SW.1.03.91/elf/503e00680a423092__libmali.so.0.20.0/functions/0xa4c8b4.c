// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00a4c8b4
// address: 0xa4c8b4
// body: available
// range: 0xa4c8b4-0xa4c9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a4c8b4(long param_1,long param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  
  bVar2 = param_3 == param_2 || param_3 == 0;
  if (param_3 != param_2 && param_3 != 0) {
    if (param_2 == 0) {
      return bVar2;
    }
    if (param_2 == *(long *)(param_3 + 8)) {
      return true;
    }
    if (param_3 == *(long *)(param_2 + 8)) {
      return bVar2;
    }
    if (*(uint *)(param_3 + 0x10) <= *(uint *)(param_2 + 0x10)) {
      return bVar2;
    }
    if (*(char *)(param_1 + 0x40) == '\0') {
      uVar1 = *(int *)(param_1 + 0x44) + 1;
      *(uint *)(param_1 + 0x44) = uVar1;
      if (uVar1 < 0x21) {
        lVar4 = *(long *)(param_3 + 8);
        while ((lVar3 = lVar4, lVar3 != 0 && (*(uint *)(param_2 + 0x10) <= *(uint *)(lVar3 + 0x10)))
              ) {
          param_3 = lVar3;
          lVar4 = *(long *)(lVar3 + 8);
        }
        return param_2 == param_3;
      }
      FUN_00a4c750();
      if (*(uint *)(param_3 + 0x30) < *(uint *)(param_2 + 0x30)) {
        return bVar2;
      }
    }
    else if (*(uint *)(param_3 + 0x30) < *(uint *)(param_2 + 0x30)) {
      return bVar2;
    }
    if (*(uint *)(param_2 + 0x34) < *(uint *)(param_3 + 0x34)) {
      return bVar2;
    }
  }
  return true;
}

