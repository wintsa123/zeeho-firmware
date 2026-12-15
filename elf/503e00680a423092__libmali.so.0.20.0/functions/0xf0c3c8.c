// 功能：功能未能确认；可见将 0 写入 lVar19 偏移 0x1b0 处的操作。
// rea decompile_all
// name: FUN_00f0c3c8
// address: 0xf0c3c8
// body: available
// range: 0xf0c3c8-0xf0c9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0c3c8(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  ulong *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  long lVar19;
  ulong *puVar20;
  
  plVar10 = *(long **)*param_1;
  uVar8 = (uint)param_1;
  if (param_2 == 0) {
    if ((*(byte *)((long)param_1 + 0x17) >> 5 & 1) != 0) {
      lVar19 = *plVar10;
      lVar12 = *(long *)(lVar19 + 0x1a8);
      if (*(int *)(lVar19 + 0x1b8) != 0) {
        uVar3 = *(int *)(lVar19 + 0x1b8) - 1;
        uVar13 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar3);
        lVar5 = uVar13 * 0x10;
        if (param_1 == *(undefined8 **)(lVar12 + lVar5)) {
LAB_00f0c48c:
          *(undefined8 *)(lVar12 + lVar5) = 0xfffffffffffffff0;
          *(int *)(lVar19 + 0x1b0) = *(int *)(lVar19 + 0x1b0) + -1;
          *(int *)(lVar19 + 0x1b4) = *(int *)(lVar19 + 0x1b4) + 1;
        }
        else if (*(undefined8 **)(lVar12 + lVar5) != (undefined8 *)&DAT_fffffffffffffff8) {
          iVar15 = 1;
          do {
            uVar8 = (int)uVar13 + iVar15;
            iVar15 = iVar15 + 1;
            uVar13 = (ulong)(uVar8 & uVar3);
            lVar5 = uVar13 * 0x10;
            if (param_1 == *(undefined8 **)(lVar12 + lVar5)) goto LAB_00f0c48c;
          } while (*(undefined8 **)(lVar12 + lVar5) != (undefined8 *)&DAT_fffffffffffffff8);
        }
      }
    }
    *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xdf;
    return;
  }
  *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) | 0x20;
  lVar19 = *plVar10;
  uVar3 = *(uint *)(lVar19 + 0x1b8);
  puVar20 = *(ulong **)(lVar19 + 0x1a8);
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
    uVar7 = (uint)((ulong)param_1 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar13 = (ulong)(uVar7 & uVar4);
    puVar9 = puVar20 + uVar13 * 2;
    puVar11 = (undefined8 *)puVar20[uVar13 * 2];
    if (param_1 == puVar11) goto LAB_00f0c424;
    if (puVar11 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar15 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (puVar11 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar16 = puVar9;
        }
        uVar1 = (int)uVar13 + iVar15;
        iVar15 = iVar15 + 1;
        uVar13 = (ulong)(uVar1 & uVar4);
        puVar9 = puVar20 + uVar13 * 2;
        puVar11 = (undefined8 *)puVar20[uVar13 * 2];
        if (param_1 == puVar11) goto LAB_00f0c424;
      } while (puVar11 != (undefined8 *)&DAT_fffffffffffffff8);
      if (puVar16 != (ulong *)0x0) {
        puVar9 = puVar16;
      }
    }
    iVar15 = *(int *)(lVar19 + 0x1b0) + 1;
    if (uVar3 * 3 <= (uint)(iVar15 * 4)) goto LAB_00f0c4b0;
    if (uVar3 >> 3 < (uVar3 - *(int *)(lVar19 + 0x1b4)) - iVar15) goto LAB_00f0c5ec;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(lVar19 + 0x1b8) = uVar8;
    puVar11 = operator_new((ulong)uVar8 << 4);
    *(undefined4 *)(lVar19 + 0x1b0) = 0;
    *(undefined8 **)(lVar19 + 0x1a8) = puVar11;
    *(undefined4 *)(lVar19 + 0x1b4) = 0;
    uVar8 = *(uint *)(lVar19 + 0x1b8);
    if (puVar20 == (ulong *)0x0) {
      puVar2 = puVar11 + (ulong)uVar8 * 2;
      if (puVar11 != puVar2) {
        do {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        } while (puVar2 != puVar11);
        uVar8 = *(uint *)(lVar19 + 0x1b8);
      }
    }
    else {
      puVar2 = puVar11 + (ulong)uVar8 * 2;
      for (; puVar9 = puVar20, puVar11 != puVar2; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      for (; puVar9 != puVar20 + (ulong)uVar3 * 2; puVar9 = puVar9 + 2) {
        uVar13 = *puVar9;
        if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
          lVar12 = *(long *)(lVar19 + 0x1a8);
          if (*(int *)(lVar19 + 0x1b8) == 0) goto LAB_00f0c5a8;
          uVar8 = *(int *)(lVar19 + 0x1b8) - 1;
          uVar14 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar8);
          puVar16 = (ulong *)(lVar12 + uVar14 * 0x10);
          uVar17 = *(ulong *)(lVar12 + uVar14 * 0x10);
          if ((uVar13 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
            iVar15 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar18 = puVar16;
              }
              uVar4 = (int)uVar14 + iVar15;
              iVar15 = iVar15 + 1;
              uVar14 = (ulong)(uVar4 & uVar8);
              puVar16 = (ulong *)(lVar12 + uVar14 * 0x10);
              uVar17 = *(ulong *)(lVar12 + uVar14 * 0x10);
              if (uVar13 == uVar17) goto LAB_00f0c6c4;
            } while (uVar17 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar16 = puVar18;
            }
          }
LAB_00f0c6c4:
          *puVar16 = uVar13;
          puVar16[1] = puVar9[1];
          *(int *)(lVar19 + 0x1b0) = *(int *)(lVar19 + 0x1b0) + 1;
        }
      }
      operator_delete(puVar20);
      uVar8 = *(uint *)(lVar19 + 0x1b8);
    }
    lVar12 = *(long *)(lVar19 + 0x1a8);
    if (uVar8 == 0) goto LAB_00f0c758;
    uVar13 = (ulong)(uVar7 & uVar8 - 1);
    puVar9 = (ulong *)(lVar12 + uVar13 * 0x10);
    puVar11 = *(undefined8 **)(lVar12 + uVar13 * 0x10);
    if ((param_1 != puVar11) && (puVar11 != (undefined8 *)&DAT_fffffffffffffff8)) {
      iVar15 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (puVar11 == (undefined8 *)&DAT_fffffffffffffff0)) {
          puVar20 = puVar9;
        }
        uVar3 = (int)uVar13 + iVar15;
        iVar15 = iVar15 + 1;
        uVar13 = (ulong)(uVar3 & uVar8 - 1);
        puVar9 = (ulong *)(lVar12 + uVar13 * 0x10);
        puVar11 = *(undefined8 **)(lVar12 + uVar13 * 0x10);
        if (param_1 == puVar11) goto LAB_00f0c74c;
      } while (puVar11 != (undefined8 *)&DAT_fffffffffffffff8);
      goto LAB_00f0c7ec;
    }
    goto LAB_00f0c74c;
  }
LAB_00f0c4b0:
  uVar7 = uVar3 * 2 - 1;
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(lVar19 + 0x1b8) = uVar7;
  puVar11 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(lVar19 + 0x1b0) = 0;
  *(undefined8 **)(lVar19 + 0x1a8) = puVar11;
  *(undefined4 *)(lVar19 + 0x1b4) = 0;
  uVar7 = *(uint *)(lVar19 + 0x1b8);
  if (puVar20 == (ulong *)0x0) {
    puVar2 = puVar11 + (ulong)uVar7 * 2;
    if (puVar11 != puVar2) {
      do {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
        puVar11 = puVar11 + 2;
      } while (puVar2 != puVar11);
      uVar7 = *(uint *)(lVar19 + 0x1b8);
    }
  }
  else {
    puVar2 = puVar11 + (ulong)uVar7 * 2;
    for (; puVar9 = puVar20, puVar11 != puVar2; puVar11 = puVar11 + 2) {
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0xfffffffffffffff8;
      }
    }
    for (; puVar9 != puVar20 + (ulong)uVar3 * 2; puVar9 = puVar9 + 2) {
      uVar13 = *puVar9;
      if ((uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
        lVar12 = *(long *)(lVar19 + 0x1a8);
        if (*(int *)(lVar19 + 0x1b8) == 0) {
LAB_00f0c5a8:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xf0c5b4);
          uRam0000000000000000 = uVar13;
          (*pcVar6)();
        }
        uVar7 = *(int *)(lVar19 + 0x1b8) - 1;
        uVar14 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar7);
        puVar16 = (ulong *)(lVar12 + uVar14 * 0x10);
        uVar17 = *(ulong *)(lVar12 + uVar14 * 0x10);
        if ((uVar13 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
          iVar15 = 1;
          puVar18 = (ulong *)0x0;
          do {
            if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
              puVar18 = puVar16;
            }
            uVar4 = (int)uVar14 + iVar15;
            iVar15 = iVar15 + 1;
            uVar14 = (ulong)(uVar4 & uVar7);
            puVar16 = (ulong *)(lVar12 + uVar14 * 0x10);
            uVar17 = *(ulong *)(lVar12 + uVar14 * 0x10);
            if (uVar13 == uVar17) goto LAB_00f0c564;
          } while (uVar17 != 0xfffffffffffffff8);
          if (puVar18 != (ulong *)0x0) {
            puVar16 = puVar18;
          }
        }
LAB_00f0c564:
        *puVar16 = uVar13;
        puVar16[1] = puVar9[1];
        *(int *)(lVar19 + 0x1b0) = *(int *)(lVar19 + 0x1b0) + 1;
      }
    }
    operator_delete(puVar20);
    uVar7 = *(uint *)(lVar19 + 0x1b8);
  }
  lVar12 = *(long *)(lVar19 + 0x1a8);
  if (uVar7 == 0) {
LAB_00f0c758:
    *(int *)(lVar19 + 0x1b0) = *(int *)(lVar19 + 0x1b0) + 1;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xf0c770);
    (*pcVar6)();
  }
  uVar13 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar7 - 1);
  puVar9 = (ulong *)(lVar12 + uVar13 * 0x10);
  puVar11 = *(undefined8 **)(lVar12 + uVar13 * 0x10);
  if ((param_1 == puVar11) || (puVar11 == (undefined8 *)&DAT_fffffffffffffff8)) {
LAB_00f0c74c:
    iVar15 = *(int *)(lVar19 + 0x1b0) + 1;
  }
  else {
    iVar15 = 1;
    puVar20 = (ulong *)0x0;
    do {
      if ((puVar20 == (ulong *)0x0) && (puVar11 == (undefined8 *)&DAT_fffffffffffffff0)) {
        puVar20 = puVar9;
      }
      uVar8 = (int)uVar13 + iVar15;
      iVar15 = iVar15 + 1;
      uVar13 = (ulong)(uVar8 & uVar7 - 1);
      puVar9 = (ulong *)(lVar12 + uVar13 * 0x10);
      puVar11 = *(undefined8 **)(lVar12 + uVar13 * 0x10);
      if (param_1 == puVar11) goto LAB_00f0c74c;
    } while (puVar11 != (undefined8 *)&DAT_fffffffffffffff8);
LAB_00f0c7ec:
    if (puVar20 == (ulong *)0x0) goto LAB_00f0c74c;
    iVar15 = *(int *)(lVar19 + 0x1b0) + 1;
    puVar9 = puVar20;
  }
LAB_00f0c5ec:
  *(int *)(lVar19 + 0x1b0) = iVar15;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)(lVar19 + 0x1b4) = *(int *)(lVar19 + 0x1b4) + -1;
  }
  *puVar9 = (ulong)param_1;
  puVar9[1] = 0;
LAB_00f0c424:
  puVar9[1] = param_2;
  return;
}

