// 功能：功能未能确认；可见将 1 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00995990
// address: 0x995990
// body: available
// range: 0x995990-0x995f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00995990(long *param_1,ulong param_2,undefined1 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  
  *(undefined1 *)(param_1 + 3) = 1;
  uVar11 = *(uint *)(param_1 + 2);
  iVar3 = (int)param_1[1];
  puVar18 = (ulong *)*param_1;
  if (uVar11 != 0) {
    uVar6 = uVar11 - 1;
    uVar5 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar12 = (ulong)(uVar6 & uVar5);
    puVar7 = puVar18 + uVar12 * 2;
    uVar10 = puVar18[uVar12 * 2];
    if (param_2 == uVar10) {
LAB_009959e4:
      return (int)puVar7[1];
    }
    if (uVar10 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar14 = puVar7;
        }
        uVar1 = (int)uVar12 + iVar9;
        iVar9 = iVar9 + 1;
        uVar12 = (ulong)(uVar1 & uVar6);
        puVar7 = puVar18 + uVar12 * 2;
        uVar10 = puVar18[uVar12 * 2];
        if (param_2 == uVar10) goto LAB_009959e4;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar14 != (ulong *)0x0) {
        puVar7 = puVar14;
      }
    }
    iVar9 = iVar3 + 1;
    if ((uint)(iVar9 * 4) < uVar11 * 3) {
      if ((uVar11 - *(int *)((long)param_1 + 0xc)) - iVar9 <= uVar11 >> 3) {
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
        if (uVar6 < 0x40) {
          uVar6 = 0x40;
        }
        *(uint *)(param_1 + 2) = uVar6;
        puVar8 = operator_new((ulong)uVar6 << 4);
        *param_1 = (long)puVar8;
        if (puVar18 == (ulong *)0x0) {
          uVar11 = *(uint *)(param_1 + 2);
          *(undefined4 *)(param_1 + 1) = 0;
          *(undefined4 *)((long)param_1 + 0xc) = 0;
          puVar2 = puVar8 + (ulong)uVar11 * 2;
          if (puVar8 == puVar2) {
            iVar9 = 1;
          }
          else {
            do {
              if (puVar8 != (undefined8 *)0x0) {
                *puVar8 = 0xfffffffffffffff8;
              }
              puVar8 = puVar8 + 2;
            } while (puVar2 != puVar8);
            puVar8 = (undefined8 *)*param_1;
            uVar11 = *(uint *)(param_1 + 2);
            iVar9 = (int)param_1[1] + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 1) = 0;
          *(undefined4 *)((long)param_1 + 0xc) = 0;
          puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 2;
          for (; puVar7 = puVar18, puVar8 != puVar2; puVar8 = puVar8 + 2) {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
          }
          for (; puVar7 != puVar18 + (ulong)uVar11 * 2; puVar7 = puVar7 + 2) {
            uVar10 = *puVar7;
            if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
              lVar13 = *param_1;
              if ((int)param_1[2] == 0) goto LAB_00995b68;
              uVar6 = (int)param_1[2] - 1;
              uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar6);
              puVar14 = (ulong *)(lVar13 + uVar12 * 0x10);
              uVar16 = *(ulong *)(lVar13 + uVar12 * 0x10);
              if ((uVar10 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                iVar9 = 1;
                puVar17 = (ulong *)0x0;
                do {
                  if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                    puVar17 = puVar14;
                  }
                  uVar1 = (int)uVar12 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar12 = (ulong)(uVar1 & uVar6);
                  puVar14 = (ulong *)(lVar13 + uVar12 * 0x10);
                  uVar16 = *(ulong *)(lVar13 + uVar12 * 0x10);
                  if (uVar10 == uVar16) goto LAB_00995c24;
                } while (uVar16 != 0xfffffffffffffff8);
                if (puVar17 != (ulong *)0x0) {
                  puVar14 = puVar17;
                }
              }
LAB_00995c24:
              *puVar14 = uVar10;
              puVar14[1] = puVar7[1];
              *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            }
          }
          operator_delete(puVar18);
          puVar8 = (undefined8 *)*param_1;
          uVar11 = *(uint *)(param_1 + 2);
          iVar9 = (int)param_1[1] + 1;
        }
        if (uVar11 != 0) {
          uVar12 = (ulong)(uVar11 - 1 & uVar5);
          puVar7 = puVar8 + uVar12 * 2;
          uVar10 = puVar8[uVar12 * 2];
          if ((param_2 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
            iVar15 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar18 = puVar7;
              }
              uVar5 = (int)uVar12 + iVar15;
              iVar15 = iVar15 + 1;
              uVar12 = (ulong)(uVar5 & uVar11 - 1);
              puVar7 = puVar8 + uVar12 * 2;
              uVar10 = puVar8[uVar12 * 2];
              if (param_2 == uVar10) goto LAB_00995a30;
            } while (uVar10 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar7 = puVar18;
            }
          }
          goto LAB_00995a30;
        }
        goto LAB_00995d04;
      }
      goto LAB_00995a30;
    }
  }
  uVar5 = uVar11 * 2 - 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar5;
  puVar8 = operator_new((ulong)uVar5 << 4);
  *param_1 = (long)puVar8;
  if (puVar18 == (ulong *)0x0) {
    uVar11 = *(uint *)(param_1 + 2);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar8 + (ulong)uVar11 * 2;
    if (puVar8 == puVar2) {
      iVar9 = 1;
    }
    else {
      do {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
        puVar8 = puVar8 + 2;
      } while (puVar2 != puVar8);
      puVar8 = (undefined8 *)*param_1;
      uVar11 = *(uint *)(param_1 + 2);
      iVar9 = (int)param_1[1] + 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 2;
    for (; puVar7 = puVar18, puVar8 != puVar2; puVar8 = puVar8 + 2) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
    }
    for (; puVar7 != puVar18 + (ulong)uVar11 * 2; puVar7 = puVar7 + 2) {
      uVar10 = *puVar7;
      if ((uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
        lVar13 = *param_1;
        if ((int)param_1[2] == 0) {
LAB_00995b68:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x995b74);
          uRam0000000000000000 = uVar10;
          (*pcVar4)();
        }
        uVar5 = (int)param_1[2] - 1;
        uVar12 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar5);
        puVar14 = (ulong *)(lVar13 + uVar12 * 0x10);
        uVar16 = *(ulong *)(lVar13 + uVar12 * 0x10);
        if ((uVar10 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar9 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar17 = puVar14;
            }
            uVar6 = (int)uVar12 + iVar9;
            iVar9 = iVar9 + 1;
            uVar12 = (ulong)(uVar6 & uVar5);
            puVar14 = (ulong *)(lVar13 + uVar12 * 0x10);
            uVar16 = *(ulong *)(lVar13 + uVar12 * 0x10);
            if (uVar10 == uVar16) goto LAB_00995b24;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar17 != (ulong *)0x0) {
            puVar14 = puVar17;
          }
        }
LAB_00995b24:
        *puVar14 = uVar10;
        puVar14[1] = puVar7[1];
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
    }
    operator_delete(puVar18);
    puVar8 = (undefined8 *)*param_1;
    uVar11 = *(uint *)(param_1 + 2);
    iVar9 = (int)param_1[1] + 1;
  }
  if (uVar11 == 0) {
LAB_00995d04:
    *(int *)(param_1 + 1) = iVar9;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x995d14);
    (*pcVar4)();
  }
  uVar10 = (ulong)(uVar11 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  puVar7 = puVar8 + uVar10 * 2;
  uVar12 = puVar8[uVar10 * 2];
  if ((param_2 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
    iVar15 = 1;
    puVar18 = (ulong *)0x0;
    do {
      if ((puVar18 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
        puVar18 = puVar7;
      }
      uVar5 = (int)uVar10 + iVar15;
      iVar15 = iVar15 + 1;
      uVar10 = (ulong)(uVar5 & uVar11 - 1);
      puVar7 = puVar8 + uVar10 * 2;
      uVar12 = puVar8[uVar10 * 2];
      if (param_2 == uVar12) goto LAB_00995a30;
    } while (uVar12 != 0xfffffffffffffff8);
    if (puVar18 != (ulong *)0x0) {
      puVar7 = puVar18;
    }
  }
LAB_00995a30:
  *(int *)(param_1 + 1) = iVar9;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar7 = param_2;
  *(int *)(puVar7 + 1) = iVar3;
  *(undefined1 *)((long)puVar7 + 0xc) = param_3;
  return iVar3;
}

