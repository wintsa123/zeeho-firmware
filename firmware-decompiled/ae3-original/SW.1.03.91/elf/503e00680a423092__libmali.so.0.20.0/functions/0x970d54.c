// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00970d54
// address: 0x970d54
// body: available
// range: 0x970d54-0x971033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00970d54(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if (param_1 == param_2) {
    return param_1;
  }
  plVar4 = (long *)*param_2;
  if (plVar4 != param_2 + 2) {
    plVar7 = (long *)*param_1;
    plVar4 = plVar7 + (ulong)*(uint *)(param_1 + 1) * 2;
    if (plVar7 != plVar4) {
      do {
        plVar4 = plVar4 + -2;
        puVar5 = (undefined8 *)*plVar4;
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = &PTR_LAB_01384dc0;
          FUN_0097d3fc(puVar5);
          operator_delete(puVar5);
        }
      } while (plVar7 != plVar4);
      plVar7 = (long *)*param_1;
    }
    if (plVar7 != param_1 + 2) {
      free(plVar7);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return param_1;
  }
  uVar2 = *(uint *)(param_2 + 1);
  uVar3 = (ulong)*(uint *)(param_1 + 1);
  uVar8 = (ulong)uVar2;
  if (uVar3 < uVar8) {
    if (*(uint *)((long)param_1 + 0xc) < uVar8) {
      puVar10 = (undefined8 *)*param_1;
      puVar5 = puVar10 + uVar3 * 2;
      while (puVar10 != puVar5) {
        while( true ) {
          puVar5 = puVar5 + -2;
          puVar9 = (undefined8 *)*puVar5;
          if (puVar9 == (undefined8 *)0x0) break;
          *puVar9 = &PTR_LAB_01384dc0;
          FUN_0097d3fc(puVar9);
          operator_delete(puVar9);
          if (puVar10 == puVar5) goto LAB_00970ff4;
        }
      }
LAB_00970ff4:
      *(undefined4 *)(param_1 + 1) = 0;
      lVar6 = 0;
      FUN_0096c060(param_1,uVar8);
      uVar8 = (ulong)*(uint *)(param_2 + 1);
      plVar4 = (long *)*param_2;
    }
    else {
      lVar6 = 0;
      if (uVar3 != 0) {
        lVar6 = uVar3 * 0x10;
        FUN_00970cc0(plVar4,plVar4 + uVar3 * 2,*param_1);
        uVar8 = (ulong)*(uint *)(param_2 + 1);
        plVar4 = (long *)*param_2;
      }
    }
    plVar1 = (long *)(*param_1 + lVar6);
    for (plVar7 = (long *)((long)plVar4 + lVar6); plVar7 != plVar4 + uVar8 * 2; plVar7 = plVar7 + 2)
    {
      if (plVar1 != (long *)0x0) {
        lVar6 = *plVar7;
        *plVar7 = 0;
        *plVar1 = lVar6;
        plVar1[1] = plVar7[1];
      }
      plVar1 = plVar1 + 2;
    }
    *(uint *)(param_1 + 1) = uVar2;
    puVar10 = (undefined8 *)*param_2;
    puVar5 = puVar10 + (ulong)*(uint *)(param_2 + 1) * 2;
    if (puVar10 != puVar5) {
      do {
        puVar5 = puVar5 + -2;
        puVar9 = (undefined8 *)*puVar5;
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = &PTR_LAB_01384dc0;
          FUN_0097d3fc(puVar9);
          operator_delete(puVar9);
        }
      } while (puVar10 != puVar5);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
  }
  else {
    puVar5 = (undefined8 *)*param_1;
    if (uVar8 == 0) {
      puVar10 = puVar5;
    }
    else {
      puVar10 = (undefined8 *)FUN_00970cc0(plVar4,plVar4 + uVar8 * 2,puVar5);
      uVar3 = (ulong)*(uint *)(param_1 + 1);
      puVar5 = (undefined8 *)*param_1;
    }
    puVar5 = puVar5 + uVar3 * 2;
    while (puVar10 != puVar5) {
      while( true ) {
        puVar5 = puVar5 + -2;
        puVar9 = (undefined8 *)*puVar5;
        if (puVar9 == (undefined8 *)0x0) break;
        *puVar9 = &PTR_LAB_01384dc0;
        FUN_0097d3fc(puVar9);
        operator_delete(puVar9);
        if (puVar10 == puVar5) goto LAB_00970e80;
      }
    }
LAB_00970e80:
    *(uint *)(param_1 + 1) = uVar2;
    puVar10 = (undefined8 *)*param_2;
    puVar5 = puVar10 + (ulong)*(uint *)(param_2 + 1) * 2;
    while (puVar10 != puVar5) {
      puVar5 = puVar5 + -2;
      puVar9 = (undefined8 *)*puVar5;
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = &PTR_LAB_01384dc0;
        FUN_0097d3fc(puVar9);
        operator_delete(puVar9);
      }
    }
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

