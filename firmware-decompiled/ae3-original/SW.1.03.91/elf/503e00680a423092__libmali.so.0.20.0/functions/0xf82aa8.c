// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa0 处的操作。
// rea decompile_all
// name: FUN_00f82aa8
// address: 0xf82aa8
// body: available
// range: 0xf82aa8-0xf8304f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f82aa8(long param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  
  uVar4 = *(uint *)(param_1 + 0xa8);
  uVar17 = param_2[3];
  puVar18 = *(ulong **)(param_1 + 0x98);
  if (uVar4 == 0) {
    return;
  }
  uVar6 = uVar4 - 1;
  uVar3 = (uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9;
  uVar13 = (ulong)(uVar3 & uVar6);
  puVar8 = puVar18 + uVar13 * 2;
  uVar12 = puVar18[uVar13 * 2];
  puVar9 = puVar8;
  if (uVar17 != uVar12) {
    iVar10 = 1;
    uVar14 = uVar13;
    uVar16 = uVar12;
    do {
      if (uVar16 == 0xfffffffffffffff8) {
        return;
      }
      uVar1 = (int)uVar14 + iVar10;
      iVar10 = iVar10 + 1;
      uVar14 = (ulong)(uVar1 & uVar6);
      puVar9 = puVar18 + uVar14 * 2;
      uVar16 = puVar18[uVar14 * 2];
    } while (uVar17 != uVar16);
  }
  if (puVar9[1] == 0) {
    return;
  }
  if (*(uint *)(puVar9[1] + 0x14) < *(uint *)((long)param_2 + 0x14)) {
    return;
  }
  puVar9 = puVar8;
  if (uVar17 == uVar12) goto LAB_00f82b2c;
  if (uVar12 != 0xfffffffffffffff8) {
    iVar10 = 1;
    puVar8 = (ulong *)0x0;
    do {
      if ((puVar8 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
        puVar8 = puVar9;
      }
      uVar1 = (int)uVar13 + iVar10;
      iVar10 = iVar10 + 1;
      uVar13 = (ulong)(uVar1 & uVar6);
      puVar9 = puVar18 + uVar13 * 2;
      uVar12 = puVar18[uVar13 * 2];
      if (uVar17 == uVar12) goto LAB_00f82b2c;
    } while (uVar12 != 0xfffffffffffffff8);
    if (puVar8 == (ulong *)0x0) {
      puVar8 = puVar9;
    }
  }
  iVar10 = *(int *)(param_1 + 0xa0) + 1;
  if ((uint)(iVar10 * 4) < uVar4 * 3) {
    puVar9 = puVar8;
    if ((uVar4 - *(int *)(param_1 + 0xa4)) - iVar10 <= uVar4 >> 3) {
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(param_1 + 0xa8) = uVar6;
      puVar7 = operator_new((ulong)uVar6 << 4);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined8 **)(param_1 + 0x98) = puVar7;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      uVar6 = *(uint *)(param_1 + 0xa8);
      if (puVar18 == (ulong *)0x0) {
        puVar2 = puVar7 + (ulong)uVar6 * 2;
        if (puVar7 != puVar2) {
          do {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
            puVar7 = puVar7 + 2;
          } while (puVar2 != puVar7);
          goto LAB_00f82e48;
        }
      }
      else {
        puVar2 = puVar7 + (ulong)uVar6 * 2;
        for (; puVar8 = puVar18, puVar7 != puVar2; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        for (; puVar8 != puVar18 + (ulong)uVar4 * 2; puVar8 = puVar8 + 2) {
          uVar12 = *puVar8;
          if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
            lVar11 = *(long *)(param_1 + 0x98);
            if (*(int *)(param_1 + 0xa8) == 0) goto LAB_00f82cf0;
            uVar6 = *(int *)(param_1 + 0xa8) - 1;
            uVar13 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar6);
            puVar9 = (ulong *)(lVar11 + uVar13 * 0x10);
            uVar14 = *(ulong *)(lVar11 + uVar13 * 0x10);
            if ((uVar12 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
              iVar10 = 1;
              puVar15 = (ulong *)0x0;
              do {
                if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar15 = puVar9;
                }
                uVar1 = (int)uVar13 + iVar10;
                iVar10 = iVar10 + 1;
                uVar13 = (ulong)(uVar1 & uVar6);
                puVar9 = (ulong *)(lVar11 + uVar13 * 0x10);
                uVar14 = *(ulong *)(lVar11 + uVar13 * 0x10);
                if (uVar12 == uVar14) goto LAB_00f82da4;
              } while (uVar14 != 0xfffffffffffffff8);
              if (puVar15 != (ulong *)0x0) {
                puVar9 = puVar15;
              }
            }
LAB_00f82da4:
            *puVar9 = uVar12;
            puVar9[1] = puVar8[1];
            *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
          }
        }
        operator_delete(puVar18);
LAB_00f82e48:
        uVar6 = *(uint *)(param_1 + 0xa8);
      }
      lVar11 = *(long *)(param_1 + 0x98);
      if (uVar6 == 0) goto LAB_00f82e28;
      uVar13 = (ulong)(uVar3 & uVar6 - 1);
      puVar9 = (ulong *)(lVar11 + uVar13 * 0x10);
      uVar12 = *(ulong *)(lVar11 + uVar13 * 0x10);
      if ((uVar17 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
        iVar10 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar18 = puVar9;
          }
          uVar4 = (int)uVar13 + iVar10;
          iVar10 = iVar10 + 1;
          uVar13 = (ulong)(uVar4 & uVar6 - 1);
          puVar9 = (ulong *)(lVar11 + uVar13 * 0x10);
          uVar12 = *(ulong *)(lVar11 + uVar13 * 0x10);
          if (uVar17 == uVar12) goto LAB_00f82e1c;
        } while (uVar12 != 0xfffffffffffffff8);
        goto LAB_00f82eb4;
      }
      goto LAB_00f82e1c;
    }
  }
  else {
    uVar6 = uVar4 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0xa8) = uVar6;
    puVar7 = operator_new((ulong)uVar6 << 4);
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined8 **)(param_1 + 0x98) = puVar7;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    uVar6 = *(uint *)(param_1 + 0xa8);
    if (puVar18 == (ulong *)0x0) {
      puVar2 = puVar7 + (ulong)uVar6 * 2;
      if (puVar7 != puVar2) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 2;
        } while (puVar2 != puVar7);
        goto LAB_00f82df4;
      }
    }
    else {
      puVar2 = puVar7 + (ulong)uVar6 * 2;
      for (; puVar8 = puVar18, puVar7 != puVar2; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      for (; puVar8 != puVar18 + (ulong)uVar4 * 2; puVar8 = puVar8 + 2) {
        uVar12 = *puVar8;
        if ((uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(param_1 + 0x98);
          if (*(int *)(param_1 + 0xa8) == 0) {
LAB_00f82cf0:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xf82cfc);
            uRam0000000000000000 = uVar12;
            (*pcVar5)();
          }
          uVar6 = *(int *)(param_1 + 0xa8) - 1;
          uVar13 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar6);
          puVar9 = (ulong *)(lVar11 + uVar13 * 0x10);
          uVar14 = *(ulong *)(lVar11 + uVar13 * 0x10);
          if ((uVar12 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar10 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar15 = puVar9;
              }
              uVar1 = (int)uVar13 + iVar10;
              iVar10 = iVar10 + 1;
              uVar13 = (ulong)(uVar1 & uVar6);
              puVar9 = (ulong *)(lVar11 + uVar13 * 0x10);
              uVar14 = *(ulong *)(lVar11 + uVar13 * 0x10);
              if (uVar12 == uVar14) goto LAB_00f82cac;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar9 = puVar15;
            }
          }
LAB_00f82cac:
          *puVar9 = uVar12;
          puVar9[1] = puVar8[1];
          *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
        }
      }
      operator_delete(puVar18);
LAB_00f82df4:
      uVar6 = *(uint *)(param_1 + 0xa8);
    }
    lVar11 = *(long *)(param_1 + 0x98);
    if (uVar6 == 0) {
LAB_00f82e28:
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xf82e40);
      (*pcVar5)();
    }
    uVar13 = (ulong)(uVar3 & uVar6 - 1);
    puVar9 = (ulong *)(lVar11 + uVar13 * 0x10);
    uVar12 = *(ulong *)(lVar11 + uVar13 * 0x10);
    if ((uVar17 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
      iVar10 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar18 = puVar9;
        }
        uVar4 = (int)uVar13 + iVar10;
        iVar10 = iVar10 + 1;
        uVar13 = (ulong)(uVar4 & uVar6 - 1);
        puVar9 = (ulong *)(lVar11 + uVar13 * 0x10);
        uVar12 = *(ulong *)(lVar11 + uVar13 * 0x10);
        if (uVar17 == uVar12) goto LAB_00f82e1c;
      } while (uVar12 != 0xfffffffffffffff8);
LAB_00f82eb4:
      if (puVar18 != (ulong *)0x0) {
        iVar10 = *(int *)(param_1 + 0xa0) + 1;
        puVar9 = puVar18;
        goto LAB_00f82bc8;
      }
    }
LAB_00f82e1c:
    iVar10 = *(int *)(param_1 + 0xa0) + 1;
  }
LAB_00f82bc8:
  *(int *)(param_1 + 0xa0) = iVar10;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
  }
  *puVar9 = uVar17;
  puVar9[1] = 0;
  uVar17 = param_2[3];
LAB_00f82b2c:
  if (param_2 == *(ulong **)(uVar17 + 0x68)) {
    puVar9[1] = 0;
  }
  else {
    puVar9[1] = *param_2;
  }
  return;
}

