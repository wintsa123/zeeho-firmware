// 功能：功能未能确认；通过 *plVar5 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a56518
// address: 0xa56518
// body: available
// range: 0xa56518-0xa569f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a56518(long param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  void *pvVar12;
  undefined1 *__ptr;
  long *plVar13;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  FUN_00a53b08();
  if (*(void **)(param_1 + 0x270) != (void *)(param_1 + 0x280)) {
    free(*(void **)(param_1 + 0x270));
  }
  if (*(void **)(param_1 + 0x248) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x248));
  }
  if (*(void **)(param_1 + 0x230) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x230));
  }
  if (*(void **)(param_1 + 0x218) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x218));
  }
  if (*(void **)(param_1 + 0x1f8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1f8));
  }
  operator_delete(*(void **)(param_1 + 0x1e0));
  operator_delete(*(void **)(param_1 + 0x1c8));
  if (*(uint *)(param_1 + 0x1c0) == 0) {
LAB_00a565d8:
    plVar11 = *(long **)(param_1 + 0x1b0);
  }
  else {
    plVar5 = *(long **)(param_1 + 0x1b0);
    plVar11 = plVar5 + (ulong)*(uint *)(param_1 + 0x1c0) * 5;
    if (plVar5 != plVar11) {
      do {
        if (((*plVar5 != -8) && (*plVar5 != -0x10)) && ((long *)plVar5[1] != plVar5 + 3)) {
          free((long *)plVar5[1]);
        }
        plVar5 = plVar5 + 5;
      } while (plVar11 != plVar5);
      goto LAB_00a565d8;
    }
  }
  operator_delete(plVar11);
  pvVar6 = *(void **)(param_1 + 0x198);
  pvVar12 = *(void **)(param_1 + 0x1a0);
  if (pvVar6 != pvVar12) {
    do {
      if (*(void **)((long)pvVar6 + 0x60) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar6 + 0x60));
      }
      if (*(void **)((long)pvVar6 + 0x38) != (void *)((long)pvVar6 + 0x48)) {
        free(*(void **)((long)pvVar6 + 0x38));
      }
      if (*(void **)((long)pvVar6 + 0x20) != (void *)((long)pvVar6 + 0x30)) {
        free(*(void **)((long)pvVar6 + 0x20));
      }
      puVar10 = (undefined8 *)((long)pvVar6 + 8);
      pvVar1 = (void *)((long)pvVar6 + 0x18);
      pvVar6 = (void *)((long)pvVar6 + 0x78);
      if ((void *)*puVar10 != pvVar1) {
        free((void *)*puVar10);
      }
    } while (pvVar12 != pvVar6);
    pvVar12 = *(void **)(param_1 + 0x198);
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  pvVar6 = *(void **)(param_1 + 0x180);
  pvVar12 = *(void **)(param_1 + 0x188);
  if (pvVar6 != pvVar12) {
    do {
      puVar10 = (undefined8 *)((long)pvVar6 + 0x18);
      pvVar6 = (void *)((long)pvVar6 + 0x30);
      if ((void *)*puVar10 != (void *)0x0) {
        operator_delete((void *)*puVar10);
      }
    } while (pvVar12 != pvVar6);
    pvVar12 = *(void **)(param_1 + 0x180);
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  pvVar6 = *(void **)(param_1 + 0x178);
  if (pvVar6 == (void *)0x0) goto LAB_00a56768;
  if (*(char *)((long)pvVar6 + 0xe8) == '\0') {
    uVar3 = *(uint *)((long)pvVar6 + 200);
    if (uVar3 != 0) goto LAB_00a5687c;
LAB_00a566b0:
    operator_delete(*(void **)((long)pvVar6 + 0xb8));
    if (*(int *)((long)pvVar6 + 0xa4) != 0) goto LAB_00a566c0;
LAB_00a56874:
    pvVar12 = *(void **)((long)pvVar6 + 0x98);
  }
  else {
    if (*(uint *)((long)pvVar6 + 0xe0) == 0) {
LAB_00a569dc:
      plVar11 = *(long **)((long)pvVar6 + 0xd0);
    }
    else {
      plVar5 = *(long **)((long)pvVar6 + 0xd0);
      plVar11 = plVar5 + (ulong)*(uint *)((long)pvVar6 + 0xe0) * 2;
      if (plVar5 != plVar11) {
        do {
          if (((*plVar5 != -4) && (*plVar5 != -8)) && (plVar5[1] != 0)) {
            FUN_00ef1b74(plVar5 + 1,plVar5[1]);
          }
          plVar5 = plVar5 + 2;
        } while (plVar11 != plVar5);
        goto LAB_00a569dc;
      }
    }
    operator_delete(plVar11);
    uVar3 = *(uint *)((long)pvVar6 + 200);
    if (uVar3 == 0) goto LAB_00a566b0;
LAB_00a5687c:
    puVar10 = *(undefined8 **)((long)pvVar6 + 0xb8);
    puVar8 = puVar10 + (ulong)uVar3 * 6;
    local_48 = 2;
    local_40 = 0;
    local_38 = -8;
    local_30 = 0;
    local_20 = 2;
    local_18 = 0;
    local_10 = -0x10;
    local_28 = &PTR_LAB_013a6e10;
    local_8 = 0;
    for (; puVar10 != puVar8; puVar10 = puVar10 + 6) {
      lVar4 = puVar10[3];
      lVar7 = local_38;
      if ((lVar4 != local_38) && (lVar7 = local_10, lVar4 != local_10)) {
        if ((long *)puVar10[5] == (long *)0x0) {
          lVar7 = lVar4;
        }
        else {
          (**(code **)(*(long *)puVar10[5] + 0x10))();
          lVar7 = puVar10[3];
        }
      }
      *puVar10 = &PTR_LAB_01395280;
      if ((lVar7 != 0 && lVar7 != -8) && (lVar7 != -0x10)) {
        FUN_00f0f6e0(puVar10 + 1);
      }
    }
    local_28 = &PTR_LAB_01395280;
    FUN_0066f890(&local_20);
    FUN_0066f890(&local_48);
    operator_delete(*(void **)((long)pvVar6 + 0xb8));
    if (*(int *)((long)pvVar6 + 0xa4) == 0) goto LAB_00a56874;
LAB_00a566c0:
    iVar2 = *(int *)((long)pvVar6 + 0xa0);
    if (iVar2 == 0) goto LAB_00a56874;
    pvVar12 = *(void **)((long)pvVar6 + 0x98);
    lVar7 = 0;
    do {
      __ptr = *(undefined1 **)((long)pvVar12 + lVar7);
      if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
        plVar5 = *(long **)(__ptr + 8);
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
        }
        free(__ptr);
        pvVar12 = *(void **)((long)pvVar6 + 0x98);
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != ((ulong)(iVar2 - 1) + 1) * 8);
  }
  free(pvVar12);
  FUN_00a52be0((long)pvVar6 + 0x68,*(undefined8 *)((long)pvVar6 + 0x78));
  FUN_00abb748((long)pvVar6 + 0x58);
  FUN_00abb748((long)pvVar6 + 0x48);
  FUN_00abb748((long)pvVar6 + 0x38);
  FUN_00abb748((long)pvVar6 + 0x28);
  FUN_00abb748((long)pvVar6 + 0x18);
  FUN_00abb748((long)pvVar6 + 8);
  operator_delete(pvVar6);
LAB_00a56768:
  free(*(void **)(param_1 + 0x160));
  plVar5 = *(long **)(param_1 + 0x148);
  while ((long *)(param_1 + 0x140) != plVar5) {
    plVar13 = (long *)plVar5[1];
    FUN_00a240bc((long *)(param_1 + 0x140),plVar5);
    plVar11 = (long *)plVar5[1];
    lVar7 = *plVar5;
    *plVar11 = lVar7;
    *(long **)(lVar7 + 8) = plVar11;
    *plVar5 = 0;
    lVar7 = plVar5[7];
    plVar5[1] = 0;
    FUN_00a23eb8(plVar5);
    *plVar5 = *(long *)(lVar7 + 0x138);
    *(long **)(lVar7 + 0x138) = plVar5;
    plVar5 = plVar13;
  }
  if (*(void **)(param_1 + 0xe8) != (void *)(param_1 + 0xf8)) {
    free(*(void **)(param_1 + 0xe8));
  }
  puVar8 = *(undefined8 **)(param_1 + 0x88);
  puVar10 = puVar8 + *(uint *)(param_1 + 0x90);
  for (; puVar8 != puVar10; puVar8 = puVar8 + 1) {
    free((void *)*puVar8);
  }
  uVar3 = *(uint *)(param_1 + 0xc0);
  puVar8 = *(undefined8 **)(param_1 + 0xb8);
  puVar10 = puVar8;
  if (puVar8 != puVar8 + (ulong)uVar3 * 2) {
    do {
      puVar9 = puVar10 + 2;
      free((void *)*puVar10);
      puVar10 = puVar9;
    } while (puVar8 + (ulong)uVar3 * 2 != puVar9);
    puVar8 = *(undefined8 **)(param_1 + 0xb8);
  }
  if (puVar8 != (undefined8 *)(param_1 + 200)) {
    free(puVar8);
  }
  if (*(void **)(param_1 + 0x88) != (void *)(param_1 + 0x98)) {
    free(*(void **)(param_1 + 0x88));
  }
  if (*(void **)(param_1 + 0x60) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x60));
  }
  return;
}

