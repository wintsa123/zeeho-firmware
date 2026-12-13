// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00747698
// address: 0x747698
// body: available
// range: 0x747698-0x747963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00747698(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  if ((param_1 != param_2) && (param_2 != param_3)) {
    lVar11 = (long)param_2 - (long)param_1 >> 3;
    lVar12 = lVar11 * -0x5555555555555555;
    lVar13 = ((long)param_3 - (long)param_1 >> 3) * -0x5555555555555555;
    lVar11 = lVar13 + lVar11 * 0x5555555555555555;
    if (lVar12 == lVar11) {
      lVar13 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_2 + lVar13);
        puVar2 = (undefined8 *)((long)param_1 + lVar13);
        lVar13 = lVar13 + 0x18;
        uVar9 = puVar1[1];
        uVar3 = *puVar2;
        uVar10 = puVar2[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar9;
        uVar9 = puVar2[2];
        puVar2[2] = puVar1[2];
        puVar1[2] = uVar9;
        *puVar1 = uVar3;
        puVar1[1] = uVar10;
      } while (lVar13 != ((((ulong)((long)param_2 - (long)(param_1 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                          0x1fffffffffffffff) + 1) * 0x18);
    }
    else {
      lVar8 = lVar12;
      if (lVar11 <= lVar12) goto LAB_0074778c;
      while( true ) {
        if (lVar8 == 1) {
          uVar10 = param_1[2];
          uVar3 = *param_1;
          uVar9 = param_1[1];
          sVar6 = (long)param_1 + (lVar13 * 0x18 - (long)(param_1 + 3));
          if (((long)sVar6 >> 3) * -0x5555555555555555 != 0) {
            memmove(param_1,param_1 + 3,sVar6);
          }
          param_1[lVar13 * 3 + -3] = uVar3;
          param_1[lVar13 * 3 + -2] = uVar9;
          param_1[lVar13 * 3 + -1] = uVar10;
          return;
        }
        if (0 < lVar11) {
          lVar7 = 0;
          lVar12 = 0;
          do {
            puVar1 = (undefined8 *)((long)param_1 + lVar7 + lVar8 * 0x18);
            puVar2 = (undefined8 *)((long)param_1 + lVar7);
            lVar12 = lVar12 + 1;
            lVar7 = lVar7 + 0x18;
            uVar9 = puVar1[1];
            uVar3 = *puVar2;
            uVar10 = puVar2[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar9;
            uVar9 = puVar2[2];
            puVar2[2] = puVar1[2];
            puVar1[2] = uVar9;
            *puVar1 = uVar3;
            puVar1[1] = uVar10;
          } while (lVar12 != lVar11);
          param_1 = param_1 + lVar12 * 3;
        }
        lVar11 = 0;
        if (lVar8 != 0) {
          lVar11 = lVar13 / lVar8;
        }
        lVar13 = lVar13 - lVar11 * lVar8;
        if (lVar13 == 0) break;
        lVar12 = lVar8 - lVar13;
        lVar13 = lVar8;
        while (lVar11 = lVar13 - lVar12, lVar8 = lVar12, lVar11 <= lVar12) {
LAB_0074778c:
          if (lVar11 == 1) {
            sVar6 = (long)(param_1 + lVar13 * 3 + -3) - (long)param_1;
            uVar10 = param_1[lVar13 * 3 + -1];
            uVar3 = param_1[lVar13 * 3 + -3];
            uVar9 = param_1[lVar13 * 3 + -2];
            if (((long)sVar6 >> 3) * -0x5555555555555555 != 0) {
              memmove((void *)((long)param_1 + (lVar13 * 0x18 - sVar6)),param_1,sVar6);
            }
            param_1[2] = uVar10;
            *param_1 = uVar3;
            param_1[1] = uVar9;
            return;
          }
          puVar1 = param_1 + lVar13 * 3;
          param_1 = puVar1 + lVar11 * -3;
          if (0 < lVar12) {
            lVar8 = 0;
            puVar2 = param_1;
            do {
              puVar5 = puVar2 + -3;
              puVar4 = puVar1 + -3;
              uVar9 = puVar1[-2];
              uVar3 = *puVar5;
              uVar10 = puVar2[-2];
              *puVar5 = *puVar4;
              puVar2[-2] = uVar9;
              uVar9 = puVar2[-1];
              lVar8 = lVar8 + 1;
              puVar2[-1] = puVar1[-1];
              puVar1[-1] = uVar9;
              *puVar4 = uVar3;
              puVar1[-2] = uVar10;
              puVar1 = puVar4;
              puVar2 = puVar5;
            } while (lVar8 != lVar12);
            param_1 = param_1 + lVar8 * -3;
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
  }
  return;
}

