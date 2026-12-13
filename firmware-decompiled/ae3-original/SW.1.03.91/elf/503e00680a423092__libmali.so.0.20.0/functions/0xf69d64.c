// 功能：功能未能确认；可见将 param_4 写入 lVar10 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00f69d64
// address: 0xf69d64
// body: available
// range: 0xf69d64-0xf6a4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00f69d64(long param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  long lVar23;
  int *piVar24;
  
  lVar13 = *(long *)(param_1 + 0x108);
  lVar23 = *(long *)(param_1 + 0x110);
  lVar10 = lVar23 - lVar13 >> 4;
  uVar8 = lVar10 * -0x5555555555555555;
  if (uVar8 <= param_2) {
    uVar11 = (ulong)(param_2 + 1);
    if (uVar8 < uVar11) {
      FUN_00f69af4(param_1 + 0x108,uVar11 + lVar10 * 0x5555555555555555);
      lVar13 = *(long *)(param_1 + 0x108);
    }
    else if (uVar11 < uVar8) {
      lVar10 = lVar13 + uVar11 * 0x30;
      if (lVar23 != lVar10) {
        lVar13 = lVar10;
        do {
          puVar1 = (undefined8 *)(lVar13 + 0x18);
          lVar13 = lVar13 + 0x30;
          operator_delete((void *)*puVar1);
        } while (lVar23 != lVar13);
        lVar13 = *(long *)(param_1 + 0x108);
      }
      *(long *)(param_1 + 0x110) = lVar10;
    }
  }
  lVar23 = (ulong)param_2 * 0x30;
  lVar10 = lVar13 + lVar23;
  if (*(int *)(lVar13 + lVar23) != 0) {
    return 0;
  }
  *(uint *)(lVar13 + lVar23) = param_3 + 1;
  *(uint *)(lVar10 + 4) = param_4;
  *(uint *)(lVar10 + 8) = param_5;
  *(uint *)(lVar10 + 0xc) = param_6;
  if (0xfffffffd < param_3) {
    return 1;
  }
  uVar4 = param_2 * 0x25;
  while (lVar10 = *(long *)(param_1 + 0x108),
        (ulong)param_3 < (ulong)((*(long *)(param_1 + 0x110) - lVar10 >> 4) * -0x5555555555555555))
  {
    lVar23 = (ulong)param_3 * 0x30;
    lVar13 = lVar10 + lVar23;
    if (*(int *)(lVar10 + lVar23) == 0) break;
    uVar12 = *(uint *)(lVar13 + 0x28);
    piVar24 = *(int **)(lVar13 + 0x18);
    if (uVar12 == 0) {
LAB_00f69e84:
      uVar7 = uVar12 * 2 - 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(lVar13 + 0x28) = uVar7;
      puVar9 = operator_new((ulong)uVar7 << 4);
      *(undefined4 **)(lVar13 + 0x18) = puVar9;
      if (piVar24 == (int *)0x0) {
        uVar12 = *(uint *)(lVar13 + 0x28);
        *(undefined4 *)(lVar13 + 0x20) = 0;
        *(undefined4 *)(lVar13 + 0x24) = 0;
        puVar3 = puVar9 + (ulong)uVar12 * 4;
        if (puVar9 == puVar3) {
          iVar14 = 1;
        }
        else {
          do {
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = 0xffffffff;
            }
            puVar9 = puVar9 + 4;
          } while (puVar3 != puVar9);
          puVar9 = *(undefined4 **)(lVar13 + 0x18);
          uVar12 = *(uint *)(lVar13 + 0x28);
          iVar14 = *(int *)(lVar13 + 0x20) + 1;
        }
      }
      else {
        *(undefined4 *)(lVar13 + 0x20) = 0;
        *(undefined4 *)(lVar13 + 0x24) = 0;
        puVar3 = puVar9 + (ulong)*(uint *)(lVar13 + 0x28) * 4;
        for (; piVar5 = piVar24, puVar9 != puVar3; puVar9 = puVar9 + 4) {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = 0xffffffff;
          }
        }
        for (; piVar5 != piVar24 + (ulong)uVar12 * 4; piVar5 = piVar5 + 4) {
          iVar14 = *piVar5;
          if (1 < iVar14 + 2U) {
            lVar15 = *(long *)(lVar13 + 0x18);
            if (*(int *)(lVar13 + 0x28) == 0) {
              uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xf69fa4);
              (*pcVar6)();
            }
            uVar7 = *(int *)(lVar13 + 0x28) - 1;
            uVar8 = (ulong)(iVar14 * 0x25 & uVar7);
            piVar19 = (int *)(lVar15 + uVar8 * 0x10);
            iVar20 = *(int *)(lVar15 + uVar8 * 0x10);
            piVar17 = piVar19;
            if ((iVar14 != iVar20) && (iVar20 != -1)) {
              iVar22 = 1;
              piVar21 = (int *)0x0;
              do {
                if ((piVar21 == (int *)0x0) && (iVar20 == -2)) {
                  piVar21 = piVar19;
                }
                uVar2 = (int)uVar8 + iVar22;
                iVar22 = iVar22 + 1;
                uVar8 = (ulong)(uVar2 & uVar7);
                piVar19 = (int *)(lVar15 + uVar8 * 0x10);
                iVar20 = *(int *)(lVar15 + uVar8 * 0x10);
                piVar17 = piVar19;
                if (iVar14 == iVar20) goto LAB_00f69f4c;
              } while (iVar20 != -1);
              piVar17 = piVar21;
              if (piVar21 == (int *)0x0) {
                piVar17 = piVar19;
              }
            }
LAB_00f69f4c:
            *piVar17 = iVar14;
            *(undefined8 *)(piVar17 + 1) = *(undefined8 *)(piVar5 + 1);
            piVar17[3] = piVar5[3];
            *(int *)(lVar13 + 0x20) = *(int *)(lVar13 + 0x20) + 1;
          }
        }
        operator_delete(piVar24);
        puVar9 = *(undefined4 **)(lVar13 + 0x18);
        uVar12 = *(uint *)(lVar13 + 0x28);
        iVar14 = *(int *)(lVar13 + 0x20) + 1;
      }
      if (uVar12 == 0) {
LAB_00f6a320:
        *(int *)(lVar13 + 0x20) = iVar14;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xf6a330);
        (*pcVar6)();
      }
      uVar8 = (ulong)(uVar4 & uVar12 - 1);
      puVar16 = puVar9 + uVar8 * 4;
      uVar7 = puVar9[uVar8 * 4];
      if ((uVar7 != param_2) && (uVar7 != 0xffffffff)) {
        iVar20 = 1;
        puVar18 = (uint *)0x0;
        do {
          if ((puVar18 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
            puVar18 = puVar16;
          }
          uVar7 = (int)uVar8 + iVar20;
          iVar20 = iVar20 + 1;
          uVar8 = (ulong)(uVar7 & uVar12 - 1);
          puVar16 = puVar9 + uVar8 * 4;
          uVar7 = puVar9[uVar8 * 4];
          if (uVar7 == param_2) goto LAB_00f6a028;
        } while (uVar7 != 0xffffffff);
LAB_00f6a26c:
        if (puVar18 != (uint *)0x0) {
          puVar16 = puVar18;
        }
      }
LAB_00f6a028:
      *(int *)(lVar13 + 0x20) = iVar14;
      if (*puVar16 != 0xffffffff) {
        *(int *)(lVar13 + 0x24) = *(int *)(lVar13 + 0x24) + -1;
      }
      *puVar16 = param_2;
      puVar16[1] = 0;
      puVar16[2] = 0;
      puVar16[3] = 0;
      puVar18 = puVar16;
    }
    else {
      uVar2 = uVar12 - 1;
      uVar8 = (ulong)(uVar2 & uVar4);
      puVar16 = (uint *)(piVar24 + uVar8 * 4);
      uVar7 = piVar24[uVar8 * 4];
      puVar18 = puVar16;
      if (uVar7 != param_2) {
        if (uVar7 != 0xffffffff) {
          iVar14 = 1;
          puVar16 = (uint *)0x0;
          do {
            if ((puVar16 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
              puVar16 = puVar18;
            }
            uVar7 = (int)uVar8 + iVar14;
            iVar14 = iVar14 + 1;
            uVar8 = (ulong)(uVar7 & uVar2);
            puVar18 = (uint *)(piVar24 + uVar8 * 4);
            uVar7 = piVar24[uVar8 * 4];
            if (uVar7 == param_2) goto LAB_00f69e24;
          } while (uVar7 != 0xffffffff);
          if (puVar16 == (uint *)0x0) {
            puVar16 = puVar18;
          }
        }
        iVar14 = *(int *)(lVar13 + 0x20) + 1;
        if (uVar12 * 3 <= (uint)(iVar14 * 4)) goto LAB_00f69e84;
        if ((uVar12 - *(int *)(lVar13 + 0x24)) - iVar14 <= uVar12 >> 3) {
          uVar2 = uVar2 | uVar2 >> 1;
          uVar2 = uVar2 | uVar2 >> 2;
          uVar2 = uVar2 | uVar2 >> 4;
          uVar2 = uVar2 | uVar2 >> 8;
          uVar7 = (uVar2 | uVar2 >> 0x10) + 1;
          if (uVar7 < 0x40) {
            uVar7 = 0x40;
          }
          *(uint *)(lVar13 + 0x28) = uVar7;
          puVar9 = operator_new((ulong)uVar7 << 4);
          *(undefined4 **)(lVar13 + 0x18) = puVar9;
          if (piVar24 == (int *)0x0) {
            uVar12 = *(uint *)(lVar13 + 0x28);
            *(undefined4 *)(lVar13 + 0x20) = 0;
            *(undefined4 *)(lVar13 + 0x24) = 0;
            puVar3 = puVar9 + (ulong)uVar12 * 4;
            if (puVar9 == puVar3) {
              iVar14 = 1;
            }
            else {
              do {
                if (puVar9 != (undefined4 *)0x0) {
                  *puVar9 = 0xffffffff;
                }
                puVar9 = puVar9 + 4;
              } while (puVar3 != puVar9);
              puVar9 = *(undefined4 **)(lVar13 + 0x18);
              uVar12 = *(uint *)(lVar13 + 0x28);
              iVar14 = *(int *)(lVar13 + 0x20) + 1;
            }
          }
          else {
            *(undefined4 *)(lVar13 + 0x20) = 0;
            *(undefined4 *)(lVar13 + 0x24) = 0;
            puVar3 = puVar9 + (ulong)*(uint *)(lVar13 + 0x28) * 4;
            for (; piVar5 = piVar24, puVar9 != puVar3; puVar9 = puVar9 + 4) {
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = 0xffffffff;
              }
            }
            for (; piVar5 != piVar24 + (ulong)uVar12 * 4; piVar5 = piVar5 + 4) {
              iVar14 = *piVar5;
              if (1 < iVar14 + 2U) {
                lVar15 = *(long *)(lVar13 + 0x18);
                if (*(int *)(lVar13 + 0x28) == 0) {
                  uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0xf6a1c8);
                  (*pcVar6)();
                }
                uVar7 = *(int *)(lVar13 + 0x28) - 1;
                uVar8 = (ulong)(iVar14 * 0x25 & uVar7);
                piVar19 = (int *)(lVar15 + uVar8 * 0x10);
                iVar20 = *(int *)(lVar15 + uVar8 * 0x10);
                piVar17 = piVar19;
                if ((iVar14 != iVar20) && (iVar20 != -1)) {
                  iVar22 = 1;
                  piVar21 = (int *)0x0;
                  do {
                    if ((piVar21 == (int *)0x0) && (iVar20 == -2)) {
                      piVar21 = piVar19;
                    }
                    uVar2 = (int)uVar8 + iVar22;
                    iVar22 = iVar22 + 1;
                    uVar8 = (ulong)(uVar2 & uVar7);
                    piVar19 = (int *)(lVar15 + uVar8 * 0x10);
                    iVar20 = *(int *)(lVar15 + uVar8 * 0x10);
                    piVar17 = piVar19;
                    if (iVar14 == iVar20) goto LAB_00f6a170;
                  } while (iVar20 != -1);
                  piVar17 = piVar21;
                  if (piVar21 == (int *)0x0) {
                    piVar17 = piVar19;
                  }
                }
LAB_00f6a170:
                *piVar17 = iVar14;
                *(undefined8 *)(piVar17 + 1) = *(undefined8 *)(piVar5 + 1);
                piVar17[3] = piVar5[3];
                *(int *)(lVar13 + 0x20) = *(int *)(lVar13 + 0x20) + 1;
              }
            }
            operator_delete(piVar24);
            puVar9 = *(undefined4 **)(lVar13 + 0x18);
            uVar12 = *(uint *)(lVar13 + 0x28);
            iVar14 = *(int *)(lVar13 + 0x20) + 1;
          }
          if (uVar12 == 0) goto LAB_00f6a320;
          uVar8 = (ulong)(uVar12 - 1 & uVar4);
          puVar16 = puVar9 + uVar8 * 4;
          uVar7 = puVar9[uVar8 * 4];
          if ((uVar7 == param_2) || (uVar7 == 0xffffffff)) goto LAB_00f6a028;
          iVar20 = 1;
          puVar18 = (uint *)0x0;
          do {
            if ((puVar18 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
              puVar18 = puVar16;
            }
            uVar7 = (int)uVar8 + iVar20;
            iVar20 = iVar20 + 1;
            uVar8 = (ulong)(uVar7 & uVar12 - 1);
            puVar16 = puVar9 + uVar8 * 4;
            uVar7 = puVar9[uVar8 * 4];
            if (uVar7 == param_2) goto LAB_00f6a028;
          } while (uVar7 != 0xffffffff);
          goto LAB_00f6a26c;
        }
        goto LAB_00f6a028;
      }
    }
LAB_00f69e24:
    puVar18[1] = param_4;
    puVar18[2] = param_5;
    puVar18[3] = param_6;
    param_3 = *(int *)(lVar10 + lVar23) - 1;
    if (0xfffffffd < param_3) {
      return 1;
    }
    param_6 = *(uint *)(lVar13 + 0xc);
    param_4 = *(uint *)(lVar13 + 4);
    param_5 = *(uint *)(lVar13 + 8);
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1000,0xf69fd0);
  (*pcVar6)();
}

