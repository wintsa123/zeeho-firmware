// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007b2424
// address: 0x7b2424
// body: available
// range: 0x7b2424-0x7b285f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_007b2424(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  
  uVar10 = 0;
  lVar13 = *(long *)(param_1 + 0x88);
  lVar6 = **(long **)(lVar13 + 0x10);
  pcVar8 = *(code **)(lVar6 + 0x28);
  if (pcVar8 == (code *)&LAB_005bb2fc) {
    pcVar8 = *(code **)(lVar6 + 0x70);
  }
  else {
    uVar10 = (*pcVar8)();
    pcVar8 = *(code **)(**(long **)(lVar13 + 0x10) + 0x70);
  }
  if (pcVar8 == (code *)&LAB_005bb30c) {
    uVar14 = *(undefined8 *)(param_1 + 200);
    puVar2 = operator_new(0xc0);
    uVar9 = *(undefined8 *)(param_1 + 0x88);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = &PTR_LAB_013a3f10;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined1 *)((long)puVar2 + 0x2c) = 1;
    *(undefined4 *)(puVar2 + 5) = 0;
    *(undefined1 *)((long)puVar2 + 0x2d) = 0;
    puVar2[7] = uVar9;
    puVar2[8] = uVar10;
    puVar2[9] = 0;
    puVar2[10] = uVar14;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0x7b2514);
    (*pcVar8)();
  }
  plVar3 = (long *)(*pcVar8)();
  uVar14 = *(undefined8 *)(param_1 + 200);
  puVar2 = operator_new(0xc0);
  uVar9 = *(undefined8 *)(param_1 + 0x88);
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined1 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = &PTR_LAB_013a3f10;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[10] = uVar14;
  *(undefined1 *)((long)puVar2 + 0x2c) = 1;
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined1 *)((long)puVar2 + 0x2d) = 0;
  puVar2[7] = uVar9;
  puVar2[8] = uVar10;
  puVar2[9] = plVar3;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  uVar11 = (ulong)(plVar3[0x1f] - plVar3[0x1e]) >> 3 & 0xffffffff;
  if (uVar11 != 0) {
    FUN_007ade04(puVar2 + 0x12,uVar11);
    pvVar4 = (void *)puVar2[0x10];
    uVar7 = (long)pvVar4 - puVar2[0xf] >> 2;
    if (uVar7 < uVar11) {
      uVar11 = uVar11 - uVar7;
      if (uVar11 != 0) {
        if ((ulong)(puVar2[0x11] - (long)pvVar4 >> 2) < uVar11) {
          FUN_007ade04(puVar2 + 0xf);
        }
        else {
          memset(pvVar4,0,uVar11 * 4);
          puVar2[0x10] = puVar2[0x10] + uVar11 * 4;
        }
      }
    }
    else if (uVar11 < uVar7) {
      puVar2[0x10] = puVar2[0xf] + uVar11 * 4;
    }
  }
  pvVar4 = (void *)puVar2[0x12];
  if (pvVar4 != (void *)puVar2[0x13]) {
    memset(pvVar4,0,((long)puVar2[0x13] - ((long)pvVar4 + 4) & 0xfffffffffffffffcU) + 4);
  }
  pvVar4 = (void *)puVar2[0xf];
  if (pvVar4 != (void *)puVar2[0x10]) {
    memset(pvVar4,0,((long)puVar2[0x10] - ((long)pvVar4 + 4) & 0xfffffffffffffffcU) + 4);
  }
  puVar15 = *(undefined8 **)(puVar2[9] + 0xf8);
  for (puVar12 = *(undefined8 **)(puVar2[9] + 0xf0); puVar12 != puVar15; puVar12 = puVar12 + 1) {
    while( true ) {
      plVar5 = (long *)*puVar12;
      lVar6 = puVar2[0x12];
      uVar11 = (ulong)*(ushort *)(*plVar5 + 0x18);
      if (*(code **)(*plVar3 + 0xb0) == (code *)&LAB_005bb268) break;
      puVar12 = puVar12 + 1;
      uVar1 = (**(code **)(*plVar3 + 0xb0))(plVar3,plVar5,puVar2[7]);
      *(undefined4 *)(lVar6 + uVar11 * 4) = uVar1;
      if (puVar15 == puVar12) goto LAB_007b26a0;
    }
    *(undefined4 *)(lVar6 + uVar11 * 4) = 0;
  }
LAB_007b26a0:
  puVar2[0x16] = param_3;
  *puVar2 = &PTR_LAB_013a3e70;
  puVar2[0x15] = puVar2;
  puVar2[0x17] = param_4;
  puVar12 = operator_new(0x3d0);
  lVar6 = *(long *)(param_1 + 0x88);
  FUN_007ba5b8(puVar12,lVar6);
  puVar12[0x5a] = puVar2;
  puVar12[99] = puVar12 + 0x65;
  *puVar12 = &PTR_FUN_013a4190;
  *(undefined4 *)((long)puVar12 + 0x324) = 4;
  *(undefined1 *)(puVar12 + 0x59) = 1;
  puVar12[0x5b] = 0;
  puVar12[0x5c] = 0;
  puVar12[0x5d] = 0;
  *(undefined4 *)(puVar12 + 0x5f) = 0;
  puVar12[0x61] = 0;
  puVar12[0x62] = 0;
  *(undefined4 *)(puVar12 + 100) = 0;
  *(undefined4 *)(puVar12 + 0x6b) = 0;
  puVar12[0x69] = 0;
  *(undefined4 *)(puVar12 + 0x6a) = 0;
  *(undefined4 *)((long)puVar12 + 0x354) = 0;
  FUN_00ae1d48(puVar12 + 0x6c,puVar12 + 6,0);
  *(undefined4 *)(puVar12 + 0x79) = 0;
  puVar12[0x77] = 0;
  *(undefined4 *)(puVar12 + 0x78) = 0;
  *(undefined4 *)((long)puVar12 + 0x3c4) = 0;
  plVar3 = *(long **)(lVar6 + 0x10);
  if ((DAT_013e5a70 == '\0') && (*(char *)(puVar12 + 0x59) != '\0')) {
    if (*(code **)(*plVar3 + 0x28) == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x7b2784);
      (*pcVar8)();
    }
    plVar5 = (long *)(**(code **)(*plVar3 + 0x28))(plVar3);
    uVar10 = (**(code **)(*plVar5 + 0x2d0))(plVar5,plVar3,puVar12);
    puVar12[0x5e] = uVar10;
  }
  else {
    puVar15 = operator_new(0x10);
    *(undefined4 *)(puVar15 + 1) = 0;
    *puVar15 = &PTR_FUN_01385b70;
    puVar12[0x5e] = puVar15;
  }
  puVar2[0xb] = puVar12;
  return puVar12;
}

