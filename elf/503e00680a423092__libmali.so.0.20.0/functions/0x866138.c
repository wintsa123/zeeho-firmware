// 功能：功能未能确认；可见将 param_4 写入 lVar6 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00866138
// address: 0x866138
// body: available
// range: 0x866138-0x86664f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00866138(undefined8 *param_1,int param_2,long param_3,uint param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  size_t __size;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *__ptr;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined4 uVar20;
  undefined1 auVar21 [12];
  
  uVar18 = (ulong)param_4;
  puVar19 = (undefined8 *)*param_1;
  plVar8 = (long *)*puVar19;
  if (plVar8 == (long *)puVar19[1]) {
    plVar12 = plVar8 + *(uint *)((long)puVar19 + 0x14);
    plVar4 = plVar8;
    if (plVar8 == plVar12) {
      plVar12 = plVar8;
    }
    else {
      lVar14 = *plVar8;
      while (param_3 != lVar14) {
        plVar4 = plVar4 + 1;
        if (plVar12 == plVar4) {
          plVar4 = plVar12;
          goto LAB_008663d0;
        }
        lVar14 = *plVar4;
      }
    }
LAB_008663d0:
    plVar11 = plVar4;
    if (plVar4 != plVar12) {
      lVar14 = *plVar4;
      plVar13 = plVar8;
      plVar11 = plVar12;
      while (lVar14 + 2U < 2) {
LAB_008663e8:
        plVar4 = plVar4 + 1;
        if (plVar4 == plVar11) break;
        lVar14 = *plVar4;
      }
      plVar11 = plVar4;
      if (plVar8 == plVar13) {
        plVar12 = plVar8 + *(uint *)((long)puVar19 + 0x14);
      }
      else {
        plVar12 = plVar13 + *(uint *)(puVar19 + 2);
      }
    }
  }
  else {
    plVar4 = (long *)FUN_00ffdd34(puVar19,param_3);
    if (param_3 == *plVar4) {
      plVar8 = (long *)*puVar19;
      plVar13 = (long *)puVar19[1];
      if (plVar8 == plVar13) {
        plVar12 = plVar8 + *(uint *)((long)puVar19 + 0x14);
        goto LAB_008663d0;
      }
      plVar11 = plVar13 + *(uint *)(puVar19 + 2);
      if (plVar4 == plVar11) {
        plVar12 = plVar11;
      }
      else {
        if (param_3 + 2U < 2) goto LAB_008663e8;
        plVar11 = plVar4;
        plVar12 = plVar13 + *(uint *)(puVar19 + 2);
      }
    }
    else {
      plVar8 = (long *)*puVar19;
      if (plVar8 == (long *)puVar19[1]) {
        plVar4 = plVar8 + *(uint *)((long)puVar19 + 0x14);
        plVar12 = plVar8 + *(uint *)((long)puVar19 + 0x14);
        goto LAB_008663d0;
      }
      plVar11 = (long *)puVar19[1] + *(uint *)(puVar19 + 2);
      plVar12 = plVar11;
    }
  }
  if (plVar11 != plVar12) {
    *(undefined1 *)param_1[1] = 1;
    *(undefined1 *)param_1[2] = 1;
    uVar7 = *(uint *)((undefined8 *)param_1[3] + 1);
    if ((uVar7 == 0) || (plVar8 = *(long **)param_1[3], *plVar8 == param_3)) {
      lVar14 = 0;
      uVar16 = 0;
LAB_008662cc:
      plVar8 = (long *)param_1[4];
      uVar9 = (ulong)(param_2 + 1U);
      uVar7 = *(uint *)(plVar8 + 1);
      if (param_2 + 1U < uVar7) goto LAB_008662ec;
    }
    else {
      uVar5 = 1;
      uVar16 = uVar5;
      uVar9 = 2;
      if (1 < uVar7) {
        do {
          uVar5 = uVar9;
          plVar8 = plVar8 + 2;
          if (*plVar8 == param_3) {
            lVar14 = uVar16 << 2;
            uVar16 = uVar16 & 0xffffffff;
            goto LAB_008662cc;
          }
          uVar16 = uVar5;
          uVar9 = uVar5 + 1;
        } while ((uint)uVar5 < uVar7);
      }
      plVar8 = (long *)param_1[4];
      uVar9 = (ulong)(param_2 + 1U);
      uVar16 = uVar5 & 0xffffffff;
      lVar14 = (uVar5 & 0xffffffff) << 2;
      uVar7 = *(uint *)(plVar8 + 1);
      if (param_2 + 1U < uVar7) {
LAB_008662ec:
        do {
          lVar6 = uVar9 * 0x10;
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar1;
          lVar6 = *plVar8 + lVar6;
          if ((int)uVar16 == *(int *)(lVar6 + 8)) {
            *(uint *)(lVar6 + 8) = param_4;
            plVar8 = (long *)param_1[4];
            uVar7 = *(uint *)(plVar8 + 1);
          }
        } while (uVar1 < uVar7);
      }
    }
    lVar6 = *(long *)param_1[5];
    *(int *)(lVar6 + uVar18 * 4) = *(int *)(lVar6 + uVar18 * 4) + *(int *)(lVar6 + lVar14);
    *(undefined4 *)(*(long *)param_1[5] + lVar14) = 0;
    *(int *)param_1[6] = *(int *)param_1[6] + -1;
  }
  plVar4 = (long *)param_1[7];
  plVar8 = (long *)*plVar4;
  if (plVar8 == (long *)plVar4[1]) {
    uVar7 = *(uint *)((long)plVar4 + 0x14);
    plVar12 = plVar8 + uVar7;
    if (plVar8 != plVar12) {
      plVar11 = (long *)0x0;
      lVar14 = *plVar8;
      while (param_3 != lVar14) {
        if (lVar14 == -2) {
          plVar11 = plVar8;
        }
        plVar8 = plVar8 + 1;
        if (plVar12 == plVar8) {
          if (plVar11 == (long *)0x0) goto LAB_008665b4;
          *plVar11 = param_3;
          uVar7 = 1;
          lVar14 = *plVar4;
          *(int *)(plVar4 + 3) = (int)plVar4[3] + -1;
          goto LAB_00866280;
        }
        lVar14 = *plVar8;
      }
      uVar7 = 0;
      goto LAB_00866294;
    }
LAB_008665b4:
    if (*(uint *)(plVar4 + 2) <= uVar7) goto LAB_0086626c;
    *(uint *)((long)plVar4 + 0x14) = uVar7 + 1;
    *plVar12 = param_3;
    uVar7 = 1;
    lVar14 = *plVar4;
    plVar11 = (long *)(lVar14 + (ulong)(*(int *)((long)plVar4 + 0x14) - 1) * 8);
  }
  else {
LAB_0086626c:
    auVar21 = FUN_00ffdf30(plVar4,param_3);
    plVar11 = auVar21._0_8_;
    uVar7 = auVar21._8_4_ & 0xff;
    lVar14 = *plVar4;
  }
LAB_00866280:
  plVar8 = plVar11;
  if (plVar4[1] == lVar14) {
    plVar12 = (long *)(lVar14 + (ulong)*(uint *)((long)plVar4 + 0x14) * 8);
  }
  else {
    plVar12 = (long *)(plVar4[1] + (ulong)*(uint *)(plVar4 + 2) * 8);
  }
LAB_00866294:
  if (plVar12 != plVar8) {
    lVar14 = *plVar8;
    while ((lVar14 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar12))) {
      lVar14 = *plVar8;
    }
  }
  if (uVar7 == 0) {
    return;
  }
  *(int *)(*(long *)param_1[5] + uVar18 * 4) = *(int *)(*(long *)param_1[5] + uVar18 * 4) + 1;
  puVar19 = (undefined8 *)param_1[4];
  uVar18 = (ulong)*(uint *)(puVar19 + 1);
  if (*(uint *)(puVar19 + 1) < *(uint *)((long)puVar19 + 0xc)) {
    puVar10 = (undefined8 *)*puVar19;
  }
  else {
    uVar16 = (ulong)*(uint *)((long)puVar19 + 0xc) + 2;
    uVar9 = uVar16 | uVar16 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar16 = (uVar9 | uVar9 >> 0x10 | uVar16 >> 0x20) + 1;
    if (uVar16 < 0x100000000) {
      __size = uVar16 * 0x10;
      uVar20 = (undefined4)uVar16;
    }
    else {
      uVar20 = 0xffffffff;
      __size = 0xffffffff0;
    }
    puVar10 = malloc(__size);
    if (puVar10 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar18 = (ulong)*(uint *)(puVar19 + 1);
    }
    __ptr = (undefined8 *)*puVar19;
    puVar2 = __ptr + uVar18 * 2;
    if (__ptr != puVar2) {
      puVar15 = puVar10;
      do {
        if (puVar15 != (undefined8 *)0x0) {
          uVar3 = __ptr[1];
          *puVar15 = *__ptr;
          puVar15[1] = uVar3;
        }
        __ptr = __ptr + 2;
        puVar15 = puVar15 + 2;
      } while (puVar2 != __ptr);
      __ptr = (undefined8 *)*puVar19;
    }
    if (__ptr != puVar19 + 2) {
      free(__ptr);
    }
    uVar18 = (ulong)*(uint *)(puVar19 + 1);
    *puVar19 = puVar10;
    *(undefined4 *)((long)puVar19 + 0xc) = uVar20;
  }
  iVar17 = (int)uVar18;
  if (puVar10 + uVar18 * 2 != (undefined8 *)0x0) {
    puVar10[uVar18 * 2] = param_3;
    *(uint *)(puVar10 + uVar18 * 2 + 1) = param_4;
    iVar17 = *(int *)(puVar19 + 1);
  }
  *(int *)(puVar19 + 1) = iVar17 + 1;
  return;
}

