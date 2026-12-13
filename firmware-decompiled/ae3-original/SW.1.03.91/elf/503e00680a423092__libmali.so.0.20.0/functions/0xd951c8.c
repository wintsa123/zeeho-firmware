// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00d951c8
// address: 0xd951c8
// body: available
// range: 0xd951c8-0xd957ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd9525c to 0xdd7ab4 FUN_00dd7ab4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d951c8(long param_1,long param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  
  uVar3 = *(uint *)(param_1 + 0x18);
  uVar18 = (ulong)uVar3;
  uVar20 = *(ulong *)(param_2 + 0x28);
  puVar4 = *(ulong **)(param_1 + 8);
  uVar19 = (uint)uVar20;
  if (uVar3 == 0) {
LAB_00d95304:
    FUN_00d94074(param_1,uVar20);
    uVar3 = *(uint *)(param_1 + 0x18);
    uVar18 = (ulong)uVar3;
    puVar4 = *(ulong **)(param_1 + 8);
    if (uVar3 != 0) {
      uVar21 = uVar19 >> 9;
      uVar10 = uVar19 >> 4;
      uVar3 = uVar3 - 1;
      goto LAB_00d95228;
    }
LAB_00d95324:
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
    puVar7 = operator_new((ulong)uVar3 << 4);
    *(undefined8 **)(param_1 + 8) = puVar7;
    if (puVar4 == (ulong *)0x0) {
      uVar3 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar1 = puVar7 + (ulong)uVar3 * 2;
      if (puVar7 != puVar1) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 2;
        } while (puVar1 != puVar7);
        goto LAB_00d95454;
      }
      iVar8 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 0x18) * 2;
      for (; puVar6 = puVar4, puVar7 != puVar1; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      for (; puVar4 + uVar18 * 2 != puVar6; puVar6 = puVar6 + 2) {
        uVar9 = *puVar6;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar12 = *(long *)(param_1 + 8);
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_00d95414;
          uVar3 = *(int *)(param_1 + 0x18) - 1;
          uVar11 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar3);
          puVar13 = (ulong *)(lVar12 + uVar11 * 0x10);
          uVar15 = *(ulong *)(lVar12 + uVar11 * 0x10);
          if ((uVar9 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar16 = puVar13;
              }
              uVar21 = (int)uVar11 + iVar8;
              iVar8 = iVar8 + 1;
              uVar11 = (ulong)(uVar21 & uVar3);
              puVar13 = (ulong *)(lVar12 + uVar11 * 0x10);
              uVar15 = *(ulong *)(lVar12 + uVar11 * 0x10);
              if (uVar9 == uVar15) goto LAB_00d953d0;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar16 != (ulong *)0x0) {
              puVar13 = puVar16;
            }
          }
LAB_00d953d0:
          *puVar13 = uVar9;
          puVar13[1] = puVar6[1];
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
      operator_delete(puVar4);
LAB_00d95454:
      puVar7 = *(undefined8 **)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 0x18);
      iVar8 = *(int *)(param_1 + 0x10) + 1;
    }
    if (uVar3 == 0) {
LAB_00d954dc:
      *(int *)(param_1 + 0x10) = iVar8;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xd954ec);
      (*pcVar2)();
    }
    uVar18 = (ulong)(uVar3 - 1 & ((uint)(uVar20 >> 4) & 0xfffffff ^ uVar19 >> 9));
    puVar6 = puVar7 + uVar18 * 2;
    uVar9 = puVar7[uVar18 * 2];
    if ((uVar20 == uVar9) || (uVar9 == 0xfffffffffffffff8)) goto LAB_00d95298;
    iVar14 = 1;
    puVar4 = (ulong *)0x0;
    do {
      if ((puVar4 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
        puVar4 = puVar6;
      }
      uVar19 = (int)uVar18 + iVar14;
      iVar14 = iVar14 + 1;
      uVar18 = (ulong)(uVar19 & uVar3 - 1);
      puVar6 = puVar7 + uVar18 * 2;
      uVar9 = puVar7[uVar18 * 2];
      if (uVar20 == uVar9) goto LAB_00d95298;
      puVar13 = puVar6;
    } while (uVar9 != 0xfffffffffffffff8);
  }
  else {
    uVar21 = (uint)(uVar20 >> 9) & 0x7fffff;
    uVar10 = (uint)(uVar20 >> 4) & 0xfffffff;
    uVar3 = uVar3 - 1;
    uVar9 = (ulong)((uVar21 ^ uVar10) & uVar3);
    if (uVar20 != puVar4[uVar9 * 2]) {
      if (puVar4[uVar9 * 2] != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar17 = (int)uVar9 + iVar8;
          iVar8 = iVar8 + 1;
          uVar9 = (ulong)(uVar17 & uVar3);
          if (uVar20 == puVar4[uVar9 * 2]) goto LAB_00d95214;
        } while (puVar4[uVar9 * 2] != 0xfffffffffffffff8);
      }
      goto LAB_00d95304;
    }
LAB_00d95214:
    if (puVar4 + uVar9 * 2 == puVar4 + uVar18 * 2) goto LAB_00d95304;
LAB_00d95228:
    uVar11 = (ulong)(uVar3 & (uVar21 ^ uVar10));
    puVar6 = puVar4 + uVar11 * 2;
    uVar9 = puVar4[uVar11 * 2];
    if (uVar20 == uVar9) {
LAB_00d95244:
      if (puVar6[1] == 0) {
        return 0;
      }
      uVar5 = FUN_00dd7ab4(param_1 + 0x20,puVar6[1],param_2);
      return uVar5;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar13 = puVar6;
        }
        uVar17 = (int)uVar11 + iVar8;
        iVar8 = iVar8 + 1;
        uVar11 = (ulong)(uVar17 & uVar3);
        puVar6 = puVar4 + uVar11 * 2;
        uVar9 = puVar4[uVar11 * 2];
        if (uVar20 == uVar9) goto LAB_00d95244;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar6 = puVar13;
      }
    }
    uVar17 = (uint)uVar18;
    iVar8 = *(int *)(param_1 + 0x10) + 1;
    if (uVar17 * 3 <= (uint)(iVar8 * 4)) goto LAB_00d95324;
    if (uVar17 >> 3 < (uVar17 - *(int *)(param_1 + 0x14)) - iVar8) goto LAB_00d95298;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    *(uint *)(param_1 + 0x18) = uVar3;
    puVar7 = operator_new((ulong)uVar3 << 4);
    *(undefined8 **)(param_1 + 8) = puVar7;
    if (puVar4 == (ulong *)0x0) {
      uVar3 = *(uint *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar1 = puVar7 + (ulong)uVar3 * 2;
      if (puVar7 != puVar1) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
          puVar7 = puVar7 + 2;
        } while (puVar1 != puVar7);
        goto LAB_00d955ec;
      }
      iVar8 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 0x18) * 2;
      for (; puVar6 = puVar4, puVar7 != puVar1; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      for (; puVar6 != puVar4 + uVar18 * 2; puVar6 = puVar6 + 2) {
        uVar9 = *puVar6;
        if ((uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
          lVar12 = *(long *)(param_1 + 8);
          if (*(int *)(param_1 + 0x18) == 0) {
LAB_00d95414:
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xd95420);
            uRam0000000000000000 = uVar9;
            (*pcVar2)();
          }
          uVar3 = *(int *)(param_1 + 0x18) - 1;
          uVar11 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar3);
          puVar13 = (ulong *)(lVar12 + uVar11 * 0x10);
          uVar15 = *(ulong *)(lVar12 + uVar11 * 0x10);
          if ((uVar9 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                puVar16 = puVar13;
              }
              uVar19 = (int)uVar11 + iVar8;
              iVar8 = iVar8 + 1;
              uVar11 = (ulong)(uVar19 & uVar3);
              puVar13 = (ulong *)(lVar12 + uVar11 * 0x10);
              uVar15 = *(ulong *)(lVar12 + uVar11 * 0x10);
              if (uVar9 == uVar15) goto LAB_00d95590;
            } while (uVar15 != 0xfffffffffffffff8);
            if (puVar16 != (ulong *)0x0) {
              puVar13 = puVar16;
            }
          }
LAB_00d95590:
          *puVar13 = uVar9;
          puVar13[1] = puVar6[1];
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
      }
      operator_delete(puVar4);
LAB_00d955ec:
      puVar7 = *(undefined8 **)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 0x18);
      iVar8 = *(int *)(param_1 + 0x10) + 1;
    }
    if (uVar3 == 0) goto LAB_00d954dc;
    uVar18 = (ulong)(uVar3 - 1 & (uVar21 ^ uVar10));
    puVar6 = puVar7 + uVar18 * 2;
    uVar9 = puVar7[uVar18 * 2];
    if ((uVar20 == uVar9) || (uVar9 == 0xfffffffffffffff8)) goto LAB_00d95298;
    iVar14 = 1;
    puVar4 = (ulong *)0x0;
    do {
      if ((puVar4 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
        puVar4 = puVar6;
      }
      uVar19 = (int)uVar18 + iVar14;
      iVar14 = iVar14 + 1;
      uVar18 = (ulong)(uVar19 & uVar3 - 1);
      puVar6 = puVar7 + uVar18 * 2;
      uVar9 = puVar7[uVar18 * 2];
      if (uVar20 == uVar9) goto LAB_00d95298;
      puVar13 = puVar6;
    } while (uVar9 != 0xfffffffffffffff8);
  }
  puVar6 = puVar4;
  if (puVar4 == (ulong *)0x0) {
    puVar6 = puVar13;
  }
LAB_00d95298:
  *(int *)(param_1 + 0x10) = iVar8;
  if (*puVar6 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  *puVar6 = uVar20;
  puVar6[1] = 0;
  return 0;
}

