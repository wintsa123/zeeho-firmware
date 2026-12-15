// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00610100
// address: 0x610100
// body: available
// range: 0x610100-0x61074f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00610100(undefined8 *param_1,long *param_2,int *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  
  uVar8 = *(uint *)(param_2 + 2);
  piVar16 = (int *)*param_2;
  if (uVar8 == 0) {
LAB_0061021c:
    uVar5 = uVar8 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_2 + 2) = uVar5;
    puVar6 = operator_new((ulong)uVar5 * 0x28);
    *param_2 = (long)puVar6;
    if (piVar16 == (int *)0x0) {
      uVar8 = *(uint *)(param_2 + 2);
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      puVar1 = puVar6 + (ulong)uVar8 * 10;
      if (puVar6 == puVar1) {
        iVar9 = 1;
      }
      else {
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0xffffffff;
          }
          puVar6 = puVar6 + 10;
        } while (puVar1 != puVar6);
        puVar6 = (undefined4 *)*param_2;
        uVar8 = *(uint *)(param_2 + 2);
        iVar9 = (int)param_2[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_2 + 2) * 10;
      for (; piVar7 = piVar16, puVar6 != puVar1; puVar6 = puVar6 + 10) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar16 + (ulong)uVar8 * 10; piVar7 = piVar7 + 10) {
        iVar9 = *piVar7;
        if (1 < iVar9 + 2U) {
          lVar12 = *param_2;
          if ((int)param_2[2] == 0) goto LAB_00610338;
          uVar3 = (int)param_2[2] - 1;
          uVar5 = iVar9 * 0x25 & uVar3;
          piVar13 = (int *)(lVar12 + (ulong)uVar5 * 0x28);
          iVar10 = *(int *)(lVar12 + (ulong)uVar5 * 0x28);
          if ((iVar9 != iVar10) && (iVar10 != -1)) {
            iVar11 = 1;
            piVar15 = (int *)0x0;
            do {
              if ((piVar15 == (int *)0x0) && (iVar10 == -2)) {
                piVar15 = piVar13;
              }
              uVar5 = uVar5 + iVar11;
              iVar11 = iVar11 + 1;
              uVar5 = uVar5 & uVar3;
              piVar13 = (int *)(lVar12 + (ulong)uVar5 * 0x28);
              iVar10 = *(int *)(lVar12 + (ulong)uVar5 * 0x28);
              if (iVar9 == iVar10) goto LAB_006102ec;
            } while (iVar10 != -1);
            if (piVar15 != (int *)0x0) {
              piVar13 = piVar15;
            }
          }
LAB_006102ec:
          *piVar13 = iVar9;
          uVar2 = *(undefined8 *)(piVar7 + 4);
          *(undefined8 *)(piVar13 + 2) = *(undefined8 *)(piVar7 + 2);
          *(undefined8 *)(piVar13 + 4) = uVar2;
          uVar2 = *(undefined8 *)(piVar7 + 8);
          *(undefined8 *)(piVar13 + 6) = *(undefined8 *)(piVar7 + 6);
          *(undefined8 *)(piVar13 + 8) = uVar2;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
      }
      operator_delete(piVar16);
      puVar6 = (undefined4 *)*param_2;
      uVar8 = *(uint *)(param_2 + 2);
      iVar9 = (int)param_2[1] + 1;
    }
    if (uVar8 == 0) {
LAB_00610510:
      *(int *)(param_2 + 1) = iVar9;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x610520);
      (*pcVar4)();
    }
    iVar10 = *param_3;
    uVar5 = uVar8 - 1 & iVar10 * 0x25;
    piVar7 = puVar6 + (ulong)uVar5 * 10;
    iVar11 = puVar6[(ulong)uVar5 * 10];
    if ((iVar10 == iVar11) || (iVar11 == -1)) goto LAB_006101ac;
    iVar14 = 1;
    piVar16 = (int *)0x0;
    do {
      if ((piVar16 == (int *)0x0) && (iVar11 == -2)) {
        piVar16 = piVar7;
      }
      uVar5 = uVar5 + iVar14;
      iVar14 = iVar14 + 1;
      uVar5 = uVar5 & uVar8 - 1;
      piVar7 = puVar6 + (ulong)uVar5 * 10;
      iVar11 = puVar6[(ulong)uVar5 * 10];
      if (iVar10 == iVar11) goto LAB_006101ac;
    } while (iVar11 != -1);
  }
  else {
    iVar9 = *param_3;
    uVar3 = uVar8 - 1;
    uVar5 = uVar3 & iVar9 * 0x25;
    piVar7 = piVar16 + (ulong)uVar5 * 10;
    iVar10 = piVar16[(ulong)uVar5 * 10];
    if (iVar9 == iVar10) {
LAB_00610148:
      *param_1 = piVar7;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = piVar16 + (ulong)uVar8 * 10;
      return param_1;
    }
    if (iVar10 != -1) {
      iVar11 = 1;
      piVar13 = (int *)0x0;
      do {
        if ((piVar13 == (int *)0x0) && (iVar10 == -2)) {
          piVar13 = piVar7;
        }
        uVar5 = uVar5 + iVar11;
        iVar11 = iVar11 + 1;
        uVar5 = uVar5 & uVar3;
        piVar7 = piVar16 + (ulong)uVar5 * 10;
        iVar10 = piVar16[(ulong)uVar5 * 10];
        if (iVar9 == iVar10) goto LAB_00610148;
      } while (iVar10 != -1);
      if (piVar13 != (int *)0x0) {
        piVar7 = piVar13;
      }
    }
    iVar9 = (int)param_2[1] + 1;
    if (uVar8 * 3 <= (uint)(iVar9 * 4)) goto LAB_0061021c;
    if (uVar8 >> 3 < (uVar8 - *(int *)((long)param_2 + 0xc)) - iVar9) goto LAB_006101ac;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_2 + 2) = uVar5;
    puVar6 = operator_new((ulong)uVar5 * 0x28);
    *param_2 = (long)puVar6;
    if (piVar16 == (int *)0x0) {
      uVar8 = *(uint *)(param_2 + 2);
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      puVar1 = puVar6 + (ulong)uVar8 * 10;
      if (puVar6 == puVar1) {
        iVar9 = 1;
      }
      else {
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0xffffffff;
          }
          puVar6 = puVar6 + 10;
        } while (puVar1 != puVar6);
        puVar6 = (undefined4 *)*param_2;
        uVar8 = *(uint *)(param_2 + 2);
        iVar9 = (int)param_2[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_2 + 2) * 10;
      for (; piVar7 = piVar16, puVar6 != puVar1; puVar6 = puVar6 + 10) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar16 + (ulong)uVar8 * 10; piVar7 = piVar7 + 10) {
        iVar9 = *piVar7;
        if (1 < iVar9 + 2U) {
          lVar12 = *param_2;
          if ((int)param_2[2] == 0) {
LAB_00610338:
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0x610344);
            (*pcVar4)();
          }
          uVar3 = (int)param_2[2] - 1;
          uVar5 = iVar9 * 0x25 & uVar3;
          piVar13 = (int *)(lVar12 + (ulong)uVar5 * 0x28);
          iVar10 = *(int *)(lVar12 + (ulong)uVar5 * 0x28);
          if ((iVar9 != iVar10) && (iVar10 != -1)) {
            iVar11 = 1;
            piVar15 = (int *)0x0;
            do {
              if ((piVar15 == (int *)0x0) && (iVar10 == -2)) {
                piVar15 = piVar13;
              }
              uVar5 = uVar5 + iVar11;
              iVar11 = iVar11 + 1;
              uVar5 = uVar5 & uVar3;
              piVar13 = (int *)(lVar12 + (ulong)uVar5 * 0x28);
              iVar10 = *(int *)(lVar12 + (ulong)uVar5 * 0x28);
              if (iVar9 == iVar10) goto LAB_00610410;
            } while (iVar10 != -1);
            if (piVar15 != (int *)0x0) {
              piVar13 = piVar15;
            }
          }
LAB_00610410:
          *piVar13 = iVar9;
          uVar2 = *(undefined8 *)(piVar7 + 4);
          *(undefined8 *)(piVar13 + 2) = *(undefined8 *)(piVar7 + 2);
          *(undefined8 *)(piVar13 + 4) = uVar2;
          uVar2 = *(undefined8 *)(piVar7 + 8);
          *(undefined8 *)(piVar13 + 6) = *(undefined8 *)(piVar7 + 6);
          *(undefined8 *)(piVar13 + 8) = uVar2;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
      }
      operator_delete(piVar16);
      puVar6 = (undefined4 *)*param_2;
      uVar8 = *(uint *)(param_2 + 2);
      iVar9 = (int)param_2[1] + 1;
    }
    if (uVar8 == 0) goto LAB_00610510;
    iVar10 = *param_3;
    uVar5 = uVar8 - 1 & iVar10 * 0x25;
    piVar7 = puVar6 + (ulong)uVar5 * 10;
    iVar11 = puVar6[(ulong)uVar5 * 10];
    if ((iVar10 == iVar11) || (iVar11 == -1)) goto LAB_006101ac;
    iVar14 = 1;
    piVar16 = (int *)0x0;
    do {
      if ((piVar16 == (int *)0x0) && (iVar11 == -2)) {
        piVar16 = piVar7;
      }
      uVar5 = uVar5 + iVar14;
      iVar14 = iVar14 + 1;
      uVar5 = uVar5 & uVar8 - 1;
      piVar7 = puVar6 + (ulong)uVar5 * 10;
      iVar11 = puVar6[(ulong)uVar5 * 10];
      if (iVar10 == iVar11) goto LAB_006101ac;
    } while (iVar11 != -1);
  }
  if (piVar16 != (int *)0x0) {
    piVar7 = piVar16;
  }
LAB_006101ac:
  *(int *)(param_2 + 1) = iVar9;
  if (*piVar7 != -1) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *piVar7 = *param_3;
  *param_1 = piVar7;
  uVar2 = param_4[1];
  *(undefined8 *)(piVar7 + 2) = *param_4;
  *(undefined8 *)(piVar7 + 4) = uVar2;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar2 = param_4[3];
  *(undefined8 *)(piVar7 + 6) = param_4[2];
  *(undefined8 *)(piVar7 + 8) = uVar2;
  param_1[1] = *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x28;
  return param_1;
}

