// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f3f994
// address: 0xf3f994
// body: available
// range: 0xf3f994-0xf3fe03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf3fd4c to 0xf4ff9c FUN_00f4ff9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3f994(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  long *plVar10;
  long *plVar11;
  void *pvVar12;
  undefined8 *puVar14;
  undefined8 *puVar13;
  long lVar15;
  long lVar16;
  void *pvVar17;
  void *pvVar18;
  
  lVar4 = param_1[0x1a];
  uVar8 = param_1[0x1c];
  *param_1 = &PTR_FUN_013953f0;
  *(undefined8 *)(lVar4 + 0x30) = param_1[0x1b];
  *(undefined8 *)(lVar4 + 0x38) = uVar8;
  if (*(int *)((long)param_1 + 0x2d4) == 0) {
LAB_00f3fdfc:
    pvVar5 = (void *)param_1[0x59];
  }
  else {
    iVar2 = *(int *)(param_1 + 0x5a);
    if (iVar2 == 0) goto LAB_00f3fdfc;
    pvVar5 = (void *)param_1[0x59];
    lVar4 = 0;
    do {
      puVar9 = *(undefined1 **)((long)pvVar5 + lVar4);
      if ((puVar9 != (undefined1 *)0x0) && (puVar9 != &DAT_fffffffffffffff8)) {
        free(puVar9);
        pvVar5 = (void *)param_1[0x59];
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != ((ulong)(iVar2 - 1) + 1) * 8);
  }
  free(pvVar5);
  if ((undefined8 *)param_1[0x3a] != param_1 + 0x3c) {
    free((undefined8 *)param_1[0x3a]);
  }
  plVar10 = (long *)param_1[0x2f];
  plVar11 = (long *)param_1[0x33];
  lVar6 = param_1[0x2e];
  lVar7 = param_1[0x30];
  lVar16 = param_1[0x2c];
  lVar4 = param_1[0x31];
  plVar3 = plVar10;
  while (plVar3 = plVar3 + 1, plVar3 < plVar11) {
    lVar15 = *plVar3;
    lVar1 = lVar15 + 0x1f8;
    do {
      pvVar5 = *(void **)(lVar15 + 0x20);
      pvVar12 = *(void **)(lVar15 + 0x28);
      if (pvVar5 != pvVar12) {
        do {
          pvVar17 = *(void **)((long)pvVar5 + 0x10);
          pvVar18 = *(void **)((long)pvVar5 + 0x18);
          if (pvVar17 != pvVar18) {
            do {
              while ((0x40 < *(uint *)((long)pvVar17 + 0x20) &&
                     (*(void **)((long)pvVar17 + 0x18) != (void *)0x0))) {
                operator_delete__(*(void **)((long)pvVar17 + 0x18));
                pvVar17 = (void *)((long)pvVar17 + 0x28);
                if (pvVar18 == pvVar17) goto LAB_00f3fad4;
              }
              pvVar17 = (void *)((long)pvVar17 + 0x28);
            } while (pvVar18 != pvVar17);
LAB_00f3fad4:
            pvVar18 = *(void **)((long)pvVar5 + 0x10);
          }
          if (pvVar18 != (void *)0x0) {
            operator_delete(pvVar18);
          }
          pvVar5 = (void *)((long)pvVar5 + 0x30);
        } while (pvVar12 != pvVar5);
        pvVar12 = *(void **)(lVar15 + 0x20);
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
      lVar15 = lVar15 + 0x38;
    } while (lVar15 != lVar1);
  }
  if (plVar10 == plVar11) {
    for (; lVar16 != lVar7; lVar16 = lVar16 + 0x38) {
      pvVar5 = *(void **)(lVar16 + 0x20);
      pvVar12 = *(void **)(lVar16 + 0x28);
      if (pvVar5 != pvVar12) {
        do {
          pvVar17 = *(void **)((long)pvVar5 + 0x10);
          pvVar18 = *(void **)((long)pvVar5 + 0x18);
          if (pvVar17 != pvVar18) {
            do {
              while ((0x40 < *(uint *)((long)pvVar17 + 0x20) &&
                     (*(void **)((long)pvVar17 + 0x18) != (void *)0x0))) {
                operator_delete__(*(void **)((long)pvVar17 + 0x18));
                pvVar17 = (void *)((long)pvVar17 + 0x28);
                if (pvVar18 == pvVar17) goto LAB_00f3fdb4;
              }
              pvVar17 = (void *)((long)pvVar17 + 0x28);
            } while (pvVar18 != pvVar17);
LAB_00f3fdb4:
            pvVar18 = *(void **)((long)pvVar5 + 0x10);
          }
          if (pvVar18 != (void *)0x0) {
            operator_delete(pvVar18);
          }
          pvVar5 = (void *)((long)pvVar5 + 0x30);
        } while (pvVar12 != pvVar5);
        pvVar12 = *(void **)(lVar16 + 0x20);
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
    }
  }
  else {
    for (; lVar16 != lVar6; lVar16 = lVar16 + 0x38) {
      pvVar5 = *(void **)(lVar16 + 0x20);
      pvVar12 = *(void **)(lVar16 + 0x28);
      if (pvVar5 != pvVar12) {
        do {
          pvVar17 = *(void **)((long)pvVar5 + 0x10);
          pvVar18 = *(void **)((long)pvVar5 + 0x18);
          if (pvVar17 != pvVar18) {
            do {
              while ((0x40 < *(uint *)((long)pvVar17 + 0x20) &&
                     (*(void **)((long)pvVar17 + 0x18) != (void *)0x0))) {
                operator_delete__(*(void **)((long)pvVar17 + 0x18));
                pvVar17 = (void *)((long)pvVar17 + 0x28);
                if (pvVar18 == pvVar17) goto LAB_00f3fb90;
              }
              pvVar17 = (void *)((long)pvVar17 + 0x28);
            } while (pvVar18 != pvVar17);
LAB_00f3fb90:
            pvVar18 = *(void **)((long)pvVar5 + 0x10);
          }
          if (pvVar18 != (void *)0x0) {
            operator_delete(pvVar18);
          }
          pvVar5 = (void *)((long)pvVar5 + 0x30);
        } while (pvVar12 != pvVar5);
        pvVar12 = *(void **)(lVar16 + 0x20);
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
    }
    for (; lVar7 != lVar4; lVar4 = lVar4 + 0x38) {
      pvVar5 = *(void **)(lVar4 + 0x20);
      pvVar12 = *(void **)(lVar4 + 0x28);
      if (pvVar5 != pvVar12) {
        do {
          pvVar17 = *(void **)((long)pvVar5 + 0x10);
          pvVar18 = *(void **)((long)pvVar5 + 0x18);
          if (pvVar17 != pvVar18) {
            do {
              while ((0x40 < *(uint *)((long)pvVar17 + 0x20) &&
                     (*(void **)((long)pvVar17 + 0x18) != (void *)0x0))) {
                operator_delete__(*(void **)((long)pvVar17 + 0x18));
                pvVar17 = (void *)((long)pvVar17 + 0x28);
                if (pvVar18 == pvVar17) goto LAB_00f3fc30;
              }
              pvVar17 = (void *)((long)pvVar17 + 0x28);
            } while (pvVar18 != pvVar17);
LAB_00f3fc30:
            pvVar18 = *(void **)((long)pvVar5 + 0x10);
          }
          if (pvVar18 != (void *)0x0) {
            operator_delete(pvVar18);
          }
          pvVar5 = (void *)((long)pvVar5 + 0x30);
        } while (pvVar12 != pvVar5);
        pvVar12 = *(void **)(lVar4 + 0x20);
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
    }
  }
  pvVar5 = (void *)param_1[0x2a];
  if (pvVar5 != (void *)0x0) {
    lVar4 = param_1[0x33];
    puVar13 = (undefined8 *)param_1[0x2f];
    if ((undefined8 *)param_1[0x2f] < (undefined8 *)(lVar4 + 8U)) {
      do {
        puVar14 = puVar13 + 1;
        operator_delete((void *)*puVar13);
        puVar13 = puVar14;
      } while (puVar14 < (undefined8 *)(lVar4 + 8U));
      pvVar5 = (void *)param_1[0x2a];
    }
    operator_delete(pvVar5);
  }
  if ((void *)param_1[0x27] != (void *)0x0) {
    operator_delete((void *)param_1[0x27]);
  }
  if (*(int *)((long)param_1 + 0x124) != 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar2 != 0) {
      pvVar5 = (void *)param_1[0x23];
      lVar4 = 0;
      do {
        puVar9 = *(undefined1 **)((long)pvVar5 + lVar4);
        if ((puVar9 != (undefined1 *)0x0) && (puVar9 != &DAT_fffffffffffffff8)) {
          free(puVar9);
          pvVar5 = (void *)param_1[0x23];
        }
        lVar4 = lVar4 + 8;
      } while (lVar4 != ((ulong)(iVar2 - 1) + 1) * 8);
      goto LAB_00f3fd00;
    }
  }
  pvVar5 = (void *)param_1[0x23];
LAB_00f3fd00:
  free(pvVar5);
  if ((void *)param_1[0x20] != (void *)0x0) {
    operator_delete((void *)param_1[0x20]);
  }
  if ((long *)param_1[0x1d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1d] + 8))();
  }
  FUN_00f52550(param_1 + 5);
  FUN_00f4ff9c(param_1);
  return;
}

