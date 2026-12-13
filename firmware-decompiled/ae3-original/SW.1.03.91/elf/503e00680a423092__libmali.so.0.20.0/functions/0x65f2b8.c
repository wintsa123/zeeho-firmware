// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_0065f2b8
// address: 0x65f2b8
// body: available
// range: 0x65f2b8-0x65f893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0065f2b8(long param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  
  uVar5 = *(uint *)(param_1 + 0x90);
  piVar17 = *(int **)(param_1 + 0x80);
  if (uVar5 == 0) {
LAB_0065f354:
    piVar18 = piVar17 + (ulong)uVar5 * 2;
  }
  else {
    uVar8 = (ulong)(uVar5 - 1 & param_2 * 0x25);
    if (param_2 != piVar17[uVar8 * 2]) {
      if (piVar17[uVar8 * 2] != -1) {
        iVar10 = 1;
        do {
          uVar3 = (int)uVar8 + iVar10;
          iVar10 = iVar10 + 1;
          uVar8 = (ulong)(uVar3 & uVar5 - 1);
          if (param_2 == piVar17[uVar8 * 2]) goto LAB_0065f2f8;
        } while (piVar17[uVar8 * 2] != -1);
      }
      goto LAB_0065f354;
    }
LAB_0065f2f8:
    piVar18 = piVar17 + (ulong)uVar5 * 2;
    if (piVar18 != piVar17 + uVar8 * 2) {
      return (piVar17 + uVar8 * 2)[1];
    }
  }
  iVar10 = 1;
  piVar9 = *(int **)(*(long *)(param_1 + 0x78) + 0xe8);
  while (piVar9 = piVar9 + 1, param_2 != *piVar9) {
    iVar10 = iVar10 + 1;
    if (iVar10 == 0x24) {
      return 0;
    }
  }
  if (uVar5 == 0) {
LAB_0065f43c:
    uVar5 = uVar5 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 0x90) = uVar5;
    puVar6 = operator_new((ulong)uVar5 << 3);
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 **)(param_1 + 0x80) = puVar6;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    uVar5 = *(uint *)(param_1 + 0x90);
    if (piVar17 == (int *)0x0) {
      puVar2 = puVar6 + (ulong)uVar5 * 2;
      if (puVar6 != puVar2) {
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0xffffffff;
          }
          puVar6 = puVar6 + 2;
        } while (puVar2 != puVar6);
        goto LAB_0065f618;
      }
    }
    else {
      puVar2 = puVar6 + (ulong)uVar5 * 2;
      for (; piVar9 = piVar17, puVar6 != puVar2; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
        }
      }
      for (; piVar9 != piVar18; piVar9 = piVar9 + 2) {
        iVar7 = *piVar9;
        if (1 < iVar7 + 2U) {
          lVar11 = *(long *)(param_1 + 0x80);
          if (*(int *)(param_1 + 0x90) == 0) goto LAB_0065f520;
          uVar5 = *(int *)(param_1 + 0x90) - 1;
          uVar8 = (ulong)(iVar7 * 0x25 & uVar5);
          piVar12 = (int *)(lVar11 + uVar8 * 8);
          iVar13 = *(int *)(lVar11 + uVar8 * 8);
          piVar14 = piVar12;
          if (iVar7 != iVar13) {
            if (iVar13 != -1) {
              iVar15 = 1;
              piVar16 = (int *)0x0;
              do {
                if ((piVar16 == (int *)0x0) && (iVar13 == -2)) {
                  piVar16 = piVar12;
                }
                uVar3 = (int)uVar8 + iVar15;
                iVar15 = iVar15 + 1;
                uVar8 = (ulong)(uVar3 & uVar5);
                piVar12 = (int *)(lVar11 + uVar8 * 8);
                iVar13 = *(int *)(lVar11 + uVar8 * 8);
                piVar14 = piVar12;
                if (iVar7 == iVar13) goto LAB_0065f4e0;
              } while (iVar13 != -1);
              piVar14 = piVar16;
              if (piVar16 != (int *)0x0) goto LAB_0065f4e0;
            }
            piVar14 = piVar12;
          }
LAB_0065f4e0:
          *piVar14 = iVar7;
          piVar14[1] = piVar9[1];
          *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
        }
      }
      operator_delete(piVar17);
LAB_0065f618:
      uVar5 = *(uint *)(param_1 + 0x90);
    }
    lVar11 = *(long *)(param_1 + 0x80);
    if (uVar5 == 0) {
LAB_0065f654:
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x65f66c);
      (*pcVar4)();
    }
    uVar8 = (ulong)(uVar5 - 1 & param_2 * 0x25);
    piVar17 = (int *)(lVar11 + uVar8 * 8);
    iVar7 = *(int *)(lVar11 + uVar8 * 8);
    if ((param_2 != iVar7) && (iVar7 != -1)) {
      iVar13 = 1;
      piVar9 = (int *)0x0;
      do {
        if ((piVar9 == (int *)0x0) && (iVar7 == -2)) {
          piVar9 = piVar17;
        }
        uVar3 = (int)uVar8 + iVar13;
        iVar13 = iVar13 + 1;
        uVar8 = (ulong)(uVar3 & uVar5 - 1);
        piVar17 = (int *)(lVar11 + uVar8 * 8);
        iVar7 = *(int *)(lVar11 + uVar8 * 8);
        if (param_2 == iVar7) goto LAB_0065f648;
      } while (iVar7 != -1);
      if (piVar9 != (int *)0x0) {
        iVar7 = *(int *)(param_1 + 0x88) + 1;
        goto LAB_0065f414;
      }
    }
LAB_0065f648:
    piVar9 = piVar17;
    iVar7 = *(int *)(param_1 + 0x88) + 1;
  }
  else {
    uVar3 = uVar5 - 1;
    uVar8 = (ulong)(uVar3 & param_2 * 0x25);
    piVar9 = piVar17 + uVar8 * 2;
    iVar7 = piVar17[uVar8 * 2];
    if (param_2 == iVar7) goto LAB_0065f3b8;
    if (iVar7 != -1) {
      iVar13 = 1;
      piVar12 = (int *)0x0;
      do {
        if ((piVar12 == (int *)0x0) && (iVar7 == -2)) {
          piVar12 = piVar9;
        }
        uVar1 = (int)uVar8 + iVar13;
        iVar13 = iVar13 + 1;
        uVar8 = (ulong)(uVar1 & uVar3);
        piVar9 = piVar17 + uVar8 * 2;
        iVar7 = piVar17[uVar8 * 2];
        if (param_2 == iVar7) goto LAB_0065f3b8;
      } while (iVar7 != -1);
      if (piVar12 != (int *)0x0) {
        piVar9 = piVar12;
      }
    }
    iVar7 = *(int *)(param_1 + 0x88) + 1;
    if (uVar5 * 3 <= (uint)(iVar7 * 4)) goto LAB_0065f43c;
    if ((uVar5 - *(int *)(param_1 + 0x8c)) - iVar7 <= uVar5 >> 3) {
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_1 + 0x90) = uVar5;
      puVar6 = operator_new((ulong)uVar5 << 3);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 **)(param_1 + 0x80) = puVar6;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      uVar5 = *(uint *)(param_1 + 0x90);
      if (piVar17 == (int *)0x0) {
        puVar2 = puVar6 + (ulong)uVar5 * 2;
        if (puVar6 != puVar2) {
          do {
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = 0xffffffff;
            }
            puVar6 = puVar6 + 2;
          } while (puVar2 != puVar6);
          goto LAB_0065f674;
        }
      }
      else {
        puVar2 = puVar6 + (ulong)uVar5 * 2;
        for (; piVar9 = piVar17, puVar6 != puVar2; puVar6 = puVar6 + 2) {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = 0xffffffff;
          }
        }
        for (; piVar9 != piVar18; piVar9 = piVar9 + 2) {
          iVar7 = *piVar9;
          if (1 < iVar7 + 2U) {
            lVar11 = *(long *)(param_1 + 0x80);
            if (*(int *)(param_1 + 0x90) == 0) {
LAB_0065f520:
              uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x65f52c);
              (*pcVar4)();
            }
            uVar5 = *(int *)(param_1 + 0x90) - 1;
            uVar8 = (ulong)(iVar7 * 0x25 & uVar5);
            piVar12 = (int *)(lVar11 + uVar8 * 8);
            iVar13 = *(int *)(lVar11 + uVar8 * 8);
            if ((iVar7 != iVar13) && (iVar13 != -1)) {
              iVar15 = 1;
              piVar14 = (int *)0x0;
              do {
                if ((piVar14 == (int *)0x0) && (iVar13 == -2)) {
                  piVar14 = piVar12;
                }
                uVar3 = (int)uVar8 + iVar15;
                iVar15 = iVar15 + 1;
                uVar8 = (ulong)(uVar3 & uVar5);
                piVar12 = (int *)(lVar11 + uVar8 * 8);
                iVar13 = *(int *)(lVar11 + uVar8 * 8);
                if (iVar7 == iVar13) goto LAB_0065f5cc;
              } while (iVar13 != -1);
              if (piVar14 != (int *)0x0) {
                piVar12 = piVar14;
              }
            }
LAB_0065f5cc:
            *piVar12 = iVar7;
            piVar12[1] = piVar9[1];
            *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
          }
        }
        operator_delete(piVar17);
LAB_0065f674:
        uVar5 = *(uint *)(param_1 + 0x90);
      }
      lVar11 = *(long *)(param_1 + 0x80);
      if (uVar5 == 0) goto LAB_0065f654;
      uVar8 = (ulong)(uVar5 - 1 & param_2 * 0x25);
      piVar17 = (int *)(lVar11 + uVar8 * 8);
      iVar7 = *(int *)(lVar11 + uVar8 * 8);
      if ((param_2 != iVar7) && (iVar7 != -1)) {
        iVar13 = 1;
        piVar9 = (int *)0x0;
        do {
          if ((piVar9 == (int *)0x0) && (iVar7 == -2)) {
            piVar9 = piVar17;
          }
          uVar3 = (int)uVar8 + iVar13;
          iVar13 = iVar13 + 1;
          uVar8 = (ulong)(uVar3 & uVar5 - 1);
          piVar17 = (int *)(lVar11 + uVar8 * 8);
          iVar7 = *(int *)(lVar11 + uVar8 * 8);
          if (param_2 == iVar7) goto LAB_0065f648;
        } while (iVar7 != -1);
        if (piVar9 != (int *)0x0) {
          iVar7 = *(int *)(param_1 + 0x88) + 1;
          goto LAB_0065f414;
        }
      }
      goto LAB_0065f648;
    }
  }
LAB_0065f414:
  *(int *)(param_1 + 0x88) = iVar7;
  if (*piVar9 != -1) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
  }
  *piVar9 = param_2;
  piVar9[1] = 0;
LAB_0065f3b8:
  piVar9[1] = iVar10;
  return iVar10;
}

