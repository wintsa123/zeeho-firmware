// 功能：功能未能确认；可见对 operator_delete__、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00a53b08
// address: 0xa53b08
// body: available
// range: 0xa53b08-0xa53fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a53f9c) */
/* WARNING: Removing unreachable block (ram,0x00a53d18) */
/* WARNING: Removing unreachable block (ram,0x00a53f24) */
/* WARNING: Removing unreachable block (ram,0x00a53f00) */
/* WARNING: Removing unreachable block (ram,0x00a53f14) */
/* WARNING: Removing unreachable block (ram,0x00a53f1c) */

void FUN_00a53b08(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  long lVar5;
  undefined1 *__ptr;
  int *piVar6;
  long *plVar7;
  void *pvVar8;
  code *pcVar9;
  void *pvVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  void *__ptr_00;
  undefined8 *__ptr_01;
  long *plVar16;
  
  if (*(long *)(param_1 + 0x168) != 0) {
    memset(*(void **)(param_1 + 0x160),0,*(long *)(param_1 + 0x168) << 3);
  }
  plVar12 = *(long **)(param_1 + 0x148);
  while (plVar12 != (long *)(param_1 + 0x140)) {
    plVar12[4] = (long)(plVar12 + 3);
    plVar12[3] = (ulong)(plVar12 + 3) | plVar12[3] & 7U;
    plVar16 = (long *)plVar12[1];
    FUN_00a240bc((long *)(param_1 + 0x140),plVar12);
    plVar7 = (long *)plVar12[1];
    lVar5 = *plVar12;
    *plVar7 = lVar5;
    *(long **)(lVar5 + 8) = plVar7;
    *plVar12 = 0;
    lVar5 = plVar12[7];
    plVar12[1] = 0;
    FUN_00a23eb8(plVar12);
    *plVar12 = *(long *)(lVar5 + 0x138);
    *(long **)(lVar5 + 0x138) = plVar12;
    plVar12 = plVar16;
  }
  lVar5 = *(long *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x1f8);
  *(undefined4 *)(param_1 + 0x278) = 0;
  if (lVar5 == 0) goto LAB_00a53d8c;
  if (*(void **)(lVar5 + 0x150) != (void *)0x0) {
    operator_delete(*(void **)(lVar5 + 0x150));
  }
  if (*(void **)(lVar5 + 0x130) != (void *)(lVar5 + 0x140)) {
    free(*(void **)(lVar5 + 0x130));
  }
  free(*(void **)(lVar5 + 0x118));
  free(*(void **)(lVar5 + 0x100));
  if (*(void **)(lVar5 + 0xf8) != (void *)0x0) {
    operator_delete__(*(void **)(lVar5 + 0xf8));
  }
  if (*(void **)(lVar5 + 0xd0) != (void *)(lVar5 + 0xe0)) {
    free(*(void **)(lVar5 + 0xd0));
  }
  __ptr_00 = *(void **)(lVar5 + 0xb8);
  pvVar8 = (void *)((long)__ptr_00 + (ulong)*(uint *)(lVar5 + 0xc0) * 0x28);
  if (__ptr_00 != pvVar8) {
    do {
      pvVar10 = (void *)((long)pvVar8 + -0x28);
      if (*(void **)((long)pvVar8 + -0x20) != (void *)((long)pvVar8 + -0x10)) {
        free(*(void **)((long)pvVar8 + -0x20));
      }
      pvVar8 = pvVar10;
    } while (__ptr_00 != pvVar10);
    __ptr_00 = *(void **)(lVar5 + 0xb8);
  }
  if (__ptr_00 != (void *)(lVar5 + 200)) {
    free(__ptr_00);
  }
  if (*(void **)(lVar5 + 0x88) != (void *)(lVar5 + 0x98)) {
    free(*(void **)(lVar5 + 0x88));
  }
  if (*(int *)(lVar5 + 0x6c) == 0) {
LAB_00a53f3c:
    pvVar8 = *(void **)(lVar5 + 0x60);
  }
  else {
    iVar1 = *(int *)(lVar5 + 0x68);
    if (iVar1 == 0) goto LAB_00a53f3c;
    pvVar8 = *(void **)(lVar5 + 0x60);
    lVar11 = 0;
    do {
      __ptr = *(undefined1 **)((long)pvVar8 + lVar11);
      if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
        free(__ptr);
        pvVar8 = *(void **)(lVar5 + 0x60);
      }
      lVar11 = lVar11 + 8;
    } while (lVar11 != ((ulong)(iVar1 - 1) + 1) * 8);
  }
  free(pvVar8);
  paVar4 = (allocator *)(*(long *)(lVar5 + 0x50) + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(*(long *)(lVar5 + 0x50) + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  plVar7 = *(long **)(lVar5 + 0x40);
  plVar12 = plVar7 + *(uint *)(lVar5 + 0x48);
  if (plVar7 != plVar12) {
    do {
      plVar12 = plVar12 + -1;
      paVar4 = (allocator *)(*plVar12 + -0x18);
      if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar6 = (int *)(*plVar12 + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
    } while (plVar7 != plVar12);
    plVar7 = *(long **)(lVar5 + 0x40);
  }
  if (plVar7 != (long *)(lVar5 + 0x50)) {
    free(plVar7);
  }
  if (*(void **)(lVar5 + 0x18) != (void *)(lVar5 + 0x28)) {
    free(*(void **)(lVar5 + 0x18));
  }
LAB_00a53d8c:
  if ((*(undefined8 **)(param_1 + 0x30) != (undefined8 *)0x0) &&
     (pcVar9 = *(code **)**(undefined8 **)(param_1 + 0x30), pcVar9 != FUN_00a4ed7c)) {
    (*pcVar9)();
  }
  lVar5 = *(long *)(param_1 + 0x38);
  if (*(void **)(lVar5 + 0x78) != (void *)(lVar5 + 0x88)) {
    free(*(void **)(lVar5 + 0x78));
  }
  if (*(void **)(lVar5 + 0x58) != (void *)0x0) {
    operator_delete(*(void **)(lVar5 + 0x58));
  }
  if (*(void **)(lVar5 + 8) != (void *)0x0) {
    operator_delete(*(void **)(lVar5 + 8));
  }
  FUN_00a53810(*(undefined8 *)(param_1 + 0x40));
  lVar5 = *(long *)(param_1 + 0x48);
  if (lVar5 != 0) {
    puVar13 = *(undefined8 **)(lVar5 + 8);
    puVar15 = *(undefined8 **)(lVar5 + 0x10);
    if (puVar13 != puVar15) {
      do {
        pvVar8 = (void *)*puVar13;
        puVar13 = puVar13 + 3;
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
      } while (puVar15 != puVar13);
      puVar15 = *(undefined8 **)(lVar5 + 8);
    }
    if (puVar15 != (undefined8 *)0x0) {
      operator_delete(puVar15);
    }
  }
  puVar13 = *(undefined8 **)(param_1 + 0x58);
  if (puVar13 != (undefined8 *)0x0) {
    if ((undefined8 *)puVar13[0x46] != puVar13 + 0x48) {
      free((undefined8 *)puVar13[0x46]);
    }
    if ((undefined8 *)puVar13[0x38] != puVar13 + 0x3a) {
      free((undefined8 *)puVar13[0x38]);
    }
    __ptr_01 = (undefined8 *)puVar13[0x16];
    puVar15 = __ptr_01 + (ulong)*(uint *)(puVar13 + 0x17) * 8;
    if (__ptr_01 != __ptr_01 + (ulong)*(uint *)(puVar13 + 0x17) * 8) {
      do {
        puVar14 = puVar15 + -8;
        if ((undefined8 *)puVar15[-6] != puVar15 + -4) {
          free((undefined8 *)puVar15[-6]);
        }
        puVar15 = puVar14;
      } while (__ptr_01 != puVar14);
      __ptr_01 = (undefined8 *)puVar13[0x16];
    }
    if (__ptr_01 != puVar13 + 0x18) {
      free(__ptr_01);
    }
    if ((undefined8 *)puVar13[0xc] != puVar13 + 0xe) {
      free((undefined8 *)puVar13[0xc]);
    }
    operator_delete((void *)puVar13[9]);
    operator_delete((void *)puVar13[6]);
    operator_delete((void *)puVar13[3]);
    operator_delete((void *)*puVar13);
  }
  puVar13 = *(undefined8 **)(param_1 + 0x50);
  if (puVar13 != (undefined8 *)0x0) {
    operator_delete((void *)puVar13[3]);
    operator_delete((void *)*puVar13);
  }
  return;
}

