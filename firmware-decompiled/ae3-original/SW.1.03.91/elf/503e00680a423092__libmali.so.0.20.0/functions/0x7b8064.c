// 功能：功能未能确认。
// rea decompile_all
// name: FUN_007b8064
// address: 0x7b8064
// body: available
// range: 0x7b8064-0x7b8197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b8064(undefined4 *param_1,undefined4 *param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  
  lVar7 = (long)param_2 - (long)param_1 >> 4;
  lVar10 = param_3 - (long)param_1 >> 4;
  lVar8 = lVar10 - lVar7;
  if (lVar7 == lVar8) {
    puVar2 = param_2;
    if (param_1 != param_2) {
      do {
        uVar1 = *param_1;
        puVar4 = param_1 + 4;
        *param_1 = *puVar2;
        *puVar2 = uVar1;
        uVar9 = *(undefined8 *)(param_1 + 2);
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(puVar2 + 2);
        *(undefined8 *)(puVar2 + 2) = uVar9;
        param_1 = puVar4;
        puVar2 = puVar2 + 4;
      } while (param_2 != puVar4);
      return;
    }
  }
  else {
    lVar6 = lVar7;
    if (lVar8 <= lVar7) goto LAB_007b8100;
    while( true ) {
      if (0 < lVar8) {
        lVar7 = 0;
        puVar2 = param_1 + lVar6 * 4;
        puVar4 = param_1;
        do {
          uVar1 = *puVar4;
          lVar7 = lVar7 + 1;
          *puVar4 = *puVar2;
          *puVar2 = uVar1;
          uVar9 = *(undefined8 *)(puVar4 + 2);
          *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(puVar2 + 2);
          *(undefined8 *)(puVar2 + 2) = uVar9;
          puVar2 = puVar2 + 4;
          puVar4 = puVar4 + 4;
        } while (lVar7 != lVar8);
        param_1 = param_1 + lVar7 * 4;
      }
      lVar7 = 0;
      if (lVar6 != 0) {
        lVar7 = lVar10 / lVar6;
      }
      lVar10 = lVar10 - lVar7 * lVar6;
      if (lVar10 == 0) break;
      lVar7 = lVar6 - lVar10;
      lVar10 = lVar6;
      while (lVar8 = lVar10 - lVar7, lVar6 = lVar7, lVar8 <= lVar7) {
LAB_007b8100:
        puVar2 = param_1 + lVar10 * 4;
        param_1 = puVar2 + lVar8 * -4;
        if (0 < lVar7) {
          lVar6 = 0;
          puVar4 = param_1;
          do {
            puVar5 = puVar4 + -4;
            uVar1 = *puVar5;
            lVar6 = lVar6 + 1;
            puVar3 = puVar2 + -4;
            *puVar5 = *puVar3;
            *puVar3 = uVar1;
            uVar9 = *(undefined8 *)(puVar4 + -2);
            *(undefined8 *)(puVar4 + -2) = *(undefined8 *)(puVar2 + -2);
            *(undefined8 *)(puVar2 + -2) = uVar9;
            puVar2 = puVar3;
            puVar4 = puVar5;
          } while (lVar6 != lVar7);
          param_1 = param_1 + lVar6 * -4;
        }
        lVar7 = 0;
        if (lVar8 != 0) {
          lVar7 = lVar10 / lVar8;
        }
        lVar7 = lVar10 - lVar7 * lVar8;
        lVar10 = lVar8;
        if (lVar7 == 0) {
          return;
        }
      }
    }
  }
  return;
}

