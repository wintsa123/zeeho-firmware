// 功能：功能未能确认；可见返回表达式 param_1 + 3。
// rea decompile_all
// name: FUN_00be9358
// address: 0xbe9358
// body: available
// range: 0xbe9358-0xbe94b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00be9358(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
  plVar2 = param_1;
  if (0 < lVar3 >> 2) {
    lVar4 = *param_3;
    if (*param_1 == lVar4) {
      return param_1;
    }
    if (lVar4 == param_1[3]) {
      return param_1 + 3;
    }
    if (lVar4 == param_1[6]) {
      return param_1 + 6;
    }
    if (lVar4 == param_1[9]) {
      return param_1 + 9;
    }
    plVar2 = param_1 + (lVar3 >> 2) * 0xc;
    while (plVar1 = param_1 + 0xc, plVar2 != plVar1) {
      if (param_1[0xc] == lVar4) {
        return plVar1;
      }
      if (param_1[0xf] == lVar4) {
        return param_1 + 0xf;
      }
      if (param_1[0x12] == lVar4) {
        return param_1 + 0x12;
      }
      if (param_1[0x15] == lVar4) {
        return param_1 + 0x15;
      }
      param_1 = plVar1;
    }
    lVar3 = ((long)param_2 - (long)plVar2 >> 3) * -0x5555555555555555;
  }
  if (lVar3 == 2) {
    lVar3 = *param_3;
  }
  else {
    if (lVar3 != 3) {
      if (lVar3 != 1) {
        return param_2;
      }
      lVar3 = *param_3;
      goto LAB_00be9454;
    }
    lVar3 = *param_3;
    if (*plVar2 == lVar3) {
      return plVar2;
    }
    plVar2 = plVar2 + 3;
  }
  if (*plVar2 == lVar3) {
    return plVar2;
  }
  plVar2 = plVar2 + 3;
LAB_00be9454:
  if (*plVar2 == lVar3) {
    param_2 = plVar2;
  }
  return param_2;
}

