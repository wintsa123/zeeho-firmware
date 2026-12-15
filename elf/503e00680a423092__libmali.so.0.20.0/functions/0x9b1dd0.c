// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_009b1dd0
// address: 0x9b1dd0
// body: available
// range: 0x9b1dd0-0x9b277f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009b1dd0(long param_1,long *param_2,ulong *param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  code *pcVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  uint uVar24;
  long *plVar25;
  ulong *puVar26;
  uint uVar27;
  uint uVar28;
  
  pcVar19 = *(code **)(**(long **)(param_1 + 0x80) + 0x120);
  if ((pcVar19 != (code *)&LAB_00661638) && (cVar6 = (*pcVar19)(), cVar6 == '\0')) {
    return (long *)0x0;
  }
  puVar26 = (ulong *)(param_2 + 3);
  plVar9 = (long *)FUN_00a51e34(param_2[7],param_4);
  plVar25 = (long *)param_2[1];
  FUN_00a26f50(param_2[7] + 0x140,plVar9);
  lVar14 = *plVar25;
  *plVar9 = lVar14;
  plVar9[1] = (long)plVar25;
  *(long **)(lVar14 + 8) = plVar9;
  *plVar25 = (long)plVar9;
  FUN_00a27e30(plVar9,param_2);
  FUN_00a270f0(param_2,plVar9,0xffffffff);
  if ((puVar26 != param_3) && ((ulong *)(plVar9 + 3) != puVar26)) {
    if (param_2 != plVar9) {
      thunk_FUN_00a24168(plVar9 + 2,param_2 + 2,param_3,puVar26);
    }
    if (puVar26 != param_3) {
      uVar10 = param_2[3];
      *(ulong **)((*param_3 & 0xfffffffffffffff8) + 8) = puVar26;
      param_2[3] = param_2[3] & 7U | *param_3 & 0xfffffffffffffff8;
      uVar17 = plVar9[3];
      *(long **)((uVar10 & 0xfffffffffffffff8) + 8) = plVar9 + 3;
      *param_3 = *param_3 & 7 | uVar17 & 0xfffffffffffffff8;
      *(ulong **)((uVar17 & 0xfffffffffffffff8) + 8) = param_3;
      plVar9[3] = plVar9[3] & 7U | uVar10 & 0xfffffffffffffff8;
    }
  }
  lVar14 = *(long *)(param_1 + 0xa0);
  uVar24 = (uint)param_2;
  if (lVar14 != 0) {
    lVar16 = *(long *)(lVar14 + 0x70);
    if (*(int *)(lVar14 + 0x80) != 0) {
      uVar4 = *(int *)(lVar14 + 0x80) - 1;
      uVar10 = (ulong)(((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar24 >> 9) & uVar4);
      lVar5 = uVar10 * 0x10;
      if (param_2 == *(long **)(lVar16 + lVar5)) {
LAB_009b1ed8:
        lVar16 = *(long *)(lVar16 + lVar5 + 8);
        if (lVar16 != 0) {
          FUN_00a6edcc(lVar16,plVar9,lVar14 + 0x70);
        }
      }
      else if (*(long **)(lVar16 + lVar5) != (long *)&DAT_fffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar28 = (int)uVar10 + iVar7;
          iVar7 = iVar7 + 1;
          uVar10 = (ulong)(uVar28 & uVar4);
          lVar5 = uVar10 * 0x10;
          if (param_2 == *(long **)(lVar16 + lVar5)) goto LAB_009b1ed8;
        } while (*(long **)(lVar16 + lVar5) != (long *)&DAT_fffffffffffffff8);
      }
    }
  }
  lVar14 = *(long *)(param_1 + 0xe0);
  uVar10 = FUN_009ac964(lVar14,param_2);
  uVar4 = *(uint *)(lVar14 + 0x18);
  puVar26 = *(ulong **)(lVar14 + 8);
  if (uVar4 == 0) {
LAB_009b20c0:
    uVar28 = uVar4 * 2 - 1;
    uVar28 = uVar28 | uVar28 >> 1;
    uVar28 = uVar28 | uVar28 >> 2;
    uVar28 = uVar28 | uVar28 >> 4;
    uVar28 = uVar28 | uVar28 >> 8;
    uVar28 = (uVar28 | uVar28 >> 0x10) + 1;
    if (uVar28 < 0x40) {
      uVar28 = 0x40;
    }
    *(uint *)(lVar14 + 0x18) = uVar28;
    puVar12 = operator_new((ulong)uVar28 << 4);
    *(undefined4 *)(lVar14 + 0x10) = 0;
    *(undefined8 **)(lVar14 + 8) = puVar12;
    *(undefined4 *)(lVar14 + 0x14) = 0;
    uVar8 = *(uint *)(lVar14 + 0x18);
    if (puVar26 == (ulong *)0x0) {
      puVar2 = puVar12 + (ulong)uVar8 * 2;
      if (puVar12 != puVar2) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar2 != puVar12);
        goto LAB_009b23b0;
      }
    }
    else {
      puVar2 = puVar12 + (ulong)uVar8 * 2;
      for (; puVar20 = puVar26, puVar12 != puVar2; puVar12 = puVar12 + 2) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
      }
      for (; puVar20 != puVar26 + (ulong)uVar4 * 2; puVar20 = puVar20 + 2) {
        uVar17 = *puVar20;
        if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
          lVar16 = *(long *)(lVar14 + 8);
          if (*(int *)(lVar14 + 0x18) == 0) goto LAB_009b21b0;
          uVar28 = *(int *)(lVar14 + 0x18) - 1;
          uVar18 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar28);
          puVar13 = (ulong *)(lVar16 + uVar18 * 0x10);
          uVar21 = *(ulong *)(lVar16 + uVar18 * 0x10);
          if ((uVar17 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
            iVar7 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                puVar22 = puVar13;
              }
              uVar8 = (int)uVar18 + iVar7;
              iVar7 = iVar7 + 1;
              uVar18 = (ulong)(uVar8 & uVar28);
              puVar13 = (ulong *)(lVar16 + uVar18 * 0x10);
              uVar21 = *(ulong *)(lVar16 + uVar18 * 0x10);
              if (uVar17 == uVar21) goto LAB_009b216c;
            } while (uVar21 != 0xfffffffffffffff8);
            if (puVar22 != (ulong *)0x0) {
              puVar13 = puVar22;
            }
          }
LAB_009b216c:
          *puVar13 = uVar17;
          puVar13[1] = puVar20[1];
          *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
        }
      }
      operator_delete(puVar26);
LAB_009b23b0:
      uVar8 = *(uint *)(lVar14 + 0x18);
    }
    lVar16 = *(long *)(lVar14 + 8);
    if (uVar8 == 0) {
LAB_009b23f0:
      *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
                    /* WARNING: Does not return */
      pcVar19 = (code *)SoftwareBreakpoint(1000,0x9b2408);
      (*pcVar19)();
    }
    uVar28 = (uint)((ulong)plVar9 >> 9) & 0x7fffff;
    uVar27 = (uint)((ulong)plVar9 >> 4) & 0xfffffff;
    uVar17 = (ulong)((uVar28 ^ uVar27) & uVar8 - 1);
    puVar13 = (ulong *)(lVar16 + uVar17 * 0x10);
    plVar25 = *(long **)(lVar16 + uVar17 * 0x10);
    if ((plVar9 == plVar25) || (plVar25 == (long *)&DAT_fffffffffffffff8)) {
LAB_009b23e4:
      iVar7 = *(int *)(lVar14 + 0x10) + 1;
    }
    else {
      iVar7 = 1;
      puVar26 = (ulong *)0x0;
      do {
        if ((puVar26 == (ulong *)0x0) && (plVar25 == (long *)&DAT_fffffffffffffff0)) {
          puVar26 = puVar13;
        }
        uVar4 = (int)uVar17 + iVar7;
        iVar7 = iVar7 + 1;
        uVar17 = (ulong)(uVar4 & uVar8 - 1);
        puVar13 = (ulong *)(lVar16 + uVar17 * 0x10);
        plVar25 = *(long **)(lVar16 + uVar17 * 0x10);
        if (plVar9 == plVar25) goto LAB_009b23e4;
      } while (plVar25 != (long *)&DAT_fffffffffffffff8);
LAB_009b253c:
      if (puVar26 == (ulong *)0x0) goto LAB_009b23e4;
      iVar7 = *(int *)(lVar14 + 0x10) + 1;
      puVar13 = puVar26;
    }
LAB_009b21f4:
    *(int *)(lVar14 + 0x10) = iVar7;
    if (*puVar13 != 0xfffffffffffffff8) {
      *(int *)(lVar14 + 0x14) = *(int *)(lVar14 + 0x14) + -1;
    }
    *puVar13 = (ulong)plVar9;
    puVar13[1] = 0;
  }
  else {
    uVar28 = (uint)((ulong)plVar9 >> 9) & 0x7fffff;
    uVar27 = (uint)((ulong)plVar9 >> 4) & 0xfffffff;
    uVar8 = uVar4 - 1;
    uVar17 = (ulong)((uVar28 ^ uVar27) & uVar8);
    puVar20 = puVar26 + uVar17 * 2;
    plVar25 = (long *)puVar26[uVar17 * 2];
    puVar13 = puVar20;
    if (plVar9 != plVar25) {
      if (plVar25 != (long *)&DAT_fffffffffffffff8) {
        iVar7 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (plVar25 == (long *)&DAT_fffffffffffffff0)) {
            puVar20 = puVar13;
          }
          uVar1 = (int)uVar17 + iVar7;
          iVar7 = iVar7 + 1;
          uVar17 = (ulong)(uVar1 & uVar8);
          puVar13 = puVar26 + uVar17 * 2;
          plVar25 = (long *)puVar26[uVar17 * 2];
          if (plVar9 == plVar25) goto LAB_009b1f34;
        } while (plVar25 != (long *)&DAT_fffffffffffffff8);
        if (puVar20 == (ulong *)0x0) {
          puVar20 = puVar13;
        }
      }
      iVar7 = *(int *)(lVar14 + 0x10) + 1;
      if (uVar4 * 3 <= (uint)(iVar7 * 4)) goto LAB_009b20c0;
      puVar13 = puVar20;
      if (uVar4 >> 3 < (uVar4 - *(int *)(lVar14 + 0x14)) - iVar7) goto LAB_009b21f4;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(lVar14 + 0x18) = uVar8;
      puVar12 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(lVar14 + 0x10) = 0;
      *(undefined8 **)(lVar14 + 8) = puVar12;
      *(undefined4 *)(lVar14 + 0x14) = 0;
      uVar8 = *(uint *)(lVar14 + 0x18);
      if (puVar26 == (ulong *)0x0) {
        puVar2 = puVar12 + (ulong)uVar8 * 2;
        if (puVar12 != puVar2) {
          do {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
            puVar12 = puVar12 + 2;
          } while (puVar2 != puVar12);
          goto LAB_009b24d0;
        }
      }
      else {
        puVar2 = puVar12 + (ulong)uVar8 * 2;
        for (; puVar20 = puVar26, puVar12 != puVar2; puVar12 = puVar12 + 2) {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
        }
        for (; puVar20 != puVar26 + (ulong)uVar4 * 2; puVar20 = puVar20 + 2) {
          uVar17 = *puVar20;
          if ((uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
            lVar16 = *(long *)(lVar14 + 8);
            if (*(int *)(lVar14 + 0x18) == 0) {
LAB_009b21b0:
                    /* WARNING: Does not return */
              pcVar19 = (code *)SoftwareBreakpoint(1000,0x9b21bc);
              uRam0000000000000000 = uVar17;
              (*pcVar19)();
            }
            uVar8 = *(int *)(lVar14 + 0x18) - 1;
            uVar18 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar8);
            puVar13 = (ulong *)(lVar16 + uVar18 * 0x10);
            uVar21 = *(ulong *)(lVar16 + uVar18 * 0x10);
            puVar22 = puVar13;
            if ((uVar17 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
              iVar7 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                  puVar23 = puVar13;
                }
                uVar1 = (int)uVar18 + iVar7;
                iVar7 = iVar7 + 1;
                uVar18 = (ulong)(uVar1 & uVar8);
                puVar13 = (ulong *)(lVar16 + uVar18 * 0x10);
                uVar21 = *(ulong *)(lVar16 + uVar18 * 0x10);
                puVar22 = puVar13;
                if (uVar17 == uVar21) goto LAB_009b2360;
              } while (uVar21 != 0xfffffffffffffff8);
              puVar22 = puVar23;
              if (puVar23 == (ulong *)0x0) {
                puVar22 = puVar13;
              }
            }
LAB_009b2360:
            *puVar22 = uVar17;
            puVar22[1] = puVar20[1];
            *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
          }
        }
        operator_delete(puVar26);
LAB_009b24d0:
        uVar8 = *(uint *)(lVar14 + 0x18);
      }
      lVar16 = *(long *)(lVar14 + 8);
      if (uVar8 == 0) goto LAB_009b23f0;
      uVar17 = (ulong)((uVar28 ^ uVar27) & uVar8 - 1);
      puVar13 = (ulong *)(lVar16 + uVar17 * 0x10);
      plVar25 = *(long **)(lVar16 + uVar17 * 0x10);
      if ((plVar9 != plVar25) && (plVar25 != (long *)&DAT_fffffffffffffff8)) {
        iVar7 = 1;
        puVar26 = (ulong *)0x0;
        do {
          if ((puVar26 == (ulong *)0x0) && (plVar25 == (long *)&DAT_fffffffffffffff0)) {
            puVar26 = puVar13;
          }
          uVar4 = (int)uVar17 + iVar7;
          iVar7 = iVar7 + 1;
          uVar17 = (ulong)(uVar4 & uVar8 - 1);
          puVar13 = (ulong *)(lVar16 + uVar17 * 0x10);
          plVar25 = *(long **)(lVar16 + uVar17 * 0x10);
          if (plVar9 == plVar25) goto LAB_009b23e4;
        } while (plVar25 != (long *)&DAT_fffffffffffffff8);
        goto LAB_009b253c;
      }
      goto LAB_009b23e4;
    }
  }
LAB_009b1f34:
  puVar13[1] = uVar10;
  if (*(char *)(param_1 + 0x7b) != '\0') {
    FUN_00a0d228(param_1 + 0xa8,plVar9);
  }
  uVar4 = *(uint *)(param_1 + 0x58);
  lVar14 = *(long *)(param_1 + 0x48);
  if (uVar4 == 0) {
    return plVar9;
  }
  uVar8 = uVar4 - 1;
  uVar10 = (ulong)((uVar24 >> 4 ^ uVar24 >> 9) & uVar8);
  lVar16 = uVar10 * 0x10;
  if (param_2 != *(long **)(lVar14 + lVar16)) {
    if (*(long **)(lVar14 + lVar16) == (long *)&DAT_fffffffffffffff8) {
      return plVar9;
    }
    iVar7 = 1;
    while( true ) {
      uVar24 = (int)uVar10 + iVar7;
      iVar7 = iVar7 + 1;
      uVar10 = (ulong)(uVar24 & uVar8);
      lVar16 = uVar10 * 0x10;
      if (param_2 == *(long **)(lVar14 + lVar16)) break;
      if (*(long **)(lVar14 + lVar16) == (long *)&DAT_fffffffffffffff8) {
        return plVar9;
      }
    }
  }
  if (lVar14 + lVar16 == lVar14 + (ulong)uVar4 * 0x10) {
    return plVar9;
  }
  uVar28 = uVar28 ^ uVar27;
  uVar3 = *(undefined4 *)(lVar14 + lVar16 + 8);
  uVar10 = (ulong)(uVar28 & uVar8);
  plVar25 = (long *)(lVar14 + uVar10 * 0x10);
  plVar11 = *(long **)(lVar14 + uVar10 * 0x10);
  plVar15 = plVar25;
  if (plVar9 == plVar11) goto LAB_009b1fa0;
  if (plVar11 != (long *)&DAT_fffffffffffffff8) {
    iVar7 = 1;
    plVar25 = (long *)0x0;
    do {
      if ((plVar25 == (long *)0x0) && (plVar11 == (long *)&DAT_fffffffffffffff0)) {
        plVar25 = plVar15;
      }
      uVar24 = (int)uVar10 + iVar7;
      iVar7 = iVar7 + 1;
      uVar10 = (ulong)(uVar24 & uVar8);
      plVar15 = (long *)(lVar14 + uVar10 * 0x10);
      plVar11 = *(long **)(lVar14 + uVar10 * 0x10);
      if (plVar9 == plVar11) goto LAB_009b1fa0;
    } while (plVar11 != (long *)&DAT_fffffffffffffff8);
    if (plVar25 == (long *)0x0) {
      plVar25 = plVar15;
    }
  }
  iVar7 = *(int *)(param_1 + 0x50) + 1;
  if ((uint)(iVar7 * 4) < uVar4 * 3) {
    plVar15 = plVar25;
    if ((uVar4 - *(int *)(param_1 + 0x54)) - iVar7 <= uVar4 >> 3) {
      FUN_009b1c34(param_1 + 0x48);
      lVar14 = *(long *)(param_1 + 0x48);
      if (*(int *)(param_1 + 0x58) == 0) goto LAB_009b2550;
      uVar24 = *(int *)(param_1 + 0x58) - 1;
      uVar10 = (ulong)(uVar28 & uVar24);
      plVar15 = (long *)(lVar14 + uVar10 * 0x10);
      plVar25 = *(long **)(lVar14 + uVar10 * 0x10);
      if ((plVar9 != plVar25) && (plVar25 != (long *)&DAT_fffffffffffffff8)) {
        iVar7 = 1;
        plVar11 = (long *)0x0;
        do {
          if ((plVar11 == (long *)0x0) && (plVar25 == (long *)&DAT_fffffffffffffff0)) {
            plVar11 = plVar15;
          }
          uVar4 = (int)uVar10 + iVar7;
          iVar7 = iVar7 + 1;
          uVar10 = (ulong)(uVar4 & uVar24);
          plVar15 = (long *)(lVar14 + uVar10 * 0x10);
          plVar25 = *(long **)(lVar14 + uVar10 * 0x10);
          if (plVar9 == plVar25) goto LAB_009b2438;
        } while (plVar25 != (long *)&DAT_fffffffffffffff8);
        goto LAB_009b24b4;
      }
      goto LAB_009b2438;
    }
  }
  else {
    FUN_009b1c34(param_1 + 0x48,uVar4 * 2);
    lVar14 = *(long *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x58) == 0) {
LAB_009b2550:
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
                    /* WARNING: Does not return */
      pcVar19 = (code *)SoftwareBreakpoint(1000,0x9b2568);
      (*pcVar19)();
    }
    uVar24 = *(int *)(param_1 + 0x58) - 1;
    uVar10 = (ulong)(uVar28 & uVar24);
    plVar15 = (long *)(lVar14 + uVar10 * 0x10);
    plVar25 = *(long **)(lVar14 + uVar10 * 0x10);
    if ((plVar9 != plVar25) && (plVar25 != (long *)&DAT_fffffffffffffff8)) {
      iVar7 = 1;
      plVar11 = (long *)0x0;
      do {
        if ((plVar11 == (long *)0x0) && (plVar25 == (long *)&DAT_fffffffffffffff0)) {
          plVar11 = plVar15;
        }
        uVar4 = (int)uVar10 + iVar7;
        iVar7 = iVar7 + 1;
        uVar10 = (ulong)(uVar4 & uVar24);
        plVar15 = (long *)(lVar14 + uVar10 * 0x10);
        plVar25 = *(long **)(lVar14 + uVar10 * 0x10);
        if (plVar9 == plVar25) goto LAB_009b2438;
      } while (plVar25 != (long *)&DAT_fffffffffffffff8);
LAB_009b24b4:
      if (plVar11 != (long *)0x0) {
        iVar7 = *(int *)(param_1 + 0x50) + 1;
        plVar15 = plVar11;
        goto LAB_009b2258;
      }
    }
LAB_009b2438:
    iVar7 = *(int *)(param_1 + 0x50) + 1;
  }
LAB_009b2258:
  *(int *)(param_1 + 0x50) = iVar7;
  if (*plVar15 != -8) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  *plVar15 = (long)plVar9;
  *(undefined4 *)(plVar15 + 1) = 0;
LAB_009b1fa0:
  *(undefined4 *)(plVar15 + 1) = uVar3;
  return plVar9;
}

