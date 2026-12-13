// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00fa718c
// address: 0xfa718c
// body: available
// range: 0xfa718c-0xfa738f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa718c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  
  if ((param_1 != param_2) && (param_2 != param_3)) {
    lVar11 = (long)param_2 - (long)param_1 >> 3;
    lVar12 = lVar11 * -0x3333333333333333;
    lVar13 = ((long)param_3 - (long)param_1 >> 3) * -0x3333333333333333;
    lVar11 = lVar13 + lVar11 * 0x3333333333333333;
    if (lVar12 == lVar11) {
      lVar13 = 0;
      do {
        puVar7 = (undefined8 *)((long)param_2 + lVar13);
        puVar1 = (undefined8 *)((long)param_1 + lVar13);
        lVar13 = lVar13 + 0x28;
        uVar3 = puVar7[1];
        uVar2 = *puVar1;
        uVar4 = puVar1[1];
        *puVar1 = *puVar7;
        puVar1[1] = uVar3;
        uVar3 = puVar1[2];
        uVar5 = puVar1[3];
        uVar14 = puVar7[3];
        puVar1[2] = puVar7[2];
        puVar1[3] = uVar14;
        uVar14 = puVar1[4];
        puVar1[4] = puVar7[4];
        puVar7[4] = uVar14;
        *puVar7 = uVar2;
        puVar7[1] = uVar4;
        puVar7[2] = uVar3;
        puVar7[3] = uVar5;
      } while (lVar13 != (((ulong)((long)param_2 - (long)(param_1 + 5)) >> 3) * 0xccccccccccccccd &
                         0x1fffffffffffffff) * 0x28 + 0x28);
      return;
    }
    lVar10 = lVar12;
    if (lVar11 <= lVar12) goto LAB_00fa727c;
    while( true ) {
      if (0 < lVar11) {
        lVar9 = 0;
        lVar12 = 0;
        do {
          puVar7 = (undefined8 *)((long)param_1 + lVar9 + lVar10 * 0x28);
          puVar1 = (undefined8 *)((long)param_1 + lVar9);
          lVar12 = lVar12 + 1;
          lVar9 = lVar9 + 0x28;
          uVar3 = puVar7[1];
          uVar2 = *puVar1;
          uVar4 = puVar1[1];
          *puVar1 = *puVar7;
          puVar1[1] = uVar3;
          uVar3 = puVar1[2];
          uVar5 = puVar1[3];
          uVar14 = puVar7[3];
          puVar1[2] = puVar7[2];
          puVar1[3] = uVar14;
          uVar14 = puVar1[4];
          puVar1[4] = puVar7[4];
          puVar7[4] = uVar14;
          *puVar7 = uVar2;
          puVar7[1] = uVar4;
          puVar7[2] = uVar3;
          puVar7[3] = uVar5;
        } while (lVar12 != lVar11);
        param_1 = param_1 + lVar12 * 5;
      }
      lVar11 = 0;
      if (lVar10 != 0) {
        lVar11 = lVar13 / lVar10;
      }
      lVar13 = lVar13 - lVar11 * lVar10;
      if (lVar13 == 0) break;
      lVar12 = lVar10 - lVar13;
      lVar13 = lVar10;
      while (lVar11 = lVar13 - lVar12, lVar10 = lVar12, lVar11 <= lVar12) {
LAB_00fa727c:
        puVar7 = param_1 + lVar13 * 5;
        param_1 = puVar7 + lVar11 * -5;
        if (0 < lVar12) {
          lVar10 = 0;
          puVar1 = param_1;
          do {
            puVar8 = puVar1 + -5;
            puVar6 = puVar7 + -5;
            uVar3 = puVar7[-4];
            uVar2 = *puVar8;
            uVar4 = puVar1[-4];
            *puVar8 = *puVar6;
            puVar1[-4] = uVar3;
            uVar3 = puVar1[-3];
            uVar5 = puVar1[-2];
            uVar14 = puVar7[-2];
            puVar1[-3] = puVar7[-3];
            puVar1[-2] = uVar14;
            uVar14 = puVar1[-1];
            lVar10 = lVar10 + 1;
            puVar1[-1] = puVar7[-1];
            puVar7[-1] = uVar14;
            *puVar6 = uVar2;
            puVar7[-4] = uVar4;
            puVar7[-3] = uVar3;
            puVar7[-2] = uVar5;
            puVar7 = puVar6;
            puVar1 = puVar8;
          } while (lVar10 != lVar12);
          param_1 = param_1 + lVar10 * -5;
        }
        lVar12 = 0;
        if (lVar11 != 0) {
          lVar12 = lVar13 / lVar11;
        }
        lVar12 = lVar13 - lVar12 * lVar11;
        lVar13 = lVar11;
        if (lVar12 == 0) {
          return;
        }
      }
    }
  }
  return;
}

