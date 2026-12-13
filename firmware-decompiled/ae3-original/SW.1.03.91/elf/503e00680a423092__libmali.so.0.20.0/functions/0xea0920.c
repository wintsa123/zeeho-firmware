// 功能：功能未能确认；可见将 0 写入 plVar19 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ea0920
// address: 0xea0920
// body: available
// range: 0xea0920-0xea0ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00ea0920(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong *puVar18;
  long *plVar19;
  ulong *puVar20;
  
  plVar19 = *(long **)(param_1 + 0x178);
  if (plVar19 == (long *)0x0) {
    plVar19 = operator_new(0x18);
    *plVar19 = 0;
    *(undefined4 *)(plVar19 + 1) = 0;
    *(undefined4 *)((long)plVar19 + 0xc) = 0;
    *(undefined4 *)(plVar19 + 2) = 0;
    *(long **)(param_1 + 0x178) = plVar19;
  }
  uVar12 = *(uint *)(plVar19 + 2);
  puVar20 = (ulong *)*plVar19;
  uVar6 = (uint)param_2;
  if (uVar12 == 0) {
LAB_00ea0a40:
    uVar5 = uVar12 * 2 - 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(plVar19 + 2) = uVar5;
    puVar9 = operator_new((ulong)uVar5 << 4);
    *plVar19 = (long)puVar9;
    if (puVar20 == (ulong *)0x0) {
      uVar12 = *(uint *)(plVar19 + 2);
      *(undefined4 *)(plVar19 + 1) = 0;
      *(undefined4 *)((long)plVar19 + 0xc) = 0;
      puVar2 = puVar9 + (ulong)uVar12 * 2;
      if (puVar9 != puVar2) {
        do {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
          puVar9 = puVar9 + 2;
        } while (puVar2 != puVar9);
        goto LAB_00ea0c30;
      }
      iVar10 = 1;
    }
    else {
      *(undefined4 *)(plVar19 + 1) = 0;
      *(undefined4 *)((long)plVar19 + 0xc) = 0;
      puVar2 = puVar9 + (ulong)*(uint *)(plVar19 + 2) * 2;
      for (; puVar14 = puVar20, puVar9 != puVar2; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      for (; puVar14 != puVar20 + (ulong)uVar12 * 2; puVar14 = puVar14 + 2) {
        uVar7 = *puVar14;
        if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          lVar13 = *plVar19;
          if ((int)plVar19[2] == 0) goto LAB_00ea0b30;
          uVar5 = (int)plVar19[2] - 1;
          uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
          puVar16 = (ulong *)(lVar13 + uVar11 * 0x10);
          uVar17 = *(ulong *)(lVar13 + uVar11 * 0x10);
          if ((uVar7 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
            iVar10 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar18 = puVar16;
              }
              uVar3 = (int)uVar11 + iVar10;
              iVar10 = iVar10 + 1;
              uVar11 = (ulong)(uVar3 & uVar5);
              puVar16 = (ulong *)(lVar13 + uVar11 * 0x10);
              uVar17 = *(ulong *)(lVar13 + uVar11 * 0x10);
              if (uVar7 == uVar17) goto LAB_00ea0aec;
            } while (uVar17 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar16 = puVar18;
            }
          }
LAB_00ea0aec:
          *puVar16 = uVar7;
          puVar16[1] = puVar14[1];
          *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
        }
      }
      operator_delete(puVar20);
LAB_00ea0c30:
      puVar9 = (undefined8 *)*plVar19;
      uVar12 = *(uint *)(plVar19 + 2);
      iVar10 = (int)plVar19[1] + 1;
    }
    if (uVar12 == 0) {
LAB_00ea0cb8:
      *(int *)(plVar19 + 1) = iVar10;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xea0cc8);
      (*pcVar4)();
    }
    uVar7 = (ulong)(uVar12 - 1 & (uVar6 >> 4 ^ uVar6 >> 9));
    puVar20 = puVar9 + uVar7 * 2;
    uVar11 = puVar9[uVar7 * 2];
    puVar16 = puVar20;
    if ((param_2 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
      iVar15 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar14 = puVar20;
        }
        uVar6 = (int)uVar7 + iVar15;
        iVar15 = iVar15 + 1;
        uVar7 = (ulong)(uVar6 & uVar12 - 1);
        puVar20 = puVar9 + uVar7 * 2;
        uVar11 = puVar9[uVar7 * 2];
        puVar16 = puVar20;
        if (param_2 == uVar11) goto LAB_00ea09c4;
      } while (uVar11 != 0xfffffffffffffff8);
      puVar16 = puVar14;
      if (puVar14 == (ulong *)0x0) {
        puVar16 = puVar20;
      }
    }
  }
  else {
    uVar3 = uVar12 - 1;
    uVar5 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar11 = (ulong)(uVar3 & uVar5);
    puVar14 = puVar20 + uVar11 * 2;
    uVar7 = puVar20[uVar11 * 2];
    puVar16 = puVar14;
    if (param_2 == uVar7) {
LAB_00ea0970:
      if ((void *)puVar16[1] != (void *)0x0) {
        return (void *)puVar16[1];
      }
      goto LAB_00ea09e8;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar14 = puVar16;
        }
        uVar1 = (int)uVar11 + iVar10;
        iVar10 = iVar10 + 1;
        uVar11 = (ulong)(uVar1 & uVar3);
        puVar16 = puVar20 + uVar11 * 2;
        uVar7 = puVar20[uVar11 * 2];
        if (param_2 == uVar7) goto LAB_00ea0970;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar14 == (ulong *)0x0) {
        puVar14 = puVar16;
      }
    }
    iVar10 = (int)plVar19[1] + 1;
    if (uVar12 * 3 <= (uint)(iVar10 * 4)) goto LAB_00ea0a40;
    puVar16 = puVar14;
    if ((uVar12 - *(int *)((long)plVar19 + 0xc)) - iVar10 <= uVar12 >> 3) {
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar6 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(plVar19 + 2) = uVar6;
      puVar9 = operator_new((ulong)uVar6 << 4);
      *(undefined4 *)(plVar19 + 1) = 0;
      *plVar19 = (long)puVar9;
      *(undefined4 *)((long)plVar19 + 0xc) = 0;
      uVar6 = *(uint *)(plVar19 + 2);
      if (puVar20 == (ulong *)0x0) {
        puVar2 = puVar9 + (ulong)uVar6 * 2;
        if (puVar9 != puVar2) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 2;
          } while (puVar2 != puVar9);
          goto LAB_00ea0cd0;
        }
        iVar10 = 1;
      }
      else {
        puVar2 = puVar9 + (ulong)uVar6 * 2;
        for (; puVar14 = puVar20, puVar9 != puVar2; puVar9 = puVar9 + 2) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
        }
        for (; puVar14 != puVar20 + (ulong)uVar12 * 2; puVar14 = puVar14 + 2) {
          uVar7 = *puVar14;
          if ((uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
            lVar13 = *plVar19;
            if ((int)plVar19[2] == 0) {
LAB_00ea0b30:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xea0b3c);
              uRam0000000000000000 = uVar7;
              (*pcVar4)();
            }
            uVar6 = (int)plVar19[2] - 1;
            uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar6);
            puVar16 = (ulong *)(lVar13 + uVar11 * 0x10);
            uVar17 = *(ulong *)(lVar13 + uVar11 * 0x10);
            if ((uVar7 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
              iVar10 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                  puVar18 = puVar16;
                }
                uVar3 = (int)uVar11 + iVar10;
                iVar10 = iVar10 + 1;
                uVar11 = (ulong)(uVar3 & uVar6);
                puVar16 = (ulong *)(lVar13 + uVar11 * 0x10);
                uVar17 = *(ulong *)(lVar13 + uVar11 * 0x10);
                if (uVar7 == uVar17) goto LAB_00ea0be0;
              } while (uVar17 != 0xfffffffffffffff8);
              if (puVar18 != (ulong *)0x0) {
                puVar16 = puVar18;
              }
            }
LAB_00ea0be0:
            *puVar16 = uVar7;
            puVar16[1] = puVar14[1];
            *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
          }
        }
        operator_delete(puVar20);
LAB_00ea0cd0:
        puVar9 = (undefined8 *)*plVar19;
        uVar6 = *(uint *)(plVar19 + 2);
        iVar10 = (int)plVar19[1] + 1;
      }
      if (uVar6 == 0) goto LAB_00ea0cb8;
      uVar11 = (ulong)(uVar6 - 1 & uVar5);
      puVar16 = puVar9 + uVar11 * 2;
      uVar7 = puVar9[uVar11 * 2];
      if ((param_2 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
            puVar20 = puVar16;
          }
          uVar12 = (int)uVar11 + iVar15;
          iVar15 = iVar15 + 1;
          uVar11 = (ulong)(uVar12 & uVar6 - 1);
          puVar16 = puVar9 + uVar11 * 2;
          uVar7 = puVar9[uVar11 * 2];
          if (param_2 == uVar7) goto LAB_00ea09c4;
        } while (uVar7 != 0xfffffffffffffff8);
        if (puVar20 != (ulong *)0x0) {
          puVar16 = puVar20;
        }
      }
    }
  }
LAB_00ea09c4:
  *(int *)(plVar19 + 1) = iVar10;
  if (*puVar16 != 0xfffffffffffffff8) {
    *(int *)((long)plVar19 + 0xc) = *(int *)((long)plVar19 + 0xc) + -1;
  }
  *puVar16 = param_2;
  puVar16[1] = 0;
LAB_00ea09e8:
  pvVar8 = malloc((long)(*(int *)(param_2 + 0xc) + -1) * 8 + 0x18);
  if (pvVar8 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    puVar16[1] = 0;
    pvVar8 = (void *)0x0;
  }
  else {
    puVar16[1] = (ulong)pvVar8;
    FUN_00e9ff80(pvVar8,param_2,param_1);
  }
  return pvVar8;
}

