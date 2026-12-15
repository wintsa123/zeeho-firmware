// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a68600
// address: 0xa68600
// body: available
// range: 0xa68600-0xa68b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a68600(long *param_1,undefined8 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  
  uVar10 = *(uint *)(param_1 + 2);
  iVar9 = (int)param_1[1] + 1;
  if ((uint)(iVar9 * 4) < uVar10 * 3) {
    if (uVar10 >> 3 < (uVar10 - *(int *)((long)param_1 + 0xc)) - iVar9) goto LAB_00a68650;
    piVar18 = (int *)*param_1;
    uVar4 = uVar10 - 1 | uVar10 - 1 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar5 = operator_new((ulong)uVar4 << 5);
    *param_1 = (long)puVar5;
    if (piVar18 == (int *)0x0) {
      uVar10 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar5 + (ulong)uVar10 * 8;
      if (puVar5 != puVar2) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xffffffff;
          }
          puVar5 = puVar5 + 8;
        } while (puVar2 != puVar5);
        goto LAB_00a68998;
      }
      iVar9 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 8;
      for (; piVar7 = piVar18, puVar5 != puVar2; puVar5 = puVar5 + 8) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar18 + (ulong)uVar10 * 8; piVar7 = piVar7 + 8) {
        iVar9 = *piVar7;
        if (1 < iVar9 + 2U) {
          lVar11 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xa688f4);
            (*pcVar3)();
          }
          uVar4 = (int)param_1[2] - 1;
          uVar12 = (ulong)(iVar9 * 0x25 & uVar4);
          piVar8 = (int *)(lVar11 + uVar12 * 0x20);
          iVar13 = *(int *)(lVar11 + uVar12 * 0x20);
          piVar15 = piVar8;
          if ((iVar9 != iVar13) && (iVar13 != -1)) {
            iVar14 = 1;
            piVar16 = (int *)0x0;
            do {
              if ((piVar16 == (int *)0x0) && (iVar13 == -2)) {
                piVar16 = piVar8;
              }
              uVar1 = (int)uVar12 + iVar14;
              iVar14 = iVar14 + 1;
              uVar12 = (ulong)(uVar1 & uVar4);
              piVar8 = (int *)(lVar11 + uVar12 * 0x20);
              iVar13 = *(int *)(lVar11 + uVar12 * 0x20);
              piVar15 = piVar8;
              if (iVar9 == iVar13) goto LAB_00a68868;
            } while (iVar13 != -1);
            piVar15 = piVar16;
            if (piVar16 == (int *)0x0) {
              piVar15 = piVar8;
            }
          }
LAB_00a68868:
          *piVar15 = iVar9;
          piVar15[2] = 0;
          piVar15[3] = 0;
          piVar15[4] = 0;
          piVar15[5] = 0;
          piVar15[6] = 0;
          piVar15[7] = 0;
          *(undefined8 *)(piVar15 + 2) = *(undefined8 *)(piVar7 + 2);
          piVar7[2] = 0;
          piVar7[3] = 0;
          uVar6 = *(undefined8 *)(piVar15 + 4);
          *(undefined8 *)(piVar15 + 4) = *(undefined8 *)(piVar7 + 4);
          *(undefined8 *)(piVar7 + 4) = uVar6;
          uVar6 = *(undefined8 *)(piVar15 + 6);
          *(undefined8 *)(piVar15 + 6) = *(undefined8 *)(piVar7 + 6);
          *(undefined8 *)(piVar7 + 6) = uVar6;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if (*(void **)(piVar7 + 2) != (void *)0x0) {
            operator_delete(*(void **)(piVar7 + 2));
          }
        }
      }
      operator_delete(piVar18);
LAB_00a68998:
      puVar5 = (undefined4 *)*param_1;
      uVar10 = *(uint *)(param_1 + 2);
      iVar9 = (int)param_1[1] + 1;
    }
    if (uVar10 == 0) goto LAB_00a68980;
    iVar13 = *param_3;
    uVar12 = (ulong)(uVar10 - 1 & iVar13 * 0x25);
    param_4 = puVar5 + uVar12 * 8;
    iVar14 = puVar5[uVar12 * 8];
    if ((iVar13 == iVar14) || (iVar14 == -1)) goto LAB_00a68650;
    iVar17 = 1;
    piVar18 = (int *)0x0;
    do {
      if ((piVar18 == (int *)0x0) && (iVar14 == -2)) {
        piVar18 = param_4;
      }
      uVar4 = (int)uVar12 + iVar17;
      iVar17 = iVar17 + 1;
      uVar12 = (ulong)(uVar4 & uVar10 - 1);
      param_4 = puVar5 + uVar12 * 8;
      iVar14 = puVar5[uVar12 * 8];
      if (iVar13 == iVar14) goto LAB_00a68650;
      piVar7 = param_4;
    } while (iVar14 != -1);
  }
  else {
    uVar4 = uVar10 * 2 - 1;
    piVar18 = (int *)*param_1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar5 = operator_new((ulong)uVar4 << 5);
    *param_1 = (long)puVar5;
    if (piVar18 == (int *)0x0) {
      uVar10 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar5 + (ulong)uVar10 * 8;
      if (puVar5 != puVar2) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xffffffff;
          }
          puVar5 = puVar5 + 8;
        } while (puVar2 != puVar5);
        goto LAB_00a688fc;
      }
      iVar9 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 8;
      for (; piVar7 = piVar18, puVar5 != puVar2; puVar5 = puVar5 + 8) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar18 + (ulong)uVar10 * 8; piVar7 = piVar7 + 8) {
        iVar9 = *piVar7;
        if (1 < iVar9 + 2U) {
          lVar11 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xa687bc);
            (*pcVar3)();
          }
          uVar4 = (int)param_1[2] - 1;
          uVar12 = (ulong)(iVar9 * 0x25 & uVar4);
          piVar8 = (int *)(lVar11 + uVar12 * 0x20);
          iVar13 = *(int *)(lVar11 + uVar12 * 0x20);
          if ((iVar9 != iVar13) && (iVar13 != -1)) {
            iVar14 = 1;
            piVar15 = (int *)0x0;
            do {
              if ((piVar15 == (int *)0x0) && (iVar13 == -2)) {
                piVar15 = piVar8;
              }
              uVar1 = (int)uVar12 + iVar14;
              iVar14 = iVar14 + 1;
              uVar12 = (ulong)(uVar1 & uVar4);
              piVar8 = (int *)(lVar11 + uVar12 * 0x20);
              iVar13 = *(int *)(lVar11 + uVar12 * 0x20);
              if (iVar9 == iVar13) goto LAB_00a68730;
            } while (iVar13 != -1);
            if (piVar15 != (int *)0x0) {
              piVar8 = piVar15;
            }
          }
LAB_00a68730:
          *piVar8 = iVar9;
          piVar8[2] = 0;
          piVar8[3] = 0;
          piVar8[4] = 0;
          piVar8[5] = 0;
          piVar8[6] = 0;
          piVar8[7] = 0;
          *(undefined8 *)(piVar8 + 2) = *(undefined8 *)(piVar7 + 2);
          piVar7[2] = 0;
          piVar7[3] = 0;
          uVar6 = *(undefined8 *)(piVar8 + 4);
          *(undefined8 *)(piVar8 + 4) = *(undefined8 *)(piVar7 + 4);
          *(undefined8 *)(piVar7 + 4) = uVar6;
          uVar6 = *(undefined8 *)(piVar8 + 6);
          *(undefined8 *)(piVar8 + 6) = *(undefined8 *)(piVar7 + 6);
          *(undefined8 *)(piVar7 + 6) = uVar6;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if (*(void **)(piVar7 + 2) != (void *)0x0) {
            operator_delete(*(void **)(piVar7 + 2));
          }
        }
      }
      operator_delete(piVar18);
LAB_00a688fc:
      puVar5 = (undefined4 *)*param_1;
      uVar10 = *(uint *)(param_1 + 2);
      iVar9 = (int)param_1[1] + 1;
    }
    if (uVar10 == 0) {
LAB_00a68980:
      *(int *)(param_1 + 1) = iVar9;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xa68990);
      (*pcVar3)();
    }
    iVar13 = *param_3;
    uVar12 = (ulong)(uVar10 - 1 & iVar13 * 0x25);
    param_4 = puVar5 + uVar12 * 8;
    iVar14 = puVar5[uVar12 * 8];
    if ((iVar13 == iVar14) || (iVar14 == -1)) goto LAB_00a68650;
    iVar17 = 1;
    piVar18 = (int *)0x0;
    do {
      if ((piVar18 == (int *)0x0) && (iVar14 == -2)) {
        piVar18 = param_4;
      }
      uVar4 = (int)uVar12 + iVar17;
      iVar17 = iVar17 + 1;
      uVar12 = (ulong)(uVar4 & uVar10 - 1);
      param_4 = puVar5 + uVar12 * 8;
      iVar14 = puVar5[uVar12 * 8];
      if (iVar13 == iVar14) goto LAB_00a68650;
      piVar7 = param_4;
    } while (iVar14 != -1);
  }
  param_4 = piVar18;
  if (piVar18 == (int *)0x0) {
    param_4 = piVar7;
  }
LAB_00a68650:
  *(int *)(param_1 + 1) = iVar9;
  if (*param_4 != -1) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return;
}

