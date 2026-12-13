// 功能：功能未能确认；通过 *plVar4 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00d93b40
// address: 0xd93b40
// body: available
// range: 0xd93b40-0xd93ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d93b40(long param_1,long param_2)

{
  long *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  undefined8 *puVar10;
  long *plVar11;
  void *pvVar12;
  undefined8 uVar13;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar3[1];
    if (puVar10 == (undefined8 *)puVar3[2]) goto LAB_00d93bbc;
    if ((undefined *)*puVar10 != &DAT_013f4310) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar3[2] == puVar10) goto LAB_00d93bbc;
      } while ((undefined *)*puVar10 != &DAT_013f4310);
    }
    plVar4 = (long *)puVar10[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f4310);
  }
  uVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f4310);
  uVar5 = FUN_00d43650(uVar5,*(undefined8 *)(**(long **)(param_2 + 0x20) + 0x38));
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar3[1];
    if (puVar10 == (undefined8 *)puVar3[2]) goto LAB_00d93bbc;
    if ((undefined *)*puVar10 != &DAT_013f5430) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar3[2] == puVar10) goto LAB_00d93bbc;
      } while ((undefined *)*puVar10 != &DAT_013f5430);
    }
    plVar4 = (long *)puVar10[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f5430);
  }
  lVar6 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f5430);
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar3[1];
    if (puVar10 == (undefined8 *)puVar3[2]) goto LAB_00d93bbc;
    if ((undefined *)*puVar10 != &DAT_013f8f70) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar3[2] == puVar10) goto LAB_00d93bbc;
      } while ((undefined *)*puVar10 != &DAT_013f8f70);
    }
    plVar4 = (long *)puVar10[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f8f70);
  }
  lVar7 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f8f70);
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar3[1];
    if (puVar10 == (undefined8 *)puVar3[2]) {
LAB_00d93bbc:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xd93bc8);
      (*pcVar2)();
    }
    if ((undefined *)*puVar10 != &DAT_013f6040) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar3[2] == puVar10) goto LAB_00d93bbc;
      } while ((undefined *)*puVar10 != &DAT_013f6040);
    }
    plVar4 = (long *)puVar10[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f6040);
  }
  lVar8 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f6040);
  uVar13 = *(undefined8 *)(lVar8 + 0x28);
  pvVar9 = operator_new(0x1f8);
  FUN_00d93a44(pvVar9,param_2,uVar5,lVar6 + 0x28,lVar7 + 0x28,uVar13);
  pvVar12 = *(void **)(param_1 + 0x28);
  *(void **)(param_1 + 0x28) = pvVar9;
  if (pvVar12 != (void *)0x0) {
    if (*(void **)((long)pvVar12 + 0xd8) != *(void **)((long)pvVar12 + 0xe0)) {
      free(*(void **)((long)pvVar12 + 0xe0));
    }
    plVar4 = *(long **)((long)pvVar12 + 0xd0);
    while (plVar4 != (long *)((long)pvVar12 + 200)) {
      plVar1 = plVar4 + -4;
      plVar11 = (long *)plVar4[1];
      if (plVar1 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xd93eac);
        (*pcVar2)();
      }
      lVar6 = *plVar4;
      *plVar11 = lVar6;
      *(long **)(lVar6 + 8) = plVar11;
      *plVar4 = 0;
      plVar4[1] = 0;
      plVar4[-4] = (long)&PTR_LAB_013ac370;
      if ((void *)plVar4[6] != (void *)plVar4[7]) {
        free((void *)plVar4[7]);
      }
      lVar6 = plVar4[5];
      if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
        FUN_00f0f6e0(plVar4 + 3);
      }
      *plVar1 = (long)&PTR_LAB_01395280;
      lVar6 = plVar4[-1];
      if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
        FUN_00f0f6e0(plVar4 + -3);
      }
      operator_delete(plVar1);
      plVar4 = plVar11;
    }
    if (*(void **)((long)pvVar12 + 0x28) != *(void **)((long)pvVar12 + 0x30)) {
      free(*(void **)((long)pvVar12 + 0x30));
    }
    operator_delete(pvVar12);
  }
  return 0;
}

