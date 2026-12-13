// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf8 处的操作。
// rea decompile_all
// name: FUN_00aa4560
// address: 0xaa4560
// body: available
// range: 0xaa4560-0xaa4cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00aa4560(long param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  ulong *puVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  size_t __size;
  
  puVar18 = *(ulong **)(param_2[4] + 0x20);
  if (param_2 != puVar18) {
    uVar3 = *(uint *)(param_1 + 0x100);
    lVar14 = *(long *)(param_1 + 0xf0);
    puVar17 = param_2;
    do {
      puVar17 = (ulong *)(*puVar17 & 0xfffffffffffffff8);
      if ((puVar17 == (ulong *)0x0) || (((uint)*puVar17 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar17 + 0x36) >> 2 & 1) != 0) {
          puVar17 = (ulong *)(*puVar17 & 0xfffffffffffffff8);
        }
      }
      if (uVar3 != 0) {
        uVar11 = (ulong)(((uint)((ulong)puVar17 >> 4) & 0xfffffff ^ (uint)puVar17 >> 9) & uVar3 - 1)
        ;
        lVar22 = uVar11 * 0x10;
        if (puVar17 == *(ulong **)(lVar14 + lVar22)) {
LAB_00aa45f4:
          if (lVar14 + (ulong)uVar3 * 0x10 != lVar14 + lVar22) {
            uVar11 = *(ulong *)(lVar14 + lVar22 + 8);
            goto LAB_00aa4614;
          }
        }
        else if (*(ulong **)(lVar14 + lVar22) != (ulong *)&DAT_fffffffffffffff8) {
          iVar12 = 1;
          do {
            uVar6 = (int)uVar11 + iVar12;
            iVar12 = iVar12 + 1;
            uVar11 = (ulong)(uVar6 & uVar3 - 1);
            lVar22 = uVar11 * 0x10;
            if (puVar17 == *(ulong **)(lVar14 + lVar22)) goto LAB_00aa45f4;
          } while (*(ulong **)(lVar14 + lVar22) != (ulong *)&DAT_fffffffffffffff8);
        }
      }
    } while (puVar18 != puVar17);
  }
  uVar11 = *(ulong *)(*(long *)(param_1 + 0x108) + (ulong)*(uint *)(param_2[4] + 0x30) * 0x10);
LAB_00aa4614:
  plVar24 = *(long **)((uVar11 & 0xfffffffffffffff8) + 8);
  iVar12 = *(int *)((uVar11 & 0xfffffffffffffff8) + 0x18);
  lVar14 = plVar24[3];
  *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 0x20;
  lVar22 = *(long *)(param_1 + 0x70);
  uVar3 = (uint)((int)lVar14 - iVar12) >> 1 & 0xfffffffc;
  lVar14 = (lVar22 + 7U & 0xfffffffffffffff8) - lVar22;
  if ((ulong)(*(long *)(param_1 + 0x78) - lVar22) < lVar14 + 0x20U) {
    uVar6 = *(uint *)(param_1 + 0x88);
    __size = 0x40000000000;
    if (uVar6 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
    }
    pvVar8 = malloc(__size);
    if (pvVar8 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar6 = *(uint *)(param_1 + 0x88);
    }
    if (*(uint *)(param_1 + 0x8c) <= uVar6) {
      FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
      uVar6 = *(uint *)(param_1 + 0x88);
    }
    plVar23 = (long *)((long)pvVar8 + 7U & 0xfffffffffffffff8);
    *(void **)(*(long *)(param_1 + 0x80) + (ulong)uVar6 * 8) = pvVar8;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    *(size_t *)(param_1 + 0x78) = (long)pvVar8 + __size;
    *(long **)(param_1 + 0x70) = plVar23 + 4;
  }
  else {
    plVar23 = (long *)(lVar22 + lVar14);
    *(long **)(param_1 + 0x70) = plVar23 + 4;
  }
  if (plVar23 != (long *)0x0) {
    *plVar23 = 0;
    plVar23[1] = 0;
    plVar23[2] = (long)param_2;
    *(uint *)(plVar23 + 3) = uVar3 + iVar12;
  }
  lVar14 = *plVar24;
  *plVar23 = lVar14;
  plVar23[1] = (long)plVar24;
  *(long **)(lVar14 + 8) = plVar23;
  *plVar24 = (long)plVar23;
  if (uVar3 == 0) {
    FUN_00af11e0(param_1,plVar23);
  }
  uVar3 = *(uint *)(param_1 + 0x100);
  uVar11 = (ulong)plVar23 & 0xfffffffffffffff9;
  puVar18 = *(ulong **)(param_1 + 0xf0);
  uVar6 = (uint)param_2;
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
    uVar7 = (uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar15 = (ulong)(uVar7 & uVar4);
    puVar17 = puVar18 + uVar15 * 2;
    puVar13 = (ulong *)puVar18[uVar15 * 2];
    if (param_2 == puVar13) {
      return uVar11;
    }
    if (puVar13 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00aa47bc:
      puVar21 = puVar17;
    }
    else {
      iVar12 = 1;
      puVar21 = (ulong *)0x0;
      do {
        if ((puVar21 == (ulong *)0x0) && (puVar13 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar21 = puVar17;
        }
        uVar1 = (int)uVar15 + iVar12;
        iVar12 = iVar12 + 1;
        uVar15 = (ulong)(uVar1 & uVar4);
        puVar17 = puVar18 + uVar15 * 2;
        puVar13 = (ulong *)puVar18[uVar15 * 2];
        if (param_2 == puVar13) {
          return uVar11;
        }
      } while (puVar13 != (ulong *)&DAT_fffffffffffffff8);
      if (puVar21 == (ulong *)0x0) goto LAB_00aa47bc;
    }
    iVar12 = *(int *)(param_1 + 0xf8) + 1;
    if ((uint)(iVar12 * 4) < uVar3 * 3) {
      if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0xfc)) - iVar12) goto LAB_00aa47f0;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar6 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(param_1 + 0x100) = uVar6;
      puVar9 = operator_new((ulong)uVar6 << 4);
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined8 **)(param_1 + 0xf0) = puVar9;
      *(undefined4 *)(param_1 + 0xfc) = 0;
      uVar6 = *(uint *)(param_1 + 0x100);
      if (puVar18 == (ulong *)0x0) {
        puVar2 = puVar9 + (ulong)uVar6 * 2;
        if (puVar9 != puVar2) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 2;
          } while (puVar2 != puVar9);
          goto LAB_00aa4b40;
        }
        iVar12 = 1;
      }
      else {
        puVar2 = puVar9 + (ulong)uVar6 * 2;
        for (; puVar17 = puVar18, puVar9 != puVar2; puVar9 = puVar9 + 2) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
        }
        for (; puVar17 != puVar18 + (ulong)uVar3 * 2; puVar17 = puVar17 + 2) {
          uVar15 = *puVar17;
          if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
            lVar14 = *(long *)(param_1 + 0xf0);
            if (*(int *)(param_1 + 0x100) == 0) goto LAB_00aa4964;
            uVar6 = *(int *)(param_1 + 0x100) - 1;
            uVar10 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar6);
            puVar13 = (ulong *)(lVar14 + uVar10 * 0x10);
            uVar16 = *(ulong *)(lVar14 + uVar10 * 0x10);
            if ((uVar15 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar12 = 1;
              puVar21 = (ulong *)0x0;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar21 = puVar13;
                }
                uVar4 = (int)uVar10 + iVar12;
                iVar12 = iVar12 + 1;
                uVar10 = (ulong)(uVar4 & uVar6);
                puVar13 = (ulong *)(lVar14 + uVar10 * 0x10);
                uVar16 = *(ulong *)(lVar14 + uVar10 * 0x10);
                if (uVar15 == uVar16) goto LAB_00aa4920;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar21 != (ulong *)0x0) {
                puVar13 = puVar21;
              }
            }
LAB_00aa4920:
            *puVar13 = uVar15;
            puVar13[1] = puVar17[1];
            *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
          }
        }
        operator_delete(puVar18);
LAB_00aa4b40:
        puVar9 = *(undefined8 **)(param_1 + 0xf0);
        uVar6 = *(uint *)(param_1 + 0x100);
        iVar12 = *(int *)(param_1 + 0xf8) + 1;
      }
      if (uVar6 == 0) goto LAB_00aa4b28;
      uVar15 = (ulong)(uVar6 - 1 & uVar7);
      puVar21 = puVar9 + uVar15 * 2;
      puVar18 = (ulong *)puVar9[uVar15 * 2];
      if ((param_2 != puVar18) && (puVar18 != (ulong *)&DAT_fffffffffffffff8)) {
        iVar19 = 1;
        puVar17 = (ulong *)0x0;
        do {
          if ((puVar17 == (ulong *)0x0) && (puVar18 == (ulong *)&DAT_fffffffffffffff0)) {
            puVar17 = puVar21;
          }
          uVar3 = (int)uVar15 + iVar19;
          iVar19 = iVar19 + 1;
          uVar15 = (ulong)(uVar3 & uVar6 - 1);
          puVar21 = puVar9 + uVar15 * 2;
          puVar18 = (ulong *)puVar9[uVar15 * 2];
          if (param_2 == puVar18) goto LAB_00aa47f0;
        } while (puVar18 != (ulong *)&DAT_fffffffffffffff8);
        if (puVar17 != (ulong *)0x0) {
          puVar21 = puVar17;
        }
      }
      goto LAB_00aa47f0;
    }
  }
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
  puVar9 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined8 **)(param_1 + 0xf0) = puVar9;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  uVar7 = *(uint *)(param_1 + 0x100);
  if (puVar18 == (ulong *)0x0) {
    puVar2 = puVar9 + (ulong)uVar7 * 2;
    if (puVar9 != puVar2) {
      do {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
        puVar9 = puVar9 + 2;
      } while (puVar2 != puVar9);
      goto LAB_00aa4aa0;
    }
    iVar12 = 1;
  }
  else {
    puVar2 = puVar9 + (ulong)uVar7 * 2;
    for (; puVar17 = puVar18, puVar9 != puVar2; puVar9 = puVar9 + 2) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
    for (; puVar17 != puVar18 + (ulong)uVar3 * 2; puVar17 = puVar17 + 2) {
      uVar15 = *puVar17;
      if ((uVar15 != 0xfffffffffffffff8) && (uVar15 != 0xfffffffffffffff0)) {
        lVar14 = *(long *)(param_1 + 0xf0);
        if (*(int *)(param_1 + 0x100) == 0) {
LAB_00aa4964:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xaa4970);
          uRam0000000000000000 = uVar15;
          (*pcVar5)();
        }
        uVar7 = *(int *)(param_1 + 0x100) - 1;
        uVar10 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar7);
        puVar13 = (ulong *)(lVar14 + uVar10 * 0x10);
        uVar16 = *(ulong *)(lVar14 + uVar10 * 0x10);
        puVar21 = puVar13;
        if ((uVar15 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar12 = 1;
          puVar20 = (ulong *)0x0;
          do {
            if ((puVar20 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar20 = puVar13;
            }
            uVar4 = (int)uVar10 + iVar12;
            iVar12 = iVar12 + 1;
            uVar10 = (ulong)(uVar4 & uVar7);
            puVar13 = (ulong *)(lVar14 + uVar10 * 0x10);
            uVar16 = *(ulong *)(lVar14 + uVar10 * 0x10);
            puVar21 = puVar13;
            if (uVar15 == uVar16) goto LAB_00aa4a34;
          } while (uVar16 != 0xfffffffffffffff8);
          puVar21 = puVar20;
          if (puVar20 == (ulong *)0x0) {
            puVar21 = puVar13;
          }
        }
LAB_00aa4a34:
        *puVar21 = uVar15;
        puVar21[1] = puVar17[1];
        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
      }
    }
    operator_delete(puVar18);
LAB_00aa4aa0:
    puVar9 = *(undefined8 **)(param_1 + 0xf0);
    uVar7 = *(uint *)(param_1 + 0x100);
    iVar12 = *(int *)(param_1 + 0xf8) + 1;
  }
  if (uVar7 == 0) {
LAB_00aa4b28:
    *(int *)(param_1 + 0xf8) = iVar12;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xaa4b38);
    (*pcVar5)();
  }
  uVar15 = (ulong)(uVar7 - 1 & (uVar6 >> 4 ^ uVar6 >> 9));
  puVar21 = puVar9 + uVar15 * 2;
  puVar18 = (ulong *)puVar9[uVar15 * 2];
  if ((param_2 != puVar18) && (puVar18 != (ulong *)&DAT_fffffffffffffff8)) {
    iVar19 = 1;
    puVar17 = (ulong *)0x0;
    do {
      if ((puVar17 == (ulong *)0x0) && (puVar18 == (ulong *)&DAT_fffffffffffffff0)) {
        puVar17 = puVar21;
      }
      uVar3 = (int)uVar15 + iVar19;
      iVar19 = iVar19 + 1;
      uVar15 = (ulong)(uVar3 & uVar7 - 1);
      puVar21 = puVar9 + uVar15 * 2;
      puVar18 = (ulong *)puVar9[uVar15 * 2];
      if (param_2 == puVar18) goto LAB_00aa47f0;
    } while (puVar18 != (ulong *)&DAT_fffffffffffffff8);
    if (puVar17 != (ulong *)0x0) {
      puVar21 = puVar17;
    }
  }
LAB_00aa47f0:
  *(int *)(param_1 + 0xf8) = iVar12;
  if (*puVar21 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
  }
  *puVar21 = (ulong)param_2;
  puVar21[1] = uVar11;
  return uVar11;
}

