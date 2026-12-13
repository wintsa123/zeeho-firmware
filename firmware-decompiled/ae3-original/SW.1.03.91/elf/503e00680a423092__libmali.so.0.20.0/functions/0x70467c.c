// 功能：功能未能确认；可见将 0 写入 puVar20 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0070467c
// address: 0x70467c
// body: available
// range: 0x70467c-0x705383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0070467c(uint *param_1,long param_2)

{
  undefined1 **ppuVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  ulong *puVar16;
  int iVar17;
  undefined1 **ppuVar18;
  undefined1 **ppuVar19;
  ulong *puVar20;
  ulong *puVar21;
  int iVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  undefined1 *puVar26;
  ulong *puVar27;
  ulong *puVar28;
  long lVar29;
  ulong uVar30;
  ulong *puVar31;
  long local_a0;
  undefined1 *local_80 [16];
  
  lVar29 = *(long *)(param_2 + 0x20);
  if (param_2 + 0x18 != lVar29) {
    do {
      if (lVar29 == 0) {
        uVar30 = 0;
      }
      else {
        uVar30 = lVar29 - 0x38;
      }
      cVar5 = FUN_00ec8d54(uVar30);
      if (cVar5 != '\0') goto LAB_007046d8;
      puVar31 = (ulong *)(param_1 + 2);
      if ((*param_1 & 1) == 0) {
        uVar12 = 0;
        puVar11 = *(ulong **)(param_1 + 2);
        if (param_1[4] != 0) {
          uVar24 = param_1[4] - 1;
          goto LAB_00704718;
        }
LAB_007047b4:
        puVar11 = *(ulong **)(param_1 + 2);
        *(byte *)param_1 = (byte)*param_1 | 1;
        puVar20 = puVar11;
        uVar23 = uVar12;
LAB_007047cc:
        uVar24 = *param_1;
        param_1[1] = 0;
        *param_1 = uVar24 & 1;
        if ((uVar24 & 1) == 0) {
          lVar7 = uVar12 << 5;
        }
        else {
          lVar7 = 0x80;
          puVar11 = puVar31;
        }
        puVar16 = (ulong *)((long)puVar11 + lVar7);
        while( true ) {
          puVar27 = puVar20;
          uVar10 = puRam0000000000000000;
          if (puVar16 == puVar11) break;
          if (puVar11 != (ulong *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
          puVar11 = puVar11 + 4;
        }
        for (; puVar27 != puVar20 + uVar23 * 4; puVar27 = puVar27 + 4) {
          puRam0000000000000000 = (undefined1 *)*puVar27;
          if ((puRam0000000000000000 != (undefined1 *)0xfffffffffffffff8) &&
             (puRam0000000000000000 != (undefined1 *)0xfffffffffffffff0)) {
            if ((*param_1 & 1) == 0) {
              if (param_1[4] == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0x7048b4);
                (*pcVar4)();
              }
              uVar24 = param_1[4] - 1;
              puVar11 = (ulong *)*puVar31;
            }
            else {
              uVar24 = 3;
              puVar11 = puVar31;
            }
            uVar12 = (ulong)(uVar24 & ((uint)((ulong)puRam0000000000000000 >> 4) & 0xfffffff ^
                                      (uint)puRam0000000000000000 >> 9));
            puVar16 = puVar11 + uVar12 * 4;
            uVar25 = puVar11[uVar12 * 4];
            puVar21 = puVar16;
            if ((puRam0000000000000000 != (undefined1 *)uVar25) && (uVar25 != 0xfffffffffffffff8)) {
              iVar17 = 1;
              puVar28 = (ulong *)0x0;
              do {
                if ((puVar28 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                  puVar28 = puVar16;
                }
                uVar14 = (int)uVar12 + iVar17;
                iVar17 = iVar17 + 1;
                uVar12 = (ulong)(uVar14 & uVar24);
                puVar16 = puVar11 + uVar12 * 4;
                uVar25 = puVar11[uVar12 * 4];
                puVar21 = puVar16;
                if (puRam0000000000000000 == (undefined1 *)uVar25) goto LAB_00704848;
              } while (uVar25 != 0xfffffffffffffff8);
              puVar21 = puVar28;
              if (puVar28 == (ulong *)0x0) {
                puVar21 = puVar16;
              }
            }
LAB_00704848:
            *puVar21 = (ulong)puRam0000000000000000;
            puRam0000000000000000 = (undefined1 *)uVar10;
            uVar12 = puVar27[2];
            puVar21[1] = puVar27[1];
            puVar21[2] = uVar12;
            puVar21[3] = puVar27[3];
            *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
            uVar10 = puRam0000000000000000;
          }
          puRam0000000000000000 = (undefined1 *)uVar10;
          uVar10 = puRam0000000000000000;
        }
        puRam0000000000000000 = (undefined1 *)uVar10;
        operator_delete(puVar20);
        uVar24 = (byte)*param_1 & 1;
LAB_00704c18:
        uVar14 = 3;
        if (uVar24 == 0) {
          puVar31 = (ulong *)*puVar31;
          if (param_1[4] == 0) {
            iVar17 = (*param_1 >> 1) + 1;
LAB_00704c38:
            *param_1 = *param_1 & 1 | iVar17 << 1;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0x704c50);
            (*pcVar4)();
          }
          uVar14 = param_1[4] - 1;
        }
        uVar12 = (ulong)(uVar14 & ((uint)(uVar30 >> 4) & 0xfffffff ^ (uint)uVar30 >> 9));
        puVar11 = puVar31 + uVar12 * 4;
        uVar23 = puVar31[uVar12 * 4];
        if ((uVar30 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
          iVar17 = 1;
          puVar20 = (ulong *)0x0;
          do {
            if ((puVar20 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
              puVar20 = puVar11;
            }
            uVar24 = (int)uVar12 + iVar17;
            iVar17 = iVar17 + 1;
            uVar12 = (ulong)(uVar24 & uVar14);
            puVar11 = puVar31 + uVar12 * 4;
            uVar23 = puVar31[uVar12 * 4];
            if (uVar30 == uVar23) goto LAB_00704c74;
          } while (uVar23 != 0xfffffffffffffff8);
          if (puVar20 != (ulong *)0x0) {
            iVar17 = (*param_1 >> 1) + 1;
            goto LAB_00704904;
          }
        }
LAB_00704c74:
        puVar20 = puVar11;
        iVar17 = (*param_1 >> 1) + 1;
LAB_00704904:
        *param_1 = *param_1 & 1 | iVar17 << 1;
        if (*puVar20 != 0xfffffffffffffff8) {
          param_1[1] = param_1[1] - 1;
        }
        *puVar20 = uVar30;
        puVar20[1] = 0;
        puVar20[2] = 0;
        *(byte *)(puVar20 + 3) = 0;
        *(byte *)((long)puVar20 + 0x19) = 0;
      }
      else {
        uVar24 = 3;
        puVar11 = puVar31;
LAB_00704718:
        uVar15 = (uint)(uVar30 >> 9) & 0x7fffff;
        uVar14 = (uint)(uVar30 >> 4) & 0xfffffff;
        uVar12 = (ulong)(uVar24 & (uVar15 ^ uVar14));
        puVar20 = puVar11 + uVar12 * 4;
        uVar23 = puVar11[uVar12 * 4];
        puVar16 = puVar20;
        if (uVar30 != uVar23) {
          if (uVar23 != 0xfffffffffffffff8) {
            iVar17 = 1;
            puVar20 = (ulong *)0x0;
            do {
              if ((puVar20 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                puVar20 = puVar16;
              }
              uVar6 = (int)uVar12 + iVar17;
              iVar17 = iVar17 + 1;
              uVar12 = (ulong)(uVar6 & uVar24);
              puVar16 = puVar11 + uVar12 * 4;
              uVar23 = puVar11[uVar12 * 4];
              if (uVar30 == uVar23) goto LAB_0070473c;
            } while (uVar23 != 0xfffffffffffffff8);
            if (puVar20 == (ulong *)0x0) {
              puVar20 = puVar16;
            }
          }
          iVar17 = (*param_1 >> 1) + 1;
          if ((*param_1 & 1) == 0) {
            uVar24 = param_1[4];
            uVar12 = (ulong)uVar24;
            if (uVar24 * 3 <= (uint)(iVar17 * 4)) {
              if (uVar24 * 2 < 4) goto LAB_007047b4;
              uVar14 = uVar24 * 2 - 1;
              puVar20 = *(ulong **)(param_1 + 2);
              uVar14 = uVar14 | uVar14 >> 1;
              uVar14 = uVar14 | uVar14 >> 2;
              uVar14 = uVar14 | uVar14 >> 4;
              uVar14 = uVar14 | uVar14 >> 8;
              uVar14 = (uVar14 | uVar14 >> 0x10) + 1;
              if (uVar14 < 0x40) {
                uVar14 = 0x40;
              }
              puVar11 = operator_new((ulong)uVar14 << 5);
              *(ulong **)(param_1 + 2) = puVar11;
              uVar12 = (ulong)uVar14;
              param_1[4] = uVar14;
              uVar23 = (ulong)uVar24;
              goto LAB_007047cc;
            }
            if ((uVar24 - param_1[1]) - iVar17 <= uVar24 >> 3) {
              if (uVar24 < 4) {
                puVar20 = *(ulong **)(param_1 + 2);
                *(byte *)param_1 = (byte)*param_1 | 1;
                puVar11 = puVar20;
                uVar6 = uVar24;
              }
              else {
                puVar11 = *(ulong **)(param_1 + 2);
                uVar6 = uVar24 - 1 | uVar24 - 1 >> 1;
                uVar6 = uVar6 | uVar6 >> 2;
                uVar6 = uVar6 | uVar6 >> 4;
                uVar6 = uVar6 | uVar6 >> 8;
                uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
                if (uVar6 < 0x40) {
                  uVar6 = 0x40;
                }
                puVar20 = operator_new((ulong)uVar6 << 5);
                *(ulong **)(param_1 + 2) = puVar20;
                param_1[4] = uVar6;
              }
              uVar2 = *param_1;
              param_1[1] = 0;
              *param_1 = uVar2 & 1;
              if ((uVar2 & 1) == 0) {
                lVar7 = (ulong)uVar6 << 5;
              }
              else {
                lVar7 = 0x80;
                puVar20 = puVar31;
              }
              puVar16 = (ulong *)((long)puVar20 + lVar7);
              for (; puVar27 = puVar11, puVar16 != puVar20; puVar20 = puVar20 + 4) {
                if (puVar20 != (ulong *)0x0) {
                  *puVar20 = 0xfffffffffffffff8;
                }
              }
              for (; puVar27 != puVar11 + (ulong)uVar24 * 4; puVar27 = puVar27 + 4) {
                puVar8 = (undefined1 *)*puVar27;
                if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                   (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                  if ((*param_1 & 1) == 0) {
                    if (param_1[4] == 0) goto LAB_00704b90;
                    uVar6 = param_1[4] - 1;
                    puVar20 = (ulong *)*puVar31;
                  }
                  else {
                    uVar6 = 3;
                    puVar20 = puVar31;
                  }
                  uVar12 = (ulong)(uVar6 & ((uint)((ulong)puVar8 >> 4) & 0xfffffff ^
                                           (uint)puVar8 >> 9));
                  puVar16 = puVar20 + uVar12 * 4;
                  puVar26 = (undefined1 *)puVar20[uVar12 * 4];
                  puVar21 = puVar16;
                  if ((puVar8 != puVar26) && (puVar26 != (undefined1 *)0xfffffffffffffff8)) {
                    iVar17 = 1;
                    puVar28 = (ulong *)0x0;
                    do {
                      if ((puVar28 == (ulong *)0x0) && (puVar26 == (undefined1 *)0xfffffffffffffff0)
                         ) {
                        puVar28 = puVar16;
                      }
                      uVar2 = (int)uVar12 + iVar17;
                      iVar17 = iVar17 + 1;
                      uVar12 = (ulong)(uVar2 & uVar6);
                      puVar16 = puVar20 + uVar12 * 4;
                      puVar26 = (undefined1 *)puVar20[uVar12 * 4];
                      puVar21 = puVar16;
                      if (puVar8 == puVar26) goto LAB_007051c8;
                    } while (puVar26 != (undefined1 *)0xfffffffffffffff8);
                    puVar21 = puVar28;
                    if (puVar28 == (ulong *)0x0) {
                      puVar21 = puVar16;
                    }
                  }
LAB_007051c8:
                  *puVar21 = (ulong)puVar8;
                  uVar12 = puVar27[2];
                  puVar21[1] = puVar27[1];
                  puVar21[2] = uVar12;
                  puVar21[3] = puVar27[3];
                  *param_1 = *param_1 & 1 | ((*param_1 >> 1) + 1) * 2;
                }
              }
              operator_delete(puVar11);
              uVar24 = (byte)*param_1 & 1;
              iVar17 = (*param_1 >> 1) + 1;
              goto LAB_00704eb8;
            }
          }
          else {
            if (0xb < (uint)(iVar17 * 4)) {
              puVar8 = *(undefined1 **)(param_1 + 2);
              if ((puVar8 == &DAT_fffffffffffffff8) || (puVar8 == &DAT_fffffffffffffff0)) {
                ppuVar18 = local_80;
              }
              else {
                local_80[3] = *(undefined1 **)(param_1 + 8);
                local_80[1] = *(undefined1 **)(param_1 + 4);
                local_80[2] = *(undefined1 **)(param_1 + 6);
                ppuVar18 = local_80 + 4;
                local_80[0] = puVar8;
              }
              puVar8 = *(undefined1 **)(param_1 + 10);
              if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                 (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                if (ppuVar18 != (undefined1 **)0x0) {
                  *ppuVar18 = puVar8;
                }
                if (ppuVar18 + 1 != (undefined1 **)0x0) {
                  puVar8 = *(undefined1 **)(param_1 + 0xc);
                  puVar26 = *(undefined1 **)(param_1 + 0xe);
                  ppuVar18[3] = *(undefined1 **)(param_1 + 0x10);
                  ppuVar18[1] = puVar8;
                  ppuVar18[2] = puVar26;
                }
                ppuVar18 = ppuVar18 + 4;
              }
              puVar8 = *(undefined1 **)(param_1 + 0x12);
              if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                 (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                if (ppuVar18 != (undefined1 **)0x0) {
                  *ppuVar18 = puVar8;
                }
                if (ppuVar18 + 1 != (undefined1 **)0x0) {
                  puVar8 = *(undefined1 **)(param_1 + 0x14);
                  puVar26 = *(undefined1 **)(param_1 + 0x16);
                  ppuVar18[3] = *(undefined1 **)(param_1 + 0x18);
                  ppuVar18[1] = puVar8;
                  ppuVar18[2] = puVar26;
                }
                ppuVar18 = ppuVar18 + 4;
              }
              puVar8 = *(undefined1 **)(param_1 + 0x1a);
              if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                 (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                if (ppuVar18 != (undefined1 **)0x0) {
                  *ppuVar18 = puVar8;
                }
                if (ppuVar18 + 1 != (undefined1 **)0x0) {
                  puVar8 = *(undefined1 **)(param_1 + 0x1c);
                  puVar26 = *(undefined1 **)(param_1 + 0x1e);
                  ppuVar18[3] = *(undefined1 **)(param_1 + 0x20);
                  ppuVar18[1] = puVar8;
                  ppuVar18[2] = puVar26;
                }
                ppuVar18 = ppuVar18 + 4;
              }
              *(byte *)param_1 = (byte)*param_1 & 0xfe;
              local_a0 = 0x800;
              puVar11 = operator_new(0x800);
              uVar14 = *param_1 & 1;
              *(ulong **)(param_1 + 2) = puVar11;
              param_1[4] = 0x40;
              param_1[1] = 0;
              bVar3 = (byte)uVar14;
              *param_1 = uVar14;
              if (uVar14 != 0) {
                local_a0 = 0x80;
                puVar11 = puVar31;
              }
              puVar20 = (ulong *)((long)puVar11 + local_a0);
              if (puVar20 != puVar11) {
                do {
                  if (puVar11 != (ulong *)0x0) {
                    *puVar11 = 0xfffffffffffffff8;
                  }
                  puVar11 = puVar11 + 4;
                } while (puVar20 != puVar11);
                uVar14 = (byte)*param_1 & 1;
                bVar3 = (byte)uVar14;
              }
              uVar24 = (uint)bVar3;
              if (ppuVar18 != local_80) {
                ppuVar19 = local_80 + 1;
                do {
                  puVar8 = ppuVar19[-1];
                  if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                     (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                    if (uVar14 == 0) {
                      if (param_1[4] == 0) {
LAB_00704b90:
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1000,0x704b9c);
                        puRam0000000000000000 = puVar8;
                        (*pcVar4)();
                      }
                      uVar24 = param_1[4] - 1;
                      puVar11 = (ulong *)*puVar31;
                    }
                    else {
                      uVar24 = 3;
                      puVar11 = puVar31;
                    }
                    uVar12 = (ulong)(uVar24 & ((uint)((ulong)puVar8 >> 4) & 0xfffffff ^
                                              (uint)puVar8 >> 9));
                    puVar20 = puVar11 + uVar12 * 4;
                    puVar26 = (undefined1 *)puVar11[uVar12 * 4];
                    puVar16 = puVar20;
                    if ((puVar8 != puVar26) && (puVar26 != (undefined1 *)0xfffffffffffffff8)) {
                      iVar17 = 1;
                      puVar27 = (ulong *)0x0;
                      do {
                        if ((puVar27 == (ulong *)0x0) &&
                           (puVar26 == (undefined1 *)0xfffffffffffffff0)) {
                          puVar27 = puVar20;
                        }
                        uVar14 = (int)uVar12 + iVar17;
                        iVar17 = iVar17 + 1;
                        uVar12 = (ulong)(uVar14 & uVar24);
                        puVar20 = puVar11 + uVar12 * 4;
                        puVar26 = (undefined1 *)puVar11[uVar12 * 4];
                        puVar16 = puVar20;
                        if (puVar8 == puVar26) goto LAB_00704bd8;
                      } while (puVar26 != (undefined1 *)0xfffffffffffffff8);
                      puVar16 = puVar27;
                      if (puVar27 == (ulong *)0x0) {
                        puVar16 = puVar20;
                      }
                    }
LAB_00704bd8:
                    *puVar16 = (ulong)puVar8;
                    puVar8 = *ppuVar19;
                    puVar26 = ppuVar19[1];
                    puVar16[3] = (ulong)ppuVar19[2];
                    puVar16[1] = (ulong)puVar8;
                    puVar16[2] = (ulong)puVar26;
                    uVar14 = *param_1 & 1;
                    *param_1 = uVar14 | ((*param_1 >> 1) + 1) * 2;
                  }
                  ppuVar1 = ppuVar19 + 3;
                  ppuVar19 = ppuVar19 + 4;
                } while (ppuVar18 != ppuVar1);
                uVar24 = uVar14;
              }
              goto LAB_00704c18;
            }
            if (3 - (*param_1 >> 1) == param_1[1]) {
              puVar8 = *(undefined1 **)(param_1 + 2);
              if ((puVar8 == &DAT_fffffffffffffff8) || (puVar8 == &DAT_fffffffffffffff0)) {
                ppuVar18 = local_80;
              }
              else {
                local_80[3] = *(undefined1 **)(param_1 + 8);
                local_80[1] = *(undefined1 **)(param_1 + 4);
                local_80[2] = *(undefined1 **)(param_1 + 6);
                ppuVar18 = local_80 + 4;
                local_80[0] = puVar8;
              }
              puVar8 = *(undefined1 **)(param_1 + 10);
              if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                 (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                if (ppuVar18 != (undefined1 **)0x0) {
                  *ppuVar18 = puVar8;
                }
                if (ppuVar18 + 1 != (undefined1 **)0x0) {
                  puVar8 = *(undefined1 **)(param_1 + 0xc);
                  puVar26 = *(undefined1 **)(param_1 + 0xe);
                  ppuVar18[3] = *(undefined1 **)(param_1 + 0x10);
                  ppuVar18[1] = puVar8;
                  ppuVar18[2] = puVar26;
                }
                ppuVar18 = ppuVar18 + 4;
              }
              puVar8 = *(undefined1 **)(param_1 + 0x12);
              if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                 (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                if (ppuVar18 != (undefined1 **)0x0) {
                  *ppuVar18 = puVar8;
                }
                if (ppuVar18 + 1 != (undefined1 **)0x0) {
                  puVar8 = *(undefined1 **)(param_1 + 0x14);
                  puVar26 = *(undefined1 **)(param_1 + 0x16);
                  ppuVar18[3] = *(undefined1 **)(param_1 + 0x18);
                  ppuVar18[1] = puVar8;
                  ppuVar18[2] = puVar26;
                }
                ppuVar18 = ppuVar18 + 4;
              }
              puVar8 = *(undefined1 **)(param_1 + 0x1a);
              if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                 (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                if (ppuVar18 != (undefined1 **)0x0) {
                  *ppuVar18 = puVar8;
                }
                if (ppuVar18 + 1 != (undefined1 **)0x0) {
                  puVar8 = *(undefined1 **)(param_1 + 0x1c);
                  puVar26 = *(undefined1 **)(param_1 + 0x1e);
                  ppuVar18[3] = *(undefined1 **)(param_1 + 0x20);
                  ppuVar18[1] = puVar8;
                  ppuVar18[2] = puVar26;
                }
                ppuVar18 = ppuVar18 + 4;
              }
              *(byte *)param_1 = (byte)*param_1 & 0xfe;
              puVar11 = operator_new(0x800);
              *(ulong **)(param_1 + 2) = puVar11;
              uVar6 = *param_1 & 1;
              param_1[4] = 0x40;
              *param_1 = uVar6;
              bVar3 = (byte)uVar6;
              param_1[1] = 0;
              lVar7 = 0x800;
              if (uVar6 != 0) {
                lVar7 = 0x80;
                puVar11 = puVar31;
              }
              puVar20 = (ulong *)((long)puVar11 + lVar7);
              if (puVar20 != puVar11) {
                do {
                  if (puVar11 != (ulong *)0x0) {
                    *puVar11 = 0xfffffffffffffff8;
                  }
                  puVar11 = puVar11 + 4;
                } while (puVar20 != puVar11);
                uVar6 = (byte)*param_1 & 1;
                bVar3 = (byte)uVar6;
              }
              uVar24 = (uint)bVar3;
              if (ppuVar18 == local_80) {
                iVar17 = (*param_1 >> 1) + 1;
              }
              else {
                ppuVar19 = local_80 + 1;
                do {
                  puVar8 = ppuVar19[-1];
                  if ((puVar8 != (undefined1 *)0xfffffffffffffff8) &&
                     (puVar8 != (undefined1 *)0xfffffffffffffff0)) {
                    if (uVar6 == 0) {
                      if (param_1[4] == 0) {
                    /* WARNING: Does not return */
                        pcVar4 = (code *)SoftwareBreakpoint(1000,0x704e44);
                        puRam0000000000000000 = puVar8;
                        (*pcVar4)();
                      }
                      uVar24 = param_1[4] - 1;
                      puVar11 = (ulong *)*puVar31;
                    }
                    else {
                      uVar24 = 3;
                      puVar11 = puVar31;
                    }
                    uVar12 = (ulong)(uVar24 & ((uint)((ulong)puVar8 >> 4) & 0xfffffff ^
                                              (uint)puVar8 >> 9));
                    puVar20 = puVar11 + uVar12 * 4;
                    puVar26 = (undefined1 *)puVar11[uVar12 * 4];
                    puVar16 = puVar20;
                    if ((puVar8 != puVar26) && (puVar26 != (undefined1 *)0xfffffffffffffff8)) {
                      iVar17 = 1;
                      puVar27 = (ulong *)0x0;
                      do {
                        if ((puVar27 == (ulong *)0x0) &&
                           (puVar26 == (undefined1 *)0xfffffffffffffff0)) {
                          puVar27 = puVar20;
                        }
                        uVar6 = (int)uVar12 + iVar17;
                        iVar17 = iVar17 + 1;
                        uVar12 = (ulong)(uVar6 & uVar24);
                        puVar20 = puVar11 + uVar12 * 4;
                        puVar26 = (undefined1 *)puVar11[uVar12 * 4];
                        puVar16 = puVar20;
                        if (puVar8 == puVar26) goto LAB_00704e6c;
                      } while (puVar26 != (undefined1 *)0xfffffffffffffff8);
                      puVar16 = puVar27;
                      if (puVar27 == (ulong *)0x0) {
                        puVar16 = puVar20;
                      }
                    }
LAB_00704e6c:
                    *puVar16 = (ulong)puVar8;
                    puVar8 = ppuVar19[1];
                    puVar26 = ppuVar19[2];
                    puVar16[1] = (ulong)*ppuVar19;
                    puVar16[2] = (ulong)puVar8;
                    puVar16[3] = (ulong)puVar26;
                    uVar6 = *param_1 & 1;
                    *param_1 = uVar6 | ((*param_1 >> 1) + 1) * 2;
                  }
                  ppuVar1 = ppuVar19 + 3;
                  ppuVar19 = ppuVar19 + 4;
                } while (ppuVar18 != ppuVar1);
                iVar17 = (*param_1 >> 1) + 1;
                uVar24 = uVar6;
              }
LAB_00704eb8:
              if (uVar24 == 0) {
                puVar31 = (ulong *)*puVar31;
                if (param_1[4] == 0) goto LAB_00704c38;
                uVar24 = param_1[4] - 1;
              }
              else {
                uVar24 = 3;
              }
              uVar12 = (ulong)(uVar24 & (uVar15 ^ uVar14));
              puVar11 = puVar31 + uVar12 * 4;
              uVar23 = puVar31[uVar12 * 4];
              puVar20 = puVar11;
              if ((uVar30 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                iVar22 = 1;
                puVar16 = (ulong *)0x0;
                do {
                  if ((puVar16 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                    puVar16 = puVar11;
                  }
                  uVar14 = (int)uVar12 + iVar22;
                  iVar22 = iVar22 + 1;
                  uVar12 = (ulong)(uVar14 & uVar24);
                  puVar11 = puVar31 + uVar12 * 4;
                  uVar23 = puVar31[uVar12 * 4];
                  puVar20 = puVar11;
                  if (uVar30 == uVar23) goto LAB_00704904;
                } while (uVar23 != 0xfffffffffffffff8);
                puVar20 = puVar16;
                if (puVar16 == (ulong *)0x0) {
                  puVar20 = puVar11;
                }
              }
            }
            else {
            }
          }
          goto LAB_00704904;
        }
LAB_0070473c:
        if ((byte)puVar16[3] != 0) {
          if (*(byte *)((long)puVar16 + 0x19) != 0) {
            FUN_00704378(param_1,param_2);
          }
          FUN_00ec4f80(uVar30);
          FUN_00ed90f4();
          lVar7 = FUN_00efcee8(uVar30,"function_metadata",0x11);
          if (lVar7 == 0) {
            uVar24 = (uint)puVar16[1];
          }
          else {
            uVar24 = (uint)puVar16[1];
            lVar7 = *(long *)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
            if (lVar7 != 0) {
              *(uint *)(lVar7 + 0x24) = uVar24;
              *(uint *)(lVar7 + 0x2c) = (uint)puVar16[2];
              goto LAB_007046d8;
            }
          }
          uVar13 = **(undefined8 **)(uVar30 + 0x28);
          puVar8 = operator_new(0x18);
          *(undefined8 *)(puVar8 + 8) = uVar13;
          *puVar8 = 0x20;
          puVar8[1] = 1;
          *(undefined2 *)(puVar8 + 2) = 0;
          *(undefined4 *)(puVar8 + 4) = 0;
          *(undefined8 *)(puVar8 + 0x10) = 0;
          puVar9 = (undefined8 *)FUN_00ed90f4(uVar13);
          uVar10 = FUN_0102a4f4(*puVar9,0x80);
          *(undefined8 *)(puVar8 + 0x10) = uVar10;
          FUN_00edb2d0(uVar13,puVar8);
          local_80[0] = puVar8;
          uVar10 = FUN_00ef5c94(uVar13,local_80,1,0,1);
          FUN_00efcc8c(uVar30,"function_metadata",0x11,uVar10);
          lVar7 = *(long *)(puVar8 + 0x10);
          *(uint *)(lVar7 + 0x24) = uVar24;
          *(uint *)(lVar7 + 0x2c) = (uint)puVar16[2];
        }
      }
LAB_007046d8:
      lVar29 = *(long *)(lVar29 + 8);
    } while (param_2 + 0x18 != lVar29);
  }
  return;
}

