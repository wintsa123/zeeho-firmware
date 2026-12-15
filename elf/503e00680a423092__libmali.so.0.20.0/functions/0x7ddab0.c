// 功能：功能未能确认；可见返回表达式 param_1 + 5。
// rea decompile_all
// name: FUN_007ddab0
// address: 0x7ddab0
// body: available
// range: 0x7ddab0-0x7ddc3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_007ddab0(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  lVar1 = ((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333;
  if (0 < lVar1 >> 2) {
    lVar2 = *param_3;
    plVar3 = param_1 + (lVar1 >> 2) * 0x14;
    do {
      if ((*param_1 == lVar2) && ((int)param_1[1] == (int)param_3[1])) {
        return param_1;
      }
      if ((param_1[5] == lVar2) && ((int)param_1[6] == (int)param_3[1])) {
        return param_1 + 5;
      }
      if ((param_1[10] == lVar2) && ((int)param_1[0xb] == (int)param_3[1])) {
        return param_1 + 10;
      }
      if ((param_1[0xf] == lVar2) && ((int)param_1[0x10] == (int)param_3[1])) {
        return param_1 + 0xf;
      }
      param_1 = param_1 + 0x14;
    } while (param_1 != plVar3);
    lVar1 = ((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333;
  }
  if (lVar1 == 2) {
    lVar1 = *param_3;
  }
  else {
    if (lVar1 != 3) {
      if (lVar1 != 1) {
        return param_2;
      }
      lVar1 = *param_3;
      goto LAB_007ddbd0;
    }
    lVar1 = *param_3;
    if (*param_1 == lVar1) {
      if ((int)param_1[1] == (int)param_3[1]) {
        return param_1;
      }
      param_1 = param_1 + 5;
    }
    else {
      param_1 = param_1 + 5;
    }
  }
  if ((*param_1 == lVar1) && ((int)param_1[1] == (int)param_3[1])) {
    return param_1;
  }
  param_1 = param_1 + 5;
LAB_007ddbd0:
  if (*param_1 != lVar1) {
    return param_2;
  }
  if ((int)param_1[1] == (int)param_3[1]) {
    param_2 = param_1;
  }
  return param_2;
}

