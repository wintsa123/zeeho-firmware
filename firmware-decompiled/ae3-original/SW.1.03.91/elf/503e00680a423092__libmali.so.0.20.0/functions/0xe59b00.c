// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_00e59b00
// address: 0xe59b00
// body: available
// range: 0xe59b00-0xe5a667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe59cfc to 0xe594d4 FUN_00e594d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e59b00(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong *puVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  int iVar21;
  long *plVar22;
  ulong *puVar23;
  uint uVar24;
  byte bVar25;
  
  uVar24 = *(uint *)(param_1 + 0x88);
  puVar23 = *(ulong **)(param_1 + 0x78);
  if (uVar24 == 0) {
LAB_00e59ef8:
    uVar8 = uVar24 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 0x88) = uVar8;
    puVar10 = operator_new((ulong)uVar8 << 3);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 **)(param_1 + 0x78) = puVar10;
    *(undefined4 *)(param_1 + 0x84) = 0;
    uVar8 = *(uint *)(param_1 + 0x88);
    if (puVar23 == (ulong *)0x0) {
      puVar2 = puVar10 + uVar8;
      if (puVar10 == puVar2) {
        iVar13 = 1;
      }
      else {
        do {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
          puVar10 = puVar10 + 1;
        } while (puVar2 != puVar10);
        puVar10 = *(undefined8 **)(param_1 + 0x78);
        uVar8 = *(uint *)(param_1 + 0x88);
        iVar13 = *(int *)(param_1 + 0x80) + 1;
      }
    }
    else {
      puVar2 = puVar10 + uVar8;
      for (; puVar19 = puVar23, puVar10 != puVar2; puVar10 = puVar10 + 1) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      for (; puVar19 != puVar23 + uVar24; puVar19 = puVar19 + 1) {
        uVar14 = *puVar19;
        if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
          lVar17 = *(long *)(param_1 + 0x78);
          if (*(int *)(param_1 + 0x88) == 0) goto LAB_00e59eec;
          uVar8 = *(int *)(param_1 + 0x88) - 1;
          uVar18 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar8);
          puVar20 = (ulong *)(lVar17 + uVar18 * 8);
          uVar9 = *(ulong *)(lVar17 + uVar18 * 8);
          if ((uVar14 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar12 = (ulong *)0x0;
            do {
              if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                puVar12 = puVar20;
              }
              uVar7 = (int)uVar18 + iVar13;
              iVar13 = iVar13 + 1;
              uVar18 = (ulong)(uVar7 & uVar8);
              puVar20 = (ulong *)(lVar17 + uVar18 * 8);
              uVar9 = *(ulong *)(lVar17 + uVar18 * 8);
              if (uVar14 == uVar9) goto LAB_00e59fa8;
            } while (uVar9 != 0xfffffffffffffff8);
            if (puVar12 != (ulong *)0x0) {
              puVar20 = puVar12;
            }
          }
LAB_00e59fa8:
          *puVar20 = uVar14;
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
      }
      operator_delete(puVar23);
      puVar10 = *(undefined8 **)(param_1 + 0x78);
      uVar8 = *(uint *)(param_1 + 0x88);
      iVar13 = *(int *)(param_1 + 0x80) + 1;
    }
    if (uVar8 == 0) {
LAB_00e5a07c:
      *(int *)(param_1 + 0x80) = iVar13;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xe5a08c);
      (*pcVar5)();
    }
    uVar14 = (ulong)(uVar8 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar23 = puVar10 + uVar14;
    uVar18 = puVar10[uVar14];
    puVar20 = puVar23;
    if ((param_2 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
      iVar21 = 1;
      puVar19 = (ulong *)0x0;
      do {
        if ((puVar19 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
          puVar19 = puVar23;
        }
        uVar24 = (int)uVar14 + iVar21;
        iVar21 = iVar21 + 1;
        uVar14 = (ulong)(uVar24 & uVar8 - 1);
        puVar23 = puVar10 + uVar14;
        uVar18 = puVar10[uVar14];
        puVar20 = puVar23;
        if (param_2 == uVar18) goto LAB_00e59da0;
      } while (uVar18 != 0xfffffffffffffff8);
      puVar20 = puVar19;
      if (puVar19 == (ulong *)0x0) {
        puVar20 = puVar23;
      }
    }
LAB_00e59da0:
    *(int *)(param_1 + 0x80) = iVar13;
    if (*puVar20 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    }
    *puVar20 = param_2;
  }
  else {
    uVar7 = uVar24 - 1;
    uVar8 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar14 = (ulong)(uVar7 & uVar8);
    puVar19 = puVar23 + uVar14;
    uVar18 = puVar23[uVar14];
    if (param_2 != uVar18) {
      if (uVar18 == 0xfffffffffffffff8) {
LAB_00e59d6c:
        puVar20 = puVar19;
      }
      else {
        iVar13 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
            puVar20 = puVar19;
          }
          uVar3 = (int)uVar14 + iVar13;
          iVar13 = iVar13 + 1;
          uVar14 = (ulong)(uVar3 & uVar7);
          puVar19 = puVar23 + uVar14;
          uVar18 = puVar23[uVar14];
          if (param_2 == uVar18) goto LAB_00e59b44;
        } while (uVar18 != 0xfffffffffffffff8);
        if (puVar20 == (ulong *)0x0) goto LAB_00e59d6c;
      }
      iVar13 = *(int *)(param_1 + 0x80) + 1;
      if (uVar24 * 3 <= (uint)(iVar13 * 4)) goto LAB_00e59ef8;
      if ((uVar24 - *(int *)(param_1 + 0x84)) - iVar13 <= uVar24 >> 3) {
        uVar7 = uVar7 | uVar7 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
        if (uVar7 < 0x40) {
          uVar7 = 0x40;
        }
        *(uint *)(param_1 + 0x88) = uVar7;
        puVar10 = operator_new((ulong)uVar7 << 3);
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined8 **)(param_1 + 0x78) = puVar10;
        *(undefined4 *)(param_1 + 0x84) = 0;
        uVar7 = *(uint *)(param_1 + 0x88);
        if (puVar23 == (ulong *)0x0) {
          puVar2 = puVar10 + uVar7;
          if (puVar10 == puVar2) {
            iVar13 = 1;
          }
          else {
            do {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0xfffffffffffffff8;
              }
              puVar10 = puVar10 + 1;
            } while (puVar2 != puVar10);
            puVar10 = *(undefined8 **)(param_1 + 0x78);
            uVar7 = *(uint *)(param_1 + 0x88);
            iVar13 = *(int *)(param_1 + 0x80) + 1;
          }
        }
        else {
          puVar2 = puVar10 + uVar7;
          for (; puVar19 = puVar23, puVar10 != puVar2; puVar10 = puVar10 + 1) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
          }
          for (; puVar19 != puVar23 + uVar24; puVar19 = puVar19 + 1) {
            uVar14 = *puVar19;
            if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
              lVar17 = *(long *)(param_1 + 0x78);
              if (*(int *)(param_1 + 0x88) == 0) {
LAB_00e59eec:
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0xe59ef8);
                uRam0000000000000000 = uVar14;
                (*pcVar5)();
              }
              uVar7 = *(int *)(param_1 + 0x88) - 1;
              uVar18 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar7);
              puVar20 = (ulong *)(lVar17 + uVar18 * 8);
              uVar9 = *(ulong *)(lVar17 + uVar18 * 8);
              if ((uVar14 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
                iVar13 = 1;
                puVar12 = (ulong *)0x0;
                do {
                  if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                    puVar12 = puVar20;
                  }
                  uVar3 = (int)uVar18 + iVar13;
                  iVar13 = iVar13 + 1;
                  uVar18 = (ulong)(uVar3 & uVar7);
                  puVar20 = (ulong *)(lVar17 + uVar18 * 8);
                  uVar9 = *(ulong *)(lVar17 + uVar18 * 8);
                  if (uVar14 == uVar9) goto LAB_00e59eb0;
                } while (uVar9 != 0xfffffffffffffff8);
                if (puVar12 != (ulong *)0x0) {
                  puVar20 = puVar12;
                }
              }
LAB_00e59eb0:
              *puVar20 = uVar14;
              *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
            }
          }
          operator_delete(puVar23);
          puVar10 = *(undefined8 **)(param_1 + 0x78);
          uVar7 = *(uint *)(param_1 + 0x88);
          iVar13 = *(int *)(param_1 + 0x80) + 1;
        }
        if (uVar7 == 0) goto LAB_00e5a07c;
        uVar18 = (ulong)(uVar7 - 1 & uVar8);
        puVar20 = puVar10 + uVar18;
        uVar14 = puVar10[uVar18];
        if ((param_2 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar21 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar23 = puVar20;
            }
            uVar24 = (int)uVar18 + iVar21;
            iVar21 = iVar21 + 1;
            uVar18 = (ulong)(uVar24 & uVar7 - 1);
            puVar20 = puVar10 + uVar18;
            uVar14 = puVar10[uVar18];
            if (param_2 == uVar14) goto LAB_00e59da0;
          } while (uVar14 != 0xfffffffffffffff8);
          if (puVar23 == (ulong *)0x0) {
            puVar23 = puVar20;
          }
          puVar20 = puVar23;
        }
      }
      goto LAB_00e59da0;
    }
  }
LAB_00e59b44:
  uVar18 = 0;
  uVar14 = *(ulong *)(param_2 + 0x28);
  iVar13 = (int)(*(long **)(param_1 + 0x18))[2];
  lVar17 = **(long **)(param_1 + 0x18);
  if (iVar13 != 0) {
    uVar24 = iVar13 - 1;
    uVar9 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar24);
    lVar4 = uVar9 * 0x10;
    if (uVar14 == *(ulong *)(lVar17 + lVar4)) {
LAB_00e59b80:
      uVar18 = *(ulong *)(lVar17 + lVar4 + 8);
    }
    else if (*(ulong *)(lVar17 + lVar4) != 0xfffffffffffffff8) {
      iVar13 = 1;
      do {
        uVar8 = (int)uVar9 + iVar13;
        iVar13 = iVar13 + 1;
        uVar9 = (ulong)(uVar8 & uVar24);
        lVar4 = uVar9 * 0x10;
        if (uVar14 == *(ulong *)(lVar17 + lVar4)) goto LAB_00e59b80;
      } while (*(ulong *)(lVar17 + lVar4) != 0xfffffffffffffff8);
      uVar18 = 0;
    }
  }
  puVar10 = (undefined8 *)FUN_00e2efb4(*(undefined8 *)(param_1 + 0x38));
  plVar15 = (long *)puVar10[1];
  if (plVar15 == (long *)*puVar10) {
    uVar24 = *(uint *)((long)puVar10 + 0x14);
    plVar11 = plVar15 + uVar24;
    plVar22 = plVar11;
    if (plVar15 == plVar11) goto LAB_00e59d58;
LAB_00e59bac:
    plVar11 = plVar15;
    if (*plVar15 + 2U < 2) {
      do {
        plVar11 = plVar11 + 1;
        if (plVar11 == plVar22) break;
      } while (*plVar11 + 2U < 2);
      if (plVar15 == (long *)*puVar10) {
        plVar15 = plVar15 + *(uint *)((long)puVar10 + 0x14);
      }
      else {
        plVar15 = plVar15 + *(uint *)(puVar10 + 2);
      }
    }
    else {
      plVar15 = plVar15 + uVar24;
    }
  }
  else {
    uVar24 = *(uint *)(puVar10 + 2);
    plVar11 = plVar15 + uVar24;
    plVar22 = plVar11;
    if (plVar15 != plVar11) goto LAB_00e59bac;
LAB_00e59d58:
    plVar22 = plVar11;
    plVar15 = plVar11;
  }
  bVar25 = 0;
LAB_00e59c08:
  if (plVar11 != plVar15) {
    bVar6 = FUN_00e574dc(param_1,*plVar11,uVar18);
    bVar25 = bVar6 | bVar25;
    do {
      plVar11 = plVar11 + 1;
      if (plVar22 == plVar11) break;
    } while (*plVar11 + 2U < 2);
    goto LAB_00e59c08;
  }
  if (bVar25 == 0) {
    return;
  }
  uVar24 = *(uint *)(param_1 + 0x30);
  puVar23 = *(ulong **)(param_1 + 0x20);
  uVar8 = (uint)uVar18;
  if (uVar24 != 0) {
    uVar3 = uVar24 - 1;
    uVar7 = (uint)(uVar18 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar14 = (ulong)(uVar7 & uVar3);
    puVar19 = puVar23 + uVar14;
    uVar9 = puVar23[uVar14];
    if (uVar18 == uVar9) {
      return;
    }
    if (uVar9 == 0xfffffffffffffff8) {
LAB_00e59c90:
      puVar20 = puVar19;
    }
    else {
      iVar13 = 1;
      puVar20 = (ulong *)0x0;
      do {
        if ((puVar20 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar20 = puVar19;
        }
        uVar1 = (int)uVar14 + iVar13;
        iVar13 = iVar13 + 1;
        uVar14 = (ulong)(uVar1 & uVar3);
        puVar19 = puVar23 + uVar14;
        uVar9 = puVar23[uVar14];
        if (uVar18 == uVar9) {
          return;
        }
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar20 == (ulong *)0x0) goto LAB_00e59c90;
    }
    iVar13 = *(int *)(param_1 + 0x28) + 1;
    if ((uint)(iVar13 * 4) < uVar24 * 3) {
      if (uVar24 >> 3 < (uVar24 - *(int *)(param_1 + 0x2c)) - iVar13) goto LAB_00e59cc4;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar8 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 0x30) = uVar8;
      puVar10 = operator_new((ulong)uVar8 << 3);
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined8 **)(param_1 + 0x20) = puVar10;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      uVar8 = *(uint *)(param_1 + 0x30);
      if (puVar23 == (ulong *)0x0) {
        puVar2 = puVar10 + uVar8;
        if (puVar10 != puVar2) {
          do {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
            puVar10 = puVar10 + 1;
          } while (puVar2 != puVar10);
          goto LAB_00e5a3b8;
        }
        iVar13 = 1;
      }
      else {
        puVar2 = puVar10 + uVar8;
        for (; puVar10 != puVar2; puVar10 = puVar10 + 1) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        for (puVar19 = puVar23; puVar19 != puVar23 + uVar24; puVar19 = puVar19 + 1) {
          uVar14 = *puVar19;
          if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
            lVar17 = *(long *)(param_1 + 0x20);
            if (*(int *)(param_1 + 0x30) == 0) goto LAB_00e5a26c;
            uVar8 = *(int *)(param_1 + 0x30) - 1;
            uVar9 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar8);
            puVar20 = (ulong *)(lVar17 + uVar9 * 8);
            uVar16 = *(ulong *)(lVar17 + uVar9 * 8);
            if ((uVar14 == uVar16) || (uVar16 == 0xfffffffffffffff8)) {
LAB_00e5a390:
              puVar12 = puVar20;
            }
            else {
              iVar13 = 1;
              puVar12 = (ulong *)0x0;
              do {
                if ((puVar12 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar12 = puVar20;
                }
                uVar3 = (int)uVar9 + iVar13;
                iVar13 = iVar13 + 1;
                uVar9 = (ulong)(uVar3 & uVar8);
                puVar20 = (ulong *)(lVar17 + uVar9 * 8);
                uVar16 = *(ulong *)(lVar17 + uVar9 * 8);
                if (uVar14 == uVar16) goto LAB_00e5a390;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar12 == (ulong *)0x0) goto LAB_00e5a390;
            }
            *puVar12 = uVar14;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          }
        }
        operator_delete(puVar23);
LAB_00e5a3b8:
        puVar10 = *(undefined8 **)(param_1 + 0x20);
        uVar8 = *(uint *)(param_1 + 0x30);
        iVar13 = *(int *)(param_1 + 0x28) + 1;
      }
      if (uVar8 == 0) goto LAB_00e5a2c0;
      uVar14 = (ulong)(uVar8 - 1 & uVar7);
      puVar23 = puVar10 + uVar14;
      uVar9 = puVar10[uVar14];
      if ((uVar18 == uVar9) || (uVar9 == 0xfffffffffffffff8)) {
LAB_00e5a3e8:
        puVar20 = puVar23;
      }
      else {
        iVar21 = 1;
        puVar20 = (ulong *)0x0;
        do {
          if ((puVar20 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
            puVar20 = puVar23;
          }
          uVar24 = (int)uVar14 + iVar21;
          iVar21 = iVar21 + 1;
          uVar14 = (ulong)(uVar24 & uVar8 - 1);
          puVar23 = puVar10 + uVar14;
          uVar9 = puVar10[uVar14];
          if (uVar18 == uVar9) goto LAB_00e5a3e8;
        } while (uVar9 != 0xfffffffffffffff8);
        if (puVar20 == (ulong *)0x0) {
          puVar20 = puVar23;
        }
      }
      goto LAB_00e59cc4;
    }
  }
  uVar7 = uVar24 * 2 - 1;
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 0x30) = uVar7;
  puVar10 = operator_new((ulong)uVar7 << 3);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 **)(param_1 + 0x20) = puVar10;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uVar7 = *(uint *)(param_1 + 0x30);
  if (puVar23 == (ulong *)0x0) {
    puVar2 = puVar10 + uVar7;
    if (puVar10 != puVar2) {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
        puVar10 = puVar10 + 1;
      } while (puVar2 != puVar10);
      goto LAB_00e5a280;
    }
    iVar13 = 1;
  }
  else {
    puVar2 = puVar10 + uVar7;
    for (; puVar10 != puVar2; puVar10 = puVar10 + 1) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
    for (puVar19 = puVar23; puVar19 != puVar23 + uVar24; puVar19 = puVar19 + 1) {
      uVar14 = *puVar19;
      if ((uVar14 != 0xfffffffffffffff8) && (uVar14 != 0xfffffffffffffff0)) {
        lVar17 = *(long *)(param_1 + 0x20);
        if (*(int *)(param_1 + 0x30) == 0) {
LAB_00e5a26c:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xe5a278);
          uRam0000000000000000 = uVar14;
          (*pcVar5)();
        }
        uVar7 = *(int *)(param_1 + 0x30) - 1;
        uVar9 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar7);
        puVar20 = (ulong *)(lVar17 + uVar9 * 8);
        uVar16 = *(ulong *)(lVar17 + uVar9 * 8);
        if ((uVar14 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar13 = 1;
          puVar12 = (ulong *)0x0;
          do {
            if ((puVar12 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar12 = puVar20;
            }
            uVar3 = (int)uVar9 + iVar13;
            iVar13 = iVar13 + 1;
            uVar9 = (ulong)(uVar3 & uVar7);
            puVar20 = (ulong *)(lVar17 + uVar9 * 8);
            uVar16 = *(ulong *)(lVar17 + uVar9 * 8);
            if (uVar14 == uVar16) goto LAB_00e5a230;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar12 != (ulong *)0x0) {
            puVar20 = puVar12;
          }
        }
LAB_00e5a230:
        *puVar20 = uVar14;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      }
    }
    operator_delete(puVar23);
LAB_00e5a280:
    puVar10 = *(undefined8 **)(param_1 + 0x20);
    uVar7 = *(uint *)(param_1 + 0x30);
    iVar13 = *(int *)(param_1 + 0x28) + 1;
  }
  if (uVar7 == 0) {
LAB_00e5a2c0:
    *(int *)(param_1 + 0x28) = iVar13;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xe5a2d0);
    (*pcVar5)();
  }
  uVar14 = (ulong)(uVar7 - 1 & (uVar8 >> 4 ^ uVar8 >> 9));
  puVar23 = puVar10 + uVar14;
  uVar9 = puVar10[uVar14];
  if ((uVar18 == uVar9) || (uVar9 == 0xfffffffffffffff8)) {
LAB_00e5a2b8:
    puVar20 = puVar23;
  }
  else {
    iVar21 = 1;
    puVar20 = (ulong *)0x0;
    do {
      if ((puVar20 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
        puVar20 = puVar23;
      }
      uVar24 = (int)uVar14 + iVar21;
      iVar21 = iVar21 + 1;
      uVar14 = (ulong)(uVar24 & uVar7 - 1);
      puVar23 = puVar10 + uVar14;
      uVar9 = puVar10[uVar14];
      if (uVar18 == uVar9) goto LAB_00e5a2b8;
    } while (uVar9 != 0xfffffffffffffff8);
    if (puVar20 == (ulong *)0x0) {
      puVar20 = puVar23;
    }
  }
LAB_00e59cc4:
  *(int *)(param_1 + 0x28) = iVar13;
  if (*puVar20 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  }
  *puVar20 = uVar18;
  FUN_00e594d4(param_1,uVar18);
  return;
}

