// 功能：功能未能确认；通过 *plVar8 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0098dd00
// address: 0x98dd00
// body: available
// range: 0x98dd00-0x98e0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098dd00(long param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined4 uStack_2c;
  char *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar11 = *(long *)(lVar3 + 0x90);
  pcVar5 = *(code **)(**(long **)(lVar3 + 0x88) + 0x50);
  if (pcVar5 == (code *)&LAB_006d8d1c) {
    puVar9 = *(undefined8 **)(lVar11 + 0x220);
    cVar2 = '\0';
    puVar12 = *(undefined8 **)(lVar11 + 0x218);
LAB_0098dd54:
    if (puVar12 != puVar9) {
      while( true ) {
        puVar9 = puVar9 + -1;
        FUN_0095d720(lVar3,*puVar9,param_2);
        if (puVar12 == puVar9) break;
        lVar3 = *(long *)(param_1 + 8);
      }
      cVar2 = '\0';
LAB_0098dd84:
      lVar3 = *(long *)(param_1 + 8);
    }
  }
  else {
    cVar2 = (*pcVar5)(*(long **)(lVar3 + 0x88));
    if (cVar2 == '\0') {
      puVar9 = *(undefined8 **)(lVar11 + 0x220);
      puVar12 = *(undefined8 **)(lVar11 + 0x218);
      lVar3 = *(long *)(param_1 + 8);
      goto LAB_0098dd54;
    }
    lVar3 = *(long *)(param_1 + 8);
    if (*(long *)(lVar11 + 0x218) != *(long *)(lVar11 + 0x220)) {
      plVar8 = *(long **)(lVar3 + 0x88);
      local_7 = 1;
      local_18 = ">> Catch TypeInfos <<";
      local_8 = 3;
      if (*(code **)(*plVar8 + 0x68) != (code *)&LAB_006d8d24) {
        (**(code **)(*plVar8 + 0x68))(plVar8,&local_18);
        lVar3 = *(long *)(param_1 + 8);
        plVar8 = *(long **)(lVar3 + 0x88);
      }
      if (*(code **)(*plVar8 + 0x90) != (code *)&LAB_006d8d28) {
        (**(code **)(*plVar8 + 0x90))(plVar8);
        lVar3 = *(long *)(param_1 + 8);
      }
      puVar9 = *(undefined8 **)(lVar11 + 0x218);
      puVar12 = *(undefined8 **)(lVar11 + 0x220);
      uVar7 = (ulong)((long)puVar12 - (long)puVar9) >> 3;
      if (puVar9 == puVar12) {
        (**(code **)(**(long **)(lVar3 + 0x88) + 0xb0))(*(long **)(lVar3 + 0x88),param_3,0);
        goto LAB_0098de24;
      }
      while( true ) {
        puVar12 = puVar12 + -1;
        iVar4 = (int)uVar7;
        uVar7 = (ulong)(iVar4 - 1);
        uVar6 = *puVar12;
        local_10 = CONCAT44(uStack_2c,iVar4);
        pcVar5 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
        local_8 = 3;
        local_7 = 10;
        local_18 = "TypeInfo ";
        if (pcVar5 != (code *)&LAB_006d8d24) {
          (*pcVar5)(*(long **)(lVar3 + 0x88),&local_18,1);
          lVar3 = *(long *)(param_1 + 8);
        }
        FUN_0095d720(lVar3,uVar6,param_2);
        if (puVar12 == puVar9) break;
        lVar3 = *(long *)(param_1 + 8);
      }
      goto LAB_0098dd84;
    }
  }
  (**(code **)(**(long **)(lVar3 + 0x88) + 0xb0))(*(long **)(lVar3 + 0x88),param_3,0);
  if (cVar2 == '\0') {
    piVar13 = *(int **)(lVar11 + 0x238);
    for (piVar10 = *(int **)(lVar11 + 0x230); piVar10 < piVar13; piVar10 = piVar10 + 1) {
      if (*piVar10 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)(*(long *)(lVar11 + 0x218) + (ulong)(*piVar10 - 1) * 8);
      }
      FUN_0095d720(*(undefined8 *)(param_1 + 8),uVar6,param_2);
    }
    return;
  }
LAB_0098de24:
  if (*(long *)(lVar11 + 0x230) != *(long *)(lVar11 + 0x238)) {
    plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    local_7 = 1;
    local_18 = ">> Filter TypeInfos <<";
    local_8 = 3;
    if (*(code **)(*plVar8 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(*plVar8 + 0x68))(plVar8,&local_18);
      plVar8 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    }
    if (*(code **)(*plVar8 + 0x90) != (code *)&LAB_006d8d28) {
      (**(code **)(*plVar8 + 0x90))();
    }
    piVar13 = *(int **)(lVar11 + 0x238);
    iVar4 = 0;
    piVar10 = *(int **)(lVar11 + 0x230);
    if (piVar10 < piVar13) {
      do {
        iVar1 = *piVar10;
        iVar4 = iVar4 + -1;
        uVar6 = 0;
        lVar3 = *(long *)(param_1 + 8);
        if (iVar1 != 0) {
          local_10 = CONCAT44(uStack_2c,iVar4);
          pcVar5 = *(code **)(**(long **)(lVar3 + 0x88) + 0x68);
          local_18 = "FilterInfo ";
          local_8 = 3;
          local_7 = 10;
          if (pcVar5 != (code *)&LAB_006d8d24) {
            (*pcVar5)(*(long **)(lVar3 + 0x88),&local_18,1);
            lVar3 = *(long *)(param_1 + 8);
          }
          uVar6 = *(undefined8 *)(*(long *)(lVar11 + 0x218) + (ulong)(iVar1 - 1) * 8);
        }
        piVar10 = piVar10 + 1;
        FUN_0095d720(lVar3,uVar6,param_2);
      } while (piVar10 < piVar13);
    }
  }
  return;
}

