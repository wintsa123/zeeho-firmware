// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00a569f4
// address: 0xa569f4
// body: available
// range: 0xa569f4-0xa57147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a569f4(long *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  code *pcVar14;
  long lVar15;
  long *plVar16;
  undefined1 *__ptr;
  void *pvVar17;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  *(ulong *)param_1[0x2c] = *(ulong *)param_1[0x2c] | 1;
  *(ulong *)param_1[0x2c] = *(ulong *)param_1[0x2c] | 4;
  plVar8 = (long *)param_1[2];
  if (*(code **)(*plVar8 + 0x70) == (code *)&LAB_005bb30c) {
LAB_00a56a44:
    param_1[5] = 0;
    param_1[6] = 0;
    pcVar14 = *(code **)(*plVar8 + 0x30);
  }
  else {
    lVar9 = (**(code **)(*plVar8 + 0x70))();
    if (lVar9 == 0) {
      plVar8 = (long *)param_1[2];
      goto LAB_00a56a44;
    }
    lVar9 = FUN_005c90c4(param_1 + 0xf,0x168,0x10);
    FUN_00a82058(lVar9,param_1);
    param_1[5] = lVar9;
    param_1[6] = 0;
    pcVar14 = *(code **)(*(long *)param_1[2] + 0x30);
  }
  if (pcVar14 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1000,0xa56a70);
    (*pcVar14)();
  }
  lVar9 = (*pcVar14)();
  bVar4 = 0;
  if (*(char *)(lVar9 + 0x18) == '\0') {
    plVar8 = (long *)param_1[2];
    lVar9 = *param_1 + 0x70;
    cVar3 = FUN_00e78644(lVar9,0x31);
    if (cVar3 != '\0') goto LAB_00a56b48;
LAB_00a56ae8:
    if (*(code **)(*plVar8 + 0x30) == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1000,0xa56b08);
      (*pcVar14)();
    }
    lVar9 = (**(code **)(*plVar8 + 0x30))(plVar8);
    uVar7 = *(undefined4 *)(lVar9 + 0xc);
  }
  else {
    bVar4 = FUN_00e78664(*param_1 + 0x70,"no-realign-stack",0x10);
    lVar9 = *param_1 + 0x70;
    bVar4 = bVar4 ^ 1;
    plVar8 = (long *)param_1[2];
    cVar3 = FUN_00e78644(lVar9,0x31);
    if (cVar3 == '\0') goto LAB_00a56ae8;
LAB_00a56b48:
    uVar7 = 0;
    cVar3 = FUN_00e78644(lVar9,0x31);
    if (cVar3 != '\0') {
      uVar7 = FUN_00e78a28(lVar9,0xffffffff);
    }
  }
  uVar5 = 0;
  if (bVar4 != 0) {
    uVar5 = FUN_00e78644(*param_1 + 0x70,0x31);
  }
  plVar8 = param_1 + 0xf;
  puVar10 = (undefined4 *)FUN_005c90c4(plVar8,0x2b0,0x10);
  *puVar10 = uVar7;
  *(undefined4 **)(puVar10 + 0x1e) = puVar10 + 0x22;
  *(byte *)(puVar10 + 1) = bVar4;
  puVar10[0x21] = 0x20;
  *(undefined1 *)((long)puVar10 + 5) = uVar5;
  *(undefined8 *)(puVar10 + 2) = 0;
  *(undefined8 *)(puVar10 + 4) = 0;
  *(undefined8 *)(puVar10 + 6) = 0;
  puVar10[8] = 0;
  *(undefined1 *)(puVar10 + 9) = 0;
  *(undefined1 *)((long)puVar10 + 0x25) = 0;
  *(undefined1 *)((long)puVar10 + 0x26) = 0;
  *(undefined1 *)((long)puVar10 + 0x27) = 0;
  *(undefined1 *)(puVar10 + 10) = 0;
  *(undefined8 *)(puVar10 + 0xc) = 0;
  puVar10[0xe] = 0;
  puVar10[0xf] = 0;
  *(undefined1 *)(puVar10 + 0x10) = 0;
  *(undefined1 *)((long)puVar10 + 0x41) = 0;
  puVar10[0x11] = 0xffffffff;
  puVar10[0x12] = 0xffffffff;
  puVar10[0x13] = 0xffffffff;
  puVar10[0x14] = 0;
  *(undefined8 *)(puVar10 + 0x16) = 0;
  *(undefined8 *)(puVar10 + 0x18) = 0;
  *(undefined8 *)(puVar10 + 0x1a) = 0;
  *(undefined1 *)(puVar10 + 0x1c) = 0;
  puVar10[0x20] = 0;
  *(undefined8 *)(puVar10 + 0xa2) = 0;
  puVar10[0xa4] = 0;
  *(undefined1 *)(puVar10 + 0xa5) = 0;
  *(undefined1 *)((long)puVar10 + 0x295) = 0;
  *(undefined1 *)((long)puVar10 + 0x296) = 0;
  *(undefined1 *)((long)puVar10 + 0x297) = 0;
  lVar9 = *param_1;
  param_1[7] = (long)puVar10;
  *(undefined1 *)(puVar10 + 0xa6) = 0;
  *(undefined1 *)((long)puVar10 + 0x299) = 0;
  *(undefined8 *)(puVar10 + 0xa8) = 0;
  *(undefined8 *)(puVar10 + 0xaa) = 0;
  cVar3 = FUN_00e78644(lVar9 + 0x70,0x31);
  if (cVar3 != '\0') {
    lVar9 = *param_1;
    lVar15 = param_1[7];
    cVar3 = FUN_00e78644(lVar9 + 0x70,0x31);
    if (cVar3 == '\0') {
      FUN_00a4dcf4(lVar15,0);
    }
    else {
      uVar7 = FUN_00e78a28(lVar9 + 0x70,0xffffffff);
      FUN_00a4dcf4(lVar15,uVar7);
    }
  }
  uVar11 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
  puVar10 = (undefined4 *)FUN_005c90c4(plVar8,0x40,0x10);
  plVar16 = (long *)param_1[2];
  *puVar10 = 1;
  *(undefined8 *)(puVar10 + 2) = 0;
  *(undefined8 *)(puVar10 + 4) = 0;
  *(undefined8 *)(puVar10 + 6) = 0;
  puVar10[0xc] = 0;
  *(undefined8 *)(puVar10 + 8) = 0;
  param_1[8] = (long)puVar10;
  puVar10[10] = 0;
  puVar10[0xb] = 0;
  *(undefined8 *)(puVar10 + 0xe) = uVar11;
  pcVar14 = *(code **)(*plVar16 + 0x38);
  if (pcVar14 == (code *)&LAB_005c4100) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1000,0xa56ccc);
    (*pcVar14)();
  }
  lVar9 = (*pcVar14)(plVar16);
  *(undefined4 *)((long)param_1 + 0x154) = *(undefined4 *)(lVar9 + 0x50);
  cVar3 = FUN_00e78644(*param_1 + 0x70,0x22);
  if (cVar3 == '\0') {
    if (*(code **)(*(long *)param_1[2] + 0x38) == (code *)&LAB_005c4100) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1000,0xa56f24);
      (*pcVar14)();
    }
    lVar9 = (**(code **)(*(long *)param_1[2] + 0x38))();
    uVar2 = *(uint *)(lVar9 + 0x54);
    if (*(uint *)(lVar9 + 0x54) < *(uint *)((long)param_1 + 0x154)) {
      uVar2 = *(uint *)((long)param_1 + 0x154);
    }
    *(uint *)((long)param_1 + 0x154) = uVar2;
  }
  if (DAT_013ead68 != 0) {
    *(int *)((long)param_1 + 0x154) = DAT_013ead68;
  }
  uVar11 = 0;
  param_1[9] = 0;
  if ((*(ushort *)(*param_1 + 0x12) >> 3 & 1) != 0) {
    uVar11 = FUN_00ec7548(*param_1);
  }
  iVar6 = FUN_00d89610(uVar11);
  if (iVar6 - 7U < 4) {
    lVar9 = FUN_005c90c4(plVar8,0x2b8,0x10);
    FUN_00b4fc10();
    param_1[0xb] = lVar9;
  }
  uVar11 = 0;
  if ((*(ushort *)(*param_1 + 0x12) >> 3 & 1) != 0) {
    uVar11 = FUN_00ec7548(*param_1);
  }
  iVar6 = FUN_00d89610(uVar11);
  if ((6 < iVar6) && ((iVar6 < 0xb || (iVar6 == 0xc)))) {
    puVar12 = (undefined8 *)FUN_005c90c4(plVar8,0x30,0x10);
    param_1[10] = (long)puVar12;
    *puVar12 = 0;
    *(undefined4 *)(puVar12 + 1) = 0;
    *(undefined4 *)((long)puVar12 + 0xc) = 0;
    *(undefined4 *)(puVar12 + 2) = 0;
    puVar12[3] = 0;
    *(undefined4 *)(puVar12 + 4) = 0;
    *(undefined4 *)((long)puVar12 + 0x24) = 0;
    *(undefined4 *)(puVar12 + 5) = 0;
  }
  uVar11 = 0;
  if (*(code **)(*(long *)param_1[2] + 0x28) != (code *)&LAB_005bb2fc) {
    uVar11 = (**(code **)(*(long *)param_1[2] + 0x28))();
  }
  pvVar13 = operator_new(0xf8);
  FUN_00abb9e0(pvVar13,uVar11);
  pvVar17 = (void *)param_1[0x2f];
  param_1[0x2f] = (long)pvVar13;
  if (pvVar17 == (void *)0x0) {
    return;
  }
  if (*(char *)((long)pvVar17 + 0xe8) != '\0') {
    if (*(uint *)((long)pvVar17 + 0xe0) == 0) {
LAB_00a570a0:
      plVar16 = *(long **)((long)pvVar17 + 0xd0);
    }
    else {
      plVar8 = *(long **)((long)pvVar17 + 0xd0);
      plVar16 = plVar8 + (ulong)*(uint *)((long)pvVar17 + 0xe0) * 2;
      if (plVar8 != plVar16) {
        do {
          if (((*plVar8 != -4) && (*plVar8 != -8)) && (plVar8[1] != 0)) {
            FUN_00ef1b74(plVar8 + 1);
          }
          plVar8 = plVar8 + 2;
        } while (plVar16 != plVar8);
        goto LAB_00a570a0;
      }
    }
    operator_delete(plVar16);
  }
  if (*(uint *)((long)pvVar17 + 200) != 0) {
    puVar12 = *(undefined8 **)((long)pvVar17 + 0xb8);
    puVar1 = puVar12 + (ulong)*(uint *)((long)pvVar17 + 200) * 6;
    local_48 = 2;
    local_40 = 0;
    local_38 = -8;
    local_30 = 0;
    local_20 = 2;
    local_18 = 0;
    local_10 = -0x10;
    local_28 = &PTR_LAB_013a6e10;
    local_8 = 0;
    if (puVar12 != puVar1) {
      do {
        lVar15 = puVar12[3];
        lVar9 = local_38;
        if ((lVar15 != local_38) && (lVar9 = local_10, lVar15 != local_10)) {
          if ((long *)puVar12[5] == (long *)0x0) {
            lVar9 = lVar15;
          }
          else {
            (**(code **)(*(long *)puVar12[5] + 0x10))();
            lVar9 = puVar12[3];
          }
        }
        *puVar12 = &PTR_LAB_01395280;
        if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
          FUN_00f0f6e0(puVar12 + 1);
        }
        puVar12 = puVar12 + 6;
      } while (puVar1 != puVar12);
      local_28 = &PTR_LAB_01395280;
      if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
        FUN_00f0f6e0(&local_20);
      }
    }
    if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
      FUN_00f0f6e0(&local_48);
    }
  }
  operator_delete(*(void **)((long)pvVar17 + 0xb8));
  if (*(int *)((long)pvVar17 + 0xa4) != 0) {
    iVar6 = *(int *)((long)pvVar17 + 0xa0);
    if (iVar6 != 0) {
      pvVar13 = *(void **)((long)pvVar17 + 0x98);
      lVar9 = 0;
      do {
        __ptr = *(undefined1 **)((long)pvVar13 + lVar9);
        if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
          if (*(long **)(__ptr + 8) != (long *)0x0) {
            (**(code **)(**(long **)(__ptr + 8) + 0x10))();
          }
          free(__ptr);
          pvVar13 = *(void **)((long)pvVar17 + 0x98);
        }
        lVar9 = lVar9 + 8;
      } while (lVar9 != ((ulong)(iVar6 - 1) + 1) * 8);
      goto LAB_00a56ea8;
    }
  }
  pvVar13 = *(void **)((long)pvVar17 + 0x98);
LAB_00a56ea8:
  free(pvVar13);
  FUN_00a52be0((long)pvVar17 + 0x68,*(undefined8 *)((long)pvVar17 + 0x78));
  FUN_00abb748((long)pvVar17 + 0x58);
  FUN_00abb748((long)pvVar17 + 0x48);
  FUN_00abb748((long)pvVar17 + 0x38);
  FUN_00abb748((long)pvVar17 + 0x28);
  FUN_00abb748((long)pvVar17 + 0x18);
  FUN_00abb748((long)pvVar17 + 8);
  operator_delete(pvVar17);
  return;
}

