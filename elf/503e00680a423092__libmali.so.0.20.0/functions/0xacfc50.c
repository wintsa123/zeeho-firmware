// 功能：功能未能确认；检查条件 param_1[1] == 0。
// rea decompile_all
// name: FUN_00acfc50
// address: 0xacfc50
// body: available
// range: 0xacfc50-0xacfd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00acfc50(long *param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  
  lVar2 = (long)param_2 - (long)param_1;
  plVar4 = param_1;
  if (0 < lVar2 >> 5) {
    if (*param_1 == 0) goto LAB_00acfcf0;
    if (param_1[1] == 0) {
      param_1 = param_1 + 1;
      goto LAB_00acfcf0;
    }
    if (param_1[2] == 0) {
      param_1 = param_1 + 2;
      goto LAB_00acfcf0;
    }
    plVar4 = param_1 + (lVar2 >> 5) * 4;
    plVar3 = param_1;
    if (param_1[3] == 0) {
      param_1 = param_1 + 3;
      goto LAB_00acfcf0;
    }
    while (param_1 = plVar3 + 4, param_1 != plVar4) {
      if (plVar3[4] == 0) goto LAB_00acfcf0;
      if (plVar3[5] == 0) {
        param_1 = plVar3 + 5;
        goto LAB_00acfcf0;
      }
      if (plVar3[6] == 0) {
        param_1 = plVar3 + 6;
        goto LAB_00acfcf0;
      }
      if (plVar3[7] == 0) {
        param_1 = plVar3 + 7;
        goto LAB_00acfcf0;
      }
      plVar3 = param_1;
    }
    lVar2 = (long)param_2 - (long)plVar4;
  }
  lVar2 = lVar2 >> 3;
  if (lVar2 == 2) {
LAB_00acfd28:
    param_1 = plVar4;
    if (*plVar4 == 0) goto LAB_00acfcf0;
    plVar4 = plVar4 + 1;
  }
  else {
    if (lVar2 == 3) {
      param_1 = plVar4;
      if (*plVar4 == 0) goto LAB_00acfcf0;
      plVar4 = plVar4 + 1;
      goto LAB_00acfd28;
    }
    if (lVar2 != 1) {
      return param_2;
    }
  }
  param_1 = plVar4;
  if (*plVar4 != 0) {
    return param_2;
  }
LAB_00acfcf0:
  if (param_2 != param_1) {
    plVar4 = param_1 + 1;
    bVar1 = param_2 == plVar4;
    while (!bVar1) {
      lVar2 = *plVar4;
      plVar4 = plVar4 + 1;
      bVar1 = param_2 == plVar4;
      if (lVar2 != 0) {
        *param_1 = lVar2;
        param_1 = param_1 + 1;
      }
    }
  }
  return param_1;
}

