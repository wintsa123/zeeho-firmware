// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006f4fc8
// address: 0x6f4fc8
// body: available
// range: 0x6f4fc8-0x6f533f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006f4fc8(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  
  if (param_1 == param_2) {
    return param_1;
  }
  plVar11 = (long *)*param_2;
  if (plVar11 != param_2 + 2) {
    plVar12 = (long *)*param_1;
    plVar11 = plVar12 + (ulong)*(uint *)(param_1 + 1) * 5;
    if (plVar12 != plVar12 + (ulong)*(uint *)(param_1 + 1) * 5) {
      do {
        plVar7 = plVar11 + -5;
        if ((long *)plVar11[-3] != plVar11 + -1) {
          free((long *)plVar11[-3]);
        }
        plVar11 = plVar7;
      } while (plVar12 != plVar7);
      plVar12 = (long *)*param_1;
    }
    if (plVar12 != param_1 + 2) {
      free(plVar12);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return param_1;
  }
  uVar5 = *(uint *)(param_2 + 1);
  uVar6 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar5;
  uVar8 = (ulong)uVar6;
  if (uVar8 < uVar14) {
    if (*(uint *)((long)param_1 + 0xc) < uVar14) {
      lVar13 = *param_1;
      lVar9 = lVar13 + (ulong)uVar6 * 0x28;
      while (lVar10 = lVar9, lVar13 != lVar9) {
        while( true ) {
          lVar9 = lVar10 + -0x28;
          if (*(void **)(lVar10 + -0x18) == (void *)(lVar10 + -8)) break;
          free(*(void **)(lVar10 + -0x18));
          lVar10 = lVar9;
          if (lVar13 == lVar9) goto LAB_006f5258;
        }
      }
LAB_006f5258:
      *(undefined4 *)(param_1 + 1) = 0;
      lVar9 = 0;
      FUN_006f4d3c(param_1,uVar14);
      uVar14 = (ulong)*(uint *)(param_2 + 1);
      plVar11 = (long *)*param_2;
    }
    else if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar10 = *param_1;
      lVar9 = (ulong)uVar6 * 0x28;
      plVar11 = plVar11 + 2;
      lVar13 = lVar10 + 0x10;
      do {
        *(int *)(lVar13 + -0x10) = (int)plVar11[-2];
        lVar3 = lVar13 + 0x28;
        *(undefined4 *)(lVar13 + -0xc) = *(undefined4 *)((long)plVar11 + -0xc);
        *(int *)(lVar13 + -8) = (int)plVar11[-1];
        *(undefined4 *)(lVar13 + -4) = *(undefined4 *)((long)plVar11 + -4);
        FUN_006f4bcc(lVar13,plVar11);
        plVar11 = plVar11 + 5;
        lVar13 = lVar3;
      } while (lVar3 != lVar10 + lVar9 + 0x10);
      plVar11 = (long *)*param_2;
      uVar14 = (ulong)*(uint *)(param_2 + 1);
    }
    puVar4 = (undefined4 *)(*param_1 + lVar9);
    for (plVar12 = (long *)((long)plVar11 + lVar9); plVar12 != plVar11 + uVar14 * 5;
        plVar12 = plVar12 + 5) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = (int)*plVar12;
        puVar4[1] = *(undefined4 *)((long)plVar12 + 4);
        puVar4[2] = (int)plVar12[1];
        puVar4[3] = *(undefined4 *)((long)plVar12 + 0xc);
        *(undefined4 **)(puVar4 + 4) = puVar4 + 8;
        puVar4[6] = 0;
        puVar4[7] = 2;
        if ((int)plVar12[3] != 0) {
          FUN_006f4bcc(puVar4 + 4,plVar12 + 2);
        }
      }
      puVar4 = puVar4 + 10;
    }
    *(uint *)(param_1 + 1) = uVar5;
    lVar13 = *param_2;
    lVar9 = lVar13 + (ulong)*(uint *)(param_2 + 1) * 0x28;
    while (lVar13 != lVar9) {
      lVar10 = lVar9 + -0x28;
      puVar1 = (undefined8 *)(lVar9 + -0x18);
      pvVar2 = (void *)(lVar9 + -8);
      lVar9 = lVar10;
      if ((void *)*puVar1 != pvVar2) {
        free((void *)*puVar1);
      }
    }
  }
  else {
    lVar13 = *param_1;
    lVar9 = lVar13;
    if (uVar14 != 0) {
      plVar12 = plVar11 + 2;
      lVar9 = lVar13 + 0x10;
      do {
        plVar7 = plVar12 + 5;
        *(int *)(lVar9 + -0x10) = (int)plVar12[-2];
        *(undefined4 *)(lVar9 + -0xc) = *(undefined4 *)((long)plVar12 + -0xc);
        *(int *)(lVar9 + -8) = (int)plVar12[-1];
        *(undefined4 *)(lVar9 + -4) = *(undefined4 *)((long)plVar12 + -4);
        FUN_006f4bcc(lVar9,plVar12);
        plVar12 = plVar7;
        lVar9 = lVar9 + 0x28;
      } while (plVar7 != plVar11 + (ulong)uVar5 * 5 + 2);
      lVar9 = lVar13 + (ulong)uVar5 * 0x28;
      lVar13 = *param_1;
      uVar8 = (ulong)*(uint *)(param_1 + 1);
    }
    lVar13 = lVar13 + uVar8 * 0x28;
    while (lVar10 = lVar13, lVar9 != lVar13) {
      while( true ) {
        lVar13 = lVar10 + -0x28;
        if (*(void **)(lVar10 + -0x18) == (void *)(lVar10 + -8)) break;
        free(*(void **)(lVar10 + -0x18));
        lVar10 = lVar13;
        if (lVar9 == lVar13) goto LAB_006f51d0;
      }
    }
LAB_006f51d0:
    *(uint *)(param_1 + 1) = uVar5;
    lVar13 = *param_2;
    lVar9 = lVar13 + (ulong)*(uint *)(param_2 + 1) * 0x28;
    if (lVar13 != lVar9) {
      do {
        lVar10 = lVar9 + -0x28;
        if (*(void **)(lVar9 + -0x18) != (void *)(lVar9 + -8)) {
          free(*(void **)(lVar9 + -0x18));
        }
        lVar9 = lVar10;
      } while (lVar13 != lVar10);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

