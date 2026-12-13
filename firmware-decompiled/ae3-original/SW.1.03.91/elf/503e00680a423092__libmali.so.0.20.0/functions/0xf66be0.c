// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_00f66be0
// address: 0xf66be0
// body: available
// range: 0xf66be0-0xf672e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f66be0(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  ulong *puVar15;
  int iVar16;
  long *plVar17;
  long lVar18;
  ulong *puVar19;
  ulong uVar20;
  int iVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong uVar24;
  ulong *puVar25;
  
  uVar3 = *(uint *)(param_1 + 0x80);
  lVar18 = *(long *)(param_1 + 0x70);
  uVar8 = (uint)param_2;
  if (uVar3 != 0) {
    uVar13 = (ulong)(uVar3 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9));
    lVar5 = uVar13 * 0x10;
    if (param_2 == *(ulong *)(lVar18 + lVar5)) {
LAB_00f66c28:
      puVar19 = (ulong *)(lVar18 + lVar5);
      if (puVar19 != (ulong *)(lVar18 + (ulong)uVar3 * 0x10)) goto LAB_00f66c38;
    }
    else if (*(ulong *)(lVar18 + lVar5) != 0xfffffffffffffff8) {
      iVar16 = 1;
      do {
        uVar7 = (int)uVar13 + iVar16;
        iVar16 = iVar16 + 1;
        uVar13 = (ulong)(uVar7 & uVar3 - 1);
        lVar5 = uVar13 * 0x10;
        if (param_2 == *(ulong *)(lVar18 + lVar5)) goto LAB_00f66c28;
      } while (*(ulong *)(lVar18 + lVar5) != 0xfffffffffffffff8);
    }
  }
  plVar9 = (long *)FUN_00f66308(param_1,param_2);
  plVar10 = (long *)*plVar9;
  uVar13 = 0;
  plVar9 = plVar10 + *(uint *)(plVar9 + 1);
  for (; plVar10 != plVar9; plVar10 = plVar10 + 1) {
    uVar13 = uVar13 | *(ulong *)(*plVar10 + 0x30);
  }
  plVar9 = *(long **)(param_1 + 0x18);
  if (plVar9 == *(long **)(param_1 + 0x10)) {
    plVar10 = plVar9 + *(uint *)(param_1 + 0x24);
    plVar14 = plVar10;
    if (plVar9 == plVar10) goto LAB_00f66e98;
    plVar14 = plVar9;
    if (*plVar9 + 2U < 2) goto LAB_00f66e6c;
LAB_00f66e5c:
    plVar9 = plVar9 + *(uint *)(param_1 + 0x24);
  }
  else {
    plVar10 = plVar9 + *(uint *)(param_1 + 0x20);
    plVar14 = plVar10;
    if (plVar9 == plVar10) {
LAB_00f66e98:
      plVar10 = plVar14;
      plVar9 = plVar14;
    }
    else {
      plVar14 = plVar9;
      if (*plVar9 + 2U < 2) {
LAB_00f66e6c:
        do {
          plVar14 = plVar14 + 1;
          if (plVar10 == plVar14) break;
        } while (*plVar14 + 2U < 2);
        if (plVar9 == *(long **)(param_1 + 0x10)) goto LAB_00f66e5c;
      }
      else {
      }
      plVar9 = plVar9 + *(uint *)(param_1 + 0x20);
    }
  }
  uVar24 = 0;
joined_r0x00f66d08:
  plVar17 = plVar14;
  if (plVar9 != plVar17) {
    if ((uVar13 & *(ulong *)(*plVar17 + 8)) != 0) {
      uVar11 = *(ulong *)(*plVar17 + 0x10);
      if (uVar24 < uVar11) {
        uVar24 = uVar11;
      }
    }
    do {
      plVar17 = plVar17 + 1;
      plVar14 = plVar10;
      if (plVar17 == plVar10) break;
      plVar14 = plVar17;
    } while (*plVar17 + 2U < 2);
    goto joined_r0x00f66d08;
  }
  uVar3 = *(uint *)(param_1 + 0x80);
  puVar25 = *(ulong **)(param_1 + 0x70);
  if (uVar3 == 0) {
LAB_00f66ea4:
    uVar7 = uVar3 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x80) = uVar7;
    puVar12 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined8 **)(param_1 + 0x70) = puVar12;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    uVar7 = *(uint *)(param_1 + 0x80);
    if (puVar25 == (ulong *)0x0) {
      puVar2 = puVar12 + (ulong)uVar7 * 2;
      if (puVar12 != puVar2) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar2 != puVar12);
        goto LAB_00f670e8;
      }
      iVar16 = 1;
    }
    else {
      puVar2 = puVar12 + (ulong)uVar7 * 2;
      for (; puVar19 = puVar25, puVar12 != puVar2; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      for (; puVar19 != puVar25 + (ulong)uVar3 * 2; puVar19 = puVar19 + 2) {
        uVar13 = *puVar19;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          lVar18 = *(long *)(param_1 + 0x70);
          if (*(int *)(param_1 + 0x80) == 0) goto LAB_00f66f94;
          uVar7 = *(int *)(param_1 + 0x80) - 1;
          uVar11 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar7);
          puVar15 = (ulong *)(lVar18 + uVar11 * 0x10);
          uVar20 = *(ulong *)(lVar18 + uVar11 * 0x10);
          if ((uVar13 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar22 = puVar15;
              }
              uVar4 = (int)uVar11 + iVar16;
              iVar16 = iVar16 + 1;
              uVar11 = (ulong)(uVar4 & uVar7);
              puVar15 = (ulong *)(lVar18 + uVar11 * 0x10);
              uVar20 = *(ulong *)(lVar18 + uVar11 * 0x10);
              if (uVar13 == uVar20) goto LAB_00f66f50;
            } while (uVar20 != 0xfffffffffffffff8);
            if (puVar22 != (ulong *)0x0) {
              puVar15 = puVar22;
            }
          }
LAB_00f66f50:
          *puVar15 = uVar13;
          puVar15[1] = puVar19[1];
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
        }
      }
      operator_delete(puVar25);
LAB_00f670e8:
      puVar12 = *(undefined8 **)(param_1 + 0x70);
      uVar7 = *(uint *)(param_1 + 0x80);
      iVar16 = *(int *)(param_1 + 0x78) + 1;
    }
    if (uVar7 == 0) {
LAB_00f670d0:
      *(int *)(param_1 + 0x78) = iVar16;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xf670e0);
      (*pcVar6)();
    }
    uVar13 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
    puVar19 = puVar12 + uVar13 * 2;
    uVar11 = puVar12[uVar13 * 2];
    puVar15 = puVar19;
    if (param_2 == uVar11) goto LAB_00f66dc0;
    if (uVar11 != 0xfffffffffffffff8) {
      iVar21 = 1;
      puVar25 = (ulong *)0x0;
      do {
        if ((puVar25 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar25 = puVar19;
        }
        uVar3 = (int)uVar13 + iVar21;
        iVar21 = iVar21 + 1;
        uVar13 = (ulong)(uVar3 & uVar7 - 1);
        puVar19 = puVar12 + uVar13 * 2;
        uVar11 = puVar12[uVar13 * 2];
        puVar15 = puVar19;
        if (param_2 == uVar11) goto LAB_00f66dc0;
      } while (uVar11 != 0xfffffffffffffff8);
      puVar15 = puVar25;
      if (puVar25 == (ulong *)0x0) {
        puVar15 = puVar19;
      }
      goto LAB_00f66dc0;
    }
  }
  else {
    uVar4 = uVar3 - 1;
    uVar7 = uVar8 >> 4 ^ uVar8 >> 9;
    uVar11 = (ulong)(uVar4 & uVar7);
    puVar19 = puVar25 + uVar11 * 2;
    uVar13 = puVar25[uVar11 * 2];
    if (param_2 == uVar13) {
LAB_00f66c38:
      return puVar19[1];
    }
    if (uVar13 == 0xfffffffffffffff8) {
LAB_00f66d8c:
      puVar15 = puVar19;
    }
    else {
      iVar16 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar15 = puVar19;
        }
        uVar1 = (int)uVar11 + iVar16;
        iVar16 = iVar16 + 1;
        uVar11 = (ulong)(uVar1 & uVar4);
        puVar19 = puVar25 + uVar11 * 2;
        uVar13 = puVar25[uVar11 * 2];
        if (param_2 == uVar13) goto LAB_00f66c38;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar15 == (ulong *)0x0) goto LAB_00f66d8c;
    }
    iVar16 = *(int *)(param_1 + 0x78) + 1;
    if (uVar3 * 3 <= (uint)(iVar16 * 4)) goto LAB_00f66ea4;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x7c)) - iVar16) goto LAB_00f66dc0;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 0x80) = uVar8;
    puVar12 = operator_new((ulong)uVar8 << 4);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined8 **)(param_1 + 0x70) = puVar12;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    uVar8 = *(uint *)(param_1 + 0x80);
    if (puVar25 == (ulong *)0x0) {
      puVar2 = puVar12 + (ulong)uVar8 * 2;
      if (puVar12 != puVar2) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar2 != puVar12);
        goto LAB_00f67098;
      }
      iVar16 = 1;
    }
    else {
      puVar2 = puVar12 + (ulong)uVar8 * 2;
      for (; puVar19 = puVar25, puVar12 != puVar2; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      for (; puVar19 != puVar25 + (ulong)uVar3 * 2; puVar19 = puVar19 + 2) {
        uVar13 = *puVar19;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          lVar18 = *(long *)(param_1 + 0x70);
          if (*(int *)(param_1 + 0x80) == 0) {
LAB_00f66f94:
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xf66fa0);
            uRam0000000000000000 = uVar13;
            (*pcVar6)();
          }
          uVar8 = *(int *)(param_1 + 0x80) - 1;
          uVar11 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar8);
          puVar15 = (ulong *)(lVar18 + uVar11 * 0x10);
          uVar20 = *(ulong *)(lVar18 + uVar11 * 0x10);
          puVar22 = puVar15;
          if (uVar13 != uVar20) {
            if (uVar20 != 0xfffffffffffffff8) {
              iVar16 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar23 = puVar15;
                }
                uVar4 = (int)uVar11 + iVar16;
                iVar16 = iVar16 + 1;
                uVar11 = (ulong)(uVar4 & uVar8);
                puVar15 = (ulong *)(lVar18 + uVar11 * 0x10);
                uVar20 = *(ulong *)(lVar18 + uVar11 * 0x10);
                puVar22 = puVar15;
                if (uVar13 == uVar20) goto LAB_00f67048;
              } while (uVar20 != 0xfffffffffffffff8);
              puVar22 = puVar23;
              if (puVar23 != (ulong *)0x0) goto LAB_00f67048;
            }
            puVar22 = puVar15;
          }
LAB_00f67048:
          *puVar22 = uVar13;
          puVar22[1] = puVar19[1];
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
        }
      }
      operator_delete(puVar25);
LAB_00f67098:
      puVar12 = *(undefined8 **)(param_1 + 0x70);
      uVar8 = *(uint *)(param_1 + 0x80);
      iVar16 = *(int *)(param_1 + 0x78) + 1;
    }
    if (uVar8 == 0) goto LAB_00f670d0;
    uVar11 = (ulong)(uVar8 - 1 & uVar7);
    puVar19 = puVar12 + uVar11 * 2;
    uVar13 = puVar12[uVar11 * 2];
    if ((param_2 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
      iVar21 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar15 = puVar19;
        }
        uVar3 = (int)uVar11 + iVar21;
        iVar21 = iVar21 + 1;
        uVar11 = (ulong)(uVar3 & uVar8 - 1);
        puVar19 = puVar12 + uVar11 * 2;
        uVar13 = puVar12[uVar11 * 2];
        if (param_2 == uVar13) goto LAB_00f670c8;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar15 == (ulong *)0x0) {
        puVar15 = puVar19;
      }
      goto LAB_00f66dc0;
    }
  }
LAB_00f670c8:
  puVar15 = puVar19;
LAB_00f66dc0:
  *(int *)(param_1 + 0x78) = iVar16;
  if (*puVar15 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
  }
  *puVar15 = param_2;
  puVar15[1] = uVar24;
  return uVar24;
}

