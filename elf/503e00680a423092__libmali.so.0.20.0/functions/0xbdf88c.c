// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bdf88c
// address: 0xbdf88c
// body: available
// range: 0xbdf88c-0xbdfbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bdf88c(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  
  if (param_1 == param_2) {
    return param_1;
  }
  plVar9 = (long *)*param_2;
  if (plVar9 != param_2 + 2) {
    plVar10 = (long *)*param_1;
    plVar9 = plVar10 + (ulong)*(uint *)(param_1 + 1) * 9;
    if (plVar10 != plVar10 + (ulong)*(uint *)(param_1 + 1) * 9) {
      do {
        plVar13 = plVar9 + -9;
        if ((void *)plVar9[-7] != (void *)plVar9[-6]) {
          free((void *)plVar9[-6]);
        }
        plVar9 = plVar13;
      } while (plVar10 != plVar13);
      plVar10 = (long *)*param_1;
    }
    if (plVar10 != param_1 + 2) {
      free(plVar10);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return param_1;
  }
  uVar4 = *(uint *)(param_2 + 1);
  uVar5 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar4;
  uVar6 = (ulong)uVar5;
  if (uVar6 < uVar14) {
    if (*(uint *)((long)param_1 + 0xc) < uVar14) {
      lVar11 = *param_1;
      lVar7 = lVar11 + (ulong)uVar5 * 0x48;
      while (lVar8 = lVar7, lVar11 != lVar7) {
        while( true ) {
          lVar7 = lVar8 + -0x48;
          if (*(void **)(lVar8 + -0x38) == *(void **)(lVar8 + -0x30)) break;
          free(*(void **)(lVar8 + -0x30));
          lVar8 = lVar7;
          if (lVar11 == lVar7) goto LAB_00bdfb64;
        }
      }
LAB_00bdfb64:
      *(undefined4 *)(param_1 + 1) = 0;
      lVar7 = 0;
      FUN_00bdef80(param_1,uVar14);
      uVar14 = (ulong)*(uint *)(param_2 + 1);
      plVar9 = (long *)*param_2;
    }
    else if (uVar6 == 0) {
      lVar7 = 0;
    }
    else {
      plVar13 = (long *)*param_1;
      lVar7 = (ulong)uVar5 * 0x48;
      plVar10 = plVar13;
      do {
        *plVar10 = *plVar9;
        plVar10[1] = plVar9[1];
        if (plVar10 != plVar9) {
          FUN_00ffe2c0(plVar10 + 2,2,plVar9 + 2);
        }
        plVar3 = plVar10 + 9;
        plVar12 = plVar9 + 8;
        plVar9 = plVar9 + 9;
        plVar10[8] = *plVar12;
        plVar10 = plVar3;
      } while (plVar3 != plVar13 + (ulong)uVar5 * 9);
      plVar9 = (long *)*param_2;
      uVar14 = (ulong)*(uint *)(param_2 + 1);
    }
    plVar13 = (long *)(*param_1 + lVar7);
    for (plVar10 = (long *)((long)plVar9 + lVar7); plVar10 != plVar9 + uVar14 * 9;
        plVar10 = plVar10 + 9) {
      if (plVar13 != (long *)0x0) {
        *plVar13 = *plVar10;
        plVar13[1] = plVar10[1];
        FUN_00ffe140(plVar13 + 2,plVar13 + 6,2,plVar10 + 2);
        plVar13[8] = plVar10[8];
      }
      plVar13 = plVar13 + 9;
    }
    *(uint *)(param_1 + 1) = uVar4;
    lVar11 = *param_2;
    lVar7 = lVar11 + (ulong)*(uint *)(param_2 + 1) * 0x48;
    while (lVar11 != lVar7) {
      lVar8 = lVar7 + -0x48;
      puVar1 = (undefined8 *)(lVar7 + -0x30);
      puVar2 = (undefined8 *)(lVar7 + -0x38);
      lVar7 = lVar8;
      if ((void *)*puVar2 != (void *)*puVar1) {
        free((void *)*puVar1);
      }
    }
  }
  else {
    plVar13 = (long *)*param_1;
    plVar10 = plVar13;
    if (uVar14 != 0) {
      plVar12 = plVar13;
      do {
        *plVar12 = *plVar9;
        plVar12[1] = plVar9[1];
        if (plVar12 != plVar9) {
          FUN_00ffe2c0(plVar12 + 2,2,plVar9 + 2);
        }
        plVar10 = plVar12 + 9;
        plVar3 = plVar9 + 8;
        plVar9 = plVar9 + 9;
        plVar12[8] = *plVar3;
        plVar12 = plVar10;
      } while (plVar10 != plVar13 + (ulong)uVar4 * 9);
      plVar13 = (long *)*param_1;
      uVar6 = (ulong)*(uint *)(param_1 + 1);
    }
    plVar13 = plVar13 + uVar6 * 9;
    while (plVar9 = plVar13, plVar10 != plVar13) {
      while( true ) {
        plVar13 = plVar9 + -9;
        if ((void *)plVar9[-7] == (void *)plVar9[-6]) break;
        free((void *)plVar9[-6]);
        plVar9 = plVar13;
        if (plVar10 == plVar13) goto LAB_00bdfa7c;
      }
    }
LAB_00bdfa7c:
    *(uint *)(param_1 + 1) = uVar4;
    lVar11 = *param_2;
    lVar7 = lVar11 + (ulong)*(uint *)(param_2 + 1) * 0x48;
    if (lVar11 != lVar7) {
      do {
        lVar8 = lVar7 + -0x48;
        if (*(void **)(lVar7 + -0x38) != *(void **)(lVar7 + -0x30)) {
          free(*(void **)(lVar7 + -0x30));
        }
        lVar7 = lVar8;
      } while (lVar11 != lVar8);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

