// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00ac35a4
// address: 0xac35a4
// body: available
// range: 0xac35a4-0xac3ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xac3a5c to 0xf013f8 FUN_00f013f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac35a4(undefined8 *param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  void *__ptr;
  undefined8 *puVar5;
  undefined8 *puVar7;
  undefined8 *puVar6;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *__ptr_00;
  long lVar11;
  void *pvVar12;
  
  *param_1 = &PTR_FUN_013a8430;
  param_1[0xe] = &PTR_LAB_013a8530;
  param_1[0x48] = &PTR_LAB_013a8588;
  if ((undefined8 *)param_1[0xd63] != param_1 + 0xd65) {
    free((undefined8 *)param_1[0xd63]);
  }
  if ((*(byte *)(param_1 + 0xd5a) & 1) == 0) {
    operator_delete((void *)param_1[0xd5b]);
  }
  if ((undefined8 *)param_1[0xd46] != param_1 + 0xd48) {
    free((undefined8 *)param_1[0xd46]);
  }
  puVar10 = (undefined8 *)param_1[0xbc4];
  puVar8 = puVar10 + (ulong)*(uint *)(param_1 + 0xbc5) * 0xc;
  if (puVar10 != puVar10 + (ulong)*(uint *)(param_1 + 0xbc5) * 0xc) {
    do {
      puVar5 = puVar8 + -0xc;
      if ((undefined8 *)puVar8[-6] != puVar8 + -4) {
        free((undefined8 *)puVar8[-6]);
      }
      free((void *)puVar8[-9]);
      puVar8[-10] = 0;
      lVar3 = puVar8[-0xb];
      if (lVar3 != 0) {
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + -1;
      }
      puVar8 = puVar5;
    } while (puVar10 != puVar5);
    puVar10 = (undefined8 *)param_1[0xbc4];
  }
  if (puVar10 != param_1 + 0xbc6) {
    free(puVar10);
  }
  if ((undefined8 *)param_1[0xbba] == param_1 + 0xbbc) {
    free((void *)param_1[0x77]);
  }
  else {
    free((undefined8 *)param_1[0xbba]);
    free((void *)param_1[0x77]);
  }
  if (param_1 + 0xbba != param_1 + 0x7a) {
    puVar8 = param_1 + 0xba2;
    puVar10 = param_1 + 0xbba;
    do {
      puVar5 = puVar10 + -0x5a;
      if ((undefined8 *)puVar8[-2] != puVar8) {
        free((undefined8 *)puVar8[-2]);
      }
      __ptr_00 = (undefined8 *)puVar10[-0x54];
      puVar6 = __ptr_00 + (ulong)*(uint *)(puVar10 + -0x53) * 0xe;
      if (__ptr_00 != __ptr_00 + (ulong)*(uint *)(puVar10 + -0x53) * 0xe) {
        do {
          puVar7 = puVar6 + -0xe;
          if ((undefined8 *)puVar6[-0xd] != puVar6 + -0xb) {
            free((undefined8 *)puVar6[-0xd]);
          }
          puVar6 = puVar7;
        } while (__ptr_00 != puVar7);
        __ptr_00 = (undefined8 *)puVar10[-0x54];
      }
      if (__ptr_00 != puVar10 + -0x52) {
        free(__ptr_00);
      }
      puVar8 = puVar8 + -0x5a;
      puVar10 = puVar5;
    } while (puVar5 != param_1 + 0x7a);
  }
  pvVar12 = (void *)param_1[0x73];
  if (pvVar12 == (void *)0x0) {
    pvVar12 = (void *)param_1[0x72];
    if (pvVar12 == (void *)0x0) goto LAB_00ac38c8;
    free(*(void **)((long)pvVar12 + 0x270));
    __ptr = *(void **)((long)pvVar12 + 0x118);
    if (__ptr != (void *)((long)pvVar12 + 0x128)) goto LAB_00ac3894;
  }
  else {
    lVar3 = (long)pvVar12 + 0x6c8;
    do {
      lVar11 = lVar3 + -0x290;
      if (*(void **)(lVar3 + -0x210) != (void *)(lVar3 + -0x200)) {
        free(*(void **)(lVar3 + -0x210));
      }
      if (*(void **)(lVar3 + -0x238) != (void *)(lVar3 + -0x228)) {
        free(*(void **)(lVar3 + -0x238));
      }
      plVar4 = *(long **)(lVar3 + -0x250);
      if ((*(uint *)(lVar3 + -0x240) != 0) &&
         (plVar1 = plVar4 + (ulong)*(uint *)(lVar3 + -0x240) * 7, plVar4 != plVar1)) {
        do {
          if ((*plVar4 != -8) && (*plVar4 != -0x10)) {
            free((void *)plVar4[4]);
            free((void *)plVar4[1]);
          }
          plVar4 = plVar4 + 7;
        } while (plVar1 != plVar4);
        plVar4 = *(long **)(lVar3 + -0x250);
      }
      operator_delete(plVar4);
      free(*(void **)(lVar3 + -0x268));
      lVar3 = lVar11;
    } while ((long)pvVar12 + 0x1a8 != lVar11);
    operator_delete(*(void **)((long)pvVar12 + 400));
    FUN_00ac32e0((long)pvVar12 + 200);
    puVar10 = *(undefined8 **)((long)pvVar12 + 0x70);
    *(undefined8 *)((long)pvVar12 + 0x58) = 0;
    puVar8 = puVar10 + *(uint *)((long)pvVar12 + 0x78);
    for (; puVar10 != puVar8; puVar10 = puVar10 + 1) {
      free((void *)*puVar10);
    }
    uVar2 = *(uint *)((long)pvVar12 + 0xa8);
    puVar10 = *(undefined8 **)((long)pvVar12 + 0xa0);
    puVar8 = puVar10;
    if (puVar10 != puVar10 + (ulong)uVar2 * 2) {
      do {
        puVar5 = puVar8 + 2;
        free((void *)*puVar8);
        puVar8 = puVar5;
      } while (puVar10 + (ulong)uVar2 * 2 != puVar5);
      puVar10 = *(undefined8 **)((long)pvVar12 + 0xa0);
    }
    if (puVar10 != (undefined8 *)((long)pvVar12 + 0xb0)) {
      free(puVar10);
    }
    if (*(void **)((long)pvVar12 + 0x70) != (void *)((long)pvVar12 + 0x80)) {
      free(*(void **)((long)pvVar12 + 0x70));
    }
    operator_delete(pvVar12);
    pvVar12 = (void *)param_1[0x72];
    if (pvVar12 == (void *)0x0) goto LAB_00ac38c8;
    free(*(void **)((long)pvVar12 + 0x270));
    __ptr = *(void **)((long)pvVar12 + 0x118);
    if (__ptr != (void *)((long)pvVar12 + 0x128)) {
LAB_00ac3894:
      free(__ptr);
    }
  }
  if (*(void **)((long)pvVar12 + 200) != (void *)((long)pvVar12 + 0xd8)) {
    free(*(void **)((long)pvVar12 + 200));
  }
  if (*(void **)((long)pvVar12 + 0x38) != (void *)((long)pvVar12 + 0x48)) {
    free(*(void **)((long)pvVar12 + 0x38));
  }
  operator_delete(pvVar12);
LAB_00ac38c8:
  operator_delete((void *)param_1[0x6f]);
  if ((undefined8 *)param_1[0x6b] != param_1 + 0x6d) {
    free((undefined8 *)param_1[0x6b]);
  }
  if ((void *)param_1[0x66] != (void *)0x0) {
    operator_delete((void *)param_1[0x66]);
  }
  if ((long *)param_1[0x65] == (long *)0x0) {
    free((void *)param_1[0x59]);
    pvVar12 = (void *)param_1[0x57];
  }
  else {
    (**(code **)(*(long *)param_1[0x65] + 0x10))();
    free((void *)param_1[0x59]);
    pvVar12 = (void *)param_1[0x57];
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete__(pvVar12);
  }
  free((void *)param_1[0x54]);
  if ((undefined8 *)param_1[0x51] != param_1 + 0x53) {
    free((undefined8 *)param_1[0x51]);
  }
  lVar3 = param_1[0x4c];
  if (lVar3 != 0) {
    lVar11 = lVar3 + *(long *)(lVar3 + -8) * 0x18;
    while (lVar9 = lVar11, lVar11 != lVar3) {
      while( true ) {
        lVar11 = lVar9 + -0x18;
        if (*(void **)(lVar9 + -8) == (void *)0x0) break;
        operator_delete__(*(void **)(lVar9 + -8));
        lVar9 = lVar11;
        if (lVar11 == lVar3) goto LAB_00ac3970;
      }
    }
LAB_00ac3970:
    operator_delete__((void *)(lVar3 + -8));
  }
  param_1[0xe] = &PTR_LAB_013aa1e0;
  if ((void *)param_1[0x24] != (void *)param_1[0x25]) {
    free((void *)param_1[0x25]);
  }
  free((void *)param_1[0x21]);
  if ((void *)param_1[0x1f] != (void *)0x0) {
    operator_delete__((void *)param_1[0x1f]);
  }
  free((void *)param_1[0x1c]);
  if ((undefined8 *)param_1[0x19] != param_1 + 0x1b) {
    free((undefined8 *)param_1[0x19]);
  }
  lVar3 = param_1[0x14];
  if (lVar3 != 0) {
    lVar11 = lVar3 + *(long *)(lVar3 + -8) * 0x18;
    while (lVar9 = lVar11, lVar3 != lVar11) {
      while( true ) {
        lVar11 = lVar9 + -0x18;
        if (*(void **)(lVar9 + -8) == (void *)0x0) break;
        operator_delete__(*(void **)(lVar9 + -8));
        lVar9 = lVar11;
        if (lVar3 == lVar11) goto LAB_00ac3a08;
      }
    }
LAB_00ac3a08:
    operator_delete__((void *)(lVar3 + -8));
  }
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  return;
}

