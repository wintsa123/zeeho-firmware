// 功能：功能未能确认；通过 *plVar5 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00d46468
// address: 0xd46468
// body: available
// range: 0xd46468-0xd4679b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d46468(long param_1,long param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  void *pvVar12;
  long lVar13;
  
  uVar2 = FUN_00d43fb4(*(undefined8 *)(param_1 + 8));
  lVar3 = FUN_00d4405c(*(undefined8 *)(param_1 + 8));
  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar4 == (code *)&LAB_005ce910) {
    puVar11 = (undefined8 *)puVar4[1];
    if (puVar11 == (undefined8 *)puVar4[2]) {
LAB_00d46500:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xd4650c);
      (*pcVar1)();
    }
    if ((undefined *)*puVar11 != &DAT_013f8f70) {
      do {
        puVar11 = puVar11 + 2;
        if ((undefined8 *)puVar4[2] == puVar11) goto LAB_00d46500;
      } while ((undefined *)*puVar11 != &DAT_013f8f70);
    }
    plVar5 = (long *)puVar11[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar4)(puVar4,&DAT_013f8f70);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f8f70);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f5430,1);
  if (plVar5 == (long *)0x0) {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                               (*(long **)(param_1 + 8),&DAT_013f5838,1);
    if (plVar5 == (long *)0x0) {
      lVar13 = 0;
      lVar8 = 0;
      uVar9 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
      uVar2 = FUN_00d43650(uVar2,param_2);
      goto LAB_00d465d0;
    }
    lVar13 = 0;
    lVar8 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f5838);
    uVar9 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
    uVar2 = FUN_00d43650(uVar2,param_2);
  }
  else {
    lVar7 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f5430);
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                               (*(long **)(param_1 + 8),&DAT_013f5838,1);
    if (plVar5 == (long *)0x0) {
      lVar8 = 0;
      lVar13 = 0;
      uVar9 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
      uVar2 = FUN_00d43650(uVar2,param_2);
      if (lVar7 == 0) goto LAB_00d465d0;
      lVar13 = lVar7 + 0x28;
    }
    else {
      lVar8 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f5838);
      uVar9 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
      uVar2 = FUN_00d43650(uVar2,param_2);
      if (lVar7 == 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = lVar7 + 0x28;
      }
    }
  }
  if (lVar8 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(lVar8 + 0x28);
  }
LAB_00d465d0:
  pvVar10 = operator_new(0x408);
  *(long *)((long)pvVar10 + 0x10) = param_2;
  *(undefined8 *)((long)pvVar10 + 8) = uVar9;
  *(byte *)((long)pvVar10 + 0x40) = *(byte *)((long)pvVar10 + 0x40) | 1;
  *(long *)((long)pvVar10 + 0x18) = lVar3 + 0xe8;
  *(undefined8 *)((long)pvVar10 + 0x20) = uVar2;
  *(long *)((long)pvVar10 + 0x28) = lVar6 + 0x28;
  *(long *)((long)pvVar10 + 0x30) = lVar13;
  *(long *)((long)pvVar10 + 0x38) = lVar8;
  FUN_00d463e8((long)pvVar10 + 0x40);
  *(undefined4 *)((long)pvVar10 + 0x31c) = 0;
  *(long *)((long)pvVar10 + 0x368) = (long)pvVar10 + 0x388;
  *(long *)((long)pvVar10 + 0x370) = (long)pvVar10 + 0x388;
  *(long *)((long)pvVar10 + 0x308) = (long)pvVar10 + 0x328;
  *(long *)((long)pvVar10 + 0x310) = (long)pvVar10 + 0x328;
  *(undefined4 *)((long)pvVar10 + 0x318) = 8;
  *(undefined4 *)((long)pvVar10 + 800) = 0;
  *(undefined4 *)((long)pvVar10 + 0x37c) = 0;
  *(undefined4 *)((long)pvVar10 + 0x380) = 0;
  *(undefined4 *)((long)pvVar10 + 0x378) = 0x10;
  pvVar12 = *(void **)(param_1 + 0x28);
  *(void **)(param_1 + 0x28) = pvVar10;
  if (pvVar12 != (void *)0x0) {
    if (*(void **)((long)pvVar12 + 0x370) != *(void **)((long)pvVar12 + 0x368)) {
      free(*(void **)((long)pvVar12 + 0x370));
    }
    if (*(void **)((long)pvVar12 + 0x308) != *(void **)((long)pvVar12 + 0x310)) {
      free(*(void **)((long)pvVar12 + 0x310));
    }
    if ((*(byte *)((long)pvVar12 + 0x40) & 1) == 0) {
      operator_delete(*(void **)((long)pvVar12 + 0x48));
    }
    operator_delete(pvVar12);
  }
  return 0;
}

