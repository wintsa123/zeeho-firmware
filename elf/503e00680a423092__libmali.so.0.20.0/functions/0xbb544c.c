// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bb544c
// address: 0xbb544c
// body: available
// range: 0xbb544c-0xbb5777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bb544c(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  if (param_1 == param_2) {
    return param_1;
  }
  plVar10 = (long *)*param_2;
  if (plVar10 != param_2 + 2) {
    plVar11 = (long *)*param_1;
    plVar10 = plVar11 + (ulong)*(uint *)(param_1 + 1) * 0x14;
    if (plVar11 != plVar11 + (ulong)*(uint *)(param_1 + 1) * 0x14) {
      do {
        plVar4 = plVar10 + -0x14;
        if ((long *)*plVar4 != plVar10 + -0x12) {
          free((long *)*plVar4);
        }
        plVar10 = plVar4;
      } while (plVar11 != plVar4);
      plVar11 = (long *)*param_1;
    }
    if (plVar11 != param_1 + 2) {
      free(plVar11);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return param_1;
  }
  uVar2 = *(uint *)(param_2 + 1);
  uVar3 = *(uint *)(param_1 + 1);
  uVar15 = (ulong)uVar2;
  uVar5 = (ulong)uVar3;
  if (uVar5 < uVar15) {
    if (*(uint *)((long)param_1 + 0xc) < uVar15) {
      puVar12 = (undefined8 *)*param_1;
      puVar8 = puVar12 + (ulong)uVar3 * 0x14;
      while (puVar9 = puVar8, puVar12 != puVar8) {
        while( true ) {
          puVar8 = puVar9 + -0x14;
          if ((undefined8 *)*puVar8 == puVar9 + -0x12) break;
          free((undefined8 *)*puVar8);
          puVar9 = puVar8;
          if (puVar12 == puVar8) goto LAB_00bb56cc;
        }
      }
LAB_00bb56cc:
      *(undefined4 *)(param_1 + 1) = 0;
      lVar7 = 0;
      FUN_00bb3c48(param_1,uVar15);
      uVar15 = (ulong)*(uint *)(param_2 + 1);
      plVar10 = (long *)*param_2;
    }
    else if (uVar5 == 0) {
      lVar7 = 0;
    }
    else {
      lVar13 = *param_1;
      lVar7 = (ulong)uVar3 * 0xa0;
      lVar14 = lVar13;
      do {
        lVar1 = lVar14 + 0xa0;
        FUN_00bb30d0(lVar14,plVar10);
        *(long *)(lVar14 + 0x90) = plVar10[0x12];
        *(long *)(lVar14 + 0x98) = plVar10[0x13];
        plVar10 = plVar10 + 0x14;
        lVar14 = lVar1;
      } while (lVar1 != lVar13 + lVar7);
      plVar10 = (long *)*param_2;
      uVar15 = (ulong)*(uint *)(param_2 + 1);
    }
    plVar4 = (long *)(*param_1 + lVar7);
    for (plVar11 = (long *)((long)plVar10 + lVar7); plVar11 != plVar10 + uVar15 * 0x14;
        plVar11 = plVar11 + 0x14) {
      if (plVar4 != (long *)0x0) {
        *plVar4 = (long)(plVar4 + 2);
        *(undefined4 *)(plVar4 + 1) = 0;
        *(undefined4 *)((long)plVar4 + 0xc) = 8;
        if ((int)plVar11[1] != 0) {
          FUN_00bb30d0(plVar4,plVar11);
        }
        plVar4[0x12] = plVar11[0x12];
        plVar4[0x13] = plVar11[0x13];
      }
      plVar4 = plVar4 + 0x14;
    }
    *(uint *)(param_1 + 1) = uVar2;
    puVar12 = (undefined8 *)*param_2;
    puVar8 = puVar12 + (ulong)*(uint *)(param_2 + 1) * 0x14;
    if (puVar12 != puVar12 + (ulong)*(uint *)(param_2 + 1) * 0x14) {
      do {
        puVar9 = puVar8 + -0x14;
        if ((undefined8 *)*puVar9 != puVar8 + -0x12) {
          free((undefined8 *)*puVar9);
        }
        puVar8 = puVar9;
      } while (puVar12 != puVar9);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
  }
  else {
    puVar12 = (undefined8 *)*param_1;
    puVar8 = puVar12;
    if (uVar15 != 0) {
      puVar9 = puVar12;
      do {
        puVar8 = puVar9 + 0x14;
        FUN_00bb30d0(puVar9,plVar10);
        puVar9[0x12] = plVar10[0x12];
        puVar9[0x13] = plVar10[0x13];
        plVar10 = plVar10 + 0x14;
        puVar9 = puVar8;
      } while (puVar8 != puVar12 + (ulong)uVar2 * 0x14);
      puVar12 = (undefined8 *)*param_1;
      uVar5 = (ulong)*(uint *)(param_1 + 1);
    }
    puVar12 = puVar12 + uVar5 * 0x14;
    while (puVar9 = puVar12, puVar8 != puVar12) {
      while( true ) {
        puVar12 = puVar9 + -0x14;
        if ((undefined8 *)*puVar12 == puVar9 + -0x12) break;
        free((undefined8 *)*puVar12);
        puVar9 = puVar12;
        if (puVar8 == puVar12) goto LAB_00bb5564;
      }
    }
LAB_00bb5564:
    *(uint *)(param_1 + 1) = uVar2;
    puVar12 = (undefined8 *)*param_2;
    puVar8 = puVar12 + (ulong)*(uint *)(param_2 + 1) * 0x14;
    while (puVar12 != puVar8) {
      puVar6 = puVar8 + -0x14;
      puVar9 = puVar8 + -0x12;
      puVar8 = puVar6;
      if ((undefined8 *)*puVar6 != puVar9) {
        free((undefined8 *)*puVar6);
      }
    }
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

