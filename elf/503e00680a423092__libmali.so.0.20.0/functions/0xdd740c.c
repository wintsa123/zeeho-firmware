// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00dd740c
// address: 0xdd740c
// body: available
// range: 0xdd740c-0xdd7ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdd7488 to 0xdd71f8 FUN_00dd71f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd740c(long *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong *puVar21;
  byte *pbVar22;
  
  uVar3 = *(uint *)(param_1 + 2);
  uVar19 = *(ulong *)(param_2 + 0x28);
  lVar12 = *param_1;
  uVar8 = (uint)uVar19;
  if (uVar3 != 0) {
    uVar11 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ uVar8 >> 9) & uVar3 - 1);
    lVar5 = uVar11 * 0x10;
    if (uVar19 == *(ulong *)(lVar12 + lVar5)) {
LAB_00dd745c:
      if (lVar12 + lVar5 != lVar12 + (ulong)uVar3 * 0x10) {
        pbVar9 = *(byte **)(lVar12 + lVar5 + 8);
        goto LAB_00dd7470;
      }
    }
    else if (*(ulong *)(lVar12 + lVar5) != 0xfffffffffffffff8) {
      iVar14 = 1;
      do {
        uVar7 = (int)uVar11 + iVar14;
        iVar14 = iVar14 + 1;
        uVar11 = (ulong)(uVar7 & uVar3 - 1);
        lVar5 = uVar11 * 0x10;
        if (uVar19 == *(ulong *)(lVar12 + lVar5)) goto LAB_00dd745c;
      } while (*(ulong *)(lVar12 + lVar5) != 0xfffffffffffffff8);
    }
  }
  pbVar9 = operator_new(0x220);
  FUN_00dd6a60(pbVar9,uVar19);
  uVar3 = *(uint *)(param_1 + 2);
  puVar20 = (ulong *)*param_1;
  if (uVar3 == 0) {
LAB_00dd75ec:
    uVar7 = uVar3 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar7;
    puVar10 = operator_new((ulong)uVar7 << 4);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = (long)puVar10;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    uVar7 = *(uint *)(param_1 + 2);
    if (puVar20 == (ulong *)0x0) {
      puVar2 = puVar10 + (ulong)uVar7 * 2;
      if (puVar10 != puVar2) {
        do {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 2;
        } while (puVar2 != puVar10);
        uVar7 = *(uint *)(param_1 + 2);
      }
    }
    else {
      puVar2 = puVar10 + (ulong)uVar7 * 2;
      for (; puVar21 = puVar20, puVar10 != puVar2; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      for (; puVar21 != puVar20 + (ulong)uVar3 * 2; puVar21 = puVar21 + 2) {
        uVar11 = *puVar21;
        if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
          lVar12 = *param_1;
          if ((int)param_1[2] == 0) goto LAB_00dd7708;
          uVar7 = (int)param_1[2] - 1;
          uVar13 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar7);
          puVar15 = (ulong *)(lVar12 + uVar13 * 0x10);
          uVar16 = *(ulong *)(lVar12 + uVar13 * 0x10);
          puVar17 = puVar15;
          if ((uVar11 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar18 = puVar15;
              }
              uVar4 = (int)uVar13 + iVar14;
              iVar14 = iVar14 + 1;
              uVar13 = (ulong)(uVar4 & uVar7);
              puVar15 = (ulong *)(lVar12 + uVar13 * 0x10);
              uVar16 = *(ulong *)(lVar12 + uVar13 * 0x10);
              puVar17 = puVar15;
              if (uVar11 == uVar16) goto LAB_00dd76a0;
            } while (uVar16 != 0xfffffffffffffff8);
            puVar17 = puVar18;
            if (puVar18 == (ulong *)0x0) {
              puVar17 = puVar15;
            }
          }
LAB_00dd76a0:
          *puVar17 = uVar11;
          uVar11 = puVar21[1];
          puVar21[1] = 0;
          puVar17[1] = uVar11;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          pbVar22 = (byte *)puVar21[1];
          if (pbVar22 != (byte *)0x0) {
            if ((*pbVar22 & 1) == 0) {
              operator_delete(*(void **)(pbVar22 + 8));
            }
            operator_delete(pbVar22);
          }
        }
      }
      operator_delete(puVar20);
      uVar7 = *(uint *)(param_1 + 2);
    }
    lVar12 = *param_1;
    if (uVar7 == 0) {
LAB_00dd7878:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xdd7890);
      (*pcVar6)();
    }
    uVar11 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar7 - 1);
    puVar20 = (ulong *)(lVar12 + uVar11 * 0x10);
    uVar13 = *(ulong *)(lVar12 + uVar11 * 0x10);
    if ((uVar19 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
      iVar14 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar15 = puVar20;
        }
        uVar3 = (int)uVar11 + iVar14;
        iVar14 = iVar14 + 1;
        uVar11 = (ulong)(uVar3 & uVar7 - 1);
        puVar20 = (ulong *)(lVar12 + uVar11 * 0x10);
        uVar13 = *(ulong *)(lVar12 + uVar11 * 0x10);
        if (uVar19 == uVar13) goto LAB_00dd786c;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        iVar14 = (int)param_1[1] + 1;
        goto LAB_00dd757c;
      }
    }
LAB_00dd786c:
    puVar15 = puVar20;
    iVar14 = (int)param_1[1] + 1;
  }
  else {
    uVar4 = uVar3 - 1;
    uVar7 = uVar8 >> 4 ^ uVar8 >> 9;
    uVar13 = (ulong)(uVar7 & uVar4);
    puVar21 = puVar20 + uVar13 * 2;
    uVar11 = puVar20[uVar13 * 2];
    if (uVar19 == uVar11) {
LAB_00dd750c:
      if ((*pbVar9 & 1) == 0) {
        operator_delete(*(void **)(pbVar9 + 8));
      }
      operator_delete(pbVar9);
      pbVar9 = (byte *)puVar21[1];
      goto LAB_00dd7470;
    }
    if (uVar11 == 0xfffffffffffffff8) {
LAB_00dd7548:
      puVar15 = puVar21;
    }
    else {
      iVar14 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar15 = puVar21;
        }
        uVar1 = (int)uVar13 + iVar14;
        iVar14 = iVar14 + 1;
        uVar13 = (ulong)(uVar1 & uVar4);
        puVar21 = puVar20 + uVar13 * 2;
        uVar11 = puVar20[uVar13 * 2];
        if (uVar19 == uVar11) goto LAB_00dd750c;
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar15 == (ulong *)0x0) goto LAB_00dd7548;
    }
    iVar14 = (int)param_1[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar14 * 4)) goto LAB_00dd75ec;
    if ((uVar3 - *(int *)((long)param_1 + 0xc)) - iVar14 <= uVar3 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar8;
      puVar10 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(param_1 + 1) = 0;
      *param_1 = (long)puVar10;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      uVar8 = *(uint *)(param_1 + 2);
      if (puVar20 == (ulong *)0x0) {
        puVar2 = puVar10 + (ulong)uVar8 * 2;
        if (puVar10 != puVar2) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 2;
          } while (puVar2 != puVar10);
          uVar8 = *(uint *)(param_1 + 2);
        }
      }
      else {
        puVar2 = puVar10 + (ulong)uVar8 * 2;
        for (; puVar21 = puVar20, puVar10 != puVar2; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (; puVar21 != puVar20 + (ulong)uVar3 * 2; puVar21 = puVar21 + 2) {
          uVar11 = *puVar21;
          if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
            lVar12 = *param_1;
            if ((int)param_1[2] == 0) {
LAB_00dd7708:
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xdd7714);
              uRam0000000000000000 = uVar11;
              (*pcVar6)();
            }
            uVar8 = (int)param_1[2] - 1;
            uVar13 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar8);
            puVar15 = (ulong *)(lVar12 + uVar13 * 0x10);
            uVar16 = *(ulong *)(lVar12 + uVar13 * 0x10);
            if ((uVar11 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
              iVar14 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar17 = puVar15;
                }
                uVar4 = (int)uVar13 + iVar14;
                iVar14 = iVar14 + 1;
                uVar13 = (ulong)(uVar4 & uVar8);
                puVar15 = (ulong *)(lVar12 + uVar13 * 0x10);
                uVar16 = *(ulong *)(lVar12 + uVar13 * 0x10);
                if (uVar11 == uVar16) goto LAB_00dd77c0;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar17 != (ulong *)0x0) {
                puVar15 = puVar17;
              }
            }
LAB_00dd77c0:
            *puVar15 = uVar11;
            uVar11 = puVar21[1];
            puVar21[1] = 0;
            puVar15[1] = uVar11;
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            pbVar22 = (byte *)puVar21[1];
            if (pbVar22 != (byte *)0x0) {
              if ((*pbVar22 & 1) == 0) {
                operator_delete(*(void **)(pbVar22 + 8));
              }
              operator_delete(pbVar22);
            }
          }
        }
        operator_delete(puVar20);
        uVar8 = *(uint *)(param_1 + 2);
      }
      lVar12 = *param_1;
      if (uVar8 == 0) goto LAB_00dd7878;
      uVar13 = (ulong)(uVar7 & uVar8 - 1);
      puVar20 = (ulong *)(lVar12 + uVar13 * 0x10);
      uVar11 = *(ulong *)(lVar12 + uVar13 * 0x10);
      if ((uVar19 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar14 = 1;
        puVar15 = (ulong *)0x0;
        do {
          if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar15 = puVar20;
          }
          uVar3 = (int)uVar13 + iVar14;
          iVar14 = iVar14 + 1;
          uVar13 = (ulong)(uVar3 & uVar8 - 1);
          puVar20 = (ulong *)(lVar12 + uVar13 * 0x10);
          uVar11 = *(ulong *)(lVar12 + uVar13 * 0x10);
          if (uVar19 == uVar11) goto LAB_00dd786c;
        } while (uVar11 != 0xfffffffffffffff8);
        if (puVar15 != (ulong *)0x0) {
          iVar14 = (int)param_1[1] + 1;
          goto LAB_00dd757c;
        }
      }
      goto LAB_00dd786c;
    }
  }
LAB_00dd757c:
  *(int *)(param_1 + 1) = iVar14;
  if (*puVar15 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar15 = uVar19;
  puVar15[1] = (ulong)pbVar9;
LAB_00dd7470:
  FUN_00dd71f8(pbVar9,param_2,param_3);
  return;
}

