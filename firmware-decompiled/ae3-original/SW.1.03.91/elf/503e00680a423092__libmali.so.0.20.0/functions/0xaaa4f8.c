// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00aaa4f8
// address: 0xaaa4f8
// body: available
// range: 0xaaa4f8-0xaaac0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00aaa4f8(long param_1,long param_2,long *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  uint uVar8;
  long lVar9;
  undefined4 *puVar10;
  code *pcVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  ulong uVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  long *plVar22;
  int *piVar23;
  
  if (DAT_013ec300 != '\0') {
    return 0;
  }
  uVar2 = *(uint *)(*(long *)(param_2 + 0x28) + 0x24);
  uVar16 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
  if ((int)uVar2 < 1) {
    if (uVar2 == 0) {
      return 0;
    }
    if ((int)uVar16 < 1) {
      return 0;
    }
    plVar22 = *(long **)(param_1 + 0x80);
    pcVar11 = *(code **)(**(long **)(*plVar22 + 0x10) + 0x70);
    if (pcVar11 != (code *)&LAB_005bb30c) {
      lVar9 = (*pcVar11)();
      if ((*(char *)(*(long *)(lVar9 + 0xd8) + (ulong)uVar16 * 8 + 4) != '\0') &&
         ((1L << (uVar16 & 0x3f) & *(ulong *)(plVar22[0x23] + (ulong)(uVar16 >> 6) * 8)) == 0)) {
        return 0;
      }
      uVar8 = *(uint *)(param_3 + 2);
      lVar9 = *param_3;
      if (uVar8 == 0) {
        return 0;
      }
      uVar15 = (ulong)(uVar16 * 0x25 & uVar8 - 1);
      lVar6 = uVar15 * 0x10;
      if (uVar16 != *(uint *)(lVar9 + lVar6)) {
        if (*(uint *)(lVar9 + lVar6) == 0xffffffff) {
          return 0;
        }
        iVar14 = 1;
        while( true ) {
          uVar5 = (int)uVar15 + iVar14;
          iVar14 = iVar14 + 1;
          uVar15 = (ulong)(uVar5 & uVar8 - 1);
          lVar6 = uVar15 * 0x10;
          if (uVar16 == *(uint *)(lVar9 + lVar6)) break;
          if (*(uint *)(lVar9 + lVar6) == 0xffffffff) {
            return 0;
          }
        }
      }
      puVar10 = (undefined4 *)(lVar9 + lVar6);
      if (puVar10 == (undefined4 *)(lVar9 + (ulong)uVar8 * 0x10)) {
        return 0;
      }
      if (uVar2 != *(uint *)(*(long *)(*(long *)(puVar10 + 2) + 0x28) + 4)) {
        *puVar10 = 0xfffffffe;
        *(int *)(param_3 + 1) = (int)param_3[1] + -1;
        *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + 1;
        return 0;
      }
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x13bb1f8,0x10);
        if (bVar4) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_013bb1f8 = DAT_013bb1f8 + 1;
        }
      } while (cVar3 != '\0');
      if (DAT_013bb1fc == '\0') {
        FUN_01002ae4();
        return 1;
      }
      return 1;
    }
LAB_00aaa554:
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1000,0xaaa560);
    (*pcVar11)();
  }
  plVar22 = *(long **)(param_1 + 0x80);
  pcVar11 = *(code **)(**(long **)(*plVar22 + 0x10) + 0x70);
  if (pcVar11 == (code *)&LAB_005bb30c) goto LAB_00aaa554;
  lVar9 = (*pcVar11)();
  if ((*(char *)(*(long *)(lVar9 + 0xd8) + (ulong)uVar2 * 8 + 4) != '\0') &&
     ((1L << (uVar2 & 0x3f) & *(ulong *)(plVar22[0x23] + (ulong)(uVar2 >> 6) * 8)) == 0)) {
    return 0;
  }
  if (-1 < (int)uVar16) {
    return 0;
  }
  uVar16 = *(uint *)(param_3 + 2);
  piVar23 = (int *)*param_3;
  if (uVar16 == 0) {
LAB_00aaa7ac:
    uVar8 = uVar16 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_3 + 2) = uVar8;
    puVar10 = operator_new((ulong)uVar8 << 4);
    *(undefined4 *)(param_3 + 1) = 0;
    *param_3 = (long)puVar10;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    uVar8 = *(uint *)(param_3 + 2);
    if (piVar23 == (int *)0x0) {
      puVar1 = puVar10 + (ulong)uVar8 * 4;
      if (puVar10 != puVar1) {
        do {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0xffffffff;
          }
          puVar10 = puVar10 + 4;
        } while (puVar1 != puVar10);
        goto LAB_00aaa994;
      }
    }
    else {
      puVar1 = puVar10 + (ulong)uVar8 * 4;
      for (; piVar7 = piVar23, puVar10 != puVar1; puVar10 = puVar10 + 4) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar23 + (ulong)uVar16 * 4; piVar7 = piVar7 + 4) {
        iVar14 = *piVar7;
        if (1 < iVar14 + 2U) {
          lVar9 = *param_3;
          if ((int)param_3[2] == 0) goto LAB_00aaa898;
          uVar8 = (int)param_3[2] - 1;
          uVar15 = (ulong)(iVar14 * 0x25 & uVar8);
          piVar18 = (int *)(lVar9 + uVar15 * 0x10);
          iVar19 = *(int *)(lVar9 + uVar15 * 0x10);
          if ((iVar14 != iVar19) && (iVar19 != -1)) {
            iVar21 = 1;
            piVar20 = (int *)0x0;
            do {
              if ((piVar20 == (int *)0x0) && (iVar19 == -2)) {
                piVar20 = piVar18;
              }
              uVar5 = (int)uVar15 + iVar21;
              iVar21 = iVar21 + 1;
              uVar15 = (ulong)(uVar5 & uVar8);
              piVar18 = (int *)(lVar9 + uVar15 * 0x10);
              iVar19 = *(int *)(lVar9 + uVar15 * 0x10);
              if (iVar14 == iVar19) goto LAB_00aaa858;
            } while (iVar19 != -1);
            if (piVar20 != (int *)0x0) {
              piVar18 = piVar20;
            }
          }
LAB_00aaa858:
          *piVar18 = iVar14;
          *(undefined8 *)(piVar18 + 2) = *(undefined8 *)(piVar7 + 2);
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
      }
      operator_delete(piVar23);
LAB_00aaa994:
      uVar8 = *(uint *)(param_3 + 2);
    }
    lVar9 = *param_3;
    if (uVar8 == 0) {
LAB_00aaa9d0:
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1000,0xaaa9e8);
      (*pcVar11)();
    }
    uVar15 = (ulong)(uVar2 * 0x25 & uVar8 - 1);
    puVar12 = (uint *)(lVar9 + uVar15 * 0x10);
    uVar16 = *(uint *)(lVar9 + uVar15 * 0x10);
    if ((uVar2 != uVar16) && (uVar16 != 0xffffffff)) {
      iVar14 = 1;
      puVar17 = (uint *)0x0;
      do {
        if ((puVar17 == (uint *)0x0) && (uVar16 == 0xfffffffe)) {
          puVar17 = puVar12;
        }
        uVar16 = (int)uVar15 + iVar14;
        iVar14 = iVar14 + 1;
        uVar15 = (ulong)(uVar16 & uVar8 - 1);
        puVar12 = (uint *)(lVar9 + uVar15 * 0x10);
        uVar16 = *(uint *)(lVar9 + uVar15 * 0x10);
        if (uVar2 == uVar16) goto LAB_00aaa9c4;
      } while (uVar16 != 0xffffffff);
      if (puVar17 != (uint *)0x0) {
        iVar14 = (int)param_3[1] + 1;
        goto LAB_00aaa5e0;
      }
    }
  }
  else {
    uVar5 = uVar16 - 1;
    uVar15 = (ulong)(uVar2 * 0x25 & uVar5);
    puVar17 = (uint *)(piVar23 + uVar15 * 4);
    uVar8 = piVar23[uVar15 * 4];
    if (uVar2 == uVar8) {
      return 0;
    }
    if (uVar8 != 0xffffffff) {
      iVar14 = 1;
      puVar13 = (uint *)0x0;
      puVar12 = puVar17;
      do {
        if ((puVar13 == (uint *)0x0) && (uVar8 == 0xfffffffe)) {
          puVar13 = puVar12;
        }
        uVar8 = (int)uVar15 + iVar14;
        iVar14 = iVar14 + 1;
        uVar15 = (ulong)(uVar8 & uVar5);
        puVar12 = (uint *)(piVar23 + uVar15 * 4);
        uVar8 = piVar23[uVar15 * 4];
        if (uVar2 == uVar8) {
          return 0;
        }
      } while (uVar8 != 0xffffffff);
      puVar17 = puVar13;
      if (puVar13 == (uint *)0x0) {
        puVar17 = puVar12;
      }
    }
    iVar14 = (int)param_3[1] + 1;
    if (uVar16 * 3 <= (uint)(iVar14 * 4)) goto LAB_00aaa7ac;
    if (uVar16 >> 3 < (uVar16 - *(int *)((long)param_3 + 0xc)) - iVar14) goto LAB_00aaa5e0;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar8 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_3 + 2) = uVar8;
    puVar10 = operator_new((ulong)uVar8 << 4);
    *(undefined4 *)(param_3 + 1) = 0;
    *param_3 = (long)puVar10;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    uVar8 = *(uint *)(param_3 + 2);
    if (piVar23 == (int *)0x0) {
      puVar1 = puVar10 + (ulong)uVar8 * 4;
      if (puVar10 != puVar1) {
        do {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0xffffffff;
          }
          puVar10 = puVar10 + 4;
        } while (puVar1 != puVar10);
        goto LAB_00aaa9f0;
      }
    }
    else {
      puVar1 = puVar10 + (ulong)uVar8 * 4;
      for (; piVar7 = piVar23, puVar10 != puVar1; puVar10 = puVar10 + 4) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xffffffff;
        }
      }
      for (; piVar7 != piVar23 + (ulong)uVar16 * 4; piVar7 = piVar7 + 4) {
        iVar14 = *piVar7;
        if (1 < iVar14 + 2U) {
          lVar9 = *param_3;
          if ((int)param_3[2] == 0) {
LAB_00aaa898:
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1000,0xaaa8a4);
            (*pcVar11)();
          }
          uVar8 = (int)param_3[2] - 1;
          uVar15 = (ulong)(iVar14 * 0x25 & uVar8);
          piVar18 = (int *)(lVar9 + uVar15 * 0x10);
          iVar19 = *(int *)(lVar9 + uVar15 * 0x10);
          if ((iVar14 != iVar19) && (iVar19 != -1)) {
            iVar21 = 1;
            piVar20 = (int *)0x0;
            do {
              if ((piVar20 == (int *)0x0) && (iVar19 == -2)) {
                piVar20 = piVar18;
              }
              uVar5 = (int)uVar15 + iVar21;
              iVar21 = iVar21 + 1;
              uVar15 = (ulong)(uVar5 & uVar8);
              piVar18 = (int *)(lVar9 + uVar15 * 0x10);
              iVar19 = *(int *)(lVar9 + uVar15 * 0x10);
              if (iVar14 == iVar19) goto LAB_00aaa948;
            } while (iVar19 != -1);
            if (piVar20 != (int *)0x0) {
              piVar18 = piVar20;
            }
          }
LAB_00aaa948:
          *piVar18 = iVar14;
          *(undefined8 *)(piVar18 + 2) = *(undefined8 *)(piVar7 + 2);
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
      }
      operator_delete(piVar23);
LAB_00aaa9f0:
      uVar8 = *(uint *)(param_3 + 2);
    }
    lVar9 = *param_3;
    if (uVar8 == 0) goto LAB_00aaa9d0;
    uVar15 = (ulong)(uVar2 * 0x25 & uVar8 - 1);
    puVar12 = (uint *)(lVar9 + uVar15 * 0x10);
    uVar16 = *(uint *)(lVar9 + uVar15 * 0x10);
    if ((uVar2 != uVar16) && (uVar16 != 0xffffffff)) {
      iVar14 = 1;
      puVar17 = (uint *)0x0;
      do {
        if ((puVar17 == (uint *)0x0) && (uVar16 == 0xfffffffe)) {
          puVar17 = puVar12;
        }
        uVar16 = (int)uVar15 + iVar14;
        iVar14 = iVar14 + 1;
        uVar15 = (ulong)(uVar16 & uVar8 - 1);
        puVar12 = (uint *)(lVar9 + uVar15 * 0x10);
        uVar16 = *(uint *)(lVar9 + uVar15 * 0x10);
        if (uVar2 == uVar16) goto LAB_00aaa9c4;
      } while (uVar16 != 0xffffffff);
      if (puVar17 != (uint *)0x0) {
        iVar14 = (int)param_3[1] + 1;
        goto LAB_00aaa5e0;
      }
    }
  }
LAB_00aaa9c4:
  puVar17 = puVar12;
  iVar14 = (int)param_3[1] + 1;
LAB_00aaa5e0:
  *(int *)(param_3 + 1) = iVar14;
  if (*puVar17 != 0xffffffff) {
    *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
  }
  *puVar17 = uVar2;
  *(long *)(puVar17 + 2) = param_2;
  return 0;
}

