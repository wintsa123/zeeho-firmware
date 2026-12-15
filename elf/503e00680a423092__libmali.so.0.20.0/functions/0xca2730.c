// 功能：功能未能确认；可见将 0 写入 plVar18 偏移 0x103 处的操作。
// rea decompile_all
// name: FUN_00ca2730
// address: 0xca2730
// body: available
// range: 0xca2730-0xca2d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00ca2730(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  int iVar15;
  ulong *puVar16;
  int iVar17;
  long *plVar18;
  long lVar19;
  int iVar20;
  ulong *puVar21;
  
  lVar19 = param_2[1];
  if (lVar19 == 0) {
    param_2 = (undefined8 *)0x0;
  }
  else {
    plVar18 = (long *)*param_1;
    iVar20 = (int)plVar18[1];
    do {
      uVar8 = FUN_00f0b6b8(lVar19);
      uVar6 = *(uint *)(plVar18 + 0x104);
      puVar21 = (ulong *)plVar18[0x102];
      if (uVar6 == 0) {
LAB_00ca27bc:
        uVar5 = uVar6 * 2 - 1;
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(plVar18 + 0x104) = uVar5;
        puVar9 = operator_new((ulong)uVar5 << 4);
        plVar18[0x102] = (long)puVar9;
        if (puVar21 == (ulong *)0x0) {
          uVar6 = *(uint *)(plVar18 + 0x104);
          *(undefined4 *)(plVar18 + 0x103) = 0;
          *(undefined4 *)((long)plVar18 + 0x81c) = 0;
          puVar2 = puVar9 + (ulong)uVar6 * 2;
          if (puVar9 != puVar2) {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 2;
            } while (puVar2 != puVar9);
            goto LAB_00ca2a88;
          }
          iVar17 = 1;
        }
        else {
          *(undefined4 *)(plVar18 + 0x103) = 0;
          *(undefined4 *)((long)plVar18 + 0x81c) = 0;
          puVar2 = puVar9 + (ulong)*(uint *)(plVar18 + 0x104) * 2;
          while( true ) {
            puVar12 = puVar21;
            uVar3 = uRam0000000000000000;
            if (puVar9 == puVar2) break;
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 2;
          }
          for (; puVar12 != puVar21 + (ulong)uVar6 * 2; puVar12 = puVar12 + 2) {
            uRam0000000000000000 = *puVar12;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar14 = plVar18[0x102];
              if ((int)plVar18[0x104] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xca28b0);
                (*pcVar4)();
              }
              uVar5 = (int)plVar18[0x104] - 1;
              uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar5);
              puVar13 = (ulong *)(lVar14 + uVar10 * 0x10);
              uVar11 = *(ulong *)(lVar14 + uVar10 * 0x10);
              if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                iVar17 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                    puVar16 = puVar13;
                  }
                  uVar7 = (int)uVar10 + iVar17;
                  iVar17 = iVar17 + 1;
                  uVar10 = (ulong)(uVar7 & uVar5);
                  puVar13 = (ulong *)(lVar14 + uVar10 * 0x10);
                  uVar11 = *(ulong *)(lVar14 + uVar10 * 0x10);
                  if (uRam0000000000000000 == uVar11) goto LAB_00ca2860;
                } while (uVar11 != 0xfffffffffffffff8);
                if (puVar16 != (ulong *)0x0) {
                  puVar13 = puVar16;
                }
              }
LAB_00ca2860:
              *puVar13 = uRam0000000000000000;
              uRam0000000000000000 = uVar3;
              *(int *)(puVar13 + 1) = (int)puVar12[1];
              *(int *)(plVar18 + 0x103) = (int)plVar18[0x103] + 1;
              uVar3 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar3;
            uVar3 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar3;
          operator_delete(puVar21);
LAB_00ca2a88:
          puVar9 = (undefined8 *)plVar18[0x102];
          uVar6 = *(uint *)(plVar18 + 0x104);
          iVar17 = (int)plVar18[0x103] + 1;
        }
        if (uVar6 == 0) {
LAB_00ca2b10:
          *(int *)(plVar18 + 0x103) = iVar17;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xca2b20);
          (*pcVar4)();
        }
        uVar10 = (ulong)(uVar6 - 1 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
        puVar12 = puVar9 + uVar10 * 2;
        uVar11 = puVar9[uVar10 * 2];
        if ((uVar8 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
          iVar15 = 1;
          puVar21 = (ulong *)0x0;
          do {
            if ((puVar21 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
              puVar21 = puVar12;
            }
            uVar5 = (int)uVar10 + iVar15;
            iVar15 = iVar15 + 1;
            uVar10 = (ulong)(uVar5 & uVar6 - 1);
            puVar12 = puVar9 + uVar10 * 2;
            uVar11 = puVar9[uVar10 * 2];
            if (uVar8 == uVar11) goto LAB_00ca291c;
          } while (uVar11 != 0xfffffffffffffff8);
LAB_00ca2b04:
          if (puVar21 != (ulong *)0x0) {
            puVar12 = puVar21;
          }
        }
LAB_00ca291c:
        *(int *)(plVar18 + 0x103) = iVar17;
        if (*puVar12 != 0xfffffffffffffff8) {
          *(int *)((long)plVar18 + 0x81c) = *(int *)((long)plVar18 + 0x81c) + -1;
        }
        *puVar12 = uVar8;
        *(int *)(puVar12 + 1) = iVar20;
        uVar6 = *(uint *)(plVar18 + 1);
        if (*(uint *)((long)plVar18 + 0xc) <= uVar6) {
          FUN_00ffe354(plVar18,plVar18 + 2,0,8);
          uVar6 = *(uint *)(plVar18 + 1);
        }
        *(ulong *)(*plVar18 + (ulong)uVar6 * 8) = uVar8;
        iVar20 = (int)plVar18[1] + 1;
        *(int *)(plVar18 + 1) = iVar20;
      }
      else {
        uVar7 = uVar6 - 1;
        uVar5 = (uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9;
        uVar11 = (ulong)(uVar5 & uVar7);
        puVar12 = puVar21 + uVar11 * 2;
        uVar10 = puVar21[uVar11 * 2];
        if (uVar8 != uVar10) {
          if (uVar10 != 0xfffffffffffffff8) {
            iVar17 = 1;
            puVar16 = (ulong *)0x0;
            puVar13 = puVar12;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar16 = puVar13;
              }
              uVar1 = (int)uVar11 + iVar17;
              iVar17 = iVar17 + 1;
              uVar11 = (ulong)(uVar1 & uVar7);
              puVar13 = puVar21 + uVar11 * 2;
              uVar10 = puVar21[uVar11 * 2];
              if (uVar8 == uVar10) goto LAB_00ca2798;
            } while (uVar10 != 0xfffffffffffffff8);
            puVar12 = puVar16;
            if (puVar16 == (ulong *)0x0) {
              puVar12 = puVar13;
            }
          }
          iVar17 = (int)plVar18[0x103] + 1;
          if (uVar6 * 3 <= (uint)(iVar17 * 4)) goto LAB_00ca27bc;
          if ((uVar6 - *(int *)((long)plVar18 + 0x81c)) - iVar17 <= uVar6 >> 3) {
            uVar7 = uVar7 | uVar7 >> 1;
            uVar7 = uVar7 | uVar7 >> 2;
            uVar7 = uVar7 | uVar7 >> 4;
            uVar7 = uVar7 | uVar7 >> 8;
            uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
            if (uVar7 < 0x40) {
              uVar7 = 0x40;
            }
            *(uint *)(plVar18 + 0x104) = uVar7;
            puVar9 = operator_new((ulong)uVar7 << 4);
            plVar18[0x102] = (long)puVar9;
            if (puVar21 == (ulong *)0x0) {
              uVar6 = *(uint *)(plVar18 + 0x104);
              *(undefined4 *)(plVar18 + 0x103) = 0;
              *(undefined4 *)((long)plVar18 + 0x81c) = 0;
              puVar2 = puVar9 + (ulong)uVar6 * 2;
              if (puVar9 == puVar2) {
                iVar17 = 1;
              }
              else {
                do {
                  if (puVar9 != (undefined8 *)0x0) {
                    *puVar9 = 0xfffffffffffffff8;
                  }
                  puVar9 = puVar9 + 2;
                } while (puVar2 != puVar9);
                puVar9 = (undefined8 *)plVar18[0x102];
                uVar6 = *(uint *)(plVar18 + 0x104);
                iVar17 = (int)plVar18[0x103] + 1;
              }
            }
            else {
              *(undefined4 *)(plVar18 + 0x103) = 0;
              *(undefined4 *)((long)plVar18 + 0x81c) = 0;
              puVar2 = puVar9 + (ulong)*(uint *)(plVar18 + 0x104) * 2;
              while( true ) {
                puVar12 = puVar21;
                uVar3 = uRam0000000000000000;
                if (puVar9 == puVar2) break;
                if (puVar9 != (undefined8 *)0x0) {
                  *puVar9 = 0xfffffffffffffff8;
                }
                puVar9 = puVar9 + 2;
              }
              for (; puVar12 != puVar21 + (ulong)uVar6 * 2; puVar12 = puVar12 + 2) {
                uRam0000000000000000 = *puVar12;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar14 = plVar18[0x102];
                  if ((int)plVar18[0x104] == 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1000,0xca2a80);
                    (*pcVar4)();
                  }
                  uVar7 = (int)plVar18[0x104] - 1;
                  uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar7);
                  puVar13 = (ulong *)(lVar14 + uVar10 * 0x10);
                  uVar11 = *(ulong *)(lVar14 + uVar10 * 0x10);
                  if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                    iVar17 = 1;
                    puVar16 = (ulong *)0x0;
                    do {
                      if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                        puVar16 = puVar13;
                      }
                      uVar1 = (int)uVar10 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar10 = (ulong)(uVar1 & uVar7);
                      puVar13 = (ulong *)(lVar14 + uVar10 * 0x10);
                      uVar11 = *(ulong *)(lVar14 + uVar10 * 0x10);
                      if (uRam0000000000000000 == uVar11) goto LAB_00ca2a30;
                    } while (uVar11 != 0xfffffffffffffff8);
                    if (puVar16 != (ulong *)0x0) {
                      puVar13 = puVar16;
                    }
                  }
LAB_00ca2a30:
                  *puVar13 = uRam0000000000000000;
                  uRam0000000000000000 = uVar3;
                  *(int *)(puVar13 + 1) = (int)puVar12[1];
                  *(int *)(plVar18 + 0x103) = (int)plVar18[0x103] + 1;
                  uVar3 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar3;
                uVar3 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar3;
              operator_delete(puVar21);
              puVar9 = (undefined8 *)plVar18[0x102];
              uVar6 = *(uint *)(plVar18 + 0x104);
              iVar17 = (int)plVar18[0x103] + 1;
            }
            if (uVar6 == 0) goto LAB_00ca2b10;
            uVar10 = (ulong)(uVar6 - 1 & uVar5);
            puVar12 = puVar9 + uVar10 * 2;
            uVar11 = puVar9[uVar10 * 2];
            if ((uVar8 == uVar11) || (uVar11 == 0xfffffffffffffff8)) goto LAB_00ca291c;
            iVar15 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                puVar21 = puVar12;
              }
              uVar5 = (int)uVar10 + iVar15;
              iVar15 = iVar15 + 1;
              uVar10 = (ulong)(uVar5 & uVar6 - 1);
              puVar12 = puVar9 + uVar10 * 2;
              uVar11 = puVar9[uVar10 * 2];
              if (uVar8 == uVar11) goto LAB_00ca291c;
            } while (uVar11 != 0xfffffffffffffff8);
            goto LAB_00ca2b04;
          }
          goto LAB_00ca291c;
        }
      }
LAB_00ca2798:
      lVar19 = *(long *)(lVar19 + 8);
    } while (lVar19 != 0);
    if (param_2 == param_3) {
      param_3 = (undefined8 *)FUN_00e939c8(*param_2);
    }
    FUN_00f11284(param_2,param_3);
  }
  return param_2;
}

