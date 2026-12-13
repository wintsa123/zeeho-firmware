// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bb95fc
// address: 0xbb95fc
// body: available
// range: 0xbb95fc-0xbb989b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bb95fc(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  if (param_1 != param_2) {
    uVar2 = *(uint *)(param_2 + 1);
    uVar3 = *(uint *)(param_1 + 1);
    uVar7 = (ulong)uVar2;
    uVar5 = (ulong)uVar3;
    if (uVar5 < uVar7) {
      if (*(uint *)((long)param_1 + 0xc) < uVar7) {
        lVar8 = *param_1;
        lVar12 = lVar8 + (ulong)uVar3 * 0x2a0;
        while (lVar6 = lVar12, lVar8 != lVar12) {
          while( true ) {
            lVar12 = lVar6 + -0x2a0;
            puVar11 = *(undefined8 **)(lVar6 + -0x290);
            puVar4 = puVar11 + (ulong)*(uint *)(lVar6 + -0x288) * 0x14;
            if (puVar11 != puVar11 + (ulong)*(uint *)(lVar6 + -0x288) * 0x14) {
              do {
                puVar9 = puVar4 + -0x14;
                if ((undefined8 *)*puVar9 != puVar4 + -0x12) {
                  free((undefined8 *)*puVar9);
                }
                puVar4 = puVar9;
              } while (puVar11 != puVar9);
              puVar11 = *(undefined8 **)(lVar6 + -0x290);
            }
            if (puVar11 == (undefined8 *)(lVar6 + -0x280)) break;
            free(puVar11);
            lVar6 = lVar12;
            if (lVar8 == lVar12) goto LAB_00bb9758;
          }
        }
LAB_00bb9758:
        *(undefined4 *)(param_1 + 1) = 0;
        lVar12 = 0;
        FUN_00bb5778(param_1,uVar7);
        uVar7 = (ulong)*(uint *)(param_2 + 1);
      }
      else {
        lVar12 = 0;
        if (uVar5 != 0) {
          lVar10 = *param_1;
          lVar12 = (ulong)uVar3 * 0x2a0;
          lVar8 = lVar10 + 0x10;
          lVar6 = *param_2 + 0x10;
          do {
            *(undefined8 *)(lVar8 + -0x10) = *(undefined8 *)(lVar6 + -0x10);
            *(undefined8 *)(lVar8 + -8) = *(undefined8 *)(lVar6 + -8);
            lVar1 = lVar8 + 0x2a0;
            FUN_00bb9400(lVar8,lVar6);
            lVar8 = lVar1;
            lVar6 = lVar6 + 0x2a0;
          } while (lVar1 != lVar10 + lVar12 + 0x10);
          uVar7 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      puVar4 = (undefined8 *)(*param_2 + lVar12);
      puVar9 = (undefined8 *)(*param_2 + uVar7 * 0x2a0);
      puVar11 = (undefined8 *)(*param_1 + lVar12);
      if (puVar4 != puVar9) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = *puVar4;
            puVar11[1] = puVar4[1];
            puVar11[2] = puVar11 + 4;
            *(undefined4 *)(puVar11 + 3) = 0;
            *(undefined4 *)((long)puVar11 + 0x1c) = 4;
            if (*(int *)(puVar4 + 3) != 0) {
              FUN_00bb9400(puVar11 + 2,puVar4 + 2);
            }
          }
          puVar4 = puVar4 + 0x54;
          puVar11 = puVar11 + 0x54;
        } while (puVar9 != puVar4);
        *(uint *)(param_1 + 1) = uVar2;
        return param_1;
      }
    }
    else {
      if (uVar7 == 0) {
        lVar8 = *param_1;
        lVar12 = lVar8;
      }
      else {
        lVar10 = *param_2;
        lVar12 = *param_1;
        lVar8 = lVar10 + 0x10;
        lVar6 = lVar12 + 0x10;
        do {
          *(undefined8 *)(lVar6 + -0x10) = *(undefined8 *)(lVar8 + -0x10);
          lVar1 = lVar8 + 0x2a0;
          *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(lVar8 + -8);
          FUN_00bb9400(lVar6,lVar8);
          lVar8 = lVar1;
          lVar6 = lVar6 + 0x2a0;
        } while (lVar1 != lVar10 + (ulong)uVar2 * 0x2a0 + 0x10);
        lVar12 = lVar12 + (ulong)uVar2 * 0x2a0;
        lVar8 = *param_1;
        uVar5 = (ulong)*(uint *)(param_1 + 1);
      }
      lVar8 = lVar8 + uVar5 * 0x2a0;
      while (lVar6 = lVar8, lVar12 != lVar8) {
        while( true ) {
          lVar8 = lVar6 + -0x2a0;
          puVar11 = *(undefined8 **)(lVar6 + -0x290);
          puVar4 = puVar11 + (ulong)*(uint *)(lVar6 + -0x288) * 0x14;
          if (puVar11 != puVar11 + (ulong)*(uint *)(lVar6 + -0x288) * 0x14) {
            do {
              puVar9 = puVar4 + -0x14;
              if ((undefined8 *)*puVar9 != puVar4 + -0x12) {
                free((undefined8 *)*puVar9);
              }
              puVar4 = puVar9;
            } while (puVar11 != puVar9);
            puVar11 = *(undefined8 **)(lVar6 + -0x290);
          }
          if (puVar11 == (undefined8 *)(lVar6 + -0x280)) break;
          free(puVar11);
          lVar6 = lVar8;
          if (lVar12 == lVar8) goto LAB_00bb96b4;
        }
      }
    }
LAB_00bb96b4:
    *(uint *)(param_1 + 1) = uVar2;
  }
  return param_1;
}

