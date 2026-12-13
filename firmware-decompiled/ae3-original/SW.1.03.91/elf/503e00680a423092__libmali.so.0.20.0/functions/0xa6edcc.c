// 功能：功能未能确认；可见将 0 写入 param_3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a6edcc
// address: 0xa6edcc
// body: available
// range: 0xa6edcc-0xa6f483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6edcc(ulong *param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong *puVar13;
  ulong uVar14;
  int iVar15;
  ulong *puVar16;
  long lVar17;
  ulong *puVar18;
  ulong local_8;
  
  uVar12 = *(uint *)(param_3 + 2);
  puVar18 = (ulong *)*param_3;
  uVar5 = (uint)param_2;
  if (uVar12 == 0) {
LAB_00a6f0ec:
    uVar6 = uVar12 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_3 + 2) = uVar6;
    puVar8 = operator_new((ulong)uVar6 << 4);
    *param_3 = (long)puVar8;
    if (puVar18 == (ulong *)0x0) {
      uVar12 = *(uint *)(param_3 + 2);
      *(undefined4 *)(param_3 + 1) = 0;
      *(undefined4 *)((long)param_3 + 0xc) = 0;
      puVar2 = puVar8 + (ulong)uVar12 * 2;
      if (puVar8 != puVar2) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
          puVar8 = puVar8 + 2;
        } while (puVar2 != puVar8);
        goto LAB_00a6f1e8;
      }
      iVar9 = 1;
    }
    else {
      *(undefined4 *)(param_3 + 1) = 0;
      *(undefined4 *)((long)param_3 + 0xc) = 0;
      puVar2 = puVar8 + (ulong)*(uint *)(param_3 + 2) * 2;
      for (; puVar7 = puVar18, puVar8 != puVar2; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      for (; puVar7 != puVar18 + (ulong)uVar12 * 2; puVar7 = puVar7 + 2) {
        uVar10 = *puVar7;
        if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
          lVar17 = *param_3;
          if ((int)param_3[2] == 0) goto LAB_00a6f0e0;
          uVar6 = (int)param_3[2] - 1;
          uVar11 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
          puVar13 = (ulong *)(lVar17 + uVar11 * 0x10);
          uVar14 = *(ulong *)(lVar17 + uVar11 * 0x10);
          if ((uVar10 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar16 = puVar13;
              }
              uVar3 = (int)uVar11 + iVar9;
              iVar9 = iVar9 + 1;
              uVar11 = (ulong)(uVar3 & uVar6);
              puVar13 = (ulong *)(lVar17 + uVar11 * 0x10);
              uVar14 = *(ulong *)(lVar17 + uVar11 * 0x10);
              if (uVar10 == uVar14) goto LAB_00a6f198;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar16 != (ulong *)0x0) {
              puVar13 = puVar16;
            }
          }
LAB_00a6f198:
          *puVar13 = uVar10;
          puVar13[1] = puVar7[1];
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
      }
      operator_delete(puVar18);
LAB_00a6f1e8:
      puVar8 = (undefined8 *)*param_3;
      uVar12 = *(uint *)(param_3 + 2);
      iVar9 = (int)param_3[1] + 1;
    }
    if (uVar12 == 0) {
LAB_00a6f270:
      *(int *)(param_3 + 1) = iVar9;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xa6f280);
      (*pcVar4)();
    }
    uVar10 = (ulong)(uVar12 - 1 & (uVar5 >> 4 ^ uVar5 >> 9));
    puVar7 = puVar8 + uVar10 * 2;
    uVar11 = puVar8[uVar10 * 2];
    if ((param_2 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
      iVar15 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar18 = puVar7;
        }
        uVar5 = (int)uVar10 + iVar15;
        iVar15 = iVar15 + 1;
        uVar10 = (ulong)(uVar5 & uVar12 - 1);
        puVar7 = puVar8 + uVar10 * 2;
        uVar11 = puVar8[uVar10 * 2];
        if (param_2 == uVar11) goto LAB_00a6efd0;
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar18 != (ulong *)0x0) {
        puVar7 = puVar18;
      }
    }
  }
  else {
    uVar3 = uVar12 - 1;
    uVar6 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar5 >> 9;
    uVar11 = (ulong)(uVar3 & uVar6);
    puVar7 = puVar18 + uVar11 * 2;
    uVar10 = puVar18[uVar11 * 2];
    if (param_2 == uVar10) goto LAB_00a6ee18;
    if (uVar10 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar13 = puVar7;
        }
        uVar1 = (int)uVar11 + iVar9;
        iVar9 = iVar9 + 1;
        uVar11 = (ulong)(uVar1 & uVar3);
        puVar7 = puVar18 + uVar11 * 2;
        uVar10 = puVar18[uVar11 * 2];
        if (param_2 == uVar10) goto LAB_00a6ee18;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar7 = puVar13;
      }
    }
    iVar9 = (int)param_3[1] + 1;
    if (uVar12 * 3 <= (uint)(iVar9 * 4)) goto LAB_00a6f0ec;
    if ((uVar12 - *(int *)((long)param_3 + 0xc)) - iVar9 <= uVar12 >> 3) {
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_3 + 2) = uVar5;
      puVar8 = operator_new((ulong)uVar5 << 4);
      *param_3 = (long)puVar8;
      if (puVar18 == (ulong *)0x0) {
        uVar12 = *(uint *)(param_3 + 2);
        *(undefined4 *)(param_3 + 1) = 0;
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        puVar2 = puVar8 + (ulong)uVar12 * 2;
        if (puVar8 != puVar2) {
          do {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
            puVar8 = puVar8 + 2;
          } while (puVar2 != puVar8);
          goto LAB_00a6f294;
        }
        iVar9 = 1;
      }
      else {
        *(undefined4 *)(param_3 + 1) = 0;
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        puVar2 = puVar8 + (ulong)*(uint *)(param_3 + 2) * 2;
        for (; puVar7 = puVar18, puVar8 != puVar2; puVar8 = puVar8 + 2) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
        }
        for (; puVar7 != puVar18 + (ulong)uVar12 * 2; puVar7 = puVar7 + 2) {
          uVar10 = *puVar7;
          if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
            lVar17 = *param_3;
            if ((int)param_3[2] == 0) {
LAB_00a6f0e0:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xa6f0ec);
              uRam0000000000000000 = uVar10;
              (*pcVar4)();
            }
            uVar5 = (int)param_3[2] - 1;
            uVar11 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
            puVar13 = (ulong *)(lVar17 + uVar11 * 0x10);
            uVar14 = *(ulong *)(lVar17 + uVar11 * 0x10);
            if ((uVar10 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar16 = puVar13;
                }
                uVar3 = (int)uVar11 + iVar9;
                iVar9 = iVar9 + 1;
                uVar11 = (ulong)(uVar3 & uVar5);
                puVar13 = (ulong *)(lVar17 + uVar11 * 0x10);
                uVar14 = *(ulong *)(lVar17 + uVar11 * 0x10);
                if (uVar10 == uVar14) goto LAB_00a6f09c;
              } while (uVar14 != 0xfffffffffffffff8);
              if (puVar16 != (ulong *)0x0) {
                puVar13 = puVar16;
              }
            }
LAB_00a6f09c:
            *puVar13 = uVar10;
            puVar13[1] = puVar7[1];
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
        }
        operator_delete(puVar18);
LAB_00a6f294:
        puVar8 = (undefined8 *)*param_3;
        uVar12 = *(uint *)(param_3 + 2);
        iVar9 = (int)param_3[1] + 1;
      }
      if (uVar12 == 0) goto LAB_00a6f270;
      uVar11 = (ulong)(uVar12 - 1 & uVar6);
      puVar7 = puVar8 + uVar11 * 2;
      uVar10 = puVar8[uVar11 * 2];
      if ((param_2 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar18 = puVar7;
          }
          uVar5 = (int)uVar11 + iVar15;
          iVar15 = iVar15 + 1;
          uVar11 = (ulong)(uVar5 & uVar12 - 1);
          puVar7 = puVar8 + uVar11 * 2;
          uVar10 = puVar8[uVar11 * 2];
          if (param_2 == uVar10) goto LAB_00a6efd0;
        } while (uVar10 != 0xfffffffffffffff8);
        if (puVar18 != (ulong *)0x0) {
          puVar7 = puVar18;
        }
      }
    }
  }
LAB_00a6efd0:
  *(int *)(param_3 + 1) = iVar9;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
  }
  *puVar7 = param_2;
  puVar7[1] = 0;
LAB_00a6ee18:
  puVar7[1] = (ulong)param_1;
  if (param_1 == (ulong *)0x0) {
    return;
  }
  do {
    puVar18 = (ulong *)param_1[5];
    local_8 = param_2;
    if (puVar18 == (ulong *)param_1[6]) {
      FUN_00604f24(param_1 + 4,&local_8);
    }
    else {
      if (puVar18 == (ulong *)0x0) {
        uVar10 = 0;
      }
      else {
        *puVar18 = param_2;
        uVar10 = param_1[5];
      }
      param_1[5] = uVar10 + 8;
    }
    puVar18 = (ulong *)param_1[7];
    if (puVar18 == (ulong *)param_1[8]) {
      uVar12 = *(uint *)((long)param_1 + 0x4c);
      puVar7 = puVar18 + uVar12;
      if (puVar18 == puVar7) {
LAB_00a6ee2c:
        if ((uint)param_1[9] <= uVar12) goto LAB_00a6ee38;
        *(uint *)((long)param_1 + 0x4c) = uVar12 + 1;
        *puVar7 = local_8;
        uVar10 = param_1[7];
        puVar13 = (ulong *)(uVar10 + (ulong)(*(int *)((long)param_1 + 0x4c) - 1) * 8);
        goto LAB_00a6ee44;
      }
      puVar13 = (ulong *)0x0;
      uVar10 = *puVar18;
      while (uVar10 != local_8) {
        if (uVar10 == 0xfffffffffffffffe) {
          puVar13 = puVar18;
        }
        puVar18 = puVar18 + 1;
        if (puVar7 == puVar18) {
          if (puVar13 == (ulong *)0x0) goto LAB_00a6ee2c;
          *puVar13 = local_8;
          *(int *)(param_1 + 10) = (int)param_1[10] + -1;
          uVar10 = param_1[7];
          goto LAB_00a6ee44;
        }
        uVar10 = *puVar18;
      }
    }
    else {
LAB_00a6ee38:
      puVar13 = (ulong *)FUN_00ffdf30(param_1 + 7);
      uVar10 = param_1[7];
LAB_00a6ee44:
      puVar18 = puVar13;
      if (param_1[8] == uVar10) {
        puVar7 = (ulong *)(uVar10 + (ulong)*(uint *)((long)param_1 + 0x4c) * 8);
      }
      else {
        puVar7 = (ulong *)(param_1[8] + (ulong)(uint)param_1[9] * 8);
      }
    }
    if ((puVar7 == puVar18) || (1 < *puVar18 + 2)) {
LAB_00a6ee70:
      param_1 = (ulong *)*param_1;
      if (param_1 == (ulong *)0x0) {
        return;
      }
    }
    else {
      do {
        puVar18 = puVar18 + 1;
        if (puVar18 == puVar7) goto LAB_00a6ee70;
      } while (*puVar18 + 2 < 2);
      param_1 = (ulong *)*param_1;
      if (param_1 == (ulong *)0x0) {
        return;
      }
    }
  } while( true );
}

