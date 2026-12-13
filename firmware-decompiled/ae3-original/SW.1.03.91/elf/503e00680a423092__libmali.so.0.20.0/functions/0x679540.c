// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00679540
// address: 0x679540
// body: available
// range: 0x679540-0x67962b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00679540(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  
  uVar2 = *(int *)(param_1 + 2) + 0x3fU >> 6;
  uVar3 = (int)param_2[2] + 0x3fU >> 6;
  uVar1 = uVar2;
  if (uVar3 < uVar2) {
    uVar1 = uVar3;
  }
  uVar6 = (ulong)uVar1;
  if (uVar1 == 0) {
    if (uVar2 == 0) {
LAB_006795e8:
      if (uVar1 == uVar3) {
        return 1;
      }
      lVar5 = *(long *)(*param_2 + (ulong)uVar1 * 8);
      while (lVar5 == 0) {
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        if (uVar1 == uVar3) {
          return 1;
        }
        lVar5 = *(long *)(*param_2 + uVar6 * 8);
      }
    }
    else {
      plVar8 = (long *)*param_1;
      lVar5 = 0;
LAB_006795b8:
      lVar5 = *(long *)((long)plVar8 + lVar5);
      while (lVar5 == 0) {
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        if (uVar1 == uVar2) {
          return 1;
        }
        lVar5 = plVar8[uVar6];
      }
    }
  }
  else {
    plVar8 = (long *)*param_1;
    plVar7 = (long *)*param_2;
    if (*plVar8 == *plVar7) {
      plVar4 = plVar8;
      do {
        plVar7 = plVar7 + 1;
        plVar4 = plVar4 + 1;
        if (plVar4 == plVar8 + (ulong)(uVar1 - 1) + 1) {
          if (uVar2 == uVar1) goto LAB_006795e8;
          lVar5 = uVar6 << 3;
          goto LAB_006795b8;
        }
      } while (*plVar4 == *plVar7);
    }
  }
  return 0;
}

