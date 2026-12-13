// 功能：功能未能确认。
// rea decompile_all
// name: FUN_005db2f4
// address: 0x5db2f4
// body: available
// range: 0x5db2f4-0x5db3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005db2f4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar9 = (long)param_2 - (long)param_1 >> 4;
  lVar11 = param_3 - (long)param_1 >> 4;
  lVar10 = lVar11 - lVar9;
  if (lVar9 == lVar10) {
    puVar4 = param_2;
    if (param_1 != param_2) {
      do {
        uVar2 = puVar4[1];
        uVar1 = *param_1;
        uVar3 = param_1[1];
        puVar7 = param_1 + 2;
        *param_1 = *puVar4;
        param_1[1] = uVar2;
        *puVar4 = uVar1;
        puVar4[1] = uVar3;
        param_1 = puVar7;
        puVar4 = puVar4 + 2;
      } while (param_2 != puVar7);
      return;
    }
  }
  else {
    lVar6 = lVar9;
    if (lVar10 <= lVar9) goto LAB_005db378;
    while( true ) {
      if (0 < lVar10) {
        lVar9 = 0;
        puVar4 = param_1 + lVar6 * 2;
        puVar7 = param_1;
        do {
          uVar2 = puVar4[1];
          uVar1 = *puVar7;
          uVar3 = puVar7[1];
          lVar9 = lVar9 + 1;
          *puVar7 = *puVar4;
          puVar7[1] = uVar2;
          *puVar4 = uVar1;
          puVar4[1] = uVar3;
          puVar4 = puVar4 + 2;
          puVar7 = puVar7 + 2;
        } while (lVar9 != lVar10);
        param_1 = param_1 + lVar9 * 2;
      }
      lVar9 = 0;
      if (lVar6 != 0) {
        lVar9 = lVar11 / lVar6;
      }
      lVar11 = lVar11 - lVar9 * lVar6;
      if (lVar11 == 0) break;
      lVar9 = lVar6 - lVar11;
      lVar11 = lVar6;
      while (lVar10 = lVar11 - lVar9, lVar6 = lVar9, lVar10 <= lVar9) {
LAB_005db378:
        puVar4 = param_1 + lVar11 * 2;
        param_1 = puVar4 + lVar10 * -2;
        if (0 < lVar9) {
          lVar6 = 0;
          puVar7 = param_1;
          do {
            puVar8 = puVar7 + -2;
            uVar1 = *puVar8;
            uVar2 = puVar7[-1];
            puVar5 = puVar4 + -2;
            uVar3 = puVar4[-1];
            lVar6 = lVar6 + 1;
            *puVar8 = *puVar5;
            puVar7[-1] = uVar3;
            *puVar5 = uVar1;
            puVar4[-1] = uVar2;
            puVar4 = puVar5;
            puVar7 = puVar8;
          } while (lVar6 != lVar9);
          param_1 = param_1 + lVar6 * -2;
        }
        lVar9 = 0;
        if (lVar10 != 0) {
          lVar9 = lVar11 / lVar10;
        }
        lVar9 = lVar11 - lVar9 * lVar10;
        lVar11 = lVar10;
        if (lVar9 == 0) {
          return;
        }
      }
    }
  }
  return;
}

