// 功能：功能未能确认；检查 *param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bbbaf8
// address: 0xbbbaf8
// body: available
// range: 0xbbbaf8-0xbbc63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bbbaf8(ulong param_1,uint *param_2,undefined8 param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  uint uVar21;
  ulong *puVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  ulong *puVar26;
  ulong uVar27;
  long lVar28;
  long local_b8;
  ulong local_80 [16];
  
  FUN_00cd1750();
  uVar8 = *(uint *)(param_1 + 0x14) & 0xfffffff;
  if (uVar8 != 0) {
    puVar1 = (ulong *)(param_2 + 2);
    puVar2 = (ulong *)(param_2 + 0x22);
    lVar28 = 0;
    do {
      if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
        lVar10 = lVar28 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
        puVar12 = (undefined8 *)(param_1 + lVar10);
        uVar27 = *(ulong *)(param_1 + lVar10);
      }
      else {
        puVar12 = (undefined8 *)(*(long *)(param_1 - 8) + lVar28);
        uVar27 = *(ulong *)(*(long *)(param_1 - 8) + lVar28);
      }
      if (uVar27 != 0) {
        uVar11 = puVar12[2];
        *(undefined8 *)(uVar11 & 0xfffffffffffffffc) = puVar12[1];
        lVar10 = puVar12[1];
        if (lVar10 != 0) {
          *(ulong *)(lVar10 + 0x10) = *(ulong *)(lVar10 + 0x10) & 3 | uVar11 & 0xfffffffffffffffc;
        }
      }
      *puVar12 = 0;
      if ((((*(long *)(uVar27 + 8) == 0) && (param_1 != uVar27)) &&
          (0x17 < *(byte *)(uVar27 + 0x10))) &&
         (cVar7 = FUN_00cd1074(uVar27,param_3), cVar7 != '\0')) {
        if ((*param_2 & 1) == 0) {
          uVar11 = 0;
          if (param_2[4] != 0) {
            uVar13 = param_2[4] - 1;
            puVar17 = (ulong *)*puVar1;
            goto LAB_00bbbd18;
          }
LAB_00bbbc78:
          puVar15 = *(ulong **)(param_2 + 2);
          *(byte *)param_2 = (byte)*param_2 | 1;
          puVar17 = puVar15;
          uVar16 = uVar11;
LAB_00bbbc90:
          uVar13 = *param_2;
          param_2[1] = 0;
          *param_2 = uVar13 & 1;
          if ((uVar13 & 1) == 0) {
            lVar10 = uVar11 << 3;
          }
          else {
            lVar10 = 0x80;
            puVar15 = puVar1;
          }
          puVar22 = (ulong *)((long)puVar15 + lVar10);
          for (; puVar22 != puVar15; puVar15 = puVar15 + 1) {
            if (puVar15 != (ulong *)0x0) {
              *puVar15 = 0xfffffffffffffff8;
            }
          }
          for (puVar15 = puVar17; puVar15 != puVar17 + uVar16; puVar15 = puVar15 + 1) {
            uVar11 = *puVar15;
            if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
              if ((*param_2 & 1) == 0) {
                if (param_2[4] == 0) goto LAB_00bbbd04;
                uVar13 = param_2[4] - 1;
                puVar22 = (ulong *)*puVar1;
              }
              else {
                uVar13 = 0xf;
                puVar22 = puVar1;
              }
              uVar18 = (ulong)(uVar13 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
              puVar19 = puVar22 + uVar18;
              uVar25 = puVar22[uVar18];
              puVar20 = puVar19;
              if ((uVar11 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                iVar14 = 1;
                puVar26 = (ulong *)0x0;
                do {
                  if ((puVar26 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                    puVar26 = puVar19;
                  }
                  uVar21 = (int)uVar18 + iVar14;
                  iVar14 = iVar14 + 1;
                  uVar18 = (ulong)(uVar21 & uVar13);
                  puVar19 = puVar22 + uVar18;
                  uVar25 = puVar22[uVar18];
                  puVar20 = puVar19;
                  if (uVar11 == uVar25) goto LAB_00bbbdfc;
                } while (uVar25 != 0xfffffffffffffff8);
                puVar20 = puVar26;
                if (puVar26 == (ulong *)0x0) {
                  puVar20 = puVar19;
                }
              }
LAB_00bbbdfc:
              *puVar20 = uVar11;
              *param_2 = *param_2 & 1 | ((*param_2 >> 1) + 1) * 2;
            }
          }
          operator_delete(puVar17);
          uVar21 = (byte)*param_2 & 1;
LAB_00bbbe30:
          if (uVar21 == 0) {
            if (param_2[4] == 0) {
              iVar14 = (*param_2 >> 1) + 1;
LAB_00bbbe4c:
              *param_2 = *param_2 & 1 | iVar14 << 1;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xbbbe64);
              (*pcVar6)();
            }
            uVar13 = param_2[4] - 1;
            puVar17 = (ulong *)*puVar1;
          }
          else {
            uVar13 = 0xf;
            puVar17 = puVar1;
          }
          uVar11 = (ulong)(uVar13 & ((uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9));
          puVar22 = puVar17 + uVar11;
          uVar16 = puVar17[uVar11];
          if ((uVar27 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
            iVar14 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar15 = puVar22;
              }
              uVar21 = (int)uVar11 + iVar14;
              iVar14 = iVar14 + 1;
              uVar11 = (ulong)(uVar21 & uVar13);
              puVar22 = puVar17 + uVar11;
              uVar16 = puVar17[uVar11];
              if (uVar27 == uVar16) goto LAB_00bbbea8;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              iVar14 = (*param_2 >> 1) + 1;
              goto LAB_00bbbd78;
            }
          }
LAB_00bbbea8:
          puVar15 = puVar22;
          iVar14 = (*param_2 >> 1) + 1;
        }
        else {
          uVar13 = 0xf;
          puVar17 = puVar1;
LAB_00bbbd18:
          uVar23 = (uint)(uVar27 >> 9) & 0x7fffff;
          uVar21 = (uint)(uVar27 >> 4) & 0xfffffff;
          uVar11 = (ulong)(uVar13 & (uVar23 ^ uVar21));
          puVar15 = puVar17 + uVar11;
          uVar16 = puVar17[uVar11];
          if (uVar27 == uVar16) goto LAB_00bbbbe8;
          if (uVar16 != 0xfffffffffffffff8) {
            iVar14 = 1;
            puVar22 = (ulong *)0x0;
            do {
              if ((puVar22 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                puVar22 = puVar15;
              }
              uVar9 = (int)uVar11 + iVar14;
              iVar14 = iVar14 + 1;
              uVar11 = (ulong)(uVar9 & uVar13);
              puVar15 = puVar17 + uVar11;
              uVar16 = puVar17[uVar11];
              if (uVar27 == uVar16) goto LAB_00bbbbe8;
            } while (uVar16 != 0xfffffffffffffff8);
            if (puVar22 != (ulong *)0x0) {
              puVar15 = puVar22;
            }
          }
          iVar14 = (*param_2 >> 1) + 1;
          if ((*param_2 & 1) == 0) {
            uVar13 = param_2[4];
            uVar11 = (ulong)uVar13;
            if (uVar13 * 3 <= (uint)(iVar14 * 4)) {
              if (uVar13 * 2 < 0x10) goto LAB_00bbbc78;
              uVar21 = uVar13 * 2 - 1;
              puVar17 = *(ulong **)(param_2 + 2);
              uVar21 = uVar21 | uVar21 >> 1;
              uVar21 = uVar21 | uVar21 >> 2;
              uVar21 = uVar21 | uVar21 >> 4;
              uVar21 = uVar21 | uVar21 >> 8;
              uVar21 = (uVar21 | uVar21 >> 0x10) + 1;
              if (uVar21 < 0x40) {
                uVar21 = 0x40;
              }
              puVar15 = operator_new((ulong)uVar21 << 3);
              *(ulong **)(param_2 + 2) = puVar15;
              uVar11 = (ulong)uVar21;
              param_2[4] = uVar21;
              uVar16 = (ulong)uVar13;
              goto LAB_00bbbc90;
            }
            if ((uVar13 - param_2[1]) - iVar14 <= uVar13 >> 3) {
              if (uVar13 < 0x10) {
                puVar15 = *(ulong **)(param_2 + 2);
                *(byte *)param_2 = (byte)*param_2 | 1;
                puVar17 = puVar15;
              }
              else {
                puVar17 = *(ulong **)(param_2 + 2);
                uVar9 = uVar13 - 1 | uVar13 - 1 >> 1;
                uVar9 = uVar9 | uVar9 >> 2;
                uVar9 = uVar9 | uVar9 >> 4;
                uVar9 = uVar9 | uVar9 >> 8;
                uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
                if (uVar9 < 0x40) {
                  uVar9 = 0x40;
                }
                puVar15 = operator_new((ulong)uVar9 << 3);
                *(ulong **)(param_2 + 2) = puVar15;
                param_2[4] = uVar9;
                uVar11 = (ulong)uVar9;
              }
              uVar9 = *param_2;
              param_2[1] = 0;
              *param_2 = uVar9 & 1;
              if ((uVar9 & 1) == 0) {
                lVar10 = uVar11 << 3;
              }
              else {
                lVar10 = 0x80;
                puVar15 = puVar1;
              }
              puVar22 = (ulong *)((long)puVar15 + lVar10);
              for (; puVar19 = puVar17, puVar22 != puVar15; puVar15 = puVar15 + 1) {
                if (puVar15 != (ulong *)0x0) {
                  *puVar15 = 0xfffffffffffffff8;
                }
              }
              for (; puVar19 != puVar17 + uVar13; puVar19 = puVar19 + 1) {
                uVar11 = *puVar19;
                if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                  if ((*param_2 & 1) == 0) {
                    puVar15 = (ulong *)*puVar1;
                    if (param_2[4] == 0) goto LAB_00bbbd04;
                    uVar9 = param_2[4] - 1;
                  }
                  else {
                    uVar9 = 0xf;
                    puVar15 = puVar1;
                  }
                  uVar16 = (ulong)(uVar9 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
                  puVar22 = puVar15 + uVar16;
                  uVar18 = puVar15[uVar16];
                  puVar20 = puVar22;
                  if ((uVar11 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                    iVar14 = 1;
                    puVar26 = (ulong *)0x0;
                    do {
                      if ((puVar26 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                        puVar26 = puVar22;
                      }
                      uVar3 = (int)uVar16 + iVar14;
                      iVar14 = iVar14 + 1;
                      uVar16 = (ulong)(uVar3 & uVar9);
                      puVar22 = puVar15 + uVar16;
                      uVar18 = puVar15[uVar16];
                      puVar20 = puVar22;
                      if (uVar11 == uVar18) goto LAB_00bbc484;
                    } while (uVar18 != 0xfffffffffffffff8);
                    puVar20 = puVar26;
                    if (puVar26 == (ulong *)0x0) {
                      puVar20 = puVar22;
                    }
                  }
LAB_00bbc484:
                  *puVar20 = uVar11;
                  *param_2 = *param_2 & 1 | ((*param_2 >> 1) + 1) * 2;
                }
              }
              operator_delete(puVar17);
              uVar13 = (byte)*param_2 & 1;
              iVar14 = (*param_2 >> 1) + 1;
              goto LAB_00bbc188;
            }
          }
          else {
            if (0x2f < (uint)(iVar14 * 4)) {
              puVar17 = local_80;
              if (puVar1 != puVar2) {
                puVar15 = puVar1;
                do {
                  uVar11 = *puVar15;
                  if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                    if (puVar17 != (ulong *)0x0) {
                      *puVar17 = uVar11;
                    }
                    puVar17 = puVar17 + 1;
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar2 != puVar15);
              }
              *(byte *)param_2 = (byte)*param_2 & 0xfe;
              local_b8 = 0x200;
              puVar15 = operator_new(0x200);
              param_2[4] = 0x40;
              uVar13 = *param_2 & 1;
              *(ulong **)(param_2 + 2) = puVar15;
              param_2[1] = 0;
              bVar5 = (byte)uVar13;
              *param_2 = uVar13;
              if (uVar13 != 0) {
                local_b8 = 0x80;
                puVar15 = puVar1;
              }
              puVar22 = (ulong *)((long)puVar15 + local_b8);
              if (puVar22 != puVar15) {
                do {
                  if (puVar15 != (ulong *)0x0) {
                    *puVar15 = 0xfffffffffffffff8;
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar22 != puVar15);
                uVar13 = (byte)*param_2 & 1;
                bVar5 = (byte)uVar13;
              }
              puVar15 = local_80;
              uVar21 = (uint)bVar5;
              if (puVar17 != local_80) {
                do {
                  uVar11 = *puVar15;
                  if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                    if (uVar13 == 0) {
                      if (param_2[4] == 0) {
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(1000,0xbbbfbc);
                        uRam0000000000000000 = uVar11;
                        (*pcVar6)();
                      }
                      uVar13 = param_2[4] - 1;
                      puVar22 = (ulong *)*puVar1;
                    }
                    else {
                      uVar13 = 0xf;
                      puVar22 = puVar1;
                    }
                    uVar16 = (ulong)(uVar13 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9))
                    ;
                    puVar19 = puVar22 + uVar16;
                    uVar18 = puVar22[uVar16];
                    puVar20 = puVar19;
                    if ((uVar11 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                      iVar14 = 1;
                      puVar26 = (ulong *)0x0;
                      do {
                        if ((puVar26 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                          puVar26 = puVar19;
                        }
                        uVar21 = (int)uVar16 + iVar14;
                        iVar14 = iVar14 + 1;
                        uVar16 = (ulong)(uVar21 & uVar13);
                        puVar19 = puVar22 + uVar16;
                        uVar18 = puVar22[uVar16];
                        puVar20 = puVar19;
                        if (uVar11 == uVar18) goto LAB_00bbbfe4;
                      } while (uVar18 != 0xfffffffffffffff8);
                      puVar20 = puVar26;
                      if (puVar26 == (ulong *)0x0) {
                        puVar20 = puVar19;
                      }
                    }
LAB_00bbbfe4:
                    *puVar20 = uVar11;
                    uVar13 = *param_2 & 1;
                    *param_2 = uVar13 | ((*param_2 >> 1) + 1) * 2;
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar17);
                uVar21 = uVar13;
              }
              goto LAB_00bbbe30;
            }
            if ((0xf - (*param_2 >> 1)) - param_2[1] < 3) {
              puVar17 = local_80;
              if (puVar1 != puVar2) {
                puVar15 = puVar1;
                do {
                  uVar11 = *puVar15;
                  if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                    if (puVar17 != (ulong *)0x0) {
                      *puVar17 = uVar11;
                    }
                    puVar17 = puVar17 + 1;
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar2 != puVar15);
              }
              *(byte *)param_2 = (byte)*param_2 & 0xfe;
              puVar15 = operator_new(0x200);
              *(ulong **)(param_2 + 2) = puVar15;
              uVar13 = *param_2 & 1;
              param_2[4] = 0x40;
              *param_2 = uVar13;
              bVar5 = (byte)uVar13;
              param_2[1] = 0;
              lVar10 = 0x200;
              if (uVar13 != 0) {
                lVar10 = 0x80;
                puVar15 = puVar1;
              }
              puVar22 = (ulong *)((long)puVar15 + lVar10);
              if (puVar22 != puVar15) {
                do {
                  if (puVar15 != (ulong *)0x0) {
                    *puVar15 = 0xfffffffffffffff8;
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar22 != puVar15);
                uVar13 = (byte)*param_2 & 1;
                bVar5 = (byte)uVar13;
              }
              puVar15 = local_80;
              if (puVar17 == local_80) {
                iVar14 = (*param_2 >> 1) + 1;
                uVar13 = (uint)bVar5;
              }
              else {
                do {
                  uVar11 = *puVar15;
                  if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                    if (uVar13 == 0) {
                      puVar22 = (ulong *)*puVar1;
                      if (param_2[4] == 0) {
LAB_00bbbd04:
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(1000,0xbbbd10);
                        uRam0000000000000000 = uVar11;
                        (*pcVar6)();
                      }
                      uVar13 = param_2[4] - 1;
                    }
                    else {
                      uVar13 = 0xf;
                      puVar22 = puVar1;
                    }
                    uVar16 = (ulong)(uVar13 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9))
                    ;
                    puVar19 = puVar22 + uVar16;
                    uVar18 = puVar22[uVar16];
                    puVar20 = puVar19;
                    if ((uVar11 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                      iVar14 = 1;
                      puVar26 = (ulong *)0x0;
                      do {
                        if ((puVar26 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                          puVar26 = puVar19;
                        }
                        uVar9 = (int)uVar16 + iVar14;
                        iVar14 = iVar14 + 1;
                        uVar16 = (ulong)(uVar9 & uVar13);
                        puVar19 = puVar22 + uVar16;
                        uVar18 = puVar22[uVar16];
                        puVar20 = puVar19;
                        if (uVar11 == uVar18) goto LAB_00bbc12c;
                      } while (uVar18 != 0xfffffffffffffff8);
                      puVar20 = puVar26;
                      if (puVar26 == (ulong *)0x0) {
                        puVar20 = puVar19;
                      }
                    }
LAB_00bbc12c:
                    *puVar20 = uVar11;
                    uVar13 = *param_2 & 1;
                    *param_2 = uVar13 | ((*param_2 >> 1) + 1) * 2;
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar17);
                iVar14 = (*param_2 >> 1) + 1;
              }
LAB_00bbc188:
              if (uVar13 == 0) {
                if (param_2[4] == 0) goto LAB_00bbbe4c;
                uVar13 = param_2[4] - 1;
                puVar17 = (ulong *)*puVar1;
              }
              else {
                uVar13 = 0xf;
                puVar17 = puVar1;
              }
              uVar11 = (ulong)(uVar13 & (uVar23 ^ uVar21));
              puVar15 = puVar17 + uVar11;
              uVar16 = puVar17[uVar11];
              if ((uVar27 != uVar16) && (uVar16 != 0xfffffffffffffff8)) {
                iVar24 = 1;
                puVar22 = (ulong *)0x0;
                do {
                  if ((puVar22 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                    puVar22 = puVar15;
                  }
                  uVar21 = (int)uVar11 + iVar24;
                  iVar24 = iVar24 + 1;
                  uVar11 = (ulong)(uVar21 & uVar13);
                  puVar15 = puVar17 + uVar11;
                  uVar16 = puVar17[uVar11];
                  if (uVar27 == uVar16) goto LAB_00bbbd78;
                } while (uVar16 != 0xfffffffffffffff8);
                if (puVar22 != (ulong *)0x0) {
                  puVar15 = puVar22;
                }
              }
            }
          }
        }
LAB_00bbbd78:
        *param_2 = *param_2 & 1 | iVar14 << 1;
        if (*puVar15 != 0xfffffffffffffff8) {
          param_2[1] = param_2[1] - 1;
        }
        *puVar15 = uVar27;
        uVar13 = param_2[0x24];
        if (param_2[0x25] <= uVar13) {
          FUN_00ffe354(puVar2,param_2 + 0x26,0,8);
          uVar13 = param_2[0x24];
        }
        *(ulong *)(*(long *)(param_2 + 0x22) + (ulong)uVar13 * 8) = uVar27;
        param_2[0x24] = param_2[0x24] + 1;
      }
LAB_00bbbbe8:
      lVar28 = lVar28 + 0x18;
    } while (lVar28 != ((ulong)(uVar8 - 1) + 1) * 0x18);
  }
  FUN_00ecdbac(param_1);
  do {
    cVar7 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bbb98,0x10);
    if (bVar4) {
      cVar7 = ExclusiveMonitorsStatus();
      DAT_013bbb98 = DAT_013bbb98 + 1;
    }
  } while (cVar7 != '\0');
  if (DAT_013bbb9c == '\0') {
    FUN_01002ae4();
  }
  return 1;
}

