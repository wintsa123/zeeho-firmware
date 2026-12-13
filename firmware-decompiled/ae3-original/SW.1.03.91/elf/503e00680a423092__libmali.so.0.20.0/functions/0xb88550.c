// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00b88550
// address: 0xb88550
// body: available
// range: 0xb88550-0xb88e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb88a70 to 0xb87e08 FUN_00b87e08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb88e04 to 0xb87038 FUN_00b87038 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b88550(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined4 param_8)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  void *pvVar21;
  void *pvVar22;
  
  if ((param_4 <= param_7) && (param_4 <= param_5)) {
    plVar8 = (long *)FUN_00b87e08(param_1,param_2,param_6);
    while( true ) {
      if (param_6 == plVar8) {
        return;
      }
      if (param_3 == param_2) break;
      lVar20 = *param_2;
      iVar11 = 0;
      uVar5 = (int)param_2[4] * (int)(param_2[1] - lVar20 >> 7);
      for (; lVar20 != param_2[1]; lVar20 = lVar20 + 0x80) {
        iVar11 = iVar11 + *(int *)(lVar20 + 0x20);
      }
      iVar12 = 0;
      lVar20 = *param_6;
      uVar3 = (int)param_2[4] + *(int *)((long)param_2 + 0x24) + iVar11;
      uVar6 = uVar5 - uVar3;
      if (uVar5 < uVar3) {
        uVar6 = 0;
      }
      uVar5 = (int)param_6[4] * (int)(param_6[1] - lVar20 >> 7);
      for (; lVar20 != param_6[1]; lVar20 = lVar20 + 0x80) {
        iVar12 = iVar12 + *(int *)(lVar20 + 0x20);
      }
      pvVar22 = (void *)*param_1;
      pvVar21 = (void *)param_1[1];
      uVar3 = (int)param_6[4] + *(int *)((long)param_6 + 0x24) + iVar12;
      param_1[2] = 0;
      uVar4 = uVar5 - uVar3;
      if (uVar5 < uVar3) {
        uVar4 = 0;
      }
      *param_1 = 0;
      param_1[1] = 0;
      if (uVar4 < uVar6) {
        *param_1 = *param_2;
        *param_2 = 0;
        lVar20 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = lVar20;
        lVar20 = param_1[2];
        param_1[2] = param_2[2];
        param_2[2] = lVar20;
        for (pvVar2 = pvVar22; pvVar2 != pvVar21; pvVar2 = (void *)((long)pvVar2 + 0x80)) {
          free(*(void **)((long)pvVar2 + 0x58));
          free(*(void **)((long)pvVar2 + 0x38));
        }
        if (pvVar22 != (void *)0x0) {
          operator_delete(pvVar22);
        }
        param_1[3] = param_2[3];
        *(int *)(param_1 + 4) = (int)param_2[4];
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        *(int *)(param_1 + 5) = (int)param_2[5];
        plVar19 = param_6;
        param_2 = param_2 + 6;
      }
      else {
        *param_1 = *param_6;
        *param_6 = 0;
        lVar20 = param_1[1];
        param_1[1] = param_6[1];
        param_6[1] = lVar20;
        lVar20 = param_1[2];
        param_1[2] = param_6[2];
        param_6[2] = lVar20;
        for (pvVar2 = pvVar22; pvVar2 != pvVar21; pvVar2 = (void *)((long)pvVar2 + 0x80)) {
          free(*(void **)((long)pvVar2 + 0x58));
          free(*(void **)((long)pvVar2 + 0x38));
        }
        if (pvVar22 != (void *)0x0) {
          operator_delete(pvVar22);
        }
        plVar19 = param_6 + 6;
        param_1[3] = param_6[3];
        *(int *)(param_1 + 4) = (int)param_6[4];
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_6 + 0x24);
        *(int *)(param_1 + 5) = (int)param_6[5];
      }
      param_1 = param_1 + 6;
      param_6 = plVar19;
    }
    FUN_00b87e08(param_6,plVar8,param_1);
    return;
  }
  if (param_5 <= param_7) {
    plVar8 = (long *)FUN_00b87e08(param_2,param_3,param_6);
    if (param_2 != param_1) {
      if (param_6 == plVar8) {
        return;
      }
      param_2 = param_2 + -6;
      plVar8 = plVar8 + -6;
      param_3 = param_3 + -6;
      while( true ) {
        while( true ) {
          lVar20 = *plVar8;
          iVar11 = 0;
          uVar5 = (int)plVar8[4] * (int)(plVar8[1] - lVar20 >> 7);
          for (; lVar20 != plVar8[1]; lVar20 = lVar20 + 0x80) {
            iVar11 = iVar11 + *(int *)(lVar20 + 0x20);
          }
          iVar12 = 0;
          lVar20 = *param_2;
          uVar3 = (int)plVar8[4] + *(int *)((long)plVar8 + 0x24) + iVar11;
          uVar6 = uVar5 - uVar3;
          if (uVar5 < uVar3) {
            uVar6 = 0;
          }
          uVar5 = (int)param_2[4] * (int)(param_2[1] - lVar20 >> 7);
          for (; lVar20 != param_2[1]; lVar20 = lVar20 + 0x80) {
            iVar12 = iVar12 + *(int *)(lVar20 + 0x20);
          }
          pvVar22 = (void *)*param_3;
          pvVar21 = (void *)param_3[1];
          uVar3 = (int)param_2[4] + *(int *)((long)param_2 + 0x24) + iVar12;
          param_3[2] = 0;
          uVar4 = uVar5 - uVar3;
          if (uVar5 < uVar3) {
            uVar4 = 0;
          }
          *param_3 = 0;
          param_3[1] = 0;
          if (uVar4 < uVar6) break;
          *param_3 = *plVar8;
          *plVar8 = 0;
          lVar20 = param_3[1];
          param_3[1] = plVar8[1];
          plVar8[1] = lVar20;
          lVar20 = param_3[2];
          param_3[2] = plVar8[2];
          plVar8[2] = lVar20;
          for (pvVar2 = pvVar22; pvVar2 != pvVar21; pvVar2 = (void *)((long)pvVar2 + 0x80)) {
            free(*(void **)((long)pvVar2 + 0x58));
            free(*(void **)((long)pvVar2 + 0x38));
          }
          if (pvVar22 != (void *)0x0) {
            operator_delete(pvVar22);
          }
          param_3[3] = plVar8[3];
          *(int *)(param_3 + 4) = (int)plVar8[4];
          *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)plVar8 + 0x24);
          *(int *)(param_3 + 5) = (int)plVar8[5];
          if (param_6 == plVar8) {
            return;
          }
          plVar8 = plVar8 + -6;
          param_3 = param_3 + -6;
        }
        *param_3 = *param_2;
        *param_2 = 0;
        lVar20 = param_3[1];
        param_3[1] = param_2[1];
        param_2[1] = lVar20;
        lVar20 = param_3[2];
        param_3[2] = param_2[2];
        param_2[2] = lVar20;
        for (pvVar2 = pvVar22; pvVar2 != pvVar21; pvVar2 = (void *)((long)pvVar2 + 0x80)) {
          free(*(void **)((long)pvVar2 + 0x58));
          free(*(void **)((long)pvVar2 + 0x38));
        }
        if (pvVar22 != (void *)0x0) {
          operator_delete(pvVar22);
        }
        param_3[3] = param_2[3];
        *(int *)(param_3 + 4) = (int)param_2[4];
        *(undefined4 *)((long)param_3 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        *(int *)(param_3 + 5) = (int)param_2[5];
        if (param_2 == param_1) break;
        param_2 = param_2 + -6;
        param_3 = param_3 + -6;
      }
      plVar8 = plVar8 + 6;
    }
    FUN_00b87038(param_6,plVar8,param_3);
    return;
  }
  if (param_5 < param_4) {
    lVar17 = param_4 / 2;
    plVar8 = param_1 + lVar17 * 6;
    plVar19 = param_2;
    for (lVar20 = ((long)param_3 - (long)param_2 >> 4) * -0x5555555555555555; 0 < lVar20;
        lVar20 = (lVar20 - lVar14) + -1) {
      lVar15 = *plVar8;
      lVar13 = plVar8[1];
      uVar5 = (int)plVar8[4] * (int)(lVar13 - lVar15 >> 7);
      while( true ) {
        lVar14 = lVar20 >> 1;
        iVar11 = 0;
        lVar18 = plVar19[lVar14 * 6];
        uVar3 = (int)plVar19[lVar14 * 6 + 4] * (int)(plVar19[lVar14 * 6 + 1] - lVar18 >> 7);
        for (; lVar18 != plVar19[lVar14 * 6 + 1]; lVar18 = lVar18 + 0x80) {
          iVar11 = iVar11 + *(int *)(lVar18 + 0x20);
        }
        uVar6 = (int)plVar19[lVar14 * 6 + 4] + *(int *)((long)plVar19 + lVar14 * 0x30 + 0x24) +
                iVar11;
        uVar4 = uVar3 - uVar6;
        if (uVar3 < uVar6) {
          uVar4 = 0;
        }
        if (lVar15 == lVar13) {
          iVar11 = 0;
        }
        else {
          iVar11 = 0;
          lVar18 = lVar15;
          do {
            piVar1 = (int *)(lVar18 + 0x20);
            lVar18 = lVar18 + 0x80;
            iVar11 = iVar11 + *piVar1;
          } while (lVar13 != lVar18);
        }
        uVar3 = iVar11 + (int)plVar8[4] + *(int *)((long)plVar8 + 0x24);
        uVar6 = uVar5 - uVar3;
        if (uVar5 < uVar3) {
          uVar6 = 0;
        }
        if (uVar6 < uVar4) break;
        lVar20 = lVar14;
        if (lVar14 == 0) goto LAB_00b88870;
      }
      plVar19 = plVar19 + lVar14 * 6 + 6;
    }
LAB_00b88870:
    lVar20 = ((long)plVar19 - (long)param_2 >> 4) * -0x5555555555555555;
    param_4 = param_4 - lVar17;
    if (lVar20 < param_4) goto LAB_00b886cc;
  }
  else {
    lVar20 = param_5 / 2;
    lVar17 = ((long)param_2 - (long)param_1 >> 4) * -0x5555555555555555;
    plVar19 = param_2 + lVar20 * 6;
    plVar8 = param_1;
joined_r0x00b885d8:
    if (0 < lVar17) {
      lVar18 = *plVar19;
      lVar15 = lVar17 >> 1;
      lVar13 = plVar19[1];
      plVar10 = plVar8 + lVar15 * 6;
      uVar5 = (int)plVar19[4] * (int)(lVar13 - lVar18 >> 7);
      if (lVar18 == lVar13) goto LAB_00b88a94;
      do {
        iVar11 = 0;
        lVar14 = lVar18;
        do {
          piVar1 = (int *)(lVar14 + 0x20);
          lVar14 = lVar14 + 0x80;
          iVar11 = iVar11 + *piVar1;
          lVar16 = lVar15;
        } while (lVar14 != lVar13);
        while( true ) {
          lVar15 = *plVar10;
          uVar3 = iVar11 + (int)plVar19[4] + *(int *)((long)plVar19 + 0x24);
          uVar6 = uVar5 - uVar3;
          if (uVar5 < uVar3) {
            uVar6 = 0;
          }
          iVar11 = 0;
          uVar3 = (int)plVar10[4] * (int)(plVar10[1] - lVar15 >> 7);
          for (; lVar15 != plVar10[1]; lVar15 = lVar15 + 0x80) {
            iVar11 = iVar11 + *(int *)(lVar15 + 0x20);
          }
          uVar4 = (int)plVar10[4] + *(int *)((long)plVar10 + 0x24) + iVar11;
          uVar7 = uVar3 - uVar4;
          if (uVar3 < uVar4) {
            uVar7 = 0;
          }
          if (uVar6 <= uVar7) {
            plVar8 = plVar10 + 6;
            lVar17 = (lVar17 - lVar16) + -1;
            goto joined_r0x00b885d8;
          }
          if (lVar16 == 0) goto LAB_00b886ac;
          lVar15 = lVar16 >> 1;
          plVar10 = plVar8 + lVar15 * 6;
          lVar17 = lVar16;
          if (lVar18 != lVar13) break;
LAB_00b88a94:
          iVar11 = 0;
          lVar16 = lVar15;
        }
      } while( true );
    }
LAB_00b886ac:
    lVar13 = (long)plVar8 - (long)param_1 >> 4;
    lVar17 = lVar13 * -0x5555555555555555;
    param_4 = param_4 + lVar13 * 0x5555555555555555;
    if (lVar20 < param_4) {
LAB_00b886cc:
      if (lVar20 <= param_7) {
        plVar10 = plVar8;
        if (lVar20 != 0) {
          uVar9 = FUN_00b87e08(param_2,plVar19,param_6);
          FUN_00b87038(plVar8,param_2,plVar19);
          plVar10 = (long *)FUN_00b87e08(param_6,uVar9,plVar8);
        }
        goto LAB_00b886dc;
      }
    }
  }
  if (param_7 < param_4) {
    FUN_00b868ec(plVar8,param_2,plVar19,0);
    plVar10 = (long *)((long)plVar8 + ((long)plVar19 - (long)param_2));
  }
  else {
    plVar10 = plVar19;
    if (param_4 != 0) {
      uVar9 = FUN_00b87e08(plVar8,param_2,param_6);
      FUN_00b87e08(param_2,plVar19,plVar8);
      plVar10 = (long *)FUN_00b87038(param_6,uVar9,plVar19);
    }
  }
LAB_00b886dc:
  FUN_00b88550(param_1,plVar8,plVar10,lVar17,lVar20,param_6,param_7,param_8);
  FUN_00b88550(plVar10,plVar19,param_3,param_4,param_5 - lVar20,param_6,param_7,param_8);
  return;
}

