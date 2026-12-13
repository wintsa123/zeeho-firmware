// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b3b530
// address: 0xb3b530
// body: available
// range: 0xb3b530-0xb3b8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3b530(long *param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *local_8;
  
  uVar3 = *(uint *)(param_1 + 2);
  iVar8 = (int)param_1[1] + 1;
  if ((uint)(iVar8 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_1 + 0xc)) - iVar8) goto LAB_00b3b57c;
    piVar15 = (int *)*param_1;
    uVar6 = uVar3 - 1 | uVar3 - 1 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar6;
    puVar7 = operator_new((ulong)uVar6 << 3);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (long)puVar7;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    if (piVar15 != (int *)0x0) {
      puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; piVar4 = piVar15, puVar7 != puVar2; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
        }
      }
      for (; piVar4 != piVar15 + (ulong)uVar3 * 2; piVar4 = piVar4 + 2) {
        iVar8 = *piVar4;
        if (1 < iVar8 + 2U) {
          lVar10 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xb3b7bc);
            (*pcVar5)();
          }
          uVar6 = (int)param_1[2] - 1;
          uVar9 = (ulong)(iVar8 * 0x25 & uVar6);
          piVar11 = (int *)(lVar10 + uVar9 * 8);
          iVar12 = *(int *)(lVar10 + uVar9 * 8);
          if ((iVar8 != iVar12) && (iVar12 != -1)) {
            iVar14 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar12 == -2)) {
                piVar13 = piVar11;
              }
              uVar1 = (int)uVar9 + iVar14;
              iVar14 = iVar14 + 1;
              uVar9 = (ulong)(uVar1 & uVar6);
              piVar11 = (int *)(lVar10 + uVar9 * 8);
              iVar12 = *(int *)(lVar10 + uVar9 * 8);
              if (iVar8 == iVar12) goto LAB_00b3b770;
            } while (iVar12 != -1);
            if (piVar13 != (int *)0x0) {
              piVar11 = piVar13;
            }
          }
LAB_00b3b770:
          *piVar11 = iVar8;
          piVar11[1] = piVar4[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      goto LAB_00b3b6a0;
    }
    puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
    for (; puVar7 != puVar2; puVar7 = puVar7 + 2) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0xffffffff;
      }
    }
  }
  else {
    uVar6 = uVar3 * 2 - 1;
    piVar15 = (int *)*param_1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar6;
    puVar7 = operator_new((ulong)uVar6 << 3);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (long)puVar7;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    if (piVar15 == (int *)0x0) {
      puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; puVar7 != puVar2; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
        }
      }
    }
    else {
      puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; piVar4 = piVar15, puVar7 != puVar2; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
        }
      }
      for (; piVar4 != piVar15 + (ulong)uVar3 * 2; piVar4 = piVar4 + 2) {
        iVar8 = *piVar4;
        if (1 < iVar8 + 2U) {
          lVar10 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xb3b6a0);
            (*pcVar5)();
          }
          uVar6 = (int)param_1[2] - 1;
          uVar9 = (ulong)(iVar8 * 0x25 & uVar6);
          piVar11 = (int *)(lVar10 + uVar9 * 8);
          iVar12 = *(int *)(lVar10 + uVar9 * 8);
          if ((iVar8 != iVar12) && (iVar12 != -1)) {
            iVar14 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar12 == -2)) {
                piVar13 = piVar11;
              }
              uVar1 = (int)uVar9 + iVar14;
              iVar14 = iVar14 + 1;
              uVar9 = (ulong)(uVar1 & uVar6);
              piVar11 = (int *)(lVar10 + uVar9 * 8);
              iVar12 = *(int *)(lVar10 + uVar9 * 8);
              if (iVar8 == iVar12) goto LAB_00b3b654;
            } while (iVar12 != -1);
            if (piVar13 != (int *)0x0) {
              piVar11 = piVar13;
            }
          }
LAB_00b3b654:
          *piVar11 = iVar8;
          piVar11[1] = piVar4[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
LAB_00b3b6a0:
      operator_delete(piVar15);
    }
  }
  FUN_00670a48(param_1,param_3,&local_8);
  iVar8 = (int)param_1[1] + 1;
  param_4 = local_8;
LAB_00b3b57c:
  *(int *)(param_1 + 1) = iVar8;
  if (*param_4 != -1) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return;
}

