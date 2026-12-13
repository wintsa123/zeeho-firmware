// 功能：功能未能确认；可见将 0 写入 plVar25 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ea1e98
// address: 0xea1e98
// body: available
// range: 0xea1e98-0xea2567 inclusive
// range: 0xea28a8-0xea28f7 inclusive
// range: 0xea292c-0xea2993 inclusive
// range: 0xea29f4-0xea29fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ea1e98(long param_1,ulong param_2,long *param_3,long param_4)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  char cVar15;
  ulong *puVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  ulong *puVar20;
  ulong *puVar21;
  long lVar22;
  ulong *puVar23;
  ulong uVar24;
  long *plVar25;
  uint uVar26;
  
  plVar2 = param_3 + param_4;
  param_2 = param_2 | 4;
  if (plVar2 == param_3) {
    lVar22 = 0;
  }
  else {
    lVar22 = 0;
    do {
      while( true ) {
        uVar24 = param_2 >> 2 & 1;
        lVar14 = *param_3;
        if (uVar24 == 0) break;
        param_2 = param_2 & 0xfffffffffffffff8;
LAB_00ea1fa8:
        if (*(uint *)(lVar14 + 0x20) < 0x41) {
          uVar12 = (ulong)(0x40 - *(uint *)(lVar14 + 0x20));
          lVar14 = (*(long *)(lVar14 + 0x18) << (uVar12 & 0x3f)) >> (uVar12 & 0x3f);
        }
        else {
          lVar14 = **(long **)(lVar14 + 0x18);
        }
        if (lVar14 != 0) {
          if ((uVar24 == 0) || (param_2 == 0)) {
            param_2 = FUN_00f056cc(param_2);
          }
                    /* WARNING: Could not emulate address calculation at 0x00ea2270 */
                    /* WARNING: Treating indirect jump as call */
          lVar22 = (*(code *)((long)*(short *)(&DAT_012b8a34 +
                                              (ulong)(*(byte *)(param_2 + 8) - 1) * 2) * 4 +
                             0xea2280))();
          return lVar22;
        }
        uVar12 = param_2;
        if ((uVar24 == 0) || (param_2 == 0)) goto LAB_00ea1f64;
        cVar15 = *(char *)(param_2 + 8);
        if ((cVar15 - 0xeU & 0xfd) == 0) goto LAB_00ea1ff4;
LAB_00ea1f84:
        param_3 = param_3 + 1;
        if (cVar15 != '\r') {
          param_2 = 0;
        }
        if (plVar2 == param_3) {
          return lVar22;
        }
      }
      uVar12 = param_2 & 0xfffffffffffffff8;
      if (uVar12 == 0) {
        param_2 = 0;
        goto LAB_00ea1fa8;
      }
      puVar9 = *(undefined8 **)(lVar14 + 0x18);
      if (0x40 < *(uint *)(lVar14 + 0x20)) {
        puVar9 = (undefined8 *)*puVar9;
      }
      plVar25 = *(long **)(param_1 + 0x178);
      uVar8 = (uint)uVar12;
      if (plVar25 == (long *)0x0) {
        plVar25 = operator_new(0x18);
        *plVar25 = 0;
        *(undefined4 *)(plVar25 + 1) = 0;
        *(undefined4 *)((long)plVar25 + 0xc) = 0;
        *(undefined4 *)(plVar25 + 2) = 0;
        *(long **)(param_1 + 0x178) = plVar25;
        uVar24 = (ulong)*(uint *)(plVar25 + 2);
        puVar16 = (ulong *)*plVar25;
        if (*(uint *)(plVar25 + 2) != 0) goto LAB_00ea1f2c;
LAB_00ea2140:
        uVar7 = (int)uVar24 * 2 - 1;
        uVar7 = uVar7 | uVar7 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
        if (uVar7 < 0x40) {
          uVar7 = 0x40;
        }
        *(uint *)(plVar25 + 2) = uVar7;
        puVar13 = operator_new((ulong)uVar7 << 4);
        *plVar25 = (long)puVar13;
        if (puVar16 == (ulong *)0x0) {
          uVar7 = *(uint *)(plVar25 + 2);
          *(undefined4 *)(plVar25 + 1) = 0;
          *(undefined4 *)((long)plVar25 + 0xc) = 0;
          puVar3 = puVar13 + (ulong)uVar7 * 2;
          if (puVar13 != puVar3) {
            do {
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0xfffffffffffffff8;
              }
              puVar13 = puVar13 + 2;
            } while (puVar3 != puVar13);
            goto LAB_00ea2414;
          }
          iVar18 = 1;
        }
        else {
          *(undefined4 *)(plVar25 + 1) = 0;
          *(undefined4 *)((long)plVar25 + 0xc) = 0;
          puVar3 = puVar13 + (ulong)*(uint *)(plVar25 + 2) * 2;
          while( true ) {
            puVar23 = puVar16;
            uVar5 = uRam0000000000000000;
            if (puVar13 == puVar3) break;
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = 0xfffffffffffffff8;
            }
            puVar13 = puVar13 + 2;
          }
          for (; puVar23 != puVar16 + uVar24 * 2; puVar23 = puVar23 + 2) {
            uRam0000000000000000 = *puVar23;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar14 = *plVar25;
              if ((int)plVar25[2] == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xea2244);
                (*pcVar6)();
              }
              uVar7 = (int)plVar25[2] - 1;
              uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar7);
              puVar20 = (ulong *)(lVar14 + uVar10 * 0x10);
              uVar17 = *(ulong *)(lVar14 + uVar10 * 0x10);
              if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                iVar18 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                    puVar21 = puVar20;
                  }
                  uVar4 = (int)uVar10 + iVar18;
                  iVar18 = iVar18 + 1;
                  uVar10 = (ulong)(uVar4 & uVar7);
                  puVar20 = (ulong *)(lVar14 + uVar10 * 0x10);
                  uVar17 = *(ulong *)(lVar14 + uVar10 * 0x10);
                  if (uRam0000000000000000 == uVar17) goto LAB_00ea21f4;
                } while (uVar17 != 0xfffffffffffffff8);
                if (puVar21 != (ulong *)0x0) {
                  puVar20 = puVar21;
                }
              }
LAB_00ea21f4:
              *puVar20 = uRam0000000000000000;
              uRam0000000000000000 = uVar5;
              puVar20[1] = puVar23[1];
              *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
              uVar5 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar5;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          operator_delete(puVar16);
LAB_00ea2414:
          uVar7 = *(uint *)(plVar25 + 2);
          puVar13 = (undefined8 *)*plVar25;
          iVar18 = (int)plVar25[1] + 1;
        }
        if (uVar7 == 0) {
LAB_00ea2428:
          *(int *)(plVar25 + 1) = iVar18;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xea2438);
          (*pcVar6)();
        }
        uVar24 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
        puVar20 = puVar13 + uVar24 * 2;
        uVar10 = puVar13[uVar24 * 2];
        if ((uVar12 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
          iVar19 = 1;
          puVar16 = (ulong *)0x0;
          do {
            if ((puVar16 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
              puVar16 = puVar20;
            }
            uVar8 = (int)uVar24 + iVar19;
            iVar19 = iVar19 + 1;
            uVar24 = (ulong)(uVar8 & uVar7 - 1);
            puVar20 = puVar13 + uVar24 * 2;
            uVar10 = puVar13[uVar24 * 2];
            if (uVar12 == uVar10) goto LAB_00ea20ac;
          } while (uVar10 != 0xfffffffffffffff8);
LAB_00ea24ac:
          if (puVar16 != (ulong *)0x0) {
            puVar20 = puVar16;
          }
        }
LAB_00ea20ac:
        *(int *)(plVar25 + 1) = iVar18;
        if (*puVar20 != 0xfffffffffffffff8) {
          *(int *)((long)plVar25 + 0xc) = *(int *)((long)plVar25 + 0xc) + -1;
        }
        *puVar20 = uVar12;
        puVar20[1] = 0;
LAB_00ea20d0:
        pvVar11 = malloc((long)(*(int *)(uVar12 + 0xc) + -1) * 8 + 0x18);
        if (pvVar11 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          puVar20[1] = 0;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xea2568);
          (*pcVar6)();
        }
        puVar20[1] = (ulong)pvVar11;
        FUN_00e9ff80(pvVar11,uVar12,param_1);
      }
      else {
        uVar24 = (ulong)*(uint *)(plVar25 + 2);
        puVar16 = (ulong *)*plVar25;
        if (*(uint *)(plVar25 + 2) == 0) goto LAB_00ea2140;
LAB_00ea1f2c:
        uVar26 = (uint)uVar24;
        uVar4 = uVar26 - 1;
        uVar7 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
        uVar17 = (ulong)(uVar4 & uVar7);
        puVar20 = puVar16 + uVar17 * 2;
        uVar10 = puVar16[uVar17 * 2];
        puVar23 = puVar20;
        if (uVar12 != uVar10) {
          if (uVar10 != 0xfffffffffffffff8) {
            iVar18 = 1;
            puVar20 = (ulong *)0x0;
            do {
              if ((puVar20 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar20 = puVar23;
              }
              uVar1 = (int)uVar17 + iVar18;
              iVar18 = iVar18 + 1;
              uVar17 = (ulong)(uVar1 & uVar4);
              puVar23 = puVar16 + uVar17 * 2;
              uVar10 = puVar16[uVar17 * 2];
              if (uVar12 == uVar10) goto LAB_00ea1f50;
            } while (uVar10 != 0xfffffffffffffff8);
            if (puVar20 == (ulong *)0x0) {
              puVar20 = puVar23;
            }
          }
          iVar18 = (int)plVar25[1] + 1;
          if (uVar26 * 3 <= (uint)(iVar18 * 4)) goto LAB_00ea2140;
          if ((uVar26 - *(int *)((long)plVar25 + 0xc)) - iVar18 <= uVar26 >> 3) {
            uVar4 = uVar4 | uVar4 >> 1;
            uVar4 = uVar4 | uVar4 >> 2;
            uVar4 = uVar4 | uVar4 >> 4;
            uVar4 = uVar4 | uVar4 >> 8;
            uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
            if (uVar8 < 0x40) {
              uVar8 = 0x40;
            }
            *(uint *)(plVar25 + 2) = uVar8;
            puVar13 = operator_new((ulong)uVar8 << 4);
            *plVar25 = (long)puVar13;
            if (puVar16 == (ulong *)0x0) {
              uVar8 = *(uint *)(plVar25 + 2);
              *(undefined4 *)(plVar25 + 1) = 0;
              *(undefined4 *)((long)plVar25 + 0xc) = 0;
              puVar3 = puVar13 + (ulong)uVar8 * 2;
              if (puVar13 == puVar3) {
                iVar18 = 1;
              }
              else {
                do {
                  if (puVar13 != (undefined8 *)0x0) {
                    *puVar13 = 0xfffffffffffffff8;
                  }
                  puVar13 = puVar13 + 2;
                } while (puVar3 != puVar13);
                uVar8 = *(uint *)(plVar25 + 2);
                puVar13 = (undefined8 *)*plVar25;
                iVar18 = (int)plVar25[1] + 1;
              }
            }
            else {
              *(undefined4 *)(plVar25 + 1) = 0;
              *(undefined4 *)((long)plVar25 + 0xc) = 0;
              puVar3 = puVar13 + (ulong)*(uint *)(plVar25 + 2) * 2;
              for (; puVar13 != puVar3; puVar13 = puVar13 + 2) {
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = 0xfffffffffffffff8;
                }
              }
              uVar5 = uRam0000000000000000;
              for (puVar23 = puVar16; puVar23 != puVar16 + uVar24 * 2; puVar23 = puVar23 + 2) {
                uRam0000000000000000 = *puVar23;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar14 = *plVar25;
                  if ((int)plVar25[2] == 0) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1000,0xea240c);
                    (*pcVar6)();
                  }
                  uVar8 = (int)plVar25[2] - 1;
                  uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar8);
                  puVar20 = (ulong *)(lVar14 + uVar10 * 0x10);
                  uVar17 = *(ulong *)(lVar14 + uVar10 * 0x10);
                  if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
                    iVar18 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      if ((puVar21 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                        puVar21 = puVar20;
                      }
                      uVar4 = (int)uVar10 + iVar18;
                      iVar18 = iVar18 + 1;
                      uVar10 = (ulong)(uVar4 & uVar8);
                      puVar20 = (ulong *)(lVar14 + uVar10 * 0x10);
                      uVar17 = *(ulong *)(lVar14 + uVar10 * 0x10);
                      if (uRam0000000000000000 == uVar17) goto LAB_00ea23bc;
                    } while (uVar17 != 0xfffffffffffffff8);
                    if (puVar21 != (ulong *)0x0) {
                      puVar20 = puVar21;
                    }
                  }
LAB_00ea23bc:
                  *puVar20 = uRam0000000000000000;
                  uRam0000000000000000 = uVar5;
                  puVar20[1] = puVar23[1];
                  *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
                  uVar5 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar5;
                uVar5 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar5;
              operator_delete(puVar16);
              uVar8 = *(uint *)(plVar25 + 2);
              puVar13 = (undefined8 *)*plVar25;
              iVar18 = (int)plVar25[1] + 1;
            }
            if (uVar8 == 0) goto LAB_00ea2428;
            uVar24 = (ulong)(uVar8 - 1 & uVar7);
            puVar20 = puVar13 + uVar24 * 2;
            uVar10 = puVar13[uVar24 * 2];
            if ((uVar12 == uVar10) || (uVar10 == 0xfffffffffffffff8)) goto LAB_00ea20ac;
            iVar19 = 1;
            puVar16 = (ulong *)0x0;
            do {
              if ((puVar16 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar16 = puVar20;
              }
              uVar7 = (int)uVar24 + iVar19;
              iVar19 = iVar19 + 1;
              uVar24 = (ulong)(uVar7 & uVar8 - 1);
              puVar20 = puVar13 + uVar24 * 2;
              uVar10 = puVar13[uVar24 * 2];
              if (uVar12 == uVar10) goto LAB_00ea20ac;
            } while (uVar10 != 0xfffffffffffffff8);
            goto LAB_00ea24ac;
          }
          goto LAB_00ea20ac;
        }
LAB_00ea1f50:
        pvVar11 = (void *)puVar23[1];
        puVar20 = puVar23;
        if (pvVar11 == (void *)0x0) goto LAB_00ea20d0;
      }
      lVar22 = lVar22 + *(long *)((long)pvVar11 + ((ulong)puVar9 & 0xffffffff) * 8 + 0x10);
LAB_00ea1f64:
      param_2 = FUN_00f056cc(uVar12,*param_3);
      cVar15 = *(char *)(param_2 + 8);
      if ((cVar15 - 0xeU & 0xfd) != 0) goto LAB_00ea1f84;
LAB_00ea1ff4:
      param_3 = param_3 + 1;
      param_2 = *(ulong *)(param_2 + 0x18) | 4;
    } while (plVar2 != param_3);
  }
  return lVar22;
}

