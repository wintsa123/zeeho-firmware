// 功能：功能未能确认；函数体调用了 FUN_00fa718c、FUN_00fa7634。
// rea decompile_all
// name: FUN_00fa7634
// address: 0xfa7634
// body: available
// range: 0xfa7634-0xfa7ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa7634(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar9;
  long *plVar8;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  
  if ((param_4 <= param_7) && (param_4 <= param_5)) {
    lVar5 = 0;
    if (0 < ((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333) {
      do {
        puVar1 = (undefined8 *)((long)param_1 + lVar5);
        puVar2 = (undefined8 *)((long)param_6 + lVar5);
        lVar5 = lVar5 + 0x28;
        uVar4 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        uVar4 = puVar1[3];
        puVar2[2] = puVar1[2];
        puVar2[3] = uVar4;
        puVar2[4] = puVar1[4];
      } while (lVar5 != (long)param_2 - (long)param_1);
      plVar10 = (long *)((long)param_6 + lVar5);
      if (param_6 != plVar10) {
        while (param_3 != param_2) {
          if ((ulong)(*(long *)(param_2[4] + 0xb8) + *param_2) <
              (ulong)(*(long *)(param_6[4] + 0xb8) + *param_6)) {
            lVar5 = param_2[1];
            *param_1 = *param_2;
            param_1[1] = lVar5;
            lVar5 = param_2[3];
            param_1[2] = param_2[2];
            param_1[3] = lVar5;
            param_1[4] = param_2[4];
            param_2 = param_2 + 5;
            plVar13 = param_6;
          }
          else {
            lVar5 = param_6[1];
            *param_1 = *param_6;
            param_1[1] = lVar5;
            lVar5 = param_6[3];
            plVar13 = param_6 + 5;
            param_1[2] = param_6[2];
            param_1[3] = lVar5;
            param_1[4] = param_6[4];
          }
          if (plVar13 == plVar10) {
            return;
          }
          param_1 = param_1 + 5;
          param_6 = plVar13;
        }
        if (0 < ((long)plVar10 - (long)param_6 >> 3) * -0x3333333333333333) {
          lVar5 = 0;
          do {
            puVar1 = (undefined8 *)((long)param_6 + lVar5);
            puVar2 = (undefined8 *)((long)param_1 + lVar5);
            lVar5 = lVar5 + 0x28;
            uVar4 = puVar1[1];
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            uVar4 = puVar1[3];
            puVar2[2] = puVar1[2];
            puVar2[3] = uVar4;
            puVar2[4] = puVar1[4];
          } while (lVar5 != (long)plVar10 - (long)param_6);
          return;
        }
      }
    }
    return;
  }
  if (param_5 <= param_7) {
    lVar5 = (long)param_3 - (long)param_2 >> 3;
    if (lVar5 * -0x3333333333333333 < 1) {
      return;
    }
    lVar6 = 0;
    do {
      lVar11 = lVar6;
      puVar1 = (undefined8 *)((long)param_2 + lVar11);
      puVar2 = (undefined8 *)((long)param_6 + lVar11);
      lVar6 = lVar11 + 0x28;
      uVar4 = puVar1[1];
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      uVar4 = puVar1[3];
      puVar2[2] = puVar1[2];
      puVar2[3] = uVar4;
      puVar2[4] = puVar1[4];
    } while (lVar6 != (long)param_3 - (long)param_2);
    plVar10 = (long *)((long)param_6 + lVar6);
    if (param_2 == param_1) {
      if (lVar5 * -0x3333333333333333 < 1) {
        return;
      }
      plVar13 = plVar10;
      do {
        plVar15 = plVar13 + -5;
        lVar5 = plVar13[-4];
        param_3[-5] = *plVar15;
        param_3[-4] = lVar5;
        lVar5 = plVar13[-2];
        param_3[-3] = plVar13[-3];
        param_3[-2] = lVar5;
        param_3[-1] = plVar13[-1];
        plVar13 = plVar15;
        param_3 = param_3 + -5;
      } while (plVar15 != (long *)((long)plVar10 - lVar6));
      return;
    }
    if (param_6 == plVar10) {
      return;
    }
    param_3 = param_3 + -5;
    plVar10 = (long *)((long)param_6 + lVar11);
    plVar13 = param_2 + -5;
    while( true ) {
      for (; (ulong)(*(long *)(plVar13[4] + 0xb8) + *plVar13) <=
             (ulong)(*(long *)(plVar10[4] + 0xb8) + *plVar10); plVar10 = plVar10 + -5) {
        lVar5 = plVar10[1];
        *param_3 = *plVar10;
        param_3[1] = lVar5;
        lVar5 = plVar10[3];
        param_3[2] = plVar10[2];
        param_3[3] = lVar5;
        param_3[4] = plVar10[4];
        if (param_6 == plVar10) {
          return;
        }
        param_3 = param_3 + -5;
      }
      lVar5 = plVar13[1];
      *param_3 = *plVar13;
      param_3[1] = lVar5;
      lVar5 = plVar13[3];
      param_3[2] = plVar13[2];
      param_3[3] = lVar5;
      param_3[4] = plVar13[4];
      if (plVar13 == param_1) break;
      param_3 = param_3 + -5;
      plVar13 = plVar13 + -5;
    }
    lVar5 = (long)(plVar10 + 5) - (long)param_6 >> 3;
    if (lVar5 * -0x3333333333333333 < 1) {
      return;
    }
    plVar13 = plVar10 + 5;
    do {
      plVar15 = plVar13 + -5;
      lVar6 = plVar13[-4];
      param_3[-5] = *plVar15;
      param_3[-4] = lVar6;
      lVar6 = plVar13[-2];
      param_3[-3] = plVar13[-3];
      param_3[-2] = lVar6;
      param_3[-1] = plVar13[-1];
      plVar13 = plVar15;
      param_3 = param_3 + -5;
    } while (plVar15 != plVar10 + (5 - lVar5));
    return;
  }
  if (param_5 < param_4) {
    lVar5 = param_4 / 2;
    plVar13 = param_1 + lVar5 * 5;
    plVar10 = param_2;
    for (lVar6 = ((long)param_3 - (long)param_2 >> 3) * -0x3333333333333333; 0 < lVar6;
        lVar6 = (lVar6 - lVar11) + -1) {
      while (lVar11 = lVar6 >> 1,
            (ulong)(*(long *)(plVar13[4] + 0xb8) + *plVar13) <=
            (ulong)(*(long *)(plVar10[lVar11 * 5 + 4] + 0xb8) + plVar10[lVar11 * 5])) {
        lVar6 = lVar11;
        if (lVar11 == 0) goto LAB_00fa7a6c;
      }
      plVar10 = plVar10 + lVar11 * 5 + 5;
    }
LAB_00fa7a6c:
    lVar6 = ((long)plVar10 - (long)param_2 >> 3) * -0x3333333333333333;
  }
  else {
    lVar6 = param_5 / 2;
    plVar10 = param_2 + lVar6 * 5;
    plVar13 = param_1;
    for (lVar5 = ((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333; 0 < lVar5;
        lVar5 = (lVar5 - lVar14) + -1) {
      lVar11 = lVar5 >> 1;
      plVar15 = plVar13 + lVar11 * 5;
      uVar3 = *(long *)(plVar15[4] + 0xb8) + plVar13[lVar11 * 5];
      while (lVar14 = lVar11, (ulong)(*(long *)(plVar10[4] + 0xb8) + *plVar10) < uVar3) {
        if (lVar14 == 0) goto LAB_00fa7d0c;
        lVar11 = lVar14 >> 1;
        plVar15 = plVar13 + lVar11 * 5;
        uVar3 = *(long *)(plVar15[4] + 0xb8) + plVar13[lVar11 * 5];
        lVar5 = lVar14;
      }
      plVar13 = plVar15 + 5;
    }
LAB_00fa7d0c:
    lVar5 = ((long)plVar13 - (long)param_1 >> 3) * -0x3333333333333333;
  }
  param_4 = param_4 - lVar5;
  if ((lVar6 < param_4) && (lVar6 <= param_7)) {
    plVar15 = plVar13;
    if (lVar6 == 0) goto LAB_00fa7b98;
    lVar11 = (long)plVar10 - (long)param_2 >> 3;
    if (lVar11 * -0x3333333333333333 < 1) {
      lVar11 = 0;
      lVar14 = ((long)param_2 - (long)plVar13 >> 3) * -0x3333333333333333;
      if (0 < lVar14) goto LAB_00fa7b10;
    }
    else {
      lVar14 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_2 + lVar14);
        puVar2 = (undefined8 *)((long)param_6 + lVar14);
        lVar14 = lVar14 + 0x28;
        uVar4 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        uVar4 = puVar1[3];
        puVar2[2] = puVar1[2];
        puVar2[3] = uVar4;
        puVar2[4] = puVar1[4];
      } while (lVar14 != (long)plVar10 - (long)param_2);
      lVar14 = ((long)param_2 - (long)plVar13 >> 3) * -0x3333333333333333;
      lVar11 = lVar11 * -0x3333333333333333;
      if (0 < lVar14) {
LAB_00fa7b10:
        plVar7 = plVar10 + -5;
        do {
          lVar12 = param_2[-4];
          *plVar7 = param_2[-5];
          plVar7[1] = lVar12;
          lVar12 = param_2[-2];
          plVar7[2] = param_2[-3];
          plVar7[3] = lVar12;
          plVar8 = plVar7 + -5;
          plVar7[4] = param_2[-1];
          plVar7 = plVar8;
          param_2 = param_2 + -5;
        } while (plVar8 != plVar10 + lVar14 * -5 + -5);
      }
      if (0 < lVar11) {
        lVar14 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_6 + lVar14);
          puVar2 = (undefined8 *)((long)plVar13 + lVar14);
          lVar14 = lVar14 + 0x28;
          uVar4 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          uVar4 = puVar1[3];
          puVar2[2] = puVar1[2];
          puVar2[3] = uVar4;
          puVar2[4] = puVar1[4];
        } while (lVar14 != lVar11 * 0x28);
        plVar15 = (long *)((long)plVar13 + lVar14);
      }
    }
    goto LAB_00fa7b98;
  }
  if (param_7 < param_4) {
    FUN_00fa718c(plVar13,param_2,plVar10);
    plVar15 = (long *)((long)plVar13 + ((long)plVar10 - (long)param_2));
    goto LAB_00fa7b98;
  }
  plVar15 = plVar10;
  if (param_4 == 0) goto LAB_00fa7b98;
  lVar11 = (long)param_2 - (long)plVar13 >> 3;
  if (lVar11 * -0x3333333333333333 < 1) {
    lVar11 = 0;
    lVar14 = ((long)plVar10 - (long)param_2 >> 3) * -0x3333333333333333;
    plVar7 = param_6;
    if (lVar14 < 1) goto LAB_00fa7b98;
LAB_00fa7c8c:
    lVar12 = 0;
    do {
      puVar1 = (undefined8 *)((long)param_2 + lVar12);
      puVar2 = (undefined8 *)((long)plVar13 + lVar12);
      lVar12 = lVar12 + 0x28;
      uVar4 = puVar1[1];
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      uVar4 = puVar1[3];
      puVar2[2] = puVar1[2];
      puVar2[3] = uVar4;
      puVar2[4] = puVar1[4];
    } while (lVar12 != lVar14 * 0x28);
  }
  else {
    lVar14 = 0;
    do {
      puVar1 = (undefined8 *)((long)plVar13 + lVar14);
      puVar2 = (undefined8 *)((long)param_6 + lVar14);
      lVar14 = lVar14 + 0x28;
      uVar4 = puVar1[1];
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      uVar4 = puVar1[3];
      puVar2[2] = puVar1[2];
      puVar2[3] = uVar4;
      puVar2[4] = puVar1[4];
    } while (lVar14 != (long)param_2 - (long)plVar13);
    plVar7 = (long *)((long)param_6 + lVar14);
    lVar11 = lVar11 * -0x3333333333333333;
    lVar14 = ((long)plVar10 - (long)param_2 >> 3) * -0x3333333333333333;
    if (0 < lVar14) goto LAB_00fa7c8c;
  }
  if (0 < lVar11) {
    plVar8 = plVar7;
    do {
      plVar9 = plVar8 + -5;
      lVar14 = plVar8[-4];
      plVar15[-5] = *plVar9;
      plVar15[-4] = lVar14;
      lVar14 = plVar8[-2];
      plVar15[-3] = plVar8[-3];
      plVar15[-2] = lVar14;
      plVar15[-1] = plVar8[-1];
      plVar8 = plVar9;
      plVar15 = plVar15 + -5;
    } while (plVar9 != plVar7 + lVar11 * -5);
    plVar15 = plVar10 + lVar11 * -5;
  }
LAB_00fa7b98:
  FUN_00fa7634(param_1,plVar13,plVar15,lVar5,lVar6,param_6,param_7,param_8);
  FUN_00fa7634(plVar15,plVar10,param_3,param_4,param_5 - lVar6,param_6,param_7,param_8);
  return;
}

