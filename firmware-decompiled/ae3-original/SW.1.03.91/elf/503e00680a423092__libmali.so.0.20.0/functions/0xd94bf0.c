// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00d94bf0
// address: 0xd94bf0
// body: available
// range: 0xd94bf0-0xd951c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d94bf0(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  
  uVar3 = *(uint *)(param_1 + 0x18);
  uVar18 = (ulong)uVar3;
  puVar4 = *(ulong **)(param_1 + 8);
  uVar19 = (uint)param_2;
  if (uVar3 == 0) {
LAB_00d94cb8:
    FUN_00d94074(param_1,param_2);
    uVar3 = *(uint *)(param_1 + 0x18);
    uVar18 = (ulong)uVar3;
    puVar4 = *(ulong **)(param_1 + 8);
    if (uVar3 != 0) {
      uVar20 = uVar19 >> 9;
      uVar8 = uVar19 >> 4;
      uVar3 = uVar3 - 1;
      goto LAB_00d94c4c;
    }
LAB_00d94cd0:
    uVar3 = (int)uVar18 * 2 - 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    *(uint *)(param_1 + 0x18) = uVar3;
    puVar6 = operator_new((ulong)uVar3 << 4);
    *(undefined8 **)(param_1 + 8) = puVar6;
    if (puVar4 == (ulong *)0x0) {
      uVar3 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar1 = puVar6 + (ulong)uVar3 * 2;
      if (puVar6 != puVar1) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 2;
        } while (puVar1 != puVar6);
        goto LAB_00d94e70;
      }
      iVar10 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 0x18) * 2;
      for (; puVar5 = puVar4, puVar6 != puVar1; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      for (; puVar4 + uVar18 * 2 != puVar5; puVar5 = puVar5 + 2) {
        uVar7 = *puVar5;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(param_1 + 8);
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_00d94dc0;
          uVar3 = *(int *)(param_1 + 0x18) - 1;
          uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3);
          puVar12 = (ulong *)(lVar11 + uVar9 * 0x10);
          uVar15 = *(ulong *)(lVar11 + uVar9 * 0x10);
          puVar13 = puVar12;
          if ((uVar7 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar10 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar16 = puVar12;
              }
              uVar20 = (int)uVar9 + iVar10;
              iVar10 = iVar10 + 1;
              uVar9 = (ulong)(uVar20 & uVar3);
              puVar12 = (ulong *)(lVar11 + uVar9 * 0x10);
              uVar15 = *(ulong *)(lVar11 + uVar9 * 0x10);
              puVar13 = puVar12;
              if (uVar7 == uVar15) goto LAB_00d94d7c;
            } while (uVar15 != 0xfffffffffffffff8);
            puVar13 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar13 = puVar12;
            }
          }
LAB_00d94d7c:
          *puVar13 = uVar7;
          puVar13[1] = puVar5[1];
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
      operator_delete(puVar4);
LAB_00d94e70:
      puVar6 = *(undefined8 **)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 0x18);
      iVar10 = *(int *)(param_1 + 0x10) + 1;
    }
    if (uVar3 == 0) {
LAB_00d94ef8:
      *(int *)(param_1 + 0x10) = iVar10;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xd94f08);
      (*pcVar2)();
    }
    uVar18 = (ulong)(uVar3 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar19 >> 9));
    puVar5 = puVar6 + uVar18 * 2;
    uVar7 = puVar6[uVar18 * 2];
    if ((param_2 == uVar7) || (uVar7 == 0xfffffffffffffff8)) goto LAB_00d94e04;
    iVar14 = 1;
    puVar4 = (ulong *)0x0;
    do {
      if ((puVar4 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
        puVar4 = puVar5;
      }
      uVar19 = (int)uVar18 + iVar14;
      iVar14 = iVar14 + 1;
      uVar18 = (ulong)(uVar19 & uVar3 - 1);
      puVar5 = puVar6 + uVar18 * 2;
      uVar7 = puVar6[uVar18 * 2];
      if (param_2 == uVar7) goto LAB_00d94e04;
    } while (uVar7 != 0xfffffffffffffff8);
  }
  else {
    uVar20 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar8 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar3 = uVar3 - 1;
    uVar7 = (ulong)((uVar20 ^ uVar8) & uVar3);
    if (param_2 != puVar4[uVar7 * 2]) {
      if (puVar4[uVar7 * 2] != 0xfffffffffffffff8) {
        iVar10 = 1;
        do {
          uVar17 = (int)uVar7 + iVar10;
          iVar10 = iVar10 + 1;
          uVar7 = (ulong)(uVar17 & uVar3);
          if (param_2 == puVar4[uVar7 * 2]) goto LAB_00d94c38;
        } while (puVar4[uVar7 * 2] != 0xfffffffffffffff8);
      }
      goto LAB_00d94cb8;
    }
LAB_00d94c38:
    if (puVar4 + uVar7 * 2 == puVar4 + uVar18 * 2) goto LAB_00d94cb8;
LAB_00d94c4c:
    uVar9 = (ulong)(uVar3 & (uVar20 ^ uVar8));
    puVar5 = puVar4 + uVar9 * 2;
    uVar7 = puVar4[uVar9 * 2];
    if (param_2 == uVar7) {
LAB_00d94c68:
      return puVar5[1] != 0;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar12 = puVar5;
        }
        uVar17 = (int)uVar9 + iVar10;
        iVar10 = iVar10 + 1;
        uVar9 = (ulong)(uVar17 & uVar3);
        puVar5 = puVar4 + uVar9 * 2;
        uVar7 = puVar4[uVar9 * 2];
        if (param_2 == uVar7) goto LAB_00d94c68;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar12 != (ulong *)0x0) {
        puVar5 = puVar12;
      }
    }
    uVar17 = (uint)uVar18;
    iVar10 = *(int *)(param_1 + 0x10) + 1;
    if (uVar17 * 3 <= (uint)(iVar10 * 4)) goto LAB_00d94cd0;
    if (uVar17 >> 3 < (uVar17 - *(int *)(param_1 + 0x14)) - iVar10) goto LAB_00d94e04;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    *(uint *)(param_1 + 0x18) = uVar3;
    puVar6 = operator_new((ulong)uVar3 << 4);
    *(undefined8 **)(param_1 + 8) = puVar6;
    if (puVar4 == (ulong *)0x0) {
      uVar3 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar1 = puVar6 + (ulong)uVar3 * 2;
      if (puVar6 != puVar1) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 2;
        } while (puVar1 != puVar6);
        goto LAB_00d95008;
      }
      iVar10 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 0x18) * 2;
      for (; puVar5 = puVar4, puVar6 != puVar1; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      for (; puVar4 + uVar18 * 2 != puVar5; puVar5 = puVar5 + 2) {
        uVar7 = *puVar5;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar11 = *(long *)(param_1 + 8);
          if (*(int *)(param_1 + 0x18) == 0) {
LAB_00d94dc0:
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xd94dcc);
            uRam0000000000000000 = uVar7;
            (*pcVar2)();
          }
          uVar3 = *(int *)(param_1 + 0x18) - 1;
          uVar9 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3);
          puVar12 = (ulong *)(lVar11 + uVar9 * 0x10);
          uVar15 = *(ulong *)(lVar11 + uVar9 * 0x10);
          puVar13 = puVar12;
          if ((uVar7 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar10 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar16 = puVar12;
              }
              uVar19 = (int)uVar9 + iVar10;
              iVar10 = iVar10 + 1;
              uVar9 = (ulong)(uVar19 & uVar3);
              puVar12 = (ulong *)(lVar11 + uVar9 * 0x10);
              uVar15 = *(ulong *)(lVar11 + uVar9 * 0x10);
              puVar13 = puVar12;
              if (uVar7 == uVar15) goto LAB_00d94fac;
            } while (uVar15 != 0xfffffffffffffff8);
            puVar13 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar13 = puVar12;
            }
          }
LAB_00d94fac:
          *puVar13 = uVar7;
          puVar13[1] = puVar5[1];
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
      operator_delete(puVar4);
LAB_00d95008:
      puVar6 = *(undefined8 **)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 0x18);
      iVar10 = *(int *)(param_1 + 0x10) + 1;
    }
    if (uVar3 == 0) goto LAB_00d94ef8;
    uVar18 = (ulong)(uVar3 - 1 & (uVar20 ^ uVar8));
    puVar5 = puVar6 + uVar18 * 2;
    uVar7 = puVar6[uVar18 * 2];
    if ((param_2 == uVar7) || (uVar7 == 0xfffffffffffffff8)) goto LAB_00d94e04;
    iVar14 = 1;
    puVar4 = (ulong *)0x0;
    do {
      if ((puVar4 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
        puVar4 = puVar5;
      }
      uVar19 = (int)uVar18 + iVar14;
      iVar14 = iVar14 + 1;
      uVar18 = (ulong)(uVar19 & uVar3 - 1);
      puVar5 = puVar6 + uVar18 * 2;
      uVar7 = puVar6[uVar18 * 2];
      if (param_2 == uVar7) goto LAB_00d94e04;
    } while (uVar7 != 0xfffffffffffffff8);
  }
  if (puVar4 != (ulong *)0x0) {
    puVar5 = puVar4;
  }
LAB_00d94e04:
  *(int *)(param_1 + 0x10) = iVar10;
  if (*puVar5 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  *puVar5 = param_2;
  puVar5[1] = 0;
  return false;
}

