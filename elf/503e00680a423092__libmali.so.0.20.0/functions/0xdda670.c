// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00dda670
// address: 0xdda670
// body: available
// range: 0xdda670-0xddab93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dda670(long *param_1,undefined8 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  
  uVar8 = *(uint *)(param_1 + 2);
  iVar10 = (int)param_1[1] + 1;
  if ((uint)(iVar10 * 4) < uVar8 * 3) {
    if (uVar8 >> 3 < (uVar8 - *(int *)((long)param_1 + 0xc)) - iVar10) goto LAB_00dda6c0;
    piVar15 = (int *)*param_1;
    uVar4 = uVar8 - 1 | uVar8 - 1 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar5 = operator_new((ulong)uVar4 * 0x48);
    *param_1 = (long)puVar5;
    if (piVar15 == (int *)0x0) {
      uVar8 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar5 + (ulong)uVar8 * 0x12;
      if (puVar5 != puVar1) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xffffffff;
          }
          puVar5 = puVar5 + 0x12;
        } while (puVar1 != puVar5);
        goto LAB_00dda9dc;
      }
      iVar10 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 0x12;
      for (; piVar7 = piVar15, puVar5 != puVar1; puVar5 = puVar5 + 0x12) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar15 + (ulong)uVar8 * 0x12; piVar7 = piVar7 + 0x12) {
        iVar10 = *piVar7;
        if (1 < iVar10 + 2U) {
          lVar9 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xdda934);
            (*pcVar3)();
          }
          uVar2 = (int)param_1[2] - 1;
          uVar4 = iVar10 * 0x25 & uVar2;
          piVar6 = (int *)(lVar9 + (ulong)uVar4 * 0x48);
          iVar11 = *(int *)(lVar9 + (ulong)uVar4 * 0x48);
          if ((iVar10 != iVar11) && (iVar11 != -1)) {
            iVar12 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar11 == -2)) {
                piVar13 = piVar6;
              }
              uVar4 = uVar4 + iVar12;
              iVar12 = iVar12 + 1;
              uVar4 = uVar4 & uVar2;
              piVar6 = (int *)(lVar9 + (ulong)uVar4 * 0x48);
              iVar11 = *(int *)(lVar9 + (ulong)uVar4 * 0x48);
              if (iVar10 == iVar11) goto LAB_00dda8cc;
            } while (iVar11 != -1);
            if (piVar13 != (int *)0x0) {
              piVar6 = piVar13;
            }
          }
LAB_00dda8cc:
          *piVar6 = iVar10;
          FUN_00ffe140(piVar6 + 2,piVar6 + 10,4,piVar7 + 2);
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if (*(void **)(piVar7 + 2) != *(void **)(piVar7 + 4)) {
            free(*(void **)(piVar7 + 4));
          }
        }
      }
      operator_delete(piVar15);
LAB_00dda9dc:
      puVar5 = (undefined4 *)*param_1;
      uVar8 = *(uint *)(param_1 + 2);
      iVar10 = (int)param_1[1] + 1;
    }
    if (uVar8 == 0) goto LAB_00dda9c4;
    iVar11 = *param_3;
    uVar4 = uVar8 - 1 & iVar11 * 0x25;
    param_4 = puVar5 + (ulong)uVar4 * 0x12;
    iVar12 = puVar5[(ulong)uVar4 * 0x12];
    if ((iVar11 == iVar12) || (iVar12 == -1)) goto LAB_00dda6c0;
    iVar14 = 1;
    piVar15 = (int *)0x0;
    do {
      if ((piVar15 == (int *)0x0) && (iVar12 == -2)) {
        piVar15 = param_4;
      }
      uVar4 = uVar4 + iVar14;
      iVar14 = iVar14 + 1;
      uVar4 = uVar4 & uVar8 - 1;
      param_4 = puVar5 + (ulong)uVar4 * 0x12;
      iVar12 = puVar5[(ulong)uVar4 * 0x12];
      if (iVar11 == iVar12) goto LAB_00dda6c0;
      piVar7 = param_4;
    } while (iVar12 != -1);
  }
  else {
    uVar4 = uVar8 * 2 - 1;
    piVar15 = (int *)*param_1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar5 = operator_new((ulong)uVar4 * 0x48);
    *param_1 = (long)puVar5;
    if (piVar15 == (int *)0x0) {
      uVar8 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar5 + (ulong)uVar8 * 0x12;
      if (puVar5 != puVar1) {
        do {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xffffffff;
          }
          puVar5 = puVar5 + 0x12;
        } while (puVar1 != puVar5);
        goto LAB_00dda93c;
      }
      iVar10 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 0x12;
      for (; piVar7 = piVar15, puVar5 != puVar1; puVar5 = puVar5 + 0x12) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar15 + (ulong)uVar8 * 0x12; piVar7 = piVar7 + 0x12) {
        iVar10 = *piVar7;
        if (1 < iVar10 + 2U) {
          lVar9 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xdda814);
            (*pcVar3)();
          }
          uVar2 = (int)param_1[2] - 1;
          uVar4 = iVar10 * 0x25 & uVar2;
          piVar6 = (int *)(lVar9 + (ulong)uVar4 * 0x48);
          iVar11 = *(int *)(lVar9 + (ulong)uVar4 * 0x48);
          if ((iVar10 != iVar11) && (iVar11 != -1)) {
            iVar12 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar11 == -2)) {
                piVar13 = piVar6;
              }
              uVar4 = uVar4 + iVar12;
              iVar12 = iVar12 + 1;
              uVar4 = uVar4 & uVar2;
              piVar6 = (int *)(lVar9 + (ulong)uVar4 * 0x48);
              iVar11 = *(int *)(lVar9 + (ulong)uVar4 * 0x48);
              if (iVar10 == iVar11) goto LAB_00dda7ac;
            } while (iVar11 != -1);
            if (piVar13 != (int *)0x0) {
              piVar6 = piVar13;
            }
          }
LAB_00dda7ac:
          *piVar6 = iVar10;
          FUN_00ffe140(piVar6 + 2,piVar6 + 10,4,piVar7 + 2);
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if (*(void **)(piVar7 + 2) != *(void **)(piVar7 + 4)) {
            free(*(void **)(piVar7 + 4));
          }
        }
      }
      operator_delete(piVar15);
LAB_00dda93c:
      puVar5 = (undefined4 *)*param_1;
      uVar8 = *(uint *)(param_1 + 2);
      iVar10 = (int)param_1[1] + 1;
    }
    if (uVar8 == 0) {
LAB_00dda9c4:
      *(int *)(param_1 + 1) = iVar10;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xdda9d4);
      (*pcVar3)();
    }
    iVar11 = *param_3;
    uVar4 = uVar8 - 1 & iVar11 * 0x25;
    param_4 = puVar5 + (ulong)uVar4 * 0x12;
    iVar12 = puVar5[(ulong)uVar4 * 0x12];
    if ((iVar11 == iVar12) || (iVar12 == -1)) goto LAB_00dda6c0;
    iVar14 = 1;
    piVar15 = (int *)0x0;
    do {
      if ((piVar15 == (int *)0x0) && (iVar12 == -2)) {
        piVar15 = param_4;
      }
      uVar4 = uVar4 + iVar14;
      iVar14 = iVar14 + 1;
      uVar4 = uVar4 & uVar8 - 1;
      param_4 = puVar5 + (ulong)uVar4 * 0x12;
      iVar12 = puVar5[(ulong)uVar4 * 0x12];
      if (iVar11 == iVar12) goto LAB_00dda6c0;
      piVar7 = param_4;
    } while (iVar12 != -1);
  }
  param_4 = piVar15;
  if (piVar15 == (int *)0x0) {
    param_4 = piVar7;
  }
LAB_00dda6c0:
  *(int *)(param_1 + 1) = iVar10;
  if (*param_4 != -1) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return;
}

