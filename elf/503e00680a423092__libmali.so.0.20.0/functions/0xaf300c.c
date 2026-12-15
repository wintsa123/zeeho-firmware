// 功能：功能未能确认；可见对 operator_new__、calloc 的调用。
// rea decompile_all
// name: FUN_00af300c
// address: 0xaf300c
// body: available
// range: 0xaf300c-0xaf3397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00af300c(long param_1,long param_2)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  *(long *)(param_1 + 0x70) = param_2;
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar12 = (undefined8 *)puVar4[1];
    if (puVar12 == (undefined8 *)puVar4[2]) goto LAB_00af3088;
    if ((undefined *)*puVar12 != &DAT_013e95d0) {
      do {
        puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar4[2] == puVar12) goto LAB_00af3088;
      } while ((undefined *)*puVar12 != &DAT_013e95d0);
    }
    plVar5 = (long *)puVar12[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013e95d0);
  }
  uVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013e95d0);
  *(undefined8 *)(param_1 + 0x78) = uVar6;
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar12 = (undefined8 *)puVar4[1];
    if (puVar12 == (undefined8 *)puVar4[2]) goto LAB_00af3088;
    if ((undefined *)*puVar12 != &DAT_013eb090) {
      do {
        puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar4[2] == puVar12) goto LAB_00af3088;
      } while ((undefined *)*puVar12 != &DAT_013eb090);
    }
    plVar5 = (long *)puVar12[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013eb090);
  }
  uVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013eb090);
  *(undefined8 *)(param_1 + 0x80) = uVar6;
  uVar1 = *(uint *)(*(long *)(param_1 + 0x78) + 0xa8);
  uVar13 = (ulong)uVar1;
  puVar7 = operator_new__((ulong)uVar1 * 0x70 + 8);
  *puVar7 = uVar13;
  uVar11 = 0;
  puVar10 = puVar7 + 6;
  if (uVar13 != 0) {
    do {
      uVar11 = uVar11 + 1;
      puVar10[-5] = 0;
      puVar10[-4] = 0;
      puVar10[-2] = (ulong)puVar10;
      *(undefined4 *)(puVar10 + -1) = 0;
      *(undefined4 *)((long)puVar10 + -4) = 4;
      puVar10[8] = 0;
      puVar10 = puVar10 + 0xe;
    } while (uVar13 != uVar11);
  }
  *(ulong **)(param_1 + 0x90) = puVar7 + 1;
  *(undefined4 *)(param_1 + 0x160) = 0;
  uVar1 = *(uint *)(*(long *)(param_1 + 0x78) + 0xa8);
  if ((uVar1 < *(uint *)(param_1 + 400) >> 2) || (*(uint *)(param_1 + 400) < uVar1)) {
    free(*(void **)(param_1 + 0x188));
    pvVar8 = calloc((ulong)uVar1,1);
    if (pvVar8 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(uint *)(param_1 + 400) = uVar1;
    *(void **)(param_1 + 0x188) = pvVar8;
    uVar11 = (ulong)*(uint *)(param_1 + 0x108);
    uVar13 = *(long *)(param_2 + 0x68) - *(long *)(param_2 + 0x60) >> 3;
    uVar9 = (undefined4)uVar13;
    uVar13 = uVar13 & 0xffffffff;
    bVar3 = uVar13 == uVar11;
    if (uVar11 <= uVar13) goto LAB_00af3268;
LAB_00af31c0:
    *(undefined4 *)(param_1 + 0x108) = uVar9;
LAB_00af31c4:
    puVar4 = *(undefined8 **)(param_1 + 8);
    pcVar2 = *(code **)*puVar4;
  }
  else {
    uVar11 = (ulong)*(uint *)(param_1 + 0x108);
    uVar13 = *(long *)(param_2 + 0x68) - *(long *)(param_2 + 0x60) >> 3;
    uVar9 = (undefined4)uVar13;
    uVar13 = uVar13 & 0xffffffff;
    bVar3 = uVar13 == uVar11;
    if (uVar13 < uVar11) goto LAB_00af31c0;
LAB_00af3268:
    if (bVar3) goto LAB_00af31c4;
    if (*(uint *)(param_1 + 0x10c) < uVar13) {
      FUN_00ffe354(param_1 + 0x100,param_1 + 0x110,uVar13,8);
      uVar11 = (ulong)*(uint *)(param_1 + 0x108);
    }
    lVar14 = *(long *)(param_1 + 0x100);
    for (puVar4 = (undefined8 *)(lVar14 + uVar11 * 8); puVar4 != (undefined8 *)(lVar14 + uVar13 * 8)
        ; puVar4 = puVar4 + 1) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0;
      }
    }
    puVar4 = *(undefined8 **)(param_1 + 8);
    *(int *)(param_1 + 0x108) = (int)uVar13;
    pcVar2 = *(code **)*puVar4;
  }
  if (pcVar2 == (code *)&LAB_005ce910) {
    puVar12 = (undefined8 *)puVar4[1];
    if (puVar12 == (undefined8 *)puVar4[2]) {
LAB_00af3088:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xaf3094);
      (*pcVar2)();
    }
    if ((undefined *)*puVar12 != &DAT_013e9a22) {
      do {
        puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar4[2] == puVar12) goto LAB_00af3088;
      } while ((undefined *)*puVar12 != &DAT_013e9a22);
    }
    plVar5 = (long *)puVar12[1];
  }
  else {
    plVar5 = (long *)(*pcVar2)(puVar4,&DAT_013e9a22);
  }
  uVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013e9a22);
  *(undefined8 *)(param_1 + 0x88) = uVar6;
  uVar11 = FUN_00a2c72c();
  lVar14 = (uVar11 >> 0xc & 1) + (uVar11 >> 0xd);
  if (lVar14 == 0) {
    lVar14 = 1;
  }
  *(long *)(param_1 + 0x150) = lVar14;
  for (lVar14 = *(long *)(param_2 + 0x148); lVar14 != param_2 + 0x140;
      lVar14 = *(long *)(lVar14 + 8)) {
    uVar1 = *(uint *)(lVar14 + 0x30);
    uVar6 = FUN_00a2c5e8(*(undefined8 *)(param_1 + 0x88),lVar14);
    *(undefined8 *)(*(long *)(param_1 + 0x100) + (ulong)uVar1 * 8) = uVar6;
  }
  return 0;
}

