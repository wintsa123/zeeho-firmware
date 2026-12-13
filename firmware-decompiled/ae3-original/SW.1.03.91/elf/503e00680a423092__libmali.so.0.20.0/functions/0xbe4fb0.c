// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00be4fb0
// address: 0xbe4fb0
// body: available
// range: 0xbe4fb0-0xbe535f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00be4fb0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  
  if (param_1 == param_2) {
    return param_1;
  }
  plVar6 = (long *)*param_2;
  if (plVar6 != param_2 + 2) {
    plVar10 = (long *)*param_1;
    plVar6 = plVar10 + (ulong)*(uint *)(param_1 + 1) * 0xc;
    if (plVar10 != plVar10 + (ulong)*(uint *)(param_1 + 1) * 0xc) {
      do {
        plVar7 = plVar6 + -0xc;
        if ((long *)plVar6[-8] != plVar6 + -6) {
          free((long *)plVar6[-8]);
        }
        plVar6 = plVar7;
      } while (plVar10 != plVar7);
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
  uVar3 = *(uint *)(param_2 + 1);
  uVar4 = *(uint *)(param_1 + 1);
  uVar12 = (ulong)uVar3;
  uVar5 = (ulong)uVar4;
  if (uVar5 < uVar12) {
    if (*(uint *)((long)param_1 + 0xc) < uVar12) {
      lVar11 = *param_1;
      lVar8 = lVar11 + (ulong)uVar4 * 0x60;
      while (lVar9 = lVar8, lVar11 != lVar8) {
        while( true ) {
          lVar8 = lVar9 + -0x60;
          if (*(void **)(lVar9 + -0x40) == (void *)(lVar9 + -0x30)) break;
          free(*(void **)(lVar9 + -0x40));
          lVar9 = lVar8;
          if (lVar11 == lVar8) goto LAB_00be5258;
        }
      }
LAB_00be5258:
      *(undefined4 *)(param_1 + 1) = 0;
      lVar8 = 0;
      FUN_00be4de4(param_1,uVar12);
      uVar12 = (ulong)*(uint *)(param_2 + 1);
      plVar6 = (long *)*param_2;
    }
    else {
      lVar8 = 0;
      if (uVar5 != 0) {
        lVar8 = (ulong)uVar4 * 0x60;
        plVar10 = param_2 + 6;
        lVar11 = *param_1 + 0x20;
        do {
          plVar7 = plVar10 + 0xc;
          *(long *)(lVar11 + -0x20) = plVar10[-4];
          *(long *)(lVar11 + -0x18) = plVar10[-3];
          *(char *)(lVar11 + -0x10) = (char)plVar10[-2];
          *(long *)(lVar11 + -8) = plVar10[-1];
          FUN_00be4cb4(lVar11,plVar10);
          *(long *)(lVar11 + 0x30) = plVar10[6];
          *(long *)(lVar11 + 0x38) = plVar10[7];
          plVar10 = plVar7;
          lVar11 = lVar11 + 0x60;
        } while (plVar7 != plVar6 + (ulong)uVar4 * 0xc + 4);
        plVar6 = (long *)*param_2;
        uVar12 = (ulong)*(uint *)(param_2 + 1);
      }
    }
    plVar7 = (long *)(*param_1 + lVar8);
    for (plVar10 = (long *)((long)plVar6 + lVar8); plVar10 != plVar6 + uVar12 * 0xc;
        plVar10 = plVar10 + 0xc) {
      if (plVar7 != (long *)0x0) {
        *plVar7 = *plVar10;
        plVar7[1] = plVar10[1];
        *(char *)(plVar7 + 2) = (char)plVar10[2];
        plVar7[3] = plVar10[3];
        plVar7[4] = (long)(plVar7 + 6);
        *(undefined4 *)(plVar7 + 5) = 0;
        *(undefined4 *)((long)plVar7 + 0x2c) = 4;
        if ((int)plVar10[5] != 0) {
          FUN_00be4cb4(plVar7 + 4,plVar10 + 4);
        }
        plVar7[10] = plVar10[10];
        plVar7[0xb] = plVar10[0xb];
      }
      plVar7 = plVar7 + 0xc;
    }
    *(uint *)(param_1 + 1) = uVar3;
    lVar11 = *param_2;
    lVar8 = lVar11 + (ulong)*(uint *)(param_2 + 1) * 0x60;
    while (lVar11 != lVar8) {
      lVar9 = lVar8 + -0x60;
      puVar1 = (undefined8 *)(lVar8 + -0x40);
      pvVar2 = (void *)(lVar8 + -0x30);
      lVar8 = lVar9;
      if ((void *)*puVar1 != pvVar2) {
        free((void *)*puVar1);
      }
    }
  }
  else {
    lVar8 = *param_1;
    if (uVar12 == 0) {
      lVar11 = lVar8;
    }
    else {
      lVar11 = lVar8 + 0x20;
      plVar6 = param_2 + 6;
      do {
        *(long *)(lVar11 + -0x20) = plVar6[-4];
        lVar9 = lVar11 + 0x60;
        *(long *)(lVar11 + -0x18) = plVar6[-3];
        *(char *)(lVar11 + -0x10) = (char)plVar6[-2];
        *(long *)(lVar11 + -8) = plVar6[-1];
        FUN_00be4cb4(lVar11,plVar6);
        *(long *)(lVar11 + 0x30) = plVar6[6];
        *(long *)(lVar11 + 0x38) = plVar6[7];
        lVar11 = lVar9;
        plVar6 = plVar6 + 0xc;
      } while (lVar9 != lVar8 + (ulong)uVar3 * 0x60 + 0x20);
      lVar11 = lVar8 + (ulong)uVar3 * 0x60;
      lVar8 = *param_1;
      uVar5 = (ulong)*(uint *)(param_1 + 1);
    }
    lVar8 = lVar8 + uVar5 * 0x60;
    while (lVar9 = lVar8, lVar11 != lVar8) {
      while( true ) {
        lVar8 = lVar9 + -0x60;
        if (*(void **)(lVar9 + -0x40) == (void *)(lVar9 + -0x30)) break;
        free(*(void **)(lVar9 + -0x40));
        lVar9 = lVar8;
        if (lVar11 == lVar8) goto LAB_00be51d0;
      }
    }
LAB_00be51d0:
    *(uint *)(param_1 + 1) = uVar3;
    lVar11 = *param_2;
    lVar8 = lVar11 + (ulong)*(uint *)(param_2 + 1) * 0x60;
    if (lVar11 != lVar8) {
      do {
        lVar9 = lVar8 + -0x60;
        if (*(void **)(lVar8 + -0x40) != (void *)(lVar8 + -0x30)) {
          free(*(void **)(lVar8 + -0x40));
        }
        lVar8 = lVar9;
      } while (lVar11 != lVar9);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

