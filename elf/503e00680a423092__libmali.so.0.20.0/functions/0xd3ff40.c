// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d3ff40
// address: 0xd3ff40
// body: available
// range: 0xd3ff40-0xd4039f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d3ff40(long *param_1,long *param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar9;
  long *plVar8;
  long lVar10;
  ulong *puVar11;
  long *__ptr;
  long lVar12;
  ulong uVar13;
  
  if (param_1 == param_2) {
    return param_1;
  }
  puVar11 = (ulong *)*param_2;
  if (puVar11 != (ulong *)(param_2 + 2)) {
    __ptr = (long *)*param_1;
    plVar8 = __ptr + (ulong)*(uint *)(param_1 + 1) * 3;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 3) {
      do {
        plVar9 = plVar8 + -3;
        lVar6 = plVar8[-1];
        if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
          FUN_00f0f6e0(plVar9);
        }
        plVar8 = plVar9;
      } while (__ptr != plVar9);
      __ptr = (long *)*param_1;
    }
    if (__ptr != param_1 + 2) {
      free(__ptr);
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
  uVar13 = (ulong)uVar3;
  uVar5 = (ulong)uVar4;
  if (uVar5 < uVar13) {
    if (*(uint *)((long)param_1 + 0xc) < uVar13) {
      lVar12 = *param_1;
      lVar6 = lVar12 + (ulong)uVar4 * 0x18;
      while (lVar7 = lVar6, lVar12 != lVar6) {
        while( true ) {
          lVar6 = lVar7 + -0x18;
          lVar7 = *(long *)(lVar7 + -8);
          if ((lVar7 == 0 || lVar7 == -8) || (lVar7 == -0x10)) break;
          FUN_00f0f6e0(lVar6);
          lVar7 = lVar6;
          if (lVar12 == lVar6) goto LAB_00d40230;
        }
      }
LAB_00d40230:
      *(undefined4 *)(param_1 + 1) = 0;
      lVar6 = 0;
      FUN_009bb630(param_1,uVar13);
      puVar11 = (ulong *)*param_2;
      uVar13 = (ulong)*(uint *)(param_2 + 1);
    }
    else {
      lVar6 = 0;
      if (uVar5 != 0) {
        lVar12 = *param_1;
        lVar6 = (ulong)uVar4 * 0x18;
        lVar7 = lVar12 + lVar6;
        do {
          uVar5 = puVar11[2];
          uVar13 = *(ulong *)(lVar12 + 0x10);
          if (uVar13 != uVar5) {
            if ((uVar13 != 0 && uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
              FUN_00f0f6e0(lVar12);
              uVar5 = puVar11[2];
            }
            *(ulong *)(lVar12 + 0x10) = uVar5;
            if ((uVar5 != 0 && uVar5 != 0xfffffffffffffff8) && (uVar5 != 0xfffffffffffffff0)) {
              FUN_00f0e9ec(lVar12,*puVar11 & 0xfffffffffffffff8);
            }
          }
          lVar12 = lVar12 + 0x18;
          puVar11 = puVar11 + 3;
        } while (lVar12 != lVar7);
        puVar11 = (ulong *)*param_2;
        uVar13 = (ulong)*(uint *)(param_2 + 1);
      }
    }
    puVar2 = (undefined8 *)(*param_1 + lVar6);
    for (puVar1 = (ulong *)((long)puVar11 + lVar6); puVar1 != puVar11 + uVar13 * 3;
        puVar1 = puVar1 + 3) {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = 6;
        puVar2[1] = 0;
        uVar5 = puVar1[2];
        puVar2[2] = uVar5;
        if ((uVar5 != 0 && uVar5 != 0xfffffffffffffff8) && (uVar5 != 0xfffffffffffffff0)) {
          FUN_00f0e9ec(puVar2,*puVar1 & 0xfffffffffffffff8);
        }
      }
      puVar2 = puVar2 + 3;
    }
    *(uint *)(param_1 + 1) = uVar3;
    lVar12 = *param_2;
    lVar6 = lVar12 + (ulong)*(uint *)(param_2 + 1) * 0x18;
    while (lVar12 != lVar6) {
      lVar10 = lVar6 + -0x18;
      lVar7 = *(long *)(lVar6 + -8);
      lVar6 = lVar10;
      if ((lVar7 != 0 && lVar7 != -8) && (lVar7 != -0x10)) {
        FUN_00f0f6e0(lVar10);
      }
    }
  }
  else {
    lVar12 = *param_1;
    lVar6 = lVar12;
    if (uVar13 != 0) {
      do {
        uVar5 = puVar11[2];
        uVar13 = *(ulong *)(lVar6 + 0x10);
        if (uVar13 != uVar5) {
          if ((uVar13 != 0 && uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
            FUN_00f0f6e0(lVar6);
            uVar5 = puVar11[2];
          }
          *(ulong *)(lVar6 + 0x10) = uVar5;
          if ((uVar5 != 0 && uVar5 != 0xfffffffffffffff8) && (uVar5 != 0xfffffffffffffff0)) {
            FUN_00f0e9ec(lVar6,*puVar11 & 0xfffffffffffffff8);
          }
        }
        lVar6 = lVar6 + 0x18;
        puVar11 = puVar11 + 3;
      } while (lVar6 != lVar12 + (ulong)uVar3 * 0x18);
      lVar12 = *param_1;
      uVar5 = (ulong)*(uint *)(param_1 + 1);
    }
    lVar12 = lVar12 + uVar5 * 0x18;
    while (lVar7 = lVar12, lVar6 != lVar12) {
      while( true ) {
        lVar12 = lVar7 + -0x18;
        lVar7 = *(long *)(lVar7 + -8);
        if ((lVar7 == 0 || lVar7 == -8) || (lVar7 == -0x10)) break;
        FUN_00f0f6e0(lVar12);
        lVar7 = lVar12;
        if (lVar6 == lVar12) goto LAB_00d402a4;
      }
    }
LAB_00d402a4:
    *(uint *)(param_1 + 1) = uVar3;
    lVar12 = *param_2;
    lVar6 = lVar12 + (ulong)*(uint *)(param_2 + 1) * 0x18;
    if (lVar12 != lVar6) {
      do {
        lVar7 = lVar6 + -0x18;
        lVar6 = *(long *)(lVar6 + -8);
        if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
          FUN_00f0f6e0(lVar7);
        }
        lVar6 = lVar7;
      } while (lVar12 != lVar7);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

