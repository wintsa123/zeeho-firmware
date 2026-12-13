// 功能：功能未能确认；可见返回表达式 plVar1 != plVar5。
// rea decompile_all
// name: FUN_007a336c
// address: 0x7a336c
// body: available
// range: 0x7a336c-0x7a34c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007a336c(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  plVar4 = (long *)*param_1;
  lVar6 = param_1[1] * 8 >> 5;
  plVar1 = plVar4 + param_1[1];
  if (0 < lVar6) {
    lVar3 = *param_2;
    if (*plVar4 == lVar3) goto LAB_007a3430;
    if (lVar3 == plVar4[1]) {
      plVar5 = plVar4 + 1;
LAB_007a3468:
      return plVar1 != plVar5;
    }
    if (lVar3 == plVar4[2]) {
      plVar5 = plVar4 + 2;
      goto LAB_007a3468;
    }
    plVar2 = plVar4 + lVar6 * 4;
    plVar5 = plVar4;
    if (lVar3 == plVar4[3]) {
      plVar5 = plVar4 + 3;
      goto LAB_007a3468;
    }
    while (plVar4 = plVar5 + 4, plVar2 != plVar4) {
      if (lVar3 == plVar5[4]) goto LAB_007a3430;
      if (lVar3 == plVar5[5]) {
        plVar5 = plVar5 + 5;
        goto LAB_007a3468;
      }
      if (lVar3 == plVar5[6]) {
        plVar5 = plVar5 + 6;
        goto LAB_007a3468;
      }
      if (lVar3 == plVar5[7]) {
        plVar5 = plVar5 + 7;
        goto LAB_007a3468;
      }
      plVar5 = plVar4;
    }
  }
  lVar6 = (long)plVar1 - (long)plVar4 >> 3;
  if (lVar6 == 2) {
    lVar6 = *param_2;
LAB_007a3440:
    if (*plVar4 == lVar6) goto LAB_007a3430;
    plVar4 = plVar4 + 1;
  }
  else {
    if (lVar6 == 3) {
      lVar6 = *param_2;
      if (*plVar4 == lVar6) goto LAB_007a3430;
      plVar4 = plVar4 + 1;
      goto LAB_007a3440;
    }
    if (lVar6 != 1) {
      return false;
    }
    lVar6 = *param_2;
  }
  if (*plVar4 != lVar6) {
    return false;
  }
LAB_007a3430:
  return plVar1 != plVar4;
}

