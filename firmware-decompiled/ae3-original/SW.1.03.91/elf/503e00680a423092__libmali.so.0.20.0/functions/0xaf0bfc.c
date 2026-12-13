// 功能：功能未能确认；可见将 0 写入 uVar9 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00af0bfc
// address: 0xaf0bfc
// body: available
// range: 0xaf0bfc-0xaf11df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af0bfc(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  
  uVar3 = *(uint *)(param_1 + 0x100);
  lVar13 = *(long *)(param_1 + 0xf0);
  if (uVar3 == 0) {
    return;
  }
  uVar9 = (ulong)(uVar3 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  lVar5 = uVar9 * 0x10;
  if (param_2 != *(ulong *)(lVar13 + lVar5)) {
    if (*(ulong *)(lVar13 + lVar5) == 0xfffffffffffffff8) {
      return;
    }
    iVar10 = 1;
    while( true ) {
      uVar8 = (int)uVar9 + iVar10;
      iVar10 = iVar10 + 1;
      uVar9 = (ulong)(uVar8 & uVar3 - 1);
      lVar5 = uVar9 * 0x10;
      if (param_2 == *(ulong *)(lVar13 + lVar5)) break;
      if (*(ulong *)(lVar13 + lVar5) == 0xfffffffffffffff8) {
        return;
      }
    }
  }
  puVar11 = (undefined8 *)(lVar13 + lVar5);
  if (puVar11 == (undefined8 *)(lVar13 + (ulong)uVar3 * 0x10)) {
    return;
  }
  *puVar11 = 0xfffffffffffffff0;
  uVar18 = puVar11[1];
  uVar9 = uVar18 & 0xfffffffffffffff8;
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
  if ((*(ushort *)(param_2 + 0x36) >> 3 & 1) == 0) {
    *(undefined8 *)(uVar9 + 0x10) = 0;
    return;
  }
  uVar19 = *(ulong *)(param_2 + 8);
  *(ulong *)(uVar9 + 0x10) = uVar19;
  uVar3 = *(uint *)(param_1 + 0x100);
  puVar20 = *(ulong **)(param_1 + 0xf0);
  uVar8 = (uint)uVar19;
  if (uVar3 == 0) {
LAB_00af0d7c:
    uVar7 = uVar3 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 0x100) = uVar7;
    puVar11 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined8 **)(param_1 + 0xf0) = puVar11;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    uVar7 = *(uint *)(param_1 + 0x100);
    if (puVar20 == (ulong *)0x0) {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar2 != puVar11);
        goto LAB_00af0f6c;
      }
    }
    else {
      puVar2 = puVar11 + (ulong)uVar7 * 2;
      for (; puVar14 = puVar20, puVar11 != puVar2; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      for (; puVar14 != puVar20 + (ulong)uVar3 * 2; puVar14 = puVar14 + 2) {
        uVar9 = *puVar14;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar13 = *(long *)(param_1 + 0xf0);
          if (*(int *)(param_1 + 0x100) == 0) goto LAB_00af0e6c;
          uVar7 = *(int *)(param_1 + 0x100) - 1;
          uVar12 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar7);
          puVar15 = (ulong *)(lVar13 + uVar12 * 0x10);
          uVar16 = *(ulong *)(lVar13 + uVar12 * 0x10);
          if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar10 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar15;
              }
              uVar4 = (int)uVar12 + iVar10;
              iVar10 = iVar10 + 1;
              uVar12 = (ulong)(uVar4 & uVar7);
              puVar15 = (ulong *)(lVar13 + uVar12 * 0x10);
              uVar16 = *(ulong *)(lVar13 + uVar12 * 0x10);
              if (uVar9 == uVar16) goto LAB_00af0e28;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar15 = puVar17;
            }
          }
LAB_00af0e28:
          *puVar15 = uVar9;
          puVar15[1] = puVar14[1];
          *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
        }
      }
      operator_delete(puVar20);
LAB_00af0f6c:
      uVar7 = *(uint *)(param_1 + 0x100);
    }
    lVar13 = *(long *)(param_1 + 0xf0);
    if (uVar7 == 0) {
LAB_00af0fa8:
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xaf0fc0);
      (*pcVar6)();
    }
    uVar9 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar7 - 1);
    puVar20 = (ulong *)(lVar13 + uVar9 * 0x10);
    uVar12 = *(ulong *)(lVar13 + uVar9 * 0x10);
    if ((uVar12 != uVar19) && (uVar12 != 0xfffffffffffffff8)) {
      iVar10 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar14 = puVar20;
        }
        uVar3 = (int)uVar9 + iVar10;
        iVar10 = iVar10 + 1;
        uVar9 = (ulong)(uVar3 & uVar7 - 1);
        puVar20 = (ulong *)(lVar13 + uVar9 * 0x10);
        uVar12 = *(ulong *)(lVar13 + uVar9 * 0x10);
        if (uVar12 == uVar19) goto LAB_00af0f9c;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar14 != (ulong *)0x0) {
        iVar10 = *(int *)(param_1 + 0xf8) + 1;
        goto LAB_00af0d08;
      }
    }
  }
  else {
    uVar4 = uVar3 - 1;
    uVar7 = (uint)(uVar19 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar12 = (ulong)(uVar7 & uVar4);
    puVar14 = puVar20 + uVar12 * 2;
    uVar9 = puVar20[uVar12 * 2];
    if (uVar9 == uVar19) {
      return;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar15 = puVar14;
        }
        uVar1 = (int)uVar12 + iVar10;
        iVar10 = iVar10 + 1;
        uVar12 = (ulong)(uVar1 & uVar4);
        puVar14 = puVar20 + uVar12 * 2;
        uVar9 = puVar20[uVar12 * 2];
        if (uVar9 == uVar19) {
          return;
        }
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        puVar14 = puVar15;
      }
    }
    iVar10 = *(int *)(param_1 + 0xf8) + 1;
    if (uVar3 * 3 <= (uint)(iVar10 * 4)) goto LAB_00af0d7c;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0xfc)) - iVar10) goto LAB_00af0d08;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 0x100) = uVar8;
    puVar11 = operator_new((ulong)uVar8 << 4);
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined8 **)(param_1 + 0xf0) = puVar11;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    uVar8 = *(uint *)(param_1 + 0x100);
    if (puVar20 == (ulong *)0x0) {
      puVar2 = puVar11 + (ulong)uVar8 * 2;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar2 != puVar11);
        goto LAB_00af0fc8;
      }
    }
    else {
      puVar2 = puVar11 + (ulong)uVar8 * 2;
      for (; puVar14 = puVar20, puVar11 != puVar2; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      for (; puVar14 != puVar20 + (ulong)uVar3 * 2; puVar14 = puVar14 + 2) {
        uVar9 = *puVar14;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar13 = *(long *)(param_1 + 0xf0);
          if (*(int *)(param_1 + 0x100) == 0) {
LAB_00af0e6c:
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xaf0e78);
            uRam0000000000000000 = uVar9;
            (*pcVar6)();
          }
          uVar8 = *(int *)(param_1 + 0x100) - 1;
          uVar12 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar8);
          puVar15 = (ulong *)(lVar13 + uVar12 * 0x10);
          uVar16 = *(ulong *)(lVar13 + uVar12 * 0x10);
          if ((uVar9 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar10 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar17 = puVar15;
              }
              uVar4 = (int)uVar12 + iVar10;
              iVar10 = iVar10 + 1;
              uVar12 = (ulong)(uVar4 & uVar8);
              puVar15 = (ulong *)(lVar13 + uVar12 * 0x10);
              uVar16 = *(ulong *)(lVar13 + uVar12 * 0x10);
              if (uVar9 == uVar16) goto LAB_00af0f1c;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar17 != (ulong *)0x0) {
              puVar15 = puVar17;
            }
          }
LAB_00af0f1c:
          *puVar15 = uVar9;
          puVar15[1] = puVar14[1];
          *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
        }
      }
      operator_delete(puVar20);
LAB_00af0fc8:
      uVar8 = *(uint *)(param_1 + 0x100);
    }
    lVar13 = *(long *)(param_1 + 0xf0);
    if (uVar8 == 0) goto LAB_00af0fa8;
    uVar12 = (ulong)(uVar7 & uVar8 - 1);
    puVar20 = (ulong *)(lVar13 + uVar12 * 0x10);
    uVar9 = *(ulong *)(lVar13 + uVar12 * 0x10);
    if ((uVar9 != uVar19) && (uVar9 != 0xfffffffffffffff8)) {
      iVar10 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar14 = puVar20;
        }
        uVar3 = (int)uVar12 + iVar10;
        iVar10 = iVar10 + 1;
        uVar12 = (ulong)(uVar3 & uVar8 - 1);
        puVar20 = (ulong *)(lVar13 + uVar12 * 0x10);
        uVar9 = *(ulong *)(lVar13 + uVar12 * 0x10);
        if (uVar9 == uVar19) goto LAB_00af0f9c;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar14 != (ulong *)0x0) {
        iVar10 = *(int *)(param_1 + 0xf8) + 1;
        goto LAB_00af0d08;
      }
    }
  }
LAB_00af0f9c:
  puVar14 = puVar20;
  iVar10 = *(int *)(param_1 + 0xf8) + 1;
LAB_00af0d08:
  *(int *)(param_1 + 0xf8) = iVar10;
  if (*puVar14 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
  }
  *puVar14 = uVar19;
  puVar14[1] = uVar18;
  return;
}

