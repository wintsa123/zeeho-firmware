// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00ffdf30。
// rea decompile_all
// name: FUN_005f8c04
// address: 0x5f8c04
// body: available
// range: 0x5f8c04-0x5f8f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f8c04(undefined8 param_1,long param_2,long *param_3,undefined8 *param_4,int *param_5)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  plVar7 = (long *)*param_4;
  plVar8 = (long *)param_4[1];
  if (plVar7 == plVar8) {
    plVar3 = plVar7 + *(uint *)((long)param_4 + 0x14);
    plVar6 = plVar7;
    if (plVar7 == plVar3) {
      plVar3 = plVar7;
    }
    else {
      lVar4 = *plVar7;
      while (param_2 != lVar4) {
        plVar6 = plVar6 + 1;
        if (plVar3 == plVar6) {
          plVar6 = plVar3;
          goto LAB_005f8cd4;
        }
        lVar4 = *plVar6;
      }
    }
LAB_005f8cd4:
    plVar9 = plVar7;
    if (plVar6 == plVar3) goto LAB_005f8c70;
    plVar2 = plVar6;
    if (*plVar6 + 2U < 2) {
LAB_005f8de0:
      do {
        plVar6 = plVar2 + 1;
        if (plVar6 == plVar3) goto LAB_005f8cec;
        plVar2 = plVar6;
      } while (*plVar6 + 2U < 2);
      if (plVar7 == plVar9) goto LAB_005f8e08;
    }
    else {
LAB_005f8cec:
      plVar2 = plVar6;
      if (plVar7 == plVar9) {
LAB_005f8e08:
        plVar3 = plVar7 + *(uint *)((long)param_4 + 0x14);
        plVar9 = plVar7;
        goto LAB_005f8c70;
      }
    }
    uVar5 = *(uint *)(param_4 + 2);
LAB_005f8cf8:
    if (plVar9 + uVar5 != plVar2) {
      return;
    }
  }
  else {
    plVar2 = (long *)FUN_00ffdd34(param_4);
    plVar7 = (long *)*param_4;
    plVar8 = (long *)param_4[1];
    plVar9 = plVar8;
    if (param_2 == *plVar2) {
      if (plVar7 == plVar8) {
        plVar6 = plVar2;
        plVar3 = plVar7 + *(uint *)((long)param_4 + 0x14);
        goto LAB_005f8cd4;
      }
      uVar5 = *(uint *)(param_4 + 2);
      plVar6 = plVar8 + uVar5;
      plVar3 = plVar6;
      if (plVar2 == plVar6) goto LAB_005f8c70;
      if (param_2 + 2U < 2) goto LAB_005f8de0;
      goto LAB_005f8cf8;
    }
    if (plVar7 == plVar8) {
      plVar6 = plVar7 + *(uint *)((long)param_4 + 0x14);
      plVar3 = plVar7 + *(uint *)((long)param_4 + 0x14);
      goto LAB_005f8cd4;
    }
    plVar6 = plVar8 + *(uint *)(param_4 + 2);
    plVar3 = plVar6;
LAB_005f8c70:
    if (plVar3 != plVar6) {
      return;
    }
  }
  if (plVar7 == plVar9) {
    uVar5 = *(uint *)((long)param_4 + 0x14);
    plVar6 = plVar7 + uVar5;
    if (plVar7 != plVar6) {
      plVar2 = (long *)0x0;
      lVar4 = *plVar7;
      plVar3 = plVar7;
      while (param_2 != lVar4) {
        if (lVar4 == -2) {
          plVar2 = plVar3;
        }
        plVar3 = plVar3 + 1;
        if (plVar6 == plVar3) {
          if (plVar2 == (long *)0x0) goto LAB_005f8ed4;
          *plVar2 = param_2;
          plVar7 = (long *)*param_4;
          plVar8 = (long *)param_4[1];
          *(int *)(param_4 + 3) = *(int *)(param_4 + 3) + -1;
          plVar3 = plVar2;
          break;
        }
        lVar4 = *plVar3;
      }
      goto LAB_005f8d24;
    }
LAB_005f8ed4:
    if (uVar5 < *(uint *)(param_4 + 2)) {
      *(uint *)((long)param_4 + 0x14) = uVar5 + 1;
      *plVar6 = param_2;
      plVar7 = (long *)*param_4;
      plVar8 = (long *)param_4[1];
      plVar3 = plVar7 + (*(int *)((long)param_4 + 0x14) - 1);
      goto LAB_005f8d24;
    }
  }
  plVar3 = (long *)FUN_00ffdf30(param_4,param_2);
  plVar7 = (long *)*param_4;
  plVar8 = (long *)param_4[1];
LAB_005f8d24:
  if (plVar8 == plVar7) {
    uVar5 = *(uint *)((long)param_4 + 0x14);
  }
  else {
    uVar5 = *(uint *)(param_4 + 2);
  }
  if (plVar8 + uVar5 != plVar3) {
    lVar4 = *plVar3;
    while ((lVar4 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar8 + uVar5))) {
      lVar4 = *plVar3;
    }
  }
  puVar11 = *(undefined8 **)(param_2 + 0x60);
  for (puVar10 = *(undefined8 **)(param_2 + 0x58); puVar10 != puVar11; puVar10 = puVar10 + 1) {
    FUN_005f8c04(param_1,*puVar10,param_3,param_4,param_5);
  }
  iVar1 = *param_5;
  *param_5 = iVar1 + -1;
  *(int *)(*param_3 + (long)*(int *)(param_2 + 0x30) * 4) = iVar1 + -1;
  return;
}

