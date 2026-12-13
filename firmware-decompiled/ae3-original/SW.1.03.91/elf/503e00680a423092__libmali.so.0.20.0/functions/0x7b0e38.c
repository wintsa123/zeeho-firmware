// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007b0e38
// address: 0x7b0e38
// body: available
// range: 0x7b0e38-0x7b127b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_007b0e38(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  
  uVar12 = 0;
  plVar8 = *(long **)(*(long *)(param_1 + 0x88) + 0x10);
  pcVar5 = *(code **)(*plVar8 + 0x28);
  if (pcVar5 == (code *)&LAB_005bb2fc) {
    pcVar5 = *(code **)(*plVar8 + 0x70);
  }
  else {
    uVar12 = (*pcVar5)(plVar8);
    pcVar5 = *(code **)(*plVar8 + 0x70);
  }
  if (pcVar5 == (code *)&LAB_005bb30c) {
    uVar9 = *(undefined8 *)(param_1 + 200);
    puVar2 = operator_new(0xb0);
    uVar7 = *(undefined8 *)(param_1 + 0x88);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = &PTR_LAB_013a3f10;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *(undefined1 *)((long)puVar2 + 0x2c) = 1;
    *(undefined4 *)(puVar2 + 5) = 0;
    *(undefined1 *)((long)puVar2 + 0x2d) = 0;
    puVar2[7] = uVar7;
    puVar2[8] = uVar12;
    puVar2[9] = 0;
    puVar2[10] = uVar9;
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
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x7b0f1c);
    (*pcVar5)();
  }
  plVar8 = (long *)(*pcVar5)(plVar8);
  uVar9 = *(undefined8 *)(param_1 + 200);
  puVar2 = operator_new(0xb0);
  uVar7 = *(undefined8 *)(param_1 + 0x88);
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined1 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = &PTR_LAB_013a3f10;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[8] = uVar12;
  *(undefined1 *)((long)puVar2 + 0x2c) = 1;
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined1 *)((long)puVar2 + 0x2d) = 0;
  puVar2[7] = uVar7;
  puVar2[9] = plVar8;
  puVar2[10] = uVar9;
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
  uVar10 = (ulong)(plVar8[0x1f] - plVar8[0x1e]) >> 3 & 0xffffffff;
  if (uVar10 != 0) {
    FUN_007ade04(puVar2 + 0x12,uVar10);
    pvVar3 = (void *)puVar2[0x10];
    uVar6 = (long)pvVar3 - puVar2[0xf] >> 2;
    if (uVar6 < uVar10) {
      uVar10 = uVar10 - uVar6;
      if (uVar10 != 0) {
        if ((ulong)(puVar2[0x11] - (long)pvVar3 >> 2) < uVar10) {
          FUN_007ade04(puVar2 + 0xf);
        }
        else {
          memset(pvVar3,0,uVar10 * 4);
          puVar2[0x10] = puVar2[0x10] + uVar10 * 4;
        }
      }
    }
    else if (uVar10 < uVar6) {
      puVar2[0x10] = puVar2[0xf] + uVar10 * 4;
    }
  }
  pvVar3 = (void *)puVar2[0x12];
  if (pvVar3 != (void *)puVar2[0x13]) {
    memset(pvVar3,0,((long)puVar2[0x13] - ((long)pvVar3 + 4) & 0xfffffffffffffffcU) + 4);
  }
  pvVar3 = (void *)puVar2[0xf];
  if (pvVar3 != (void *)puVar2[0x10]) {
    memset(pvVar3,0,((long)puVar2[0x10] - ((long)pvVar3 + 4) & 0xfffffffffffffffcU) + 4);
  }
  puVar14 = *(undefined8 **)(puVar2[9] + 0xf8);
  for (puVar11 = *(undefined8 **)(puVar2[9] + 0xf0); puVar11 != puVar14; puVar11 = puVar11 + 1) {
    while( true ) {
      plVar4 = (long *)*puVar11;
      lVar13 = puVar2[0x12];
      uVar10 = (ulong)*(ushort *)(*plVar4 + 0x18);
      if (*(code **)(*plVar8 + 0xb0) == (code *)&LAB_005bb268) break;
      puVar11 = puVar11 + 1;
      uVar1 = (**(code **)(*plVar8 + 0xb0))(plVar8,plVar4,puVar2[7]);
      *(undefined4 *)(lVar13 + uVar10 * 4) = uVar1;
      if (puVar14 == puVar11) goto LAB_007b10ac;
    }
    *(undefined4 *)(lVar13 + uVar10 * 4) = 0;
  }
LAB_007b10ac:
  puVar2[0x15] = puVar2;
  *puVar2 = &PTR_LAB_013a4220;
  puVar11 = operator_new(0x3d0);
  lVar13 = *(long *)(param_1 + 0x88);
  FUN_007ba5b8(puVar11,lVar13);
  puVar11[0x5a] = puVar2;
  puVar11[99] = puVar11 + 0x65;
  *puVar11 = &PTR_FUN_013a4190;
  *(undefined4 *)((long)puVar11 + 0x324) = 4;
  *(undefined1 *)(puVar11 + 0x59) = 1;
  puVar11[0x5b] = 0;
  puVar11[0x5c] = 0;
  puVar11[0x5d] = 0;
  *(undefined4 *)(puVar11 + 0x5f) = 0;
  puVar11[0x61] = 0;
  puVar11[0x62] = 0;
  *(undefined4 *)(puVar11 + 100) = 0;
  *(undefined4 *)(puVar11 + 0x6b) = 0;
  puVar11[0x69] = 0;
  *(undefined4 *)(puVar11 + 0x6a) = 0;
  *(undefined4 *)((long)puVar11 + 0x354) = 0;
  FUN_00ae1d48(puVar11 + 0x6c,puVar11 + 6,0);
  *(undefined4 *)(puVar11 + 0x79) = 0;
  puVar11[0x77] = 0;
  *(undefined4 *)(puVar11 + 0x78) = 0;
  *(undefined4 *)((long)puVar11 + 0x3c4) = 0;
  plVar8 = *(long **)(lVar13 + 0x10);
  if ((DAT_013e5a70 != '\0') || (*(char *)(puVar11 + 0x59) == '\0')) {
    puVar14 = operator_new(0x10);
    *(undefined4 *)(puVar14 + 1) = 0;
    *puVar14 = &PTR_FUN_01385b70;
    puVar11[0x5e] = puVar14;
    puVar2[0xb] = puVar11;
    return puVar11;
  }
  if (*(code **)(*plVar8 + 0x28) == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x7b1188);
    (*pcVar5)();
  }
  plVar4 = (long *)(**(code **)(*plVar8 + 0x28))(plVar8);
  uVar12 = (**(code **)(*plVar4 + 0x2d0))(plVar4,plVar8,puVar11);
  puVar11[0x5e] = uVar12;
  puVar2[0xb] = puVar11;
  return puVar11;
}

