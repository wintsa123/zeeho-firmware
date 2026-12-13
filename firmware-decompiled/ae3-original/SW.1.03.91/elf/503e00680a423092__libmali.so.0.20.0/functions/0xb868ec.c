// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b868ec
// address: 0xb868ec
// body: available
// range: 0xb868ec-0xb86c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b868ec(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 *local_18;
  long local_10;
  long local_8;
  
  if ((param_1 != param_2) && (param_3 != param_2)) {
    lVar13 = (long)param_2 - (long)param_1 >> 4;
    local_8 = ((long)param_3 - (long)param_1 >> 4) * -0x5555555555555555;
    lVar14 = lVar13 * -0x5555555555555555;
    lVar13 = local_8 + lVar13 * 0x5555555555555555;
    if (lVar13 == lVar14) {
      puVar9 = param_2;
      do {
        puVar10 = param_1 + 6;
        FUN_00b867f8(param_1,puVar9);
        param_1 = puVar10;
        puVar9 = puVar9 + 6;
      } while (param_2 != puVar10);
      return;
    }
    local_10 = lVar14;
    local_18 = param_1;
    if (lVar13 <= lVar14) goto LAB_00b86aac;
    while( true ) {
      if (0 < lVar13) {
        puVar9 = local_18 + 1;
        lVar14 = 0;
        puVar10 = local_18 + local_10 * 6;
        do {
          uVar6 = puVar9[-1];
          uVar5 = *puVar9;
          puVar9[-1] = 0;
          *puVar9 = 0;
          uVar7 = puVar9[1];
          puVar9[1] = 0;
          uVar2 = *(undefined4 *)((long)puVar9 + 0x1c);
          puVar9[-1] = *puVar10;
          uVar16 = puVar9[2];
          uVar3 = *(undefined4 *)(puVar9 + 3);
          uVar4 = *(undefined4 *)(puVar9 + 4);
          *puVar10 = 0;
          uVar8 = *puVar9;
          *puVar9 = puVar10[1];
          puVar10[1] = uVar8;
          puVar9[1] = puVar10[2];
          puVar9[2] = puVar10[3];
          *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(puVar10 + 4);
          *(undefined4 *)((long)puVar9 + 0x1c) = *(undefined4 *)((long)puVar10 + 0x24);
          *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar10 + 5);
          puVar10[2] = uVar7;
          pvVar12 = (void *)*puVar10;
          pvVar11 = (void *)puVar10[1];
          *puVar10 = uVar6;
          puVar10[1] = uVar5;
          for (pvVar1 = pvVar12; pvVar1 != pvVar11; pvVar1 = (void *)((long)pvVar1 + 0x80)) {
            free(*(void **)((long)pvVar1 + 0x58));
            free(*(void **)((long)pvVar1 + 0x38));
          }
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
          lVar14 = lVar14 + 1;
          *(undefined4 *)((long)puVar10 + 0x24) = uVar2;
          puVar10[3] = uVar16;
          puVar9 = puVar9 + 6;
          *(undefined4 *)(puVar10 + 4) = uVar3;
          *(undefined4 *)(puVar10 + 5) = uVar4;
          puVar10 = puVar10 + 6;
        } while (lVar14 != lVar13);
        local_18 = local_18 + lVar14 * 6;
      }
      lVar13 = 0;
      if (local_10 != 0) {
        lVar13 = local_8 / local_10;
      }
      local_8 = local_8 - lVar13 * local_10;
      if (local_8 == 0) break;
      lVar14 = local_10 - local_8;
      while( true ) {
        local_8 = local_10;
        lVar13 = local_10 - lVar14;
        local_10 = lVar14;
        if (lVar14 < lVar13) break;
LAB_00b86aac:
        local_10 = lVar13;
        puVar9 = local_18 + local_8 * 6;
        local_18 = puVar9 + local_10 * -6;
        if (0 < lVar14) {
          puVar10 = local_18 + -5;
          lVar13 = 0;
          do {
            puVar15 = puVar9 + -6;
            uVar6 = puVar10[-1];
            uVar5 = *puVar10;
            puVar10[-1] = 0;
            *puVar10 = 0;
            uVar7 = puVar10[1];
            puVar10[1] = 0;
            uVar2 = *(undefined4 *)((long)puVar10 + 0x1c);
            puVar10[-1] = *puVar15;
            uVar16 = puVar10[2];
            uVar3 = *(undefined4 *)(puVar10 + 3);
            uVar4 = *(undefined4 *)(puVar10 + 4);
            *puVar15 = 0;
            uVar8 = *puVar10;
            *puVar10 = puVar9[-5];
            puVar9[-5] = uVar8;
            puVar10[1] = puVar9[-4];
            puVar10[2] = puVar9[-3];
            *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(puVar9 + -2);
            *(undefined4 *)((long)puVar10 + 0x1c) = *(undefined4 *)((long)puVar9 + -0xc);
            *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar9 + -1);
            puVar9[-4] = uVar7;
            pvVar12 = (void *)*puVar15;
            pvVar11 = (void *)puVar9[-5];
            *puVar15 = uVar6;
            puVar9[-5] = uVar5;
            for (pvVar1 = pvVar12; pvVar1 != pvVar11; pvVar1 = (void *)((long)pvVar1 + 0x80)) {
              free(*(void **)((long)pvVar1 + 0x58));
              free(*(void **)((long)pvVar1 + 0x38));
            }
            if (pvVar12 != (void *)0x0) {
              operator_delete(pvVar12);
            }
            lVar13 = lVar13 + 1;
            *(undefined4 *)((long)puVar9 + -0xc) = uVar2;
            puVar9[-3] = uVar16;
            puVar10 = puVar10 + -6;
            *(undefined4 *)(puVar9 + -2) = uVar3;
            *(undefined4 *)(puVar9 + -1) = uVar4;
            puVar9 = puVar15;
          } while (lVar13 != lVar14);
          local_18 = local_18 + lVar13 * -6;
        }
        lVar13 = 0;
        if (local_10 != 0) {
          lVar13 = local_8 / local_10;
        }
        lVar14 = local_8 - lVar13 * local_10;
        if (lVar14 == 0) {
          return;
        }
      }
    }
  }
  return;
}

