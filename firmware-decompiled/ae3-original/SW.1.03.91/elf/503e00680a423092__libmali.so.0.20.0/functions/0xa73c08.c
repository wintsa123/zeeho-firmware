// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x6d0 处的操作。
// rea decompile_all
// name: FUN_00a73c08
// address: 0xa73c08
// body: available
// range: 0xa73c08-0xa741ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00a73c08(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  code *pcVar11;
  int iVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  void *pvVar17;
  void *pvVar18;
  ulong *puVar19;
  ulong *puVar20;
  undefined8 uVar21;
  
  if (*(ulong *)(param_1 + 0x6e8) == param_2) {
    return *(void **)(param_1 + 0x6f0);
  }
  uVar3 = *(uint *)(param_1 + 0x6d8);
  puVar20 = *(ulong **)(param_1 + 0x6c8);
  uVar6 = (uint)param_2;
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
    uVar5 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar10 = (ulong)(uVar5 & uVar4);
    puVar19 = puVar20 + uVar10 * 2;
    uVar7 = puVar20[uVar10 * 2];
    if (param_2 == uVar7) {
LAB_00a73c5c:
      pvVar17 = (void *)puVar19[1];
      goto LAB_00a73c60;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar12 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar13 = puVar19;
        }
        uVar1 = (int)uVar10 + iVar12;
        iVar12 = iVar12 + 1;
        uVar10 = (ulong)(uVar1 & uVar4);
        puVar19 = puVar20 + uVar10 * 2;
        uVar7 = puVar20[uVar10 * 2];
        if (param_2 == uVar7) goto LAB_00a73c5c;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar19 = puVar13;
      }
    }
    iVar12 = *(int *)(param_1 + 0x6d0) + 1;
    if (uVar3 * 3 <= (uint)(iVar12 * 4)) goto LAB_00a73c98;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x6d4)) - iVar12) goto LAB_00a73de8;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar6 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_1 + 0x6d8) = uVar6;
    puVar8 = operator_new((ulong)uVar6 << 4);
    *(undefined4 *)(param_1 + 0x6d0) = 0;
    *(undefined8 **)(param_1 + 0x6c8) = puVar8;
    *(undefined4 *)(param_1 + 0x6d4) = 0;
    uVar6 = *(uint *)(param_1 + 0x6d8);
    if (puVar20 == (ulong *)0x0) {
      puVar2 = puVar8 + (ulong)uVar6 * 2;
      if (puVar8 != puVar2) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 2;
        } while (puVar2 != puVar8);
        goto LAB_00a73ff8;
      }
    }
    else {
      puVar2 = puVar8 + (ulong)uVar6 * 2;
      for (; puVar19 = puVar20, puVar8 != puVar2; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      for (; puVar19 != puVar20 + (ulong)uVar3 * 2; puVar19 = puVar19 + 2) {
        uVar7 = *puVar19;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar9 = *(long *)(param_1 + 0x6c8);
          if (*(int *)(param_1 + 0x6d8) == 0) goto LAB_00a73da4;
          uVar6 = *(int *)(param_1 + 0x6d8) - 1;
          uVar10 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar6);
          puVar13 = (ulong *)(lVar9 + uVar10 * 0x10);
          uVar14 = *(ulong *)(lVar9 + uVar10 * 0x10);
          puVar15 = puVar13;
          if ((uVar7 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar12 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar16 = puVar13;
              }
              uVar4 = (int)uVar10 + iVar12;
              iVar12 = iVar12 + 1;
              uVar10 = (ulong)(uVar4 & uVar6);
              puVar13 = (ulong *)(lVar9 + uVar10 * 0x10);
              uVar14 = *(ulong *)(lVar9 + uVar10 * 0x10);
              puVar15 = puVar13;
              if (uVar7 == uVar14) goto LAB_00a73f30;
            } while (uVar14 != 0xfffffffffffffff8);
            puVar15 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar15 = puVar13;
            }
          }
LAB_00a73f30:
          *puVar15 = uVar7;
          uVar7 = puVar19[1];
          puVar19[1] = 0;
          puVar15[1] = uVar7;
          *(int *)(param_1 + 0x6d0) = *(int *)(param_1 + 0x6d0) + 1;
          pvVar17 = (void *)puVar19[1];
          if (pvVar17 != (void *)0x0) {
            FUN_00a56518(pvVar17);
            operator_delete(pvVar17);
          }
        }
      }
      operator_delete(puVar20);
LAB_00a73ff8:
      uVar6 = *(uint *)(param_1 + 0x6d8);
    }
    lVar9 = *(long *)(param_1 + 0x6c8);
    if (uVar6 == 0) goto LAB_00a73fd8;
    uVar10 = (ulong)(uVar5 & uVar6 - 1);
    puVar19 = (ulong *)(lVar9 + uVar10 * 0x10);
    uVar7 = *(ulong *)(lVar9 + uVar10 * 0x10);
    if ((param_2 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
      iVar12 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar20 = puVar19;
        }
        uVar3 = (int)uVar10 + iVar12;
        iVar12 = iVar12 + 1;
        uVar10 = (ulong)(uVar3 & uVar6 - 1);
        puVar19 = (ulong *)(lVar9 + uVar10 * 0x10);
        uVar7 = *(ulong *)(lVar9 + uVar10 * 0x10);
        if (param_2 == uVar7) goto LAB_00a73fcc;
      } while (uVar7 != 0xfffffffffffffff8);
      goto LAB_00a74064;
    }
    goto LAB_00a73fcc;
  }
LAB_00a73c98:
  uVar5 = uVar3 * 2 - 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 0x6d8) = uVar5;
  puVar8 = operator_new((ulong)uVar5 << 4);
  *(undefined4 *)(param_1 + 0x6d0) = 0;
  *(undefined8 **)(param_1 + 0x6c8) = puVar8;
  *(undefined4 *)(param_1 + 0x6d4) = 0;
  uVar5 = *(uint *)(param_1 + 0x6d8);
  if (puVar20 == (ulong *)0x0) {
    puVar2 = puVar8 + (ulong)uVar5 * 2;
    if (puVar8 != puVar2) {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 2;
      } while (puVar2 != puVar8);
      goto LAB_00a73f9c;
    }
  }
  else {
    puVar2 = puVar8 + (ulong)uVar5 * 2;
    for (; puVar19 = puVar20, puVar8 != puVar2; puVar8 = puVar8 + 2) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
    }
    for (; puVar19 != puVar20 + (ulong)uVar3 * 2; puVar19 = puVar19 + 2) {
      uVar7 = *puVar19;
      if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
        lVar9 = *(long *)(param_1 + 0x6c8);
        if (*(int *)(param_1 + 0x6d8) == 0) {
LAB_00a73da4:
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1000,0xa73db0);
          uRam0000000000000000 = uVar7;
          (*pcVar11)();
        }
        uVar5 = *(int *)(param_1 + 0x6d8) - 1;
        uVar10 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
        puVar13 = (ulong *)(lVar9 + uVar10 * 0x10);
        uVar14 = *(ulong *)(lVar9 + uVar10 * 0x10);
        if ((uVar7 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar12 = 1;
          puVar15 = (ulong *)0x0;
          do {
            if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar15 = puVar13;
            }
            uVar4 = (int)uVar10 + iVar12;
            iVar12 = iVar12 + 1;
            uVar10 = (ulong)(uVar4 & uVar5);
            puVar13 = (ulong *)(lVar9 + uVar10 * 0x10);
            uVar14 = *(ulong *)(lVar9 + uVar10 * 0x10);
            if (uVar7 == uVar14) goto LAB_00a73d44;
          } while (uVar14 != 0xfffffffffffffff8);
          if (puVar15 != (ulong *)0x0) {
            puVar13 = puVar15;
          }
        }
LAB_00a73d44:
        *puVar13 = uVar7;
        uVar7 = puVar19[1];
        puVar19[1] = 0;
        puVar13[1] = uVar7;
        *(int *)(param_1 + 0x6d0) = *(int *)(param_1 + 0x6d0) + 1;
        pvVar17 = (void *)puVar19[1];
        if (pvVar17 != (void *)0x0) {
          FUN_00a56518(pvVar17);
          operator_delete(pvVar17);
        }
      }
    }
    operator_delete(puVar20);
LAB_00a73f9c:
    uVar5 = *(uint *)(param_1 + 0x6d8);
  }
  lVar9 = *(long *)(param_1 + 0x6c8);
  if (uVar5 == 0) {
LAB_00a73fd8:
    *(int *)(param_1 + 0x6d0) = *(int *)(param_1 + 0x6d0) + 1;
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1000,0xa73ff0);
    (*pcVar11)();
  }
  uVar7 = (ulong)((uVar6 >> 4 ^ uVar6 >> 9) & uVar5 - 1);
  puVar19 = (ulong *)(lVar9 + uVar7 * 0x10);
  uVar10 = *(ulong *)(lVar9 + uVar7 * 0x10);
  if ((param_2 == uVar10) || (uVar10 == 0xfffffffffffffff8)) {
LAB_00a73fcc:
    iVar12 = *(int *)(param_1 + 0x6d0) + 1;
  }
  else {
    iVar12 = 1;
    puVar20 = (ulong *)0x0;
    do {
      if ((puVar20 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
        puVar20 = puVar19;
      }
      uVar3 = (int)uVar7 + iVar12;
      iVar12 = iVar12 + 1;
      uVar7 = (ulong)(uVar3 & uVar5 - 1);
      puVar19 = (ulong *)(lVar9 + uVar7 * 0x10);
      uVar10 = *(ulong *)(lVar9 + uVar7 * 0x10);
      if (param_2 == uVar10) goto LAB_00a73fcc;
    } while (uVar10 != 0xfffffffffffffff8);
LAB_00a74064:
    if (puVar20 == (ulong *)0x0) goto LAB_00a73fcc;
    iVar12 = *(int *)(param_1 + 0x6d0) + 1;
    puVar19 = puVar20;
  }
LAB_00a73de8:
  *(int *)(param_1 + 0x6d0) = iVar12;
  if (*puVar19 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x6d4) = *(int *)(param_1 + 0x6d4) + -1;
  }
  *puVar19 = param_2;
  puVar19[1] = 0;
  uVar21 = 0;
  pcVar11 = *(code **)(**(long **)(param_1 + 0x28) + 0x10);
  if (pcVar11 != (code *)&LAB_009a8aa4) {
    uVar21 = (*pcVar11)(*(long **)(param_1 + 0x28),param_2);
  }
  iVar12 = *(int *)(param_1 + 0x6e0);
  *(int *)(param_1 + 0x6e0) = iVar12 + 1;
  pvVar17 = operator_new(0x300);
  FUN_00a57148(pvVar17,param_2,*(undefined8 *)(param_1 + 0x28),uVar21,iVar12,param_1);
  pvVar18 = (void *)puVar19[1];
  puVar19[1] = (ulong)pvVar17;
  if (pvVar18 != (void *)0x0) {
    FUN_00a56518(pvVar18);
    operator_delete(pvVar18);
  }
LAB_00a73c60:
  *(ulong *)(param_1 + 0x6e8) = param_2;
  *(void **)(param_1 + 0x6f0) = pvVar17;
  return pvVar17;
}

