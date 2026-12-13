// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e15354
// address: 0xe15354
// body: available
// range: 0xe15354-0xe15487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e15354(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  lVar6 = (long)param_2 - (long)param_1 >> 4;
  lVar9 = param_3 - (long)param_1 >> 4;
  lVar8 = lVar9 - lVar6;
  if (lVar6 == lVar8) {
    puVar1 = param_2;
    if (param_1 != param_2) {
      do {
        uVar7 = *param_1;
        puVar3 = param_1 + 2;
        *param_1 = *puVar1;
        *puVar1 = uVar7;
        uVar7 = param_1[1];
        param_1[1] = puVar1[1];
        puVar1[1] = uVar7;
        param_1 = puVar3;
        puVar1 = puVar1 + 2;
      } while (param_2 != puVar3);
      return;
    }
  }
  else {
    lVar5 = lVar6;
    if (lVar8 <= lVar6) goto LAB_00e153f0;
    while( true ) {
      if (0 < lVar8) {
        lVar6 = 0;
        puVar1 = param_1 + lVar5 * 2;
        puVar3 = param_1;
        do {
          uVar7 = *puVar3;
          lVar6 = lVar6 + 1;
          *puVar3 = *puVar1;
          *puVar1 = uVar7;
          uVar7 = puVar3[1];
          puVar3[1] = puVar1[1];
          puVar1[1] = uVar7;
          puVar1 = puVar1 + 2;
          puVar3 = puVar3 + 2;
        } while (lVar6 != lVar8);
        param_1 = param_1 + lVar6 * 2;
      }
      lVar6 = 0;
      if (lVar5 != 0) {
        lVar6 = lVar9 / lVar5;
      }
      lVar9 = lVar9 - lVar6 * lVar5;
      if (lVar9 == 0) break;
      lVar6 = lVar5 - lVar9;
      lVar9 = lVar5;
      while (lVar8 = lVar9 - lVar6, lVar5 = lVar6, lVar8 <= lVar6) {
LAB_00e153f0:
        puVar1 = param_1 + lVar9 * 2;
        param_1 = puVar1 + lVar8 * -2;
        if (0 < lVar6) {
          lVar5 = 0;
          puVar3 = param_1;
          do {
            puVar4 = puVar3 + -2;
            uVar7 = *puVar4;
            lVar5 = lVar5 + 1;
            puVar2 = puVar1 + -2;
            *puVar4 = *puVar2;
            *puVar2 = uVar7;
            uVar7 = puVar3[-1];
            puVar3[-1] = puVar1[-1];
            puVar1[-1] = uVar7;
            puVar1 = puVar2;
            puVar3 = puVar4;
          } while (lVar5 != lVar6);
          param_1 = param_1 + lVar5 * -2;
        }
        lVar6 = 0;
        if (lVar8 != 0) {
          lVar6 = lVar9 / lVar8;
        }
        lVar6 = lVar9 - lVar6 * lVar8;
        lVar9 = lVar8;
        if (lVar6 == 0) {
          return;
        }
      }
    }
  }
  return;
}

