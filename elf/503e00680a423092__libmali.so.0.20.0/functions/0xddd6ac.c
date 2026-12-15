// 功能：功能未能确认；可见将 0 写入 puVar20 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ddd6ac
// address: 0xddd6ac
// body: available
// range: 0xddd6ac-0xddde2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00ddd6ac(long param_1,ulong param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  ulong *puVar13;
  ulong uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  ulong *puVar20;
  int *piVar21;
  uint uVar22;
  int *local_50;
  undefined4 local_48;
  undefined4 local_44;
  int aiStack_40 [16];
  
  uVar19 = *(uint *)(param_1 + 0x18);
  lVar5 = *(long *)(param_1 + 8);
  uVar4 = (uint)param_2;
  if (uVar19 == 0) {
LAB_00ddd7a4:
    local_48 = 0;
    local_44 = 8;
    local_50 = aiStack_40;
    FUN_00ddc4fc(param_1,param_2,&local_50);
    if (local_50 != aiStack_40) {
      free(local_50);
    }
    uVar19 = *(uint *)(param_1 + 0x18);
    lVar5 = *(long *)(param_1 + 8);
    if (uVar19 != 0) {
      uVar22 = uVar4 >> 9;
      uVar9 = uVar4 >> 4;
      uVar11 = uVar19 - 1;
      goto LAB_00ddd700;
    }
LAB_00ddd7ec:
    FUN_00ddb46c(param_1 + 8,uVar19 * 2);
    lVar5 = *(long *)(param_1 + 8);
    if (*(int *)(param_1 + 0x18) == 0) {
LAB_00ddda54:
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xddda6c);
      (*pcVar3)();
    }
    uVar19 = *(int *)(param_1 + 0x18) - 1;
    uVar10 = (ulong)(uVar19 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar4 >> 9));
    puVar20 = (ulong *)(lVar5 + uVar10 * 0x10);
    uVar14 = *(ulong *)(lVar5 + uVar10 * 0x10);
    if ((uVar14 == param_2) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00ddd828:
      iVar8 = *(int *)(param_1 + 0x10) + 1;
    }
    else {
      iVar8 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar13 = puVar20;
        }
        uVar4 = (int)uVar10 + iVar8;
        iVar8 = iVar8 + 1;
        uVar10 = (ulong)(uVar4 & uVar19);
        puVar20 = (ulong *)(lVar5 + uVar10 * 0x10);
        uVar14 = *(ulong *)(lVar5 + uVar10 * 0x10);
        if (uVar14 == param_2) goto LAB_00ddd828;
      } while (uVar14 != 0xfffffffffffffff8);
LAB_00dddb18:
      if (puVar13 == (ulong *)0x0) goto LAB_00ddd828;
      iVar8 = *(int *)(param_1 + 0x10) + 1;
      puVar20 = puVar13;
    }
LAB_00ddd900:
    *(int *)(param_1 + 0x10) = iVar8;
    if (*puVar20 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    *puVar20 = param_2;
    puVar13 = puVar20 + 1;
    *(undefined4 *)(puVar20 + 1) = 0;
    uVar19 = *(uint *)(param_1 + 0x30);
    piVar21 = *(int **)(param_1 + 0x20);
    if (uVar19 == 0) goto LAB_00ddd934;
LAB_00ddd72c:
    iVar8 = (int)puVar20[1];
    uVar22 = uVar19 - 1;
    uVar4 = iVar8 * 0x25 & uVar22;
    piVar18 = piVar21 + (ulong)uVar4 * 0x12;
    iVar12 = piVar21[(ulong)uVar4 * 0x12];
    piVar7 = piVar18;
    if (iVar8 == iVar12) {
LAB_00ddd75c:
      return piVar7 + 2;
    }
    if (iVar12 != -1) {
      iVar17 = 1;
      piVar18 = (int *)0x0;
      do {
        if ((piVar18 == (int *)0x0) && (iVar12 == -2)) {
          piVar18 = piVar7;
        }
        uVar4 = uVar4 + iVar17;
        iVar17 = iVar17 + 1;
        uVar4 = uVar4 & uVar22;
        piVar7 = piVar21 + (ulong)uVar4 * 0x12;
        iVar12 = piVar21[(ulong)uVar4 * 0x12];
        if (iVar8 == iVar12) goto LAB_00ddd75c;
      } while (iVar12 != -1);
      if (piVar18 == (int *)0x0) {
        piVar18 = piVar7;
      }
    }
    iVar8 = *(int *)(param_1 + 0x28) + 1;
    if (uVar19 * 3 <= (uint)(iVar8 * 4)) goto LAB_00ddd934;
    if (uVar19 >> 3 < (uVar19 - *(int *)(param_1 + 0x2c)) - iVar8) goto LAB_00ddd86c;
    uVar22 = uVar22 | uVar22 >> 1;
    uVar22 = uVar22 | uVar22 >> 2;
    uVar22 = uVar22 | uVar22 >> 4;
    uVar22 = uVar22 | uVar22 >> 8;
    uVar4 = (uVar22 | uVar22 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 0x30) = uVar4;
    puVar6 = operator_new((ulong)uVar4 * 0x48);
    *(undefined4 **)(param_1 + 0x20) = puVar6;
    if (piVar21 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 0x30) * 0x12;
      for (; piVar18 = piVar21, puVar6 != puVar2; puVar6 = puVar6 + 0x12) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
        }
      }
      for (; piVar18 != piVar21 + (ulong)uVar19 * 0x12; piVar18 = piVar18 + 0x12) {
        iVar8 = *piVar18;
        if (1 < iVar8 + 2U) {
          lVar5 = *(long *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x30) == 0) goto LAB_00ddda48;
          uVar22 = *(int *)(param_1 + 0x30) - 1;
          uVar4 = iVar8 * 0x25 & uVar22;
          piVar7 = (int *)(lVar5 + (ulong)uVar4 * 0x48);
          iVar12 = *(int *)(lVar5 + (ulong)uVar4 * 0x48);
          piVar15 = piVar7;
          if ((iVar8 != iVar12) && (iVar12 != -1)) {
            iVar17 = 1;
            piVar16 = (int *)0x0;
            do {
              if ((piVar16 == (int *)0x0) && (iVar12 == -2)) {
                piVar16 = piVar7;
              }
              uVar4 = uVar4 + iVar17;
              iVar17 = iVar17 + 1;
              uVar4 = uVar4 & uVar22;
              piVar7 = (int *)(lVar5 + (ulong)uVar4 * 0x48);
              iVar12 = *(int *)(lVar5 + (ulong)uVar4 * 0x48);
              piVar15 = piVar7;
              if (iVar8 == iVar12) goto LAB_00dddbe0;
            } while (iVar12 != -1);
            piVar15 = piVar16;
            if (piVar16 == (int *)0x0) {
              piVar15 = piVar7;
            }
          }
LAB_00dddbe0:
          *piVar15 = iVar8;
          FUN_00ffe140(piVar15 + 2,piVar15 + 10,4,piVar18 + 2);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          if (*(void **)(piVar18 + 2) != *(void **)(piVar18 + 4)) {
            free(*(void **)(piVar18 + 4));
          }
        }
      }
      goto LAB_00ddda7c;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 0x30) * 0x12;
    for (; puVar6 != puVar2; puVar6 = puVar6 + 0x12) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0xffffffff;
      }
    }
  }
  else {
    uVar22 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar9 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar11 = uVar19 - 1;
    uVar10 = (ulong)(uVar11 & (uVar22 ^ uVar9));
    uVar14 = *(ulong *)(lVar5 + uVar10 * 0x10);
    if (uVar14 != param_2) {
      if (uVar14 != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar1 = (int)uVar10 + iVar8;
          iVar8 = iVar8 + 1;
          uVar10 = (ulong)(uVar1 & uVar11);
          uVar14 = *(ulong *)(lVar5 + uVar10 * 0x10);
          if (uVar14 == param_2) goto LAB_00ddd700;
        } while (uVar14 != 0xfffffffffffffff8);
      }
      goto LAB_00ddd7a4;
    }
LAB_00ddd700:
    uVar14 = (ulong)(uVar11 & (uVar22 ^ uVar9));
    puVar13 = (ulong *)(lVar5 + uVar14 * 0x10);
    uVar10 = *(ulong *)(lVar5 + uVar14 * 0x10);
    puVar20 = puVar13;
    if (uVar10 != param_2) {
      if (uVar10 != 0xfffffffffffffff8) {
        iVar8 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar13 = puVar20;
          }
          uVar1 = (int)uVar14 + iVar8;
          iVar8 = iVar8 + 1;
          uVar14 = (ulong)(uVar1 & uVar11);
          puVar20 = (ulong *)(lVar5 + uVar14 * 0x10);
          uVar10 = *(ulong *)(lVar5 + uVar14 * 0x10);
          if (uVar10 == param_2) goto LAB_00ddd71c;
        } while (uVar10 != 0xfffffffffffffff8);
        if (puVar13 == (ulong *)0x0) {
          puVar13 = puVar20;
        }
      }
      iVar8 = *(int *)(param_1 + 0x10) + 1;
      if (uVar19 * 3 <= (uint)(iVar8 * 4)) goto LAB_00ddd7ec;
      puVar20 = puVar13;
      if (uVar19 >> 3 < (uVar19 - *(int *)(param_1 + 0x14)) - iVar8) goto LAB_00ddd900;
      FUN_00ddb46c(param_1 + 8);
      lVar5 = *(long *)(param_1 + 8);
      if (*(int *)(param_1 + 0x18) == 0) goto LAB_00ddda54;
      uVar19 = *(int *)(param_1 + 0x18) - 1;
      uVar10 = (ulong)(uVar19 & (uVar22 ^ uVar9));
      puVar20 = (ulong *)(lVar5 + uVar10 * 0x10);
      uVar14 = *(ulong *)(lVar5 + uVar10 * 0x10);
      if ((uVar14 != param_2) && (uVar14 != 0xfffffffffffffff8)) {
        iVar8 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar13 = puVar20;
          }
          uVar4 = (int)uVar10 + iVar8;
          iVar8 = iVar8 + 1;
          uVar10 = (ulong)(uVar4 & uVar19);
          puVar20 = (ulong *)(lVar5 + uVar10 * 0x10);
          uVar14 = *(ulong *)(lVar5 + uVar10 * 0x10);
          if (uVar14 == param_2) goto LAB_00ddd828;
        } while (uVar14 != 0xfffffffffffffff8);
        goto LAB_00dddb18;
      }
      goto LAB_00ddd828;
    }
LAB_00ddd71c:
    uVar19 = *(uint *)(param_1 + 0x30);
    puVar13 = puVar20 + 1;
    piVar21 = *(int **)(param_1 + 0x20);
    if (uVar19 != 0) goto LAB_00ddd72c;
LAB_00ddd934:
    uVar4 = uVar19 * 2 - 1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 0x30) = uVar4;
    puVar6 = operator_new((ulong)uVar4 * 0x48);
    *(undefined4 **)(param_1 + 0x20) = puVar6;
    if (piVar21 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 0x30) * 0x12;
      for (; puVar6 != puVar2; puVar6 = puVar6 + 0x12) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 0x30) * 0x12;
      for (; piVar18 = piVar21, puVar6 != puVar2; puVar6 = puVar6 + 0x12) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
        }
      }
      for (; piVar18 != piVar21 + (ulong)uVar19 * 0x12; piVar18 = piVar18 + 0x12) {
        iVar8 = *piVar18;
        if (1 < iVar8 + 2U) {
          lVar5 = *(long *)(param_1 + 0x20);
          if (*(int *)(param_1 + 0x30) == 0) {
LAB_00ddda48:
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1000,0xddda54);
            (*pcVar3)();
          }
          uVar22 = *(int *)(param_1 + 0x30) - 1;
          uVar4 = iVar8 * 0x25 & uVar22;
          piVar7 = (int *)(lVar5 + (ulong)uVar4 * 0x48);
          iVar12 = *(int *)(lVar5 + (ulong)uVar4 * 0x48);
          if ((iVar8 != iVar12) && (iVar12 != -1)) {
            iVar17 = 1;
            piVar15 = (int *)0x0;
            do {
              if ((piVar15 == (int *)0x0) && (iVar12 == -2)) {
                piVar15 = piVar7;
              }
              uVar4 = uVar4 + iVar17;
              iVar17 = iVar17 + 1;
              uVar4 = uVar4 & uVar22;
              piVar7 = (int *)(lVar5 + (ulong)uVar4 * 0x48);
              iVar12 = *(int *)(lVar5 + (ulong)uVar4 * 0x48);
              if (iVar8 == iVar12) goto LAB_00ddd9ec;
            } while (iVar12 != -1);
            if (piVar15 != (int *)0x0) {
              piVar7 = piVar15;
            }
          }
LAB_00ddd9ec:
          *piVar7 = iVar8;
          FUN_00ffe140(piVar7 + 2,piVar7 + 10,4,piVar18 + 2);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          if (*(void **)(piVar18 + 2) != *(void **)(piVar18 + 4)) {
            free(*(void **)(piVar18 + 4));
          }
        }
      }
LAB_00ddda7c:
      operator_delete(piVar21);
    }
  }
  FUN_00dda3e4(param_1 + 0x20,puVar13,&local_50);
  iVar8 = *(int *)(param_1 + 0x28) + 1;
  piVar18 = local_50;
LAB_00ddd86c:
  *(int *)(param_1 + 0x28) = iVar8;
  if (*piVar18 != -1) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  }
  *piVar18 = (int)puVar20[1];
  *(int **)(piVar18 + 2) = piVar18 + 10;
  *(int **)(piVar18 + 4) = piVar18 + 10;
  piVar18[6] = 4;
  piVar18[7] = 0;
  piVar18[8] = 0;
  return piVar18 + 2;
}

