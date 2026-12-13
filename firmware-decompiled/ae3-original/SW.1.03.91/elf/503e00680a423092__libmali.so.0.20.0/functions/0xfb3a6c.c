// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00fb3a6c
// address: 0xfb3a6c
// body: available
// range: 0xfb3a6c-0xfb3fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb3a6c(long *param_1,ulong *param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  
  uVar10 = *(uint *)(param_1 + 2);
  puVar16 = (ulong *)*param_1;
  if (uVar10 == 0) {
LAB_00fb3b24:
    uVar3 = uVar10 * 2 - 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar3;
    puVar5 = operator_new((ulong)uVar3 << 4);
    *param_1 = (long)puVar5;
    if (puVar16 == (ulong *)0x0) {
      uVar10 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar7 = puVar5 + (ulong)uVar10 * 2;
      if (puVar7 == puVar5) {
        iVar8 = 1;
      }
      else {
        do {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
          puVar5 = puVar5 + 2;
        } while (puVar7 != puVar5);
        puVar7 = (undefined8 *)*param_1;
        uVar10 = *(uint *)(param_1 + 2);
        iVar8 = (int)param_1[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar7 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; puVar4 = puVar16, puVar5 != puVar7; puVar5 = puVar5 + 2) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      for (; puVar4 != puVar16 + (ulong)uVar10 * 2; puVar4 = puVar4 + 2) {
        uVar6 = *puVar4;
        if ((uVar6 != 0xfffffffffffffff8) && (uVar6 != 0xfffffffffffffff0)) {
          lVar12 = *param_1;
          if ((int)param_1[2] == 0) goto LAB_00fb3c1c;
          uVar3 = (int)param_1[2] - 1;
          uVar9 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar3);
          puVar13 = (ulong *)(lVar12 + uVar9 * 0x10);
          uVar11 = *(ulong *)(lVar12 + uVar9 * 0x10);
          if ((uVar6 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar15 = puVar13;
              }
              uVar1 = (int)uVar9 + iVar8;
              iVar8 = iVar8 + 1;
              uVar9 = (ulong)(uVar1 & uVar3);
              puVar13 = (ulong *)(lVar12 + uVar9 * 0x10);
              uVar11 = *(ulong *)(lVar12 + uVar9 * 0x10);
              if (uVar6 == uVar11) goto LAB_00fb3bd8;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar13 = puVar15;
            }
          }
LAB_00fb3bd8:
          *puVar13 = uVar6;
          puVar13[1] = puVar4[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      operator_delete(puVar16);
      puVar7 = (undefined8 *)*param_1;
      uVar10 = *(uint *)(param_1 + 2);
      iVar8 = (int)param_1[1] + 1;
    }
    if (uVar10 == 0) {
LAB_00fb3dbc:
      *(int *)(param_1 + 1) = iVar8;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xfb3dcc);
      (*pcVar2)();
    }
    uVar9 = *param_2;
    uVar6 = (ulong)(uVar10 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
    puVar4 = puVar7 + uVar6 * 2;
    uVar11 = puVar7[uVar6 * 2];
    if ((uVar9 == uVar11) || (uVar11 == 0xfffffffffffffff8)) goto LAB_00fb3af0;
    iVar14 = 1;
    puVar16 = (ulong *)0x0;
    do {
      if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar16 = puVar4;
      }
      uVar3 = (int)uVar6 + iVar14;
      iVar14 = iVar14 + 1;
      uVar6 = (ulong)(uVar3 & uVar10 - 1);
      puVar4 = puVar7 + uVar6 * 2;
      uVar11 = puVar7[uVar6 * 2];
      if (uVar9 == uVar11) goto LAB_00fb3af0;
    } while (uVar11 != 0xfffffffffffffff8);
  }
  else {
    uVar9 = *param_2;
    uVar3 = uVar10 - 1;
    uVar6 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar3);
    puVar4 = puVar16 + uVar6 * 2;
    uVar11 = puVar16[uVar6 * 2];
    if (uVar9 == uVar11) {
      return;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar13 = puVar4;
        }
        uVar1 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar1 & uVar3);
        puVar4 = puVar16 + uVar6 * 2;
        uVar11 = puVar16[uVar6 * 2];
        if (uVar9 == uVar11) {
          return;
        }
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar4 = puVar13;
      }
    }
    iVar8 = (int)param_1[1] + 1;
    if (uVar10 * 3 <= (uint)(iVar8 * 4)) goto LAB_00fb3b24;
    if (uVar10 >> 3 < (uVar10 - *(int *)((long)param_1 + 0xc)) - iVar8) goto LAB_00fb3af0;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar3;
    puVar5 = operator_new((ulong)uVar3 << 4);
    *param_1 = (long)puVar5;
    if (puVar16 == (ulong *)0x0) {
      uVar10 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar7 = puVar5 + (ulong)uVar10 * 2;
      if (puVar7 == puVar5) {
        iVar8 = 1;
      }
      else {
        do {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
          puVar5 = puVar5 + 2;
        } while (puVar7 != puVar5);
        puVar7 = (undefined8 *)*param_1;
        uVar10 = *(uint *)(param_1 + 2);
        iVar8 = (int)param_1[1] + 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar7 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; puVar4 = puVar16, puVar5 != puVar7; puVar5 = puVar5 + 2) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      for (; puVar4 != puVar16 + (ulong)uVar10 * 2; puVar4 = puVar4 + 2) {
        uVar6 = *puVar4;
        if ((uVar6 != 0xfffffffffffffff8) && (uVar6 != 0xfffffffffffffff0)) {
          lVar12 = *param_1;
          if ((int)param_1[2] == 0) {
LAB_00fb3c1c:
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xfb3c28);
            uRam0000000000000000 = uVar6;
            (*pcVar2)();
          }
          uVar3 = (int)param_1[2] - 1;
          uVar9 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar3);
          puVar13 = (ulong *)(lVar12 + uVar9 * 0x10);
          uVar11 = *(ulong *)(lVar12 + uVar9 * 0x10);
          if ((uVar6 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
            iVar8 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar15 = puVar13;
              }
              uVar1 = (int)uVar9 + iVar8;
              iVar8 = iVar8 + 1;
              uVar9 = (ulong)(uVar1 & uVar3);
              puVar13 = (ulong *)(lVar12 + uVar9 * 0x10);
              uVar11 = *(ulong *)(lVar12 + uVar9 * 0x10);
              if (uVar6 == uVar11) goto LAB_00fb3cd8;
            } while (uVar11 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar13 = puVar15;
            }
          }
LAB_00fb3cd8:
          *puVar13 = uVar6;
          puVar13[1] = puVar4[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
      }
      operator_delete(puVar16);
      puVar7 = (undefined8 *)*param_1;
      uVar10 = *(uint *)(param_1 + 2);
      iVar8 = (int)param_1[1] + 1;
    }
    if (uVar10 == 0) goto LAB_00fb3dbc;
    uVar9 = *param_2;
    uVar6 = (ulong)(uVar10 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
    puVar4 = puVar7 + uVar6 * 2;
    uVar11 = puVar7[uVar6 * 2];
    if ((uVar9 == uVar11) || (uVar11 == 0xfffffffffffffff8)) goto LAB_00fb3af0;
    iVar14 = 1;
    puVar16 = (ulong *)0x0;
    do {
      if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar16 = puVar4;
      }
      uVar3 = (int)uVar6 + iVar14;
      iVar14 = iVar14 + 1;
      uVar6 = (ulong)(uVar3 & uVar10 - 1);
      puVar4 = puVar7 + uVar6 * 2;
      uVar11 = puVar7[uVar6 * 2];
      if (uVar9 == uVar11) goto LAB_00fb3af0;
    } while (uVar11 != 0xfffffffffffffff8);
  }
  if (puVar16 != (ulong *)0x0) {
    puVar4 = puVar16;
  }
LAB_00fb3af0:
  *(int *)(param_1 + 1) = iVar8;
  if (*puVar4 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar4 = *param_2;
  puVar4[1] = 0;
  return;
}

