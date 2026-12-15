// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00ffdf30。
// rea decompile_all
// name: FUN_00604ae8
// address: 0x604ae8
// body: available
// range: 0x604ae8-0x604df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00604ae8(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  
  plVar9 = *(long **)(param_1 + 0x48);
  plVar11 = *(long **)(param_1 + 0x40);
  do {
    while( true ) {
      if (plVar9 == plVar11) {
        return;
      }
      plVar6 = (long *)*param_2;
      plVar7 = (long *)param_2[1];
      lVar10 = *plVar11;
      if (plVar6 == plVar7) break;
      plVar1 = (long *)FUN_00ffdd34(param_2,lVar10);
      plVar6 = (long *)*param_2;
      plVar7 = (long *)param_2[1];
      plVar8 = plVar7;
      if (lVar10 != *plVar1) {
        if (plVar6 == plVar7) {
          plVar1 = plVar6 + *(uint *)((long)param_2 + 0x14);
          plVar3 = plVar1;
          goto LAB_00604bb8;
        }
        plVar5 = plVar7 + *(uint *)(param_2 + 2);
        plVar3 = plVar5;
        goto LAB_00604b48;
      }
      if (plVar6 == plVar7) {
        plVar3 = plVar6 + *(uint *)((long)param_2 + 0x14);
        goto LAB_00604bb8;
      }
      uVar4 = *(uint *)(param_2 + 2);
      plVar5 = plVar7 + uVar4;
      plVar3 = plVar5;
      if (plVar1 == plVar5) goto LAB_00604b48;
      if (lVar10 + 2U < 2) goto LAB_00604c90;
LAB_00604bdc:
      if (plVar8 + uVar4 == plVar1) goto LAB_00604be8;
LAB_00604b50:
      plVar11 = plVar11 + 1;
    }
    plVar3 = plVar6 + *(uint *)((long)param_2 + 0x14);
    plVar1 = plVar6;
    if (plVar6 == plVar3) {
      plVar3 = plVar6;
    }
    else {
      lVar2 = *plVar6;
      while (lVar10 != lVar2) {
        plVar1 = plVar1 + 1;
        if (plVar3 == plVar1) {
          plVar1 = plVar3;
          goto LAB_00604bb8;
        }
        lVar2 = *plVar1;
      }
    }
LAB_00604bb8:
    plVar5 = plVar1;
    plVar8 = plVar6;
    if (plVar1 != plVar3) {
      plVar5 = plVar3;
      if (*plVar1 + 2U < 2) {
LAB_00604c90:
        do {
          plVar1 = plVar1 + 1;
          if (plVar1 == plVar5) goto LAB_00604bd0;
        } while (*plVar1 + 2U < 2);
        plVar5 = plVar1;
        if (plVar6 == plVar8) goto LAB_00604cb8;
      }
      else {
LAB_00604bd0:
        plVar5 = plVar1;
        if (plVar6 == plVar8) {
LAB_00604cb8:
          plVar3 = plVar6 + *(uint *)((long)param_2 + 0x14);
          plVar8 = plVar6;
          goto LAB_00604b48;
        }
      }
      uVar4 = *(uint *)(param_2 + 2);
      goto LAB_00604bdc;
    }
LAB_00604b48:
    if (plVar3 != plVar5) goto LAB_00604b50;
LAB_00604be8:
    lVar10 = *plVar11;
    if (plVar6 == plVar8) {
      uVar4 = *(uint *)((long)param_2 + 0x14);
      plVar1 = plVar6 + uVar4;
      if (plVar6 == plVar1) {
LAB_00604da8:
        if (*(uint *)(param_2 + 2) <= uVar4) goto LAB_00604bf4;
        *(uint *)((long)param_2 + 0x14) = uVar4 + 1;
        *plVar1 = lVar10;
        plVar6 = (long *)*param_2;
        lVar10 = *plVar11;
        plVar7 = (long *)param_2[1];
        plVar3 = plVar6 + (*(int *)((long)param_2 + 0x14) - 1);
      }
      else {
        plVar3 = (long *)0x0;
        lVar2 = *plVar6;
        plVar8 = plVar6;
        while (lVar10 != lVar2) {
          if (lVar2 == -2) {
            plVar3 = plVar8;
          }
          plVar8 = plVar8 + 1;
          if (plVar1 == plVar8) {
            if (plVar3 == (long *)0x0) goto LAB_00604da8;
            *plVar3 = lVar10;
            plVar6 = (long *)*param_2;
            plVar7 = (long *)param_2[1];
            *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + -1;
            lVar10 = *plVar11;
            if (plVar6 == plVar7) goto LAB_00604d58;
            goto LAB_00604c14;
          }
          lVar2 = *plVar8;
        }
        plVar3 = plVar8;
      }
    }
    else {
LAB_00604bf4:
      plVar3 = (long *)FUN_00ffdf30(param_2);
      plVar6 = (long *)*param_2;
      lVar10 = *plVar11;
      plVar7 = (long *)param_2[1];
    }
    if (plVar6 == plVar7) {
LAB_00604d58:
      plVar7 = plVar6 + *(uint *)((long)param_2 + 0x14);
    }
    else {
LAB_00604c14:
      plVar7 = plVar7 + *(uint *)(param_2 + 2);
    }
    if (plVar7 != plVar3) {
      lVar2 = *plVar3;
      while ((lVar2 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar7))) {
        lVar2 = *plVar3;
      }
    }
    plVar11 = plVar11 + 1;
    FUN_00604ae8(lVar10,param_2);
  } while( true );
}

