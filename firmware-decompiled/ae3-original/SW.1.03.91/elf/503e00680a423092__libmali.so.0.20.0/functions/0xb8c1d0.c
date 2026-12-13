// 功能：功能未能确认；可见将 param_3 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b8c1d0
// address: 0xb8c1d0
// body: available
// range: 0xb8c1d0-0xb8c777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b8c1d0(undefined8 *param_1,ulong param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  long *plVar17;
  ulong *puVar18;
  
  plVar17 = (long *)*param_1;
  uVar11 = *(uint *)(plVar17 + 2);
  puVar18 = (ulong *)*plVar17;
  if (uVar11 != 0) {
    uVar5 = uVar11 - 1;
    uVar4 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar10 = (ulong)(uVar4 & uVar5);
    puVar6 = puVar18 + uVar10 * 2;
    uVar8 = puVar18[uVar10 * 2];
    if (uVar8 == param_2) {
LAB_00b8c210:
      *(undefined4 *)(puVar6 + 1) = param_3;
      return;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar13 = puVar6;
        }
        uVar1 = (int)uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = (ulong)(uVar1 & uVar5);
        puVar6 = puVar18 + uVar10 * 2;
        uVar8 = puVar18[uVar10 * 2];
        if (uVar8 == param_2) goto LAB_00b8c210;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar6 = puVar13;
      }
    }
    iVar9 = (int)plVar17[1] + 1;
    if ((uint)(iVar9 * 4) < uVar11 * 3) {
      if ((uVar11 - *(int *)((long)plVar17 + 0xc)) - iVar9 <= uVar11 >> 3) {
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(plVar17 + 2) = uVar5;
        puVar7 = operator_new((ulong)uVar5 << 4);
        *plVar17 = (long)puVar7;
        if (puVar18 == (ulong *)0x0) {
          uVar11 = *(uint *)(plVar17 + 2);
          *(undefined4 *)(plVar17 + 1) = 0;
          *(undefined4 *)((long)plVar17 + 0xc) = 0;
          puVar2 = puVar7 + (ulong)uVar11 * 2;
          if (puVar7 == puVar2) {
            iVar9 = 1;
          }
          else {
            do {
              if (puVar7 != (undefined8 *)0x0) {
                *puVar7 = 0xfffffffffffffff8;
              }
              puVar7 = puVar7 + 2;
            } while (puVar2 != puVar7);
            puVar7 = (undefined8 *)*plVar17;
            uVar11 = *(uint *)(plVar17 + 2);
            iVar9 = (int)plVar17[1] + 1;
          }
        }
        else {
          *(undefined4 *)(plVar17 + 1) = 0;
          *(undefined4 *)((long)plVar17 + 0xc) = 0;
          puVar2 = puVar7 + (ulong)*(uint *)(plVar17 + 2) * 2;
          for (; puVar6 = puVar18, puVar7 != puVar2; puVar7 = puVar7 + 2) {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
          }
          for (; puVar6 != puVar18 + (ulong)uVar11 * 2; puVar6 = puVar6 + 2) {
            uVar8 = *puVar6;
            if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
              lVar12 = *plVar17;
              if ((int)plVar17[2] == 0) goto LAB_00b8c394;
              uVar5 = (int)plVar17[2] - 1;
              uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar5);
              puVar13 = (ulong *)(lVar12 + uVar10 * 0x10);
              uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
              if ((uVar8 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                iVar9 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar16 = puVar13;
                  }
                  uVar1 = (int)uVar10 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar10 = (ulong)(uVar1 & uVar5);
                  puVar13 = (ulong *)(lVar12 + uVar10 * 0x10);
                  uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
                  if (uVar8 == uVar15) goto LAB_00b8c458;
                } while (uVar15 != 0xfffffffffffffff8);
                if (puVar16 != (ulong *)0x0) {
                  puVar13 = puVar16;
                }
              }
LAB_00b8c458:
              *puVar13 = uVar8;
              *(int *)(puVar13 + 1) = (int)puVar6[1];
              *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
            }
          }
          operator_delete(puVar18);
          puVar7 = (undefined8 *)*plVar17;
          uVar11 = *(uint *)(plVar17 + 2);
          iVar9 = (int)plVar17[1] + 1;
        }
        if (uVar11 != 0) {
          uVar10 = (ulong)(uVar11 - 1 & uVar4);
          puVar6 = puVar7 + uVar10 * 2;
          uVar8 = puVar7[uVar10 * 2];
          if ((uVar8 != param_2) && (uVar8 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                puVar18 = puVar6;
              }
              uVar4 = (int)uVar10 + iVar14;
              iVar14 = iVar14 + 1;
              uVar10 = (ulong)(uVar4 & uVar11 - 1);
              puVar6 = puVar7 + uVar10 * 2;
              uVar8 = puVar7[uVar10 * 2];
              if (uVar8 == param_2) goto LAB_00b8c25c;
            } while (uVar8 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              puVar6 = puVar18;
            }
          }
          goto LAB_00b8c25c;
        }
        goto LAB_00b8c540;
      }
      goto LAB_00b8c25c;
    }
  }
  uVar4 = uVar11 * 2 - 1;
  uVar4 = uVar4 | uVar4 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(plVar17 + 2) = uVar4;
  puVar7 = operator_new((ulong)uVar4 << 4);
  *plVar17 = (long)puVar7;
  if (puVar18 == (ulong *)0x0) {
    uVar11 = *(uint *)(plVar17 + 2);
    *(undefined4 *)(plVar17 + 1) = 0;
    *(undefined4 *)((long)plVar17 + 0xc) = 0;
    puVar2 = puVar7 + (ulong)uVar11 * 2;
    if (puVar7 == puVar2) {
      iVar9 = 1;
    }
    else {
      do {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
        puVar7 = puVar7 + 2;
      } while (puVar2 != puVar7);
      puVar7 = (undefined8 *)*plVar17;
      uVar11 = *(uint *)(plVar17 + 2);
      iVar9 = (int)plVar17[1] + 1;
    }
  }
  else {
    *(undefined4 *)(plVar17 + 1) = 0;
    *(undefined4 *)((long)plVar17 + 0xc) = 0;
    puVar2 = puVar7 + (ulong)*(uint *)(plVar17 + 2) * 2;
    for (; puVar6 = puVar18, puVar7 != puVar2; puVar7 = puVar7 + 2) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
    }
    for (; puVar6 != puVar18 + (ulong)uVar11 * 2; puVar6 = puVar6 + 2) {
      uVar8 = *puVar6;
      if ((uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
        lVar12 = *plVar17;
        if ((int)plVar17[2] == 0) {
LAB_00b8c394:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xb8c3a0);
          uRam0000000000000000 = uVar8;
          (*pcVar3)();
        }
        uVar4 = (int)plVar17[2] - 1;
        uVar10 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar4);
        puVar13 = (ulong *)(lVar12 + uVar10 * 0x10);
        uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
        if ((uVar8 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
          iVar9 = 1;
          puVar16 = (ulong *)0x0;
          do {
            if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
              puVar16 = puVar13;
            }
            uVar5 = (int)uVar10 + iVar9;
            iVar9 = iVar9 + 1;
            uVar10 = (ulong)(uVar5 & uVar4);
            puVar13 = (ulong *)(lVar12 + uVar10 * 0x10);
            uVar15 = *(ulong *)(lVar12 + uVar10 * 0x10);
            if (uVar8 == uVar15) goto LAB_00b8c350;
          } while (uVar15 != 0xfffffffffffffff8);
          if (puVar16 != (ulong *)0x0) {
            puVar13 = puVar16;
          }
        }
LAB_00b8c350:
        *puVar13 = uVar8;
        *(int *)(puVar13 + 1) = (int)puVar6[1];
        *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
      }
    }
    operator_delete(puVar18);
    puVar7 = (undefined8 *)*plVar17;
    uVar11 = *(uint *)(plVar17 + 2);
    iVar9 = (int)plVar17[1] + 1;
  }
  if (uVar11 == 0) {
LAB_00b8c540:
    *(int *)(plVar17 + 1) = iVar9;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xb8c550);
    (*pcVar3)();
  }
  uVar8 = (ulong)(uVar11 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  puVar6 = puVar7 + uVar8 * 2;
  uVar10 = puVar7[uVar8 * 2];
  if ((uVar10 != param_2) && (uVar10 != 0xfffffffffffffff8)) {
    iVar14 = 1;
    puVar18 = (ulong *)0x0;
    do {
      if ((puVar18 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
        puVar18 = puVar6;
      }
      uVar4 = (int)uVar8 + iVar14;
      iVar14 = iVar14 + 1;
      uVar8 = (ulong)(uVar4 & uVar11 - 1);
      puVar6 = puVar7 + uVar8 * 2;
      uVar10 = puVar7[uVar8 * 2];
      if (uVar10 == param_2) goto LAB_00b8c25c;
    } while (uVar10 != 0xfffffffffffffff8);
    if (puVar18 != (ulong *)0x0) {
      puVar6 = puVar18;
    }
  }
LAB_00b8c25c:
  *(int *)(plVar17 + 1) = iVar9;
  if (*puVar6 != 0xfffffffffffffff8) {
    *(int *)((long)plVar17 + 0xc) = *(int *)((long)plVar17 + 0xc) + -1;
  }
  *(undefined4 *)(puVar6 + 1) = 0;
  *puVar6 = param_2;
  *(undefined4 *)(puVar6 + 1) = param_3;
  return;
}

