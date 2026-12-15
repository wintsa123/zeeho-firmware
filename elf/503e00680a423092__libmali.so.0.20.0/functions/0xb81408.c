// 功能：功能未能确认；可见返回表达式 piVar4 != piVar1。
// rea decompile_all
// name: FUN_00b81408
// address: 0xb81408
// body: available
// range: 0xb81408-0xb8157b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b81408(long *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  
  uVar2 = *param_2;
  lVar7 = *(long *)(*param_1 + 0x38);
  piVar4 = (int *)(lVar7 + (ulong)uVar2 * 4);
  piVar1 = (int *)(lVar7 + (ulong)((uVar2 + param_2[1]) - 1) * 4 + 4);
  lVar3 = (long)piVar1 - (long)piVar4;
  piVar6 = piVar4;
  if (0 < lVar3 >> 4) {
    if (*(int *)(lVar7 + (ulong)uVar2 * 4) == -1) {
LAB_00b814ec:
      return piVar4 != piVar1;
    }
    if (piVar4[1] == -1) {
      piVar6 = piVar4 + 1;
      goto LAB_00b81528;
    }
    if (piVar4[2] == -1) {
      piVar6 = piVar4 + 2;
      goto LAB_00b81528;
    }
    piVar6 = piVar4 + (lVar3 >> 4) * 4;
    piVar5 = piVar4;
    if (piVar4[3] == -1) {
      piVar6 = piVar4 + 3;
      goto LAB_00b81528;
    }
    while (piVar4 = piVar5 + 4, piVar6 != piVar4) {
      if (piVar5[4] == -1) goto LAB_00b814ec;
      if (piVar5[5] == -1) {
        return piVar1 != piVar5 + 5;
      }
      if (piVar5[6] == -1) {
        return piVar1 != piVar5 + 6;
      }
      if (piVar5[7] == -1) {
        return piVar1 != piVar5 + 7;
      }
      piVar5 = piVar4;
    }
    lVar3 = (long)piVar1 - (long)piVar6;
  }
  lVar3 = lVar3 >> 2;
  if (lVar3 == 2) {
LAB_00b81508:
    if (*piVar6 == -1) goto LAB_00b81528;
    piVar6 = piVar6 + 1;
  }
  else {
    if (lVar3 == 3) {
      if (*piVar6 == -1) goto LAB_00b81528;
      piVar6 = piVar6 + 1;
      goto LAB_00b81508;
    }
    if (lVar3 != 1) {
      return false;
    }
  }
  if (*piVar6 != -1) {
    return false;
  }
LAB_00b81528:
  return piVar1 != piVar6;
}

