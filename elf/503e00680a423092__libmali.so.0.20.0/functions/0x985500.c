// 功能：功能未能确认；通过 *plVar6 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00985500
// address: 0x985500
// body: available
// range: 0x985500-0x9858a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00985500(long param_1,undefined4 param_2,undefined8 param_3)

{
  char cVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  long lVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined4 uStack_2c;
  char *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar12 = *(long *)(lVar2 + 0x90);
  pcVar4 = *(code **)(**(long **)(lVar2 + 0x88) + 0x50);
  if (pcVar4 == (code *)&LAB_006d8d1c) {
    puVar14 = *(undefined8 **)(lVar12 + 0x218);
    cVar1 = '\0';
    puVar7 = *(undefined8 **)(lVar12 + 0x220);
LAB_00985554:
    if (puVar7 != puVar14) {
      while( true ) {
        puVar7 = puVar7 + -1;
        FUN_0095d720(lVar2,*puVar7,param_2);
        if (puVar7 == puVar14) break;
        lVar2 = *(long *)(param_1 + 8);
      }
      cVar1 = '\0';
LAB_00985584:
      lVar2 = *(long *)(param_1 + 8);
    }
  }
  else {
    cVar1 = (*pcVar4)(*(long **)(lVar2 + 0x88));
    if (cVar1 == '\0') {
      puVar14 = *(undefined8 **)(lVar12 + 0x218);
      puVar7 = *(undefined8 **)(lVar12 + 0x220);
      lVar2 = *(long *)(param_1 + 8);
      goto LAB_00985554;
    }
    lVar2 = *(long *)(param_1 + 8);
    if (*(long *)(lVar12 + 0x218) != *(long *)(lVar12 + 0x220)) {
      plVar6 = *(long **)(lVar2 + 0x88);
      local_7 = 1;
      local_18 = ">> Catch TypeInfos <<";
      local_8 = 3;
      if (*(code **)(*plVar6 + 0x68) != (code *)&LAB_006d8d24) {
        (**(code **)(*plVar6 + 0x68))(plVar6,&local_18);
        lVar2 = *(long *)(param_1 + 8);
        plVar6 = *(long **)(lVar2 + 0x88);
      }
      if (*(code **)(*plVar6 + 0x90) != (code *)&LAB_006d8d28) {
        (**(code **)(*plVar6 + 0x90))(plVar6);
        lVar2 = *(long *)(param_1 + 8);
      }
      puVar7 = *(undefined8 **)(lVar12 + 0x218);
      puVar14 = *(undefined8 **)(lVar12 + 0x220);
      uVar5 = (ulong)((long)puVar14 - (long)puVar7) >> 3;
      if (puVar7 == puVar14) {
        (**(code **)(**(long **)(lVar2 + 0x88) + 0xb0))(*(long **)(lVar2 + 0x88),param_3,0);
        goto LAB_00985608;
      }
      while( true ) {
        puVar14 = puVar14 + -1;
        iVar3 = (int)uVar5;
        uVar5 = (ulong)(iVar3 - 1);
        uVar15 = *puVar14;
        local_10 = CONCAT44(uStack_2c,iVar3);
        pcVar4 = *(code **)(**(long **)(lVar2 + 0x88) + 0x68);
        local_8 = 3;
        local_7 = 10;
        local_18 = "TypeInfo ";
        if (pcVar4 != (code *)&LAB_006d8d24) {
          (*pcVar4)(*(long **)(lVar2 + 0x88),&local_18,1);
          lVar2 = *(long *)(param_1 + 8);
        }
        FUN_0095d720(lVar2,uVar15,param_2);
        if (puVar14 == puVar7) break;
        lVar2 = *(long *)(param_1 + 8);
      }
      goto LAB_00985584;
    }
  }
  (**(code **)(**(long **)(lVar2 + 0x88) + 0xb0))(*(long **)(lVar2 + 0x88),param_3,0);
  if (cVar1 == '\0') {
    puVar10 = *(undefined4 **)(lVar12 + 0x238);
    for (puVar8 = *(undefined4 **)(lVar12 + 0x230); puVar8 < puVar10; puVar8 = puVar8 + 1) {
      FUN_0095d240(*(undefined8 *)(param_1 + 8),*puVar8,0);
    }
    return;
  }
LAB_00985608:
  if (*(long *)(lVar12 + 0x230) != *(long *)(lVar12 + 0x238)) {
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    local_7 = 1;
    local_18 = ">> Filter TypeInfos <<";
    local_8 = 3;
    if (*(code **)(*plVar6 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(*plVar6 + 0x68))(plVar6,&local_18);
      plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
    }
    if (*(code **)(*plVar6 + 0x90) != (code *)&LAB_006d8d28) {
      (**(code **)(*plVar6 + 0x90))();
    }
    piVar13 = *(int **)(lVar12 + 0x238);
    piVar9 = *(int **)(lVar12 + 0x230);
    if (piVar9 < piVar13) {
      iVar3 = *piVar9;
      iVar11 = -1;
      if (iVar3 < 0) goto LAB_009856d0;
LAB_009856a8:
      do {
        lVar2 = *(long *)(param_1 + 8);
        do {
          piVar9 = piVar9 + 1;
          FUN_0095d240(lVar2,iVar3,0);
          if (piVar13 <= piVar9) {
            return;
          }
          iVar3 = *piVar9;
          iVar11 = iVar11 + -1;
          if (-1 < iVar3) goto LAB_009856a8;
LAB_009856d0:
          lVar2 = *(long *)(param_1 + 8);
          local_10 = CONCAT44(uStack_2c,iVar11);
          pcVar4 = *(code **)(**(long **)(lVar2 + 0x88) + 0x68);
          local_18 = "FilterInfo ";
          local_8 = 3;
          local_7 = 10;
        } while (pcVar4 == (code *)&LAB_006d8d24);
        (*pcVar4)(*(long **)(lVar2 + 0x88),&local_18,1);
      } while( true );
    }
  }
  return;
}

