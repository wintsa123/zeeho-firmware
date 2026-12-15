// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x110 处的操作。
// rea decompile_all
// name: FUN_00e5ad7c
// address: 0xe5ad7c
// body: available
// range: 0xe5a668-0xe5be0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5ad7c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  byte bVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  int iVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  long lVar27;
  long *plVar28;
  long lVar29;
  ulong uVar30;
  
  lVar1 = param_1 + 0x90;
  FUN_00e30e10(param_1,param_3,param_4,param_5);
  lVar17 = param_2 + 0x48;
  FUN_00e56718(lVar1,param_2,0,param_3,param_5,param_1,0);
  lVar27 = *(long *)(param_2 + 0x50);
  if (lVar17 == lVar27) {
    lVar29 = 0;
  }
  else {
    do {
      if (lVar27 == 0) {
LAB_00e5aea4:
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5aeac);
        (*pcVar8)();
      }
      lVar29 = *(long *)(lVar27 + 0x18);
    } while ((lVar27 + 0x10 == lVar29) && (lVar27 = *(long *)(lVar27 + 8), lVar17 != lVar27));
  }
LAB_00e5ae14:
  if (lVar17 != lVar27) {
    uVar30 = 0;
    if (lVar29 != 0) {
      uVar30 = lVar29 - 0x18;
    }
    cVar9 = FUN_00e3ae18(param_6,uVar30);
    uVar12 = (uint)uVar30;
    if (cVar9 != '\0') {
      uVar10 = *(uint *)(param_1 + 0x118);
      puVar22 = *(ulong **)(param_1 + 0x108);
      if (uVar10 == 0) {
LAB_00e5b0f0:
        uVar11 = uVar10 * 2 - 1;
        uVar11 = uVar11 | uVar11 >> 1;
        uVar11 = uVar11 | uVar11 >> 2;
        uVar11 = uVar11 | uVar11 >> 4;
        uVar11 = uVar11 | uVar11 >> 8;
        uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
        if (uVar11 < 0x40) {
          uVar11 = 0x40;
        }
        *(uint *)(param_1 + 0x118) = uVar11;
        puVar16 = operator_new((ulong)uVar11 << 3);
        *(undefined8 **)(param_1 + 0x108) = puVar16;
        if (puVar22 == (ulong *)0x0) {
          uVar10 = *(uint *)(param_1 + 0x118);
          *(undefined4 *)(param_1 + 0x110) = 0;
          *(undefined4 *)(param_1 + 0x114) = 0;
          puVar3 = puVar16 + uVar10;
          if (puVar16 == puVar3) {
            iVar19 = 1;
          }
          else {
            do {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
              puVar16 = puVar16 + 1;
            } while (puVar3 != puVar16);
            puVar16 = *(undefined8 **)(param_1 + 0x108);
            uVar10 = *(uint *)(param_1 + 0x118);
            iVar19 = *(int *)(param_1 + 0x110) + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x110) = 0;
          *(undefined4 *)(param_1 + 0x114) = 0;
          puVar3 = puVar16 + *(uint *)(param_1 + 0x118);
          while( true ) {
            puVar15 = puVar22;
            uVar7 = uRam0000000000000000;
            if (puVar16 == puVar3) break;
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
            puVar16 = puVar16 + 1;
          }
          for (; puVar15 != puVar22 + uVar10; puVar15 = puVar15 + 1) {
            uRam0000000000000000 = *puVar15;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar14 = *(long *)(param_1 + 0x108);
              if (*(int *)(param_1 + 0x118) == 0) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5b1e8);
                (*pcVar8)();
              }
              uVar11 = *(int *)(param_1 + 0x118) - 1;
              uVar18 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar11);
              puVar25 = (ulong *)(lVar14 + uVar18 * 8);
              uVar21 = *(ulong *)(lVar14 + uVar18 * 8);
              if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                iVar19 = 1;
                puVar26 = (ulong *)0x0;
                do {
                  if ((puVar26 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    puVar26 = puVar25;
                  }
                  uVar5 = (int)uVar18 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar18 = (ulong)(uVar5 & uVar11);
                  puVar25 = (ulong *)(lVar14 + uVar18 * 8);
                  uVar21 = *(ulong *)(lVar14 + uVar18 * 8);
                  if (uRam0000000000000000 == uVar21) goto LAB_00e5b1a0;
                } while (uVar21 != 0xfffffffffffffff8);
                if (puVar26 != (ulong *)0x0) {
                  puVar25 = puVar26;
                }
              }
LAB_00e5b1a0:
              *puVar25 = uRam0000000000000000;
              uRam0000000000000000 = uVar7;
              *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
              uVar7 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar7;
            uVar7 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar7;
          operator_delete(puVar22);
          puVar16 = *(undefined8 **)(param_1 + 0x108);
          uVar10 = *(uint *)(param_1 + 0x118);
          iVar19 = *(int *)(param_1 + 0x110) + 1;
        }
        if (uVar10 == 0) {
LAB_00e5b298:
          *(int *)(param_1 + 0x110) = iVar19;
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5b2a8);
          (*pcVar8)();
        }
        uVar18 = (ulong)(uVar10 - 1 & (uVar12 >> 4 ^ uVar12 >> 9));
        puVar15 = puVar16 + uVar18;
        uVar21 = puVar16[uVar18];
        if ((uVar30 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
          iVar23 = 1;
          puVar22 = (ulong *)0x0;
          do {
            if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
              puVar22 = puVar15;
            }
            uVar12 = (int)uVar18 + iVar23;
            iVar23 = iVar23 + 1;
            uVar18 = (ulong)(uVar12 & uVar10 - 1);
            puVar15 = puVar16 + uVar18;
            uVar21 = puVar16[uVar18];
            if (uVar30 == uVar21) goto LAB_00e5af8c;
            puVar25 = puVar15;
          } while (uVar21 != 0xfffffffffffffff8);
LAB_00e5b440:
          puVar15 = puVar22;
          if (puVar22 == (ulong *)0x0) {
            puVar15 = puVar25;
          }
        }
      }
      else {
        uVar5 = uVar10 - 1;
        uVar11 = (uint)(uVar30 >> 4) & 0xfffffff ^ uVar12 >> 9;
        uVar18 = (ulong)(uVar5 & uVar11);
        puVar15 = puVar22 + uVar18;
        uVar21 = puVar22[uVar18];
        if (uVar30 == uVar21) goto LAB_00e5ae6c;
        if (uVar21 != 0xfffffffffffffff8) {
          iVar19 = 1;
          puVar25 = (ulong *)0x0;
          do {
            if ((puVar25 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
              puVar25 = puVar15;
            }
            uVar2 = (int)uVar18 + iVar19;
            iVar19 = iVar19 + 1;
            uVar18 = (ulong)(uVar2 & uVar5);
            puVar15 = puVar22 + uVar18;
            uVar21 = puVar22[uVar18];
            if (uVar30 == uVar21) goto LAB_00e5ae6c;
          } while (uVar21 != 0xfffffffffffffff8);
          if (puVar25 != (ulong *)0x0) {
            puVar15 = puVar25;
          }
        }
        iVar19 = *(int *)(param_1 + 0x110) + 1;
        if (uVar10 * 3 <= (uint)(iVar19 * 4)) goto LAB_00e5b0f0;
        if ((uVar10 - *(int *)(param_1 + 0x114)) - iVar19 <= uVar10 >> 3) {
          uVar5 = uVar5 | uVar5 >> 1;
          uVar5 = uVar5 | uVar5 >> 2;
          uVar5 = uVar5 | uVar5 >> 4;
          uVar5 = uVar5 | uVar5 >> 8;
          uVar12 = (uVar5 | uVar5 >> 0x10) + 1;
          if (uVar12 < 0x40) {
            uVar12 = 0x40;
          }
          *(uint *)(param_1 + 0x118) = uVar12;
          puVar16 = operator_new((ulong)uVar12 << 3);
          *(undefined4 *)(param_1 + 0x110) = 0;
          *(undefined8 **)(param_1 + 0x108) = puVar16;
          *(undefined4 *)(param_1 + 0x114) = 0;
          uVar12 = *(uint *)(param_1 + 0x118);
          if (puVar22 == (ulong *)0x0) {
            puVar3 = puVar16 + uVar12;
            if (puVar16 == puVar3) {
              iVar19 = 1;
            }
            else {
              do {
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
                puVar16 = puVar16 + 1;
              } while (puVar3 != puVar16);
              puVar16 = *(undefined8 **)(param_1 + 0x108);
              uVar12 = *(uint *)(param_1 + 0x118);
              iVar19 = *(int *)(param_1 + 0x110) + 1;
            }
          }
          else {
            puVar3 = puVar16 + uVar12;
            while( true ) {
              puVar15 = puVar22;
              uVar7 = uRam0000000000000000;
              if (puVar16 == puVar3) break;
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
              puVar16 = puVar16 + 1;
            }
            for (; puVar15 != puVar22 + uVar10; puVar15 = puVar15 + 1) {
              uRam0000000000000000 = *puVar15;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar14 = *(long *)(param_1 + 0x108);
                if (*(int *)(param_1 + 0x118) == 0) {
                    /* WARNING: Does not return */
                  pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5b3a4);
                  (*pcVar8)();
                }
                uVar12 = *(int *)(param_1 + 0x118) - 1;
                uVar18 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar12);
                puVar25 = (ulong *)(lVar14 + uVar18 * 8);
                uVar21 = *(ulong *)(lVar14 + uVar18 * 8);
                if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                  iVar19 = 1;
                  puVar26 = (ulong *)0x0;
                  do {
                    if ((puVar26 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                      puVar26 = puVar25;
                    }
                    uVar5 = (int)uVar18 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar18 = (ulong)(uVar5 & uVar12);
                    puVar25 = (ulong *)(lVar14 + uVar18 * 8);
                    uVar21 = *(ulong *)(lVar14 + uVar18 * 8);
                    if (uRam0000000000000000 == uVar21) goto LAB_00e5b35c;
                  } while (uVar21 != 0xfffffffffffffff8);
                  if (puVar26 != (ulong *)0x0) {
                    puVar25 = puVar26;
                  }
                }
LAB_00e5b35c:
                *puVar25 = uRam0000000000000000;
                uRam0000000000000000 = uVar7;
                *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
                uVar7 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar7;
              uVar7 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar7;
            operator_delete(puVar22);
            puVar16 = *(undefined8 **)(param_1 + 0x108);
            uVar12 = *(uint *)(param_1 + 0x118);
            iVar19 = *(int *)(param_1 + 0x110) + 1;
          }
          if (uVar12 == 0) goto LAB_00e5b298;
          uVar18 = (ulong)(uVar12 - 1 & uVar11);
          puVar15 = puVar16 + uVar18;
          uVar21 = puVar16[uVar18];
          if ((uVar30 == uVar21) || (uVar21 == 0xfffffffffffffff8)) goto LAB_00e5af8c;
          iVar23 = 1;
          puVar22 = (ulong *)0x0;
          do {
            if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
              puVar22 = puVar15;
            }
            uVar10 = (int)uVar18 + iVar23;
            iVar23 = iVar23 + 1;
            uVar18 = (ulong)(uVar10 & uVar12 - 1);
            puVar15 = puVar16 + uVar18;
            uVar21 = puVar16[uVar18];
            if (uVar30 == uVar21) goto LAB_00e5af8c;
            puVar25 = puVar15;
          } while (uVar21 != 0xfffffffffffffff8);
          goto LAB_00e5b440;
        }
      }
LAB_00e5af8c:
      *(int *)(param_1 + 0x110) = iVar19;
      if (*puVar15 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -1;
      }
      *puVar15 = uVar30;
      lVar29 = *(long *)(lVar29 + 8);
      goto LAB_00e5ae70;
    }
    cVar9 = FUN_00e3ae40(param_6,uVar30);
    if (cVar9 == '\0') {
LAB_00e5ae6c:
      lVar29 = *(long *)(lVar29 + 8);
      goto LAB_00e5ae70;
    }
    uVar10 = *(uint *)(param_1 + 0xe8);
    puVar22 = *(ulong **)(param_1 + 0xd8);
    if (uVar10 == 0) {
LAB_00e5b738:
      uVar11 = uVar10 * 2 - 1;
      uVar11 = uVar11 | uVar11 >> 1;
      uVar11 = uVar11 | uVar11 >> 2;
      uVar11 = uVar11 | uVar11 >> 4;
      uVar11 = uVar11 | uVar11 >> 8;
      uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
      if (uVar11 < 0x40) {
        uVar11 = 0x40;
      }
      *(uint *)(param_1 + 0xe8) = uVar11;
      puVar16 = operator_new((ulong)uVar11 << 3);
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined8 **)(param_1 + 0xd8) = puVar16;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      uVar11 = *(uint *)(param_1 + 0xe8);
      if (puVar22 == (ulong *)0x0) {
        puVar3 = puVar16 + uVar11;
        if (puVar16 != puVar3) {
          do {
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
            puVar16 = puVar16 + 1;
          } while (puVar3 != puVar16);
          goto LAB_00e5b884;
        }
        iVar19 = 1;
      }
      else {
        puVar3 = puVar16 + uVar11;
        while( true ) {
          puVar15 = puVar22;
          uVar7 = uRam0000000000000000;
          if (puVar16 == puVar3) break;
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 1;
        }
        for (; puVar15 != puVar22 + uVar10; puVar15 = puVar15 + 1) {
          uRam0000000000000000 = *puVar15;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar14 = *(long *)(param_1 + 0xd8);
            if (*(int *)(param_1 + 0xe8) == 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5b830);
              (*pcVar8)();
            }
            uVar11 = *(int *)(param_1 + 0xe8) - 1;
            uVar18 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar11);
            puVar25 = (ulong *)(lVar14 + uVar18 * 8);
            uVar21 = *(ulong *)(lVar14 + uVar18 * 8);
            if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
              iVar19 = 1;
              puVar26 = (ulong *)0x0;
              do {
                if ((puVar26 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                  puVar26 = puVar25;
                }
                uVar5 = (int)uVar18 + iVar19;
                iVar19 = iVar19 + 1;
                uVar18 = (ulong)(uVar5 & uVar11);
                puVar25 = (ulong *)(lVar14 + uVar18 * 8);
                uVar21 = *(ulong *)(lVar14 + uVar18 * 8);
                if (uRam0000000000000000 == uVar21) goto LAB_00e5b7e8;
              } while (uVar21 != 0xfffffffffffffff8);
              if (puVar26 != (ulong *)0x0) {
                puVar25 = puVar26;
              }
            }
LAB_00e5b7e8:
            *puVar25 = uRam0000000000000000;
            uRam0000000000000000 = uVar7;
            *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
            uVar7 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar7;
          uVar7 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar7;
        operator_delete(puVar22);
LAB_00e5b884:
        puVar16 = *(undefined8 **)(param_1 + 0xd8);
        uVar11 = *(uint *)(param_1 + 0xe8);
        iVar19 = *(int *)(param_1 + 0xe0) + 1;
      }
      if (uVar11 == 0) {
LAB_00e5b948:
        *(int *)(param_1 + 0xe0) = iVar19;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5b958);
        (*pcVar8)();
      }
      uVar18 = (ulong)(uVar11 - 1 & (uVar12 >> 4 ^ uVar12 >> 9));
      puVar25 = puVar16 + uVar18;
      uVar21 = puVar16[uVar18];
      if ((uVar30 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
        iVar23 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
            puVar22 = puVar25;
          }
          uVar12 = (int)uVar18 + iVar23;
          iVar23 = iVar23 + 1;
          uVar18 = (ulong)(uVar12 & uVar11 - 1);
          puVar25 = puVar16 + uVar18;
          uVar21 = puVar16[uVar18];
          if (uVar30 == uVar21) goto LAB_00e5af2c;
          puVar15 = puVar25;
        } while (uVar21 != 0xfffffffffffffff8);
        goto LAB_00e5b8fc;
      }
    }
    else {
      uVar5 = uVar10 - 1;
      uVar11 = uVar12 >> 4 ^ uVar12 >> 9;
      uVar18 = (ulong)(uVar5 & uVar11);
      puVar15 = puVar22 + uVar18;
      uVar21 = puVar22[uVar18];
      if (uVar30 == uVar21) goto LAB_00e5ae6c;
      if (uVar21 == 0xfffffffffffffff8) {
LAB_00e5aef8:
        puVar25 = puVar15;
      }
      else {
        iVar19 = 1;
        puVar25 = (ulong *)0x0;
        do {
          if ((puVar25 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
            puVar25 = puVar15;
          }
          uVar2 = (int)uVar18 + iVar19;
          iVar19 = iVar19 + 1;
          uVar18 = (ulong)(uVar2 & uVar5);
          puVar15 = puVar22 + uVar18;
          uVar21 = puVar22[uVar18];
          if (uVar30 == uVar21) goto LAB_00e5ae6c;
        } while (uVar21 != 0xfffffffffffffff8);
        if (puVar25 == (ulong *)0x0) goto LAB_00e5aef8;
      }
      iVar19 = *(int *)(param_1 + 0xe0) + 1;
      if (uVar10 * 3 <= (uint)(iVar19 * 4)) goto LAB_00e5b738;
      if ((uVar10 - *(int *)(param_1 + 0xe4)) - iVar19 <= uVar10 >> 3) {
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar12 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar12 < 0x40) {
          uVar12 = 0x40;
        }
        *(uint *)(param_1 + 0xe8) = uVar12;
        puVar16 = operator_new((ulong)uVar12 << 3);
        *(undefined8 **)(param_1 + 0xd8) = puVar16;
        if (puVar22 == (ulong *)0x0) {
          uVar12 = *(uint *)(param_1 + 0xe8);
          *(undefined4 *)(param_1 + 0xe0) = 0;
          *(undefined4 *)(param_1 + 0xe4) = 0;
          puVar3 = puVar16 + uVar12;
          if (puVar16 == puVar3) {
            iVar19 = 1;
          }
          else {
            do {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = 0xfffffffffffffff8;
              }
              puVar16 = puVar16 + 1;
            } while (puVar3 != puVar16);
            puVar16 = *(undefined8 **)(param_1 + 0xd8);
            uVar12 = *(uint *)(param_1 + 0xe8);
            iVar19 = *(int *)(param_1 + 0xe0) + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xe0) = 0;
          *(undefined4 *)(param_1 + 0xe4) = 0;
          puVar3 = puVar16 + *(uint *)(param_1 + 0xe8);
          while( true ) {
            puVar15 = puVar22;
            uVar7 = uRam0000000000000000;
            if (puVar16 == puVar3) break;
            if (puVar16 != (undefined8 *)0x0) {
              *puVar16 = 0xfffffffffffffff8;
            }
            puVar16 = puVar16 + 1;
          }
          for (; puVar15 != puVar22 + uVar10; puVar15 = puVar15 + 1) {
            uRam0000000000000000 = *puVar15;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar14 = *(long *)(param_1 + 0xd8);
              if (*(int *)(param_1 + 0xe8) == 0) {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5ba50);
                (*pcVar8)();
              }
              uVar12 = *(int *)(param_1 + 0xe8) - 1;
              uVar18 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar12);
              puVar25 = (ulong *)(lVar14 + uVar18 * 8);
              uVar21 = *(ulong *)(lVar14 + uVar18 * 8);
              if ((uRam0000000000000000 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                iVar19 = 1;
                puVar26 = (ulong *)0x0;
                do {
                  if ((puVar26 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    puVar26 = puVar25;
                  }
                  uVar5 = (int)uVar18 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar18 = (ulong)(uVar5 & uVar12);
                  puVar25 = (ulong *)(lVar14 + uVar18 * 8);
                  uVar21 = *(ulong *)(lVar14 + uVar18 * 8);
                  if (uRam0000000000000000 == uVar21) goto LAB_00e5ba08;
                } while (uVar21 != 0xfffffffffffffff8);
                if (puVar26 != (ulong *)0x0) {
                  puVar25 = puVar26;
                }
              }
LAB_00e5ba08:
              *puVar25 = uRam0000000000000000;
              uRam0000000000000000 = uVar7;
              *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
              uVar7 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar7;
            uVar7 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar7;
          operator_delete(puVar22);
          puVar16 = *(undefined8 **)(param_1 + 0xd8);
          uVar12 = *(uint *)(param_1 + 0xe8);
          iVar19 = *(int *)(param_1 + 0xe0) + 1;
        }
        if (uVar12 == 0) goto LAB_00e5b948;
        uVar18 = (ulong)(uVar12 - 1 & uVar11);
        puVar25 = puVar16 + uVar18;
        uVar21 = puVar16[uVar18];
        if ((uVar30 == uVar21) || (uVar21 == 0xfffffffffffffff8)) goto LAB_00e5af2c;
        iVar23 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
            puVar22 = puVar25;
          }
          uVar10 = (int)uVar18 + iVar23;
          iVar23 = iVar23 + 1;
          uVar18 = (ulong)(uVar10 & uVar12 - 1);
          puVar25 = puVar16 + uVar18;
          uVar21 = puVar16[uVar18];
          if (uVar30 == uVar21) goto LAB_00e5af2c;
          puVar15 = puVar25;
        } while (uVar21 != 0xfffffffffffffff8);
LAB_00e5b8fc:
        puVar25 = puVar22;
        if (puVar22 == (ulong *)0x0) {
          puVar25 = puVar15;
        }
      }
    }
LAB_00e5af2c:
    *(int *)(param_1 + 0xe0) = iVar19;
    if (*puVar25 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + -1;
    }
    *puVar25 = uVar30;
    lVar29 = *(long *)(lVar29 + 8);
LAB_00e5ae70:
    if (lVar27 == 0) goto LAB_00e5ae9c;
    do {
      lVar14 = lVar27 + -0x18;
      while( true ) {
        if ((lVar14 + 0x28 != lVar29) || (lVar27 = *(long *)(lVar27 + 8), lVar17 == lVar27))
        goto LAB_00e5ae14;
        if (lVar27 == 0) goto LAB_00e5aea4;
        lVar29 = *(long *)(lVar27 + 0x18);
        if (lVar27 != 0) break;
LAB_00e5ae9c:
        lVar14 = 0;
      }
    } while( true );
  }
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    uVar30 = *(ulong *)(param_2 + 0x58);
    uVar18 = uVar30 + *(long *)(param_2 + 0x60) * 0x28;
    if (uVar30 != uVar18) goto LAB_00e5b050;
  }
  else {
    FUN_00ec527c(param_2);
    uVar30 = *(ulong *)(param_2 + 0x58);
    uVar18 = uVar30;
    if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
      FUN_00ec527c(param_2);
      uVar18 = *(ulong *)(param_2 + 0x58);
    }
    uVar18 = uVar18 + *(long *)(param_2 + 0x60) * 0x28;
    if (uVar30 != uVar18) {
LAB_00e5b050:
      do {
        cVar9 = FUN_00e3ae18(param_6,uVar30);
        if (cVar9 != '\0') {
          uVar12 = *(uint *)(param_1 + 0x118);
          puVar22 = *(ulong **)(param_1 + 0x108);
          uVar10 = (uint)uVar30;
          if (uVar12 == 0) {
LAB_00e5b44c:
            uVar11 = uVar12 * 2 - 1;
            uVar11 = uVar11 | uVar11 >> 1;
            uVar11 = uVar11 | uVar11 >> 2;
            uVar11 = uVar11 | uVar11 >> 4;
            uVar11 = uVar11 | uVar11 >> 8;
            uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
            if (uVar11 < 0x40) {
              uVar11 = 0x40;
            }
            *(uint *)(param_1 + 0x118) = uVar11;
            puVar16 = operator_new((ulong)uVar11 << 3);
            *(undefined8 **)(param_1 + 0x108) = puVar16;
            if (puVar22 == (ulong *)0x0) {
              uVar12 = *(uint *)(param_1 + 0x118);
              *(undefined4 *)(param_1 + 0x110) = 0;
              *(undefined4 *)(param_1 + 0x114) = 0;
              puVar3 = puVar16 + uVar12;
              if (puVar16 != puVar3) {
                do {
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = 0xfffffffffffffff8;
                  }
                  puVar16 = puVar16 + 1;
                } while (puVar3 != puVar16);
                goto LAB_00e5b6b4;
              }
              iVar19 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 0x110) = 0;
              *(undefined4 *)(param_1 + 0x114) = 0;
              puVar3 = puVar16 + *(uint *)(param_1 + 0x118);
              while( true ) {
                puVar15 = puVar22;
                uVar7 = uRam0000000000000000;
                if (puVar16 == puVar3) break;
                if (puVar16 != (undefined8 *)0x0) {
                  *puVar16 = 0xfffffffffffffff8;
                }
                puVar16 = puVar16 + 1;
              }
              for (; puVar15 != puVar22 + uVar12; puVar15 = puVar15 + 1) {
                uRam0000000000000000 = *puVar15;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar17 = *(long *)(param_1 + 0x108);
                  if (*(int *)(param_1 + 0x118) == 0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5b534);
                    (*pcVar8)();
                  }
                  uVar11 = *(int *)(param_1 + 0x118) - 1;
                  uVar21 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar11);
                  puVar25 = (ulong *)(lVar17 + uVar21 * 8);
                  uVar20 = *(ulong *)(lVar17 + uVar21 * 8);
                  puVar26 = puVar25;
                  if ((uRam0000000000000000 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                    iVar19 = 1;
                    puVar24 = (ulong *)0x0;
                    do {
                      if ((puVar24 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                        puVar24 = puVar25;
                      }
                      uVar5 = (int)uVar21 + iVar19;
                      iVar19 = iVar19 + 1;
                      uVar21 = (ulong)(uVar5 & uVar11);
                      puVar25 = (ulong *)(lVar17 + uVar21 * 8);
                      uVar20 = *(ulong *)(lVar17 + uVar21 * 8);
                      puVar26 = puVar25;
                      if (uRam0000000000000000 == uVar20) goto LAB_00e5b4ec;
                    } while (uVar20 != 0xfffffffffffffff8);
                    puVar26 = puVar24;
                    if (puVar24 == (ulong *)0x0) {
                      puVar26 = puVar25;
                    }
                  }
LAB_00e5b4ec:
                  *puVar26 = uRam0000000000000000;
                  uRam0000000000000000 = uVar7;
                  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
                  uVar7 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar7;
                uVar7 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar7;
              operator_delete(puVar22);
LAB_00e5b6b4:
              puVar16 = *(undefined8 **)(param_1 + 0x108);
              uVar12 = *(uint *)(param_1 + 0x118);
              iVar19 = *(int *)(param_1 + 0x110) + 1;
            }
            if (uVar12 == 0) {
LAB_00e5b69c:
              *(int *)(param_1 + 0x110) = iVar19;
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5b6ac);
              (*pcVar8)();
            }
            uVar21 = (ulong)(uVar12 - 1 & (uVar10 >> 4 ^ uVar10 >> 9));
            puVar15 = puVar16 + uVar21;
            uVar20 = puVar16[uVar21];
            if ((uVar30 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
              iVar23 = 1;
              puVar22 = (ulong *)0x0;
              do {
                if ((puVar22 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar22 = puVar15;
                }
                uVar10 = (int)uVar21 + iVar23;
                iVar23 = iVar23 + 1;
                uVar21 = (ulong)(uVar10 & uVar12 - 1);
                puVar15 = puVar16 + uVar21;
                uVar20 = puVar16[uVar21];
                if (uVar30 == uVar20) goto LAB_00e5b0cc;
              } while (uVar20 != 0xfffffffffffffff8);
              if (puVar22 != (ulong *)0x0) {
                puVar15 = puVar22;
              }
            }
          }
          else {
            uVar5 = uVar12 - 1;
            uVar11 = (uint)(uVar30 >> 4) & 0xfffffff ^ uVar10 >> 9;
            uVar21 = (ulong)(uVar11 & uVar5);
            puVar15 = puVar22 + uVar21;
            uVar20 = puVar22[uVar21];
            if (uVar30 == uVar20) goto LAB_00e5b044;
            if (uVar20 != 0xfffffffffffffff8) {
              iVar19 = 1;
              puVar25 = (ulong *)0x0;
              do {
                if ((puVar25 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                  puVar25 = puVar15;
                }
                uVar2 = (int)uVar21 + iVar19;
                iVar19 = iVar19 + 1;
                uVar21 = (ulong)(uVar2 & uVar5);
                puVar15 = puVar22 + uVar21;
                uVar20 = puVar22[uVar21];
                if (uVar30 == uVar20) goto LAB_00e5b044;
              } while (uVar20 != 0xfffffffffffffff8);
              if (puVar25 != (ulong *)0x0) {
                puVar15 = puVar25;
              }
            }
            iVar19 = *(int *)(param_1 + 0x110) + 1;
            if (uVar12 * 3 <= (uint)(iVar19 * 4)) goto LAB_00e5b44c;
            if ((uVar12 - *(int *)(param_1 + 0x114)) - iVar19 <= uVar12 >> 3) {
              uVar5 = uVar5 | uVar5 >> 1;
              uVar5 = uVar5 | uVar5 >> 2;
              uVar5 = uVar5 | uVar5 >> 4;
              uVar5 = uVar5 | uVar5 >> 8;
              uVar10 = (uVar5 | uVar5 >> 0x10) + 1;
              if (uVar10 < 0x40) {
                uVar10 = 0x40;
              }
              *(uint *)(param_1 + 0x118) = uVar10;
              puVar16 = operator_new((ulong)uVar10 << 3);
              *(undefined8 **)(param_1 + 0x108) = puVar16;
              if (puVar22 == (ulong *)0x0) {
                uVar12 = *(uint *)(param_1 + 0x118);
                *(undefined4 *)(param_1 + 0x110) = 0;
                *(undefined4 *)(param_1 + 0x114) = 0;
                puVar3 = puVar16 + uVar12;
                if (puVar16 != puVar3) {
                  do {
                    if (puVar16 != (undefined8 *)0x0) {
                      *puVar16 = 0xfffffffffffffff8;
                    }
                    puVar16 = puVar16 + 1;
                  } while (puVar3 != puVar16);
                  goto LAB_00e5b620;
                }
                iVar19 = 1;
              }
              else {
                *(undefined4 *)(param_1 + 0x110) = 0;
                *(undefined4 *)(param_1 + 0x114) = 0;
                puVar3 = puVar16 + *(uint *)(param_1 + 0x118);
                while( true ) {
                  puVar15 = puVar22;
                  uVar7 = uRam0000000000000000;
                  if (puVar16 == puVar3) break;
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = 0xfffffffffffffff8;
                  }
                  puVar16 = puVar16 + 1;
                }
                for (; puVar15 != puVar22 + uVar12; puVar15 = puVar15 + 1) {
                  uRam0000000000000000 = *puVar15;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar17 = *(long *)(param_1 + 0x108);
                    if (*(int *)(param_1 + 0x118) == 0) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5b618);
                      (*pcVar8)();
                    }
                    uVar10 = *(int *)(param_1 + 0x118) - 1;
                    uVar21 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar10);
                    puVar25 = (ulong *)(lVar17 + uVar21 * 8);
                    uVar20 = *(ulong *)(lVar17 + uVar21 * 8);
                    puVar26 = puVar25;
                    if ((uRam0000000000000000 != uVar20) && (uVar20 != 0xfffffffffffffff8)) {
                      iVar19 = 1;
                      puVar24 = (ulong *)0x0;
                      do {
                        if ((puVar24 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                          puVar24 = puVar25;
                        }
                        uVar5 = (int)uVar21 + iVar19;
                        iVar19 = iVar19 + 1;
                        uVar21 = (ulong)(uVar5 & uVar10);
                        puVar25 = (ulong *)(lVar17 + uVar21 * 8);
                        uVar20 = *(ulong *)(lVar17 + uVar21 * 8);
                        puVar26 = puVar25;
                        if (uRam0000000000000000 == uVar20) goto LAB_00e5b5d0;
                      } while (uVar20 != 0xfffffffffffffff8);
                      puVar26 = puVar24;
                      if (puVar24 == (ulong *)0x0) {
                        puVar26 = puVar25;
                      }
                    }
LAB_00e5b5d0:
                    *puVar26 = uRam0000000000000000;
                    uRam0000000000000000 = uVar7;
                    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
                    uVar7 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar7;
                  uVar7 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar7;
                operator_delete(puVar22);
LAB_00e5b620:
                puVar16 = *(undefined8 **)(param_1 + 0x108);
                uVar12 = *(uint *)(param_1 + 0x118);
                iVar19 = *(int *)(param_1 + 0x110) + 1;
              }
              if (uVar12 == 0) goto LAB_00e5b69c;
              uVar20 = (ulong)(uVar12 - 1 & uVar11);
              puVar15 = puVar16 + uVar20;
              uVar21 = puVar16[uVar20];
              if ((uVar30 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                iVar23 = 1;
                puVar22 = (ulong *)0x0;
                do {
                  if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    puVar22 = puVar15;
                  }
                  uVar10 = (int)uVar20 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar20 = (ulong)(uVar10 & uVar12 - 1);
                  puVar15 = puVar16 + uVar20;
                  uVar21 = puVar16[uVar20];
                  if (uVar30 == uVar21) goto LAB_00e5b0cc;
                } while (uVar21 != 0xfffffffffffffff8);
                if (puVar22 != (ulong *)0x0) {
                  puVar15 = puVar22;
                }
              }
            }
          }
LAB_00e5b0cc:
          *(int *)(param_1 + 0x110) = iVar19;
          if (*puVar15 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -1;
          }
          *puVar15 = uVar30;
        }
LAB_00e5b044:
        uVar30 = uVar30 + 0x28;
      } while (uVar18 != uVar30);
    }
  }
  if (*(int *)(param_1 + 0x110) == 0) {
    plVar13 = (long *)(*(long *)(param_1 + 0x108) + (ulong)*(uint *)(param_1 + 0x118) * 8);
    plVar28 = plVar13;
    goto LAB_00e5a70c;
  }
  plVar13 = *(long **)(param_1 + 0x108);
  plVar28 = plVar13 + *(uint *)(param_1 + 0x118);
  if (plVar13 == plVar28) {
    plVar13 = plVar28;
    goto LAB_00e5a70c;
  }
  if (*plVar13 != -8) {
    if (*plVar13 != -0x10) goto LAB_00e5a70c;
  }
  do {
    plVar13 = plVar13 + 1;
    if (plVar28 == plVar13) goto LAB_00e5a70c;
  } while ((*plVar13 == -8) || (*plVar13 == -0x10));
  if (plVar28 != plVar13) {
    do {
      FUN_00e571a4(lVar1,*plVar13);
      plVar6 = plVar13 + 1;
      do {
        do {
          plVar13 = plVar6;
          if (plVar28 == plVar13) goto LAB_00e5a70c;
          plVar6 = plVar13 + 1;
        } while (*plVar13 == -8);
      } while (*plVar13 == -0x10);
LAB_00e5a70c:
    } while (plVar28 != plVar13);
  }
LAB_00e5a71c:
  do {
    puVar22 = *(ulong **)(param_1 + 0x128);
joined_r0x00e5a728:
    do {
      if (*(ulong **)(param_1 + 0x120) == puVar22) {
        return;
      }
      uVar12 = *(uint *)(param_1 + 0xe8);
      lVar17 = *(long *)(param_1 + 0xd8);
      puVar22 = puVar22 + -1;
      uVar30 = *puVar22;
      *(ulong **)(param_1 + 0x128) = puVar22;
      uVar10 = (uint)uVar30;
      if (uVar12 != 0) {
        uVar18 = (ulong)(uVar12 - 1 & ((uint)(uVar30 >> 4) & 0xfffffff ^ uVar10 >> 9));
        uVar21 = *(ulong *)(lVar17 + uVar18 * 8);
        if (uVar30 == uVar21) {
LAB_00e5a768:
          if (lVar17 + uVar18 * 8 != lVar17 + (ulong)uVar12 * 8) goto joined_r0x00e5a728;
        }
        else if (uVar21 != 0xfffffffffffffff8) {
          iVar19 = 1;
          do {
            uVar11 = (int)uVar18 + iVar19;
            iVar19 = iVar19 + 1;
            uVar18 = (ulong)(uVar11 & uVar12 - 1);
            uVar21 = *(ulong *)(lVar17 + uVar18 * 8);
            if (uVar30 == uVar21) goto LAB_00e5a768;
          } while (uVar21 != 0xfffffffffffffff8);
        }
      }
      uVar12 = *(uint *)(param_1 + 0x118);
      lVar17 = *(long *)(param_1 + 0x108);
      if (uVar12 == 0) break;
      uVar18 = (ulong)((uVar10 >> 4 ^ uVar10 >> 9) & uVar12 - 1);
      uVar21 = *(ulong *)(lVar17 + uVar18 * 8);
      if (uVar21 != uVar30) {
        if (uVar21 == 0xfffffffffffffff8) break;
        iVar19 = 1;
        while( true ) {
          uVar11 = (int)uVar18 + iVar19;
          iVar19 = iVar19 + 1;
          uVar18 = (ulong)(uVar11 & uVar12 - 1);
          uVar21 = *(ulong *)(lVar17 + uVar18 * 8);
          if (uVar21 == uVar30) break;
          if (uVar21 == 0xfffffffffffffff8) goto LAB_00e5a7fc;
        }
      }
    } while (lVar17 + uVar18 * 8 != lVar17 + (ulong)uVar12 * 8);
LAB_00e5a7fc:
    bVar4 = *(byte *)(uVar30 + 0x10);
    if (bVar4 - 0x19 < 10) {
      cVar9 = FUN_00e56790(lVar1,uVar30);
      if (cVar9 != '\0') {
        FUN_00e59b00(lVar1,uVar30);
        goto LAB_00e5a71c;
      }
      bVar4 = *(byte *)(uVar30 + 0x10);
    }
    if (bVar4 == 0x4e) {
      cVar9 = FUN_00e56cc8(lVar1,uVar30);
    }
    else {
      cVar9 = FUN_00e56908(lVar1,uVar30);
    }
  } while (cVar9 == '\0');
  uVar12 = *(uint *)(param_1 + 0x118);
  puVar22 = *(ulong **)(param_1 + 0x108);
  if (uVar12 == 0) {
LAB_00e5ab5c:
    uVar11 = uVar12 * 2 - 1;
    uVar11 = uVar11 | uVar11 >> 1;
    uVar11 = uVar11 | uVar11 >> 2;
    uVar11 = uVar11 | uVar11 >> 4;
    uVar11 = uVar11 | uVar11 >> 8;
    uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
    if (uVar11 < 0x40) {
      uVar11 = 0x40;
    }
    *(uint *)(param_1 + 0x118) = uVar11;
    puVar16 = operator_new((ulong)uVar11 << 3);
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(undefined8 **)(param_1 + 0x108) = puVar16;
    *(undefined4 *)(param_1 + 0x114) = 0;
    uVar11 = *(uint *)(param_1 + 0x118);
    if (puVar22 == (ulong *)0x0) {
      puVar3 = puVar16 + uVar11;
      if (puVar16 != puVar3) {
        do {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 1;
        } while (puVar3 != puVar16);
        goto LAB_00e5ac40;
      }
      iVar19 = 1;
    }
    else {
      puVar3 = puVar16 + uVar11;
      for (; puVar16 != puVar3; puVar16 = puVar16 + 1) {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
      }
      for (puVar15 = puVar22; puVar15 != puVar22 + uVar12; puVar15 = puVar15 + 1) {
        uVar18 = *puVar15;
        if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
          lVar17 = *(long *)(param_1 + 0x108);
          if (*(int *)(param_1 + 0x118) == 0) goto LAB_00e5ab10;
          uVar11 = *(int *)(param_1 + 0x118) - 1;
          uVar21 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar11);
          puVar25 = (ulong *)(lVar17 + uVar21 * 8);
          uVar20 = *(ulong *)(lVar17 + uVar21 * 8);
          if ((uVar18 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00e5ac18:
            puVar26 = puVar25;
          }
          else {
            iVar19 = 1;
            puVar26 = (ulong *)0x0;
            do {
              if ((puVar26 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar26 = puVar25;
              }
              uVar5 = (int)uVar21 + iVar19;
              iVar19 = iVar19 + 1;
              uVar21 = (ulong)(uVar5 & uVar11);
              puVar25 = (ulong *)(lVar17 + uVar21 * 8);
              uVar20 = *(ulong *)(lVar17 + uVar21 * 8);
              if (uVar18 == uVar20) goto LAB_00e5ac18;
            } while (uVar20 != 0xfffffffffffffff8);
            if (puVar26 == (ulong *)0x0) goto LAB_00e5ac18;
          }
          *puVar26 = uVar18;
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
        }
      }
      operator_delete(puVar22);
LAB_00e5ac40:
      puVar16 = *(undefined8 **)(param_1 + 0x108);
      uVar11 = *(uint *)(param_1 + 0x118);
      iVar19 = *(int *)(param_1 + 0x110) + 1;
    }
    if (uVar11 == 0) {
LAB_00e5aab8:
      *(int *)(param_1 + 0x110) = iVar19;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5aac8);
      (*pcVar8)();
    }
    uVar18 = (ulong)(uVar11 - 1 & (uVar10 >> 4 ^ uVar10 >> 9));
    puVar22 = puVar16 + uVar18;
    uVar21 = puVar16[uVar18];
    if ((uVar21 != uVar30) && (uVar21 != 0xfffffffffffffff8)) {
      iVar23 = 1;
      puVar25 = (ulong *)0x0;
      do {
        if ((puVar25 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
          puVar25 = puVar22;
        }
        uVar12 = (int)uVar18 + iVar23;
        iVar23 = iVar23 + 1;
        uVar18 = (ulong)(uVar12 & uVar11 - 1);
        puVar22 = puVar16 + uVar18;
        uVar21 = puVar16[uVar18];
        if (uVar21 == uVar30) goto LAB_00e5ac78;
      } while (uVar21 != 0xfffffffffffffff8);
      if (puVar25 != (ulong *)0x0) goto LAB_00e5a90c;
    }
LAB_00e5ac78:
    puVar25 = puVar22;
  }
  else {
    uVar5 = uVar12 - 1;
    uVar11 = uVar10 >> 4 ^ uVar10 >> 9;
    uVar18 = (ulong)(uVar11 & uVar5);
    puVar15 = puVar22 + uVar18;
    uVar21 = puVar22[uVar18];
    if (uVar21 == uVar30) goto LAB_00e5a858;
    if (uVar21 == 0xfffffffffffffff8) {
LAB_00e5a8d8:
      puVar25 = puVar15;
    }
    else {
      iVar19 = 1;
      puVar25 = (ulong *)0x0;
      do {
        if ((puVar25 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
          puVar25 = puVar15;
        }
        uVar2 = (int)uVar18 + iVar19;
        iVar19 = iVar19 + 1;
        uVar18 = (ulong)(uVar2 & uVar5);
        puVar15 = puVar22 + uVar18;
        uVar21 = puVar22[uVar18];
        if (uVar21 == uVar30) goto LAB_00e5a858;
      } while (uVar21 != 0xfffffffffffffff8);
      if (puVar25 == (ulong *)0x0) goto LAB_00e5a8d8;
    }
    iVar19 = *(int *)(param_1 + 0x110) + 1;
    if (uVar12 * 3 <= (uint)(iVar19 * 4)) goto LAB_00e5ab5c;
    if (uVar12 >> 3 < (uVar12 - *(int *)(param_1 + 0x114)) - iVar19) goto LAB_00e5a90c;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar10 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar10 < 0x40) {
      uVar10 = 0x40;
    }
    *(uint *)(param_1 + 0x118) = uVar10;
    puVar16 = operator_new((ulong)uVar10 << 3);
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(undefined8 **)(param_1 + 0x108) = puVar16;
    *(undefined4 *)(param_1 + 0x114) = 0;
    uVar10 = *(uint *)(param_1 + 0x118);
    if (puVar22 == (ulong *)0x0) {
      puVar3 = puVar16 + uVar10;
      if (puVar16 != puVar3) {
        do {
          if (puVar16 != (undefined8 *)0x0) {
            *puVar16 = 0xfffffffffffffff8;
          }
          puVar16 = puVar16 + 1;
        } while (puVar3 != puVar16);
        goto LAB_00e5aa0c;
      }
      iVar19 = 1;
    }
    else {
      puVar3 = puVar16 + uVar10;
      for (; puVar16 != puVar3; puVar16 = puVar16 + 1) {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
      }
      for (puVar15 = puVar22; puVar15 != puVar22 + uVar12; puVar15 = puVar15 + 1) {
        uVar18 = *puVar15;
        if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
          lVar17 = *(long *)(param_1 + 0x108);
          if (*(int *)(param_1 + 0x118) == 0) {
LAB_00e5ab10:
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1000,0xe5ab1c);
            uRam0000000000000000 = uVar18;
            (*pcVar8)();
          }
          uVar10 = *(int *)(param_1 + 0x118) - 1;
          uVar21 = (ulong)(((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9) & uVar10);
          puVar25 = (ulong *)(lVar17 + uVar21 * 8);
          uVar20 = *(ulong *)(lVar17 + uVar21 * 8);
          if ((uVar18 == uVar20) || (uVar20 == 0xfffffffffffffff8)) {
LAB_00e5a9e4:
            puVar26 = puVar25;
          }
          else {
            iVar19 = 1;
            puVar26 = (ulong *)0x0;
            do {
              if ((puVar26 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                puVar26 = puVar25;
              }
              uVar5 = (int)uVar21 + iVar19;
              iVar19 = iVar19 + 1;
              uVar21 = (ulong)(uVar5 & uVar10);
              puVar25 = (ulong *)(lVar17 + uVar21 * 8);
              uVar20 = *(ulong *)(lVar17 + uVar21 * 8);
              if (uVar18 == uVar20) goto LAB_00e5a9e4;
            } while (uVar20 != 0xfffffffffffffff8);
            if (puVar26 == (ulong *)0x0) goto LAB_00e5a9e4;
          }
          *puVar26 = uVar18;
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
        }
      }
      operator_delete(puVar22);
LAB_00e5aa0c:
      puVar16 = *(undefined8 **)(param_1 + 0x108);
      uVar10 = *(uint *)(param_1 + 0x118);
      iVar19 = *(int *)(param_1 + 0x110) + 1;
    }
    if (uVar10 == 0) goto LAB_00e5aab8;
    uVar21 = (ulong)(uVar10 - 1 & uVar11);
    puVar22 = puVar16 + uVar21;
    uVar18 = puVar16[uVar21];
    if ((uVar18 != uVar30) && (uVar18 != 0xfffffffffffffff8)) {
      iVar23 = 1;
      puVar25 = (ulong *)0x0;
      do {
        if ((puVar25 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
          puVar25 = puVar22;
        }
        uVar12 = (int)uVar21 + iVar23;
        iVar23 = iVar23 + 1;
        uVar21 = (ulong)(uVar12 & uVar10 - 1);
        puVar22 = puVar16 + uVar21;
        uVar18 = puVar16[uVar21];
        if (uVar18 == uVar30) goto LAB_00e5aa3c;
      } while (uVar18 != 0xfffffffffffffff8);
      if (puVar25 != (ulong *)0x0) goto LAB_00e5a90c;
    }
LAB_00e5aa3c:
    puVar25 = puVar22;
  }
LAB_00e5a90c:
  *(int *)(param_1 + 0x110) = iVar19;
  if (*puVar25 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + -1;
  }
  *puVar25 = uVar30;
LAB_00e5a858:
  FUN_00e571a4(lVar1,uVar30);
  goto LAB_00e5a71c;
}

