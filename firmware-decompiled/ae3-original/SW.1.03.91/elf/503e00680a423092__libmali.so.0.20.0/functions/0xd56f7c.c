// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00d56f7c
// address: 0xd56f7c
// body: available
// range: 0xd56f7c-0xd57aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d56f7c(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  int iVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong *puVar23;
  
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x38);
  do {
    if (*(long *)(param_1 + 0x50) == *(long *)(param_1 + 0x58)) {
      return;
    }
    FUN_00d56e34(param_1);
    lVar10 = *(long *)(param_1 + 0x58);
    uVar22 = *(ulong *)(lVar10 + -0x30);
    uVar3 = *(uint *)(lVar10 + -8);
    *(long *)(param_1 + 0x58) = lVar10 + -0x30;
    if ((*(long *)(param_1 + 0x50) != lVar10 + -0x30) && (uVar3 < *(uint *)(lVar10 + -0x38))) {
      *(uint *)(lVar10 + -0x38) = uVar3;
    }
    uVar7 = *(uint *)(param_1 + 0x18);
    puVar23 = *(ulong **)(param_1 + 8);
    uVar9 = (uint)uVar22;
    if (uVar7 == 0) {
LAB_00d57234:
      uVar8 = uVar7 * 2 - 1;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(param_1 + 0x18) = uVar8;
      puVar11 = operator_new((ulong)uVar8 << 4);
      *(undefined8 **)(param_1 + 8) = puVar11;
      if (puVar23 == (ulong *)0x0) {
        uVar7 = *(uint *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        puVar2 = puVar11 + (ulong)uVar7 * 2;
        if (puVar11 != puVar2) {
          do {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
            puVar11 = puVar11 + 2;
          } while (puVar2 != puVar11);
          goto LAB_00d5749c;
        }
        iVar15 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        puVar2 = puVar11 + (ulong)*(uint *)(param_1 + 0x18) * 2;
        while( true ) {
          puVar17 = puVar23;
          uVar5 = uRam0000000000000000;
          if (puVar11 == puVar2) break;
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        }
        for (; puVar17 != puVar23 + (ulong)uVar7 * 2; puVar17 = puVar17 + 2) {
          uRam0000000000000000 = *puVar17;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar10 = *(long *)(param_1 + 8);
            if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xd57328);
              (*pcVar6)();
            }
            uVar8 = *(int *)(param_1 + 0x18) - 1;
            uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar8);
            puVar19 = (ulong *)(lVar10 + uVar13 * 0x10);
            uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
            puVar21 = puVar19;
            if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
              iVar15 = 1;
              puVar20 = (ulong *)0x0;
              do {
                if ((puVar20 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar20 = puVar19;
                }
                uVar4 = (int)uVar13 + iVar15;
                iVar15 = iVar15 + 1;
                uVar13 = (ulong)(uVar4 & uVar8);
                puVar19 = (ulong *)(lVar10 + uVar13 * 0x10);
                uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
                puVar21 = puVar19;
                if (uRam0000000000000000 == uVar14) goto LAB_00d572d8;
              } while (uVar14 != 0xfffffffffffffff8);
              puVar21 = puVar20;
              if (puVar20 == (ulong *)0x0) {
                puVar21 = puVar19;
              }
            }
LAB_00d572d8:
            *puVar21 = uRam0000000000000000;
            uRam0000000000000000 = uVar5;
            *(int *)(puVar21 + 1) = (int)puVar17[1];
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        operator_delete(puVar23);
LAB_00d5749c:
        puVar11 = *(undefined8 **)(param_1 + 8);
        uVar7 = *(uint *)(param_1 + 0x18);
        iVar15 = *(int *)(param_1 + 0x10) + 1;
      }
      if (uVar7 == 0) {
LAB_00d57524:
        *(int *)(param_1 + 0x10) = iVar15;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xd57534);
        (*pcVar6)();
      }
      uVar13 = (ulong)(uVar7 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
      puVar17 = puVar11 + uVar13 * 2;
      uVar14 = puVar11[uVar13 * 2];
      if ((uVar22 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
        iVar18 = 1;
        puVar23 = (ulong *)0x0;
        do {
          if ((puVar23 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar23 = puVar17;
          }
          uVar9 = (int)uVar13 + iVar18;
          iVar18 = iVar18 + 1;
          uVar13 = (ulong)(uVar9 & uVar7 - 1);
          puVar17 = puVar11 + uVar13 * 2;
          uVar14 = puVar11[uVar13 * 2];
          if (uVar22 == uVar14) goto LAB_00d571f0;
        } while (uVar14 != 0xfffffffffffffff8);
        if (puVar23 != (ulong *)0x0) {
          puVar17 = puVar23;
        }
      }
LAB_00d571f0:
      *(int *)(param_1 + 0x10) = iVar15;
      if (*puVar17 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
      *puVar17 = uVar22;
      *(undefined4 *)(puVar17 + 1) = 0;
      uVar7 = 0;
    }
    else {
      uVar4 = uVar7 - 1;
      uVar8 = (uint)(uVar22 >> 4) & 0xfffffff ^ uVar9 >> 9;
      uVar14 = (ulong)(uVar4 & uVar8);
      puVar17 = puVar23 + uVar14 * 2;
      uVar13 = puVar23[uVar14 * 2];
      puVar19 = puVar17;
      if (uVar22 != uVar13) {
        if (uVar13 != 0xfffffffffffffff8) {
          iVar15 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
              puVar17 = puVar19;
            }
            uVar1 = (int)uVar14 + iVar15;
            iVar15 = iVar15 + 1;
            uVar14 = (ulong)(uVar1 & uVar4);
            puVar19 = puVar23 + uVar14 * 2;
            uVar13 = puVar23[uVar14 * 2];
            if (uVar22 == uVar13) goto LAB_00d5701c;
          } while (uVar13 != 0xfffffffffffffff8);
          if (puVar17 == (ulong *)0x0) {
            puVar17 = puVar19;
          }
        }
        iVar15 = *(int *)(param_1 + 0x10) + 1;
        if (uVar7 * 3 <= (uint)(iVar15 * 4)) goto LAB_00d57234;
        if ((uVar7 - *(int *)(param_1 + 0x14)) - iVar15 <= uVar7 >> 3) {
          uVar4 = uVar4 | uVar4 >> 1;
          uVar4 = uVar4 | uVar4 >> 2;
          uVar4 = uVar4 | uVar4 >> 4;
          uVar4 = uVar4 | uVar4 >> 8;
          uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
          if (uVar9 < 0x40) {
            uVar9 = 0x40;
          }
          *(uint *)(param_1 + 0x18) = uVar9;
          puVar11 = operator_new((ulong)uVar9 << 4);
          *(undefined8 **)(param_1 + 8) = puVar11;
          if (puVar23 == (ulong *)0x0) {
            uVar7 = *(uint *)(param_1 + 0x18);
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0x14) = 0;
            puVar2 = puVar11 + (ulong)uVar7 * 2;
            if (puVar11 != puVar2) {
              do {
                if (puVar11 != (undefined8 *)0x0) {
                  *puVar11 = 0xfffffffffffffff8;
                }
                puVar11 = puVar11 + 2;
              } while (puVar2 != puVar11);
              goto LAB_00d5753c;
            }
            iVar15 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0x14) = 0;
            puVar2 = puVar11 + (ulong)*(uint *)(param_1 + 0x18) * 2;
            while( true ) {
              puVar17 = puVar23;
              uVar5 = uRam0000000000000000;
              if (puVar11 == puVar2) break;
              if (puVar11 != (undefined8 *)0x0) {
                *puVar11 = 0xfffffffffffffff8;
              }
              puVar11 = puVar11 + 2;
            }
            for (; puVar17 != puVar23 + (ulong)uVar7 * 2; puVar17 = puVar17 + 2) {
              uRam0000000000000000 = *puVar17;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar10 = *(long *)(param_1 + 8);
                if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0xd57418);
                  (*pcVar6)();
                }
                uVar9 = *(int *)(param_1 + 0x18) - 1;
                uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar9);
                puVar19 = (ulong *)(lVar10 + uVar13 * 0x10);
                uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
                if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                  iVar15 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                      puVar21 = puVar19;
                    }
                    uVar4 = (int)uVar13 + iVar15;
                    iVar15 = iVar15 + 1;
                    uVar13 = (ulong)(uVar4 & uVar9);
                    puVar19 = (ulong *)(lVar10 + uVar13 * 0x10);
                    uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
                    if (uRam0000000000000000 == uVar14) goto LAB_00d573c8;
                  } while (uVar14 != 0xfffffffffffffff8);
                  if (puVar21 != (ulong *)0x0) {
                    puVar19 = puVar21;
                  }
                }
LAB_00d573c8:
                *puVar19 = uRam0000000000000000;
                uRam0000000000000000 = uVar5;
                *(int *)(puVar19 + 1) = (int)puVar17[1];
                *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
                uVar5 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar5;
              uVar5 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar5;
            operator_delete(puVar23);
LAB_00d5753c:
            puVar11 = *(undefined8 **)(param_1 + 8);
            uVar7 = *(uint *)(param_1 + 0x18);
            iVar15 = *(int *)(param_1 + 0x10) + 1;
          }
          if (uVar7 == 0) goto LAB_00d57524;
          uVar14 = (ulong)(uVar7 - 1 & uVar8);
          puVar17 = puVar11 + uVar14 * 2;
          uVar13 = puVar11[uVar14 * 2];
          if ((uVar22 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
            iVar18 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar23 = puVar17;
              }
              uVar9 = (int)uVar14 + iVar18;
              iVar18 = iVar18 + 1;
              uVar14 = (ulong)(uVar9 & uVar7 - 1);
              puVar17 = puVar11 + uVar14 * 2;
              uVar13 = puVar11[uVar14 * 2];
              if (uVar22 == uVar13) goto LAB_00d571f0;
            } while (uVar13 != 0xfffffffffffffff8);
            if (puVar23 != (ulong *)0x0) {
              puVar17 = puVar23;
            }
          }
        }
        goto LAB_00d571f0;
      }
LAB_00d5701c:
      uVar7 = (uint)puVar19[1];
    }
  } while (uVar3 != uVar7);
  puVar11 = *(undefined8 **)(param_1 + 0x40);
  do {
    lVar10 = *(long *)(param_1 + 0x28);
    if (*(undefined8 **)(param_1 + 0x48) == puVar11) {
      FUN_00d5591c(param_1 + 0x38);
      lVar12 = *(long *)(param_1 + 0x40);
      lVar10 = *(long *)(param_1 + 0x28);
    }
    else {
      lVar12 = 0;
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = *(undefined8 *)(lVar10 + -8);
        lVar10 = *(long *)(param_1 + 0x28);
        lVar12 = *(long *)(param_1 + 0x40);
      }
      lVar12 = lVar12 + 8;
      *(long *)(param_1 + 0x40) = lVar12;
    }
    uVar3 = *(uint *)(param_1 + 0x18);
    *(long *)(param_1 + 0x28) = lVar10 + -8;
    puVar23 = *(ulong **)(param_1 + 8);
    if (uVar3 == 0) {
LAB_00d570c4:
      uVar7 = uVar3 * 2 - 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
      if (uVar7 < 0x40) {
        uVar7 = 0x40;
      }
      *(uint *)(param_1 + 0x18) = uVar7;
      puVar11 = operator_new((ulong)uVar7 << 4);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined8 **)(param_1 + 8) = puVar11;
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar7 = *(uint *)(param_1 + 0x18);
      if (puVar23 == (ulong *)0x0) {
        puVar2 = puVar11 + (ulong)uVar7 * 2;
        if (puVar11 == puVar2) {
          iVar15 = 1;
        }
        else {
          do {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
            puVar11 = puVar11 + 2;
          } while (puVar2 != puVar11);
          puVar11 = *(undefined8 **)(param_1 + 8);
          uVar7 = *(uint *)(param_1 + 0x18);
          iVar15 = *(int *)(param_1 + 0x10) + 1;
        }
      }
      else {
        puVar2 = puVar11 + (ulong)uVar7 * 2;
        while( true ) {
          puVar17 = puVar23;
          uVar5 = uRam0000000000000000;
          if (puVar11 == puVar2) break;
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 2;
        }
        for (; puVar17 != puVar23 + (ulong)uVar3 * 2; puVar17 = puVar17 + 2) {
          uRam0000000000000000 = *puVar17;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar10 = *(long *)(param_1 + 8);
            if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xd571b8);
              (*pcVar6)();
            }
            uVar7 = *(int *)(param_1 + 0x18) - 1;
            uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar7);
            puVar19 = (ulong *)(lVar10 + uVar13 * 0x10);
            uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
            if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
              iVar15 = 1;
              puVar21 = (ulong *)0x0;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                  puVar21 = puVar19;
                }
                uVar9 = (int)uVar13 + iVar15;
                iVar15 = iVar15 + 1;
                uVar13 = (ulong)(uVar9 & uVar7);
                puVar19 = (ulong *)(lVar10 + uVar13 * 0x10);
                uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
                if (uRam0000000000000000 == uVar14) goto LAB_00d57168;
              } while (uVar14 != 0xfffffffffffffff8);
              if (puVar21 != (ulong *)0x0) {
                puVar19 = puVar21;
              }
            }
LAB_00d57168:
            *puVar19 = uRam0000000000000000;
            uRam0000000000000000 = uVar5;
            *(int *)(puVar19 + 1) = (int)puVar17[1];
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        operator_delete(puVar23);
        puVar11 = *(undefined8 **)(param_1 + 8);
        uVar7 = *(uint *)(param_1 + 0x18);
        iVar15 = *(int *)(param_1 + 0x10) + 1;
      }
      if (uVar7 == 0) goto LAB_00d5766c;
      uVar14 = *(ulong *)(lVar12 + -8);
      uVar13 = (ulong)(uVar7 - 1 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
      puVar23 = puVar11 + uVar13 * 2;
      uVar16 = puVar11[uVar13 * 2];
      puVar17 = puVar23;
      if ((uVar14 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
        iVar18 = 1;
        puVar19 = (ulong *)0x0;
        do {
          if ((puVar19 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
            puVar19 = puVar23;
          }
          uVar3 = (int)uVar13 + iVar18;
          iVar18 = iVar18 + 1;
          uVar13 = (ulong)(uVar3 & uVar7 - 1);
          puVar23 = puVar11 + uVar13 * 2;
          uVar16 = puVar11[uVar13 * 2];
          puVar17 = puVar23;
          if (uVar14 == uVar16) goto LAB_00d57468;
        } while (uVar16 != 0xfffffffffffffff8);
        puVar17 = puVar19;
        if (puVar19 == (ulong *)0x0) {
          puVar17 = puVar23;
        }
      }
LAB_00d57468:
      *(int *)(param_1 + 0x10) = iVar15;
      if (*puVar17 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
      *puVar17 = *(ulong *)(lVar12 + -8);
      *(undefined4 *)(puVar17 + 1) = 0;
      puVar19 = puVar17;
    }
    else {
      uVar14 = *(ulong *)(lVar12 + -8);
      uVar7 = uVar3 - 1;
      uVar13 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar7);
      puVar17 = puVar23 + uVar13 * 2;
      uVar16 = puVar23[uVar13 * 2];
      puVar19 = puVar17;
      if (uVar14 != uVar16) {
        if (uVar16 != 0xfffffffffffffff8) {
          iVar15 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar17 = puVar19;
            }
            uVar9 = (int)uVar13 + iVar15;
            iVar15 = iVar15 + 1;
            uVar13 = (ulong)(uVar9 & uVar7);
            puVar19 = puVar23 + uVar13 * 2;
            uVar16 = puVar23[uVar13 * 2];
            if (uVar14 == uVar16) goto LAB_00d57068;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar17 == (ulong *)0x0) {
            puVar17 = puVar19;
          }
        }
        iVar15 = *(int *)(param_1 + 0x10) + 1;
        if (uVar3 * 3 <= (uint)(iVar15 * 4)) goto LAB_00d570c4;
        if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x14)) - iVar15) goto LAB_00d57468;
        uVar7 = uVar7 | uVar7 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
        if (uVar7 < 0x40) {
          uVar7 = 0x40;
        }
        *(uint *)(param_1 + 0x18) = uVar7;
        puVar11 = operator_new((ulong)uVar7 << 4);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined8 **)(param_1 + 8) = puVar11;
        *(undefined4 *)(param_1 + 0x14) = 0;
        uVar7 = *(uint *)(param_1 + 0x18);
        if (puVar23 == (ulong *)0x0) {
          puVar2 = puVar11 + (ulong)uVar7 * 2;
          if (puVar11 != puVar2) {
            do {
              if (puVar11 != (undefined8 *)0x0) {
                *puVar11 = 0xfffffffffffffff8;
              }
              puVar11 = puVar11 + 2;
            } while (puVar2 != puVar11);
            goto LAB_00d57790;
          }
          iVar15 = 1;
        }
        else {
          puVar2 = puVar11 + (ulong)uVar7 * 2;
          while( true ) {
            puVar17 = puVar23;
            uVar5 = uRam0000000000000000;
            if (puVar11 == puVar2) break;
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
            puVar11 = puVar11 + 2;
          }
          for (; puVar17 != puVar23 + (ulong)uVar3 * 2; puVar17 = puVar17 + 2) {
            uRam0000000000000000 = *puVar17;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar10 = *(long *)(param_1 + 8);
              if (*(int *)(param_1 + 0x18) == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xd5776c);
                (*pcVar6)();
              }
              uVar7 = *(int *)(param_1 + 0x18) - 1;
              uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar7);
              puVar19 = (ulong *)(lVar10 + uVar13 * 0x10);
              uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
              if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                iVar15 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar21 = puVar19;
                  }
                  uVar9 = (int)uVar13 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar13 = (ulong)(uVar9 & uVar7);
                  puVar19 = (ulong *)(lVar10 + uVar13 * 0x10);
                  uVar14 = *(ulong *)(lVar10 + uVar13 * 0x10);
                  if (uRam0000000000000000 == uVar14) goto LAB_00d5771c;
                } while (uVar14 != 0xfffffffffffffff8);
                if (puVar21 != (ulong *)0x0) {
                  puVar19 = puVar21;
                }
              }
LAB_00d5771c:
              *puVar19 = uRam0000000000000000;
              uRam0000000000000000 = uVar5;
              *(int *)(puVar19 + 1) = (int)puVar17[1];
              *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
              uVar5 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar5;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          operator_delete(puVar23);
LAB_00d57790:
          puVar11 = *(undefined8 **)(param_1 + 8);
          uVar7 = *(uint *)(param_1 + 0x18);
          iVar15 = *(int *)(param_1 + 0x10) + 1;
        }
        if (uVar7 == 0) {
LAB_00d5766c:
          *(int *)(param_1 + 0x10) = iVar15;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0xd5767c);
          (*pcVar6)();
        }
        uVar14 = *(ulong *)(lVar12 + -8);
        uVar13 = (ulong)(uVar7 - 1 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
        puVar17 = puVar11 + uVar13 * 2;
        uVar16 = puVar11[uVar13 * 2];
        if ((uVar14 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
          iVar18 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
              puVar23 = puVar17;
            }
            uVar3 = (int)uVar13 + iVar18;
            iVar18 = iVar18 + 1;
            uVar13 = (ulong)(uVar3 & uVar7 - 1);
            puVar17 = puVar11 + uVar13 * 2;
            uVar16 = puVar11[uVar13 * 2];
            if (uVar14 == uVar16) goto LAB_00d57468;
          } while (uVar16 != 0xfffffffffffffff8);
          if (puVar23 != (ulong *)0x0) {
            puVar17 = puVar23;
          }
        }
        goto LAB_00d57468;
      }
    }
LAB_00d57068:
    *(undefined4 *)(puVar19 + 1) = 0xffffffff;
    puVar11 = *(undefined8 **)(param_1 + 0x40);
    if (puVar11[-1] == uVar22) {
      return;
    }
  } while( true );
}

