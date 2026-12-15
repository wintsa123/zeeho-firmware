// 功能：功能未能确认；可见返回表达式 plVar5 + 1。
// rea decompile_all
// name: FUN_00eb4ca8
// address: 0xeb4ca8
// body: available
// range: 0xeb4ca8-0xeb4de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00eb4ca8(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  
  plVar5 = (long *)*param_1;
  lVar3 = (long)((ulong)*(uint *)(param_1 + 1) * 8) >> 5;
  if (lVar3 == 0) {
    plVar2 = plVar5;
  }
  else {
    lVar1 = *param_2;
    if (*plVar5 == lVar1) {
      return plVar5;
    }
    if (lVar1 == plVar5[1]) {
      return plVar5 + 1;
    }
    if (lVar1 == plVar5[2]) {
      return plVar5 + 2;
    }
    plVar4 = plVar5;
    if (lVar1 == plVar5[3]) {
      return plVar5 + 3;
    }
    while( true ) {
      lVar3 = lVar3 + -1;
      plVar2 = plVar4 + 4;
      if (lVar3 == 0) break;
      if (lVar1 == plVar4[4]) {
        return plVar2;
      }
      if (lVar1 == plVar4[5]) {
        return plVar4 + 5;
      }
      if (lVar1 == plVar4[6]) {
        return plVar4 + 6;
      }
      if (lVar1 == plVar4[7]) {
        return plVar4 + 7;
      }
      plVar4 = plVar2;
    }
  }
  plVar5 = plVar5 + *(uint *)(param_1 + 1);
  lVar3 = (long)plVar5 - (long)plVar2 >> 3;
  if (lVar3 == 2) {
    lVar3 = *param_2;
  }
  else {
    if (lVar3 != 3) {
      if (lVar3 != 1) {
        return plVar5;
      }
      lVar3 = *param_2;
      goto LAB_00eb4d80;
    }
    lVar3 = *param_2;
    if (*plVar2 == lVar3) {
      return plVar2;
    }
    plVar2 = plVar2 + 1;
  }
  if (lVar3 == *plVar2) {
    return plVar2;
  }
  plVar2 = plVar2 + 1;
LAB_00eb4d80:
  if (lVar3 == *plVar2) {
    plVar5 = plVar2;
  }
  return plVar5;
}

