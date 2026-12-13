// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0094cf00
// address: 0x94cf00
// body: available
// range: 0x94cf00-0x94d0df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094cf00(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  if ((param_1 != param_2) && (param_2 != param_3)) {
    lVar11 = (long)param_2 - (long)param_1 >> 3;
    lVar12 = lVar11 * -0x5555555555555555;
    lVar13 = ((long)param_3 - (long)param_1 >> 3) * -0x5555555555555555;
    lVar11 = lVar13 + lVar11 * 0x5555555555555555;
    if (lVar12 == lVar11) {
      lVar12 = 0;
      do {
        puVar3 = (undefined8 *)((long)param_2 + lVar12);
        puVar5 = (undefined8 *)((long)param_1 + lVar12);
        lVar12 = lVar12 + 0x18;
        uVar9 = puVar3[1];
        uVar1 = *puVar5;
        uVar2 = puVar5[1];
        *puVar5 = *puVar3;
        puVar5[1] = uVar9;
        uVar9 = puVar5[2];
        puVar5[2] = puVar3[2];
        puVar3[2] = uVar9;
        *puVar3 = uVar1;
        puVar3[1] = uVar2;
      } while (lVar12 != ((((ulong)((long)param_2 - (long)(param_1 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                          0x1fffffffffffffff) + 1) * 0x18);
    }
    else {
      if (lVar11 <= lVar12) goto LAB_0094cfe4;
      while( true ) {
        lVar10 = lVar12;
        if (0 < lVar11) {
          lVar7 = 0;
          lVar12 = 0;
          do {
            puVar3 = (undefined8 *)((long)param_1 + lVar7 + lVar10 * 0x18);
            puVar5 = (undefined8 *)((long)param_1 + lVar7);
            lVar12 = lVar12 + 1;
            lVar7 = lVar7 + 0x18;
            uVar9 = puVar3[1];
            uVar1 = *puVar5;
            uVar2 = puVar5[1];
            *puVar5 = *puVar3;
            puVar5[1] = uVar9;
            uVar9 = puVar5[2];
            puVar5[2] = puVar3[2];
            puVar3[2] = uVar9;
            *puVar3 = uVar1;
            puVar3[1] = uVar2;
          } while (lVar12 != lVar11);
          param_1 = param_1 + lVar12 * 3;
        }
        lVar12 = 0;
        if (lVar10 != 0) {
          lVar12 = lVar13 / lVar10;
        }
        lVar13 = lVar13 - lVar12 * lVar10;
        if (lVar13 == 0) break;
        lVar12 = lVar10 - lVar13;
        while (lVar11 = lVar10 - lVar12, lVar13 = lVar10, lVar11 <= lVar12) {
LAB_0094cfe4:
          lVar10 = lVar11;
          puVar3 = param_1 + lVar13 * 3;
          param_1 = puVar3 + lVar10 * -3;
          if (0 < lVar12) {
            lVar11 = 0;
            puVar5 = param_1;
            do {
              puVar4 = puVar3 + -3;
              puVar6 = puVar5 + -3;
              lVar11 = lVar11 + 1;
              uVar8 = puVar5[-1];
              uVar9 = puVar3[-2];
              uVar1 = *puVar6;
              uVar2 = puVar5[-2];
              *puVar6 = *puVar4;
              puVar5[-2] = uVar9;
              puVar5[-1] = puVar3[-1];
              puVar3[-1] = uVar8;
              *puVar4 = uVar1;
              puVar3[-2] = uVar2;
              puVar3 = puVar4;
              puVar5 = puVar6;
            } while (lVar11 != lVar12);
            param_1 = param_1 + lVar11 * -3;
          }
          lVar12 = 0;
          if (lVar10 != 0) {
            lVar12 = lVar13 / lVar10;
          }
          lVar12 = lVar13 - lVar12 * lVar10;
          if (lVar12 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}

