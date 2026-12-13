// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x8c 处的操作。
// rea decompile_all
// name: FUN_00ab27c4
// address: 0xab27c4
// body: available
// range: 0xab27c4-0xab404b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00ab27c4(long param_1,long param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  char *pcVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  char *pcVar15;
  char *pcVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  code *pcVar20;
  ulong uVar21;
  uint uVar22;
  int iVar23;
  ulong *puVar24;
  ulong uVar25;
  ulong *puVar26;
  ushort *puVar27;
  long lVar28;
  long lVar29;
  ushort *puVar30;
  ulong uVar31;
  ulong uVar32;
  int iVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  uint uVar37;
  ulong uVar38;
  long local_c8;
  long local_c0;
  ulong local_80 [16];
  
  uVar14 = 0;
  pcVar20 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar20 != (code *)&LAB_005bb2fc) {
    uVar14 = (*pcVar20)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x70) = uVar14;
  uVar14 = 0;
  pcVar20 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar20 != (code *)&LAB_005bb30c) {
    uVar14 = (*pcVar20)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x78) = uVar14;
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x28);
  local_c0 = *(long *)(param_2 + 0x148);
  if (param_2 + 0x140 == local_c0) {
    return 0;
  }
  puVar1 = (ulong *)(param_1 + 0x110);
  puVar2 = (ulong *)(param_1 + 0x90);
  uVar11 = 0;
  do {
    for (uVar38 = *(ulong *)(local_c0 + 0x20); uVar38 != local_c0 + 0x18U;
        uVar38 = *(ulong *)(uVar38 + 8)) {
      if (**(short **)(uVar38 + 0x18) == 9) {
        bVar5 = *(byte *)(param_1 + 0x88);
        puVar3 = (uint *)(param_1 + 0x88);
        if ((bVar5 & 1) == 0) {
          uVar34 = 0;
          if (*(int *)(param_1 + 0x98) != 0) {
            uVar13 = *(int *)(param_1 + 0x98) - 1;
            puVar24 = *(ulong **)(param_1 + 0x90);
            goto LAB_00ab2e68;
          }
LAB_00ab28d0:
          puVar17 = *(ulong **)(param_1 + 0x90);
          *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
          uVar25 = uVar34;
          puVar24 = puVar17;
LAB_00ab28e8:
          *(undefined4 *)(param_1 + 0x8c) = 0;
          *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 1;
          if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
            lVar28 = uVar34 << 3;
          }
          else {
            lVar28 = 0x80;
            puVar17 = puVar2;
          }
          puVar18 = (ulong *)((long)puVar17 + lVar28);
          for (; puVar18 != puVar17; puVar17 = puVar17 + 1) {
            if (puVar17 != (ulong *)0x0) {
              *puVar17 = 0xfffffffffffffff8;
            }
          }
          for (puVar17 = puVar24; puVar17 != puVar24 + uVar25; puVar17 = puVar17 + 1) {
            uVar34 = *puVar17;
            if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
              if ((*(byte *)puVar3 & 1) == 0) {
                if (*(int *)(param_1 + 0x98) == 0) {
                    /* WARNING: Does not return */
                  pcVar20 = (code *)SoftwareBreakpoint(1000,0xab2968);
                  uRam0000000000000000 = uVar34;
                  (*pcVar20)();
                }
                uVar13 = *(int *)(param_1 + 0x98) - 1;
                puVar18 = *(ulong **)(param_1 + 0x90);
              }
              else {
                uVar13 = 0xf;
                puVar18 = puVar2;
              }
              uVar21 = (ulong)(uVar13 & ((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9));
              puVar26 = puVar18 + uVar21;
              uVar31 = puVar18[uVar21];
              if ((uVar34 == uVar31) || (uVar31 == 0xfffffffffffffff8)) {
LAB_00ab3bd8:
                puVar19 = puVar26;
              }
              else {
                iVar23 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  if ((puVar19 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                    puVar19 = puVar26;
                  }
                  uVar37 = (int)uVar21 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar21 = (ulong)(uVar37 & uVar13);
                  puVar26 = puVar18 + uVar21;
                  uVar31 = puVar18[uVar21];
                  if (uVar34 == uVar31) goto LAB_00ab3bd8;
                } while (uVar31 != 0xfffffffffffffff8);
                if (puVar19 == (ulong *)0x0) goto LAB_00ab3bd8;
              }
              *puVar19 = uVar34;
              *puVar3 = *puVar3 & 1 | ((*puVar3 >> 1) + 1) * 2;
            }
          }
          operator_delete(puVar24);
          uVar37 = *(byte *)(param_1 + 0x88) & 1;
LAB_00ab34d4:
          if (uVar37 == 0) {
            if (*(int *)(param_1 + 0x98) == 0) goto LAB_00ab32c0;
            uVar13 = *(int *)(param_1 + 0x98) - 1;
            puVar24 = *(ulong **)(param_1 + 0x90);
          }
          else {
            uVar13 = 0xf;
            puVar24 = puVar2;
          }
          uVar34 = (ulong)(uVar13 & ((uint)(uVar38 >> 4) & 0xfffffff ^ (uint)uVar38 >> 9));
          puVar17 = puVar24 + uVar34;
          uVar25 = puVar24[uVar34];
          if ((uVar38 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
            iVar23 = 1;
            puVar18 = (ulong *)0x0;
            do {
              if ((puVar18 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                puVar18 = puVar17;
              }
              uVar37 = (int)uVar34 + iVar23;
              iVar23 = iVar23 + 1;
              uVar34 = (ulong)(uVar37 & uVar13);
              puVar17 = puVar24 + uVar34;
              uVar25 = puVar24[uVar34];
              if (uVar25 == uVar38) goto LAB_00ab3514;
            } while (uVar25 != 0xfffffffffffffff8);
            if (puVar18 != (ulong *)0x0) {
              iVar23 = (*(uint *)(param_1 + 0x88) >> 1) + 1;
              goto LAB_00ab2ed0;
            }
          }
LAB_00ab3514:
          puVar18 = puVar17;
          iVar23 = (*(uint *)(param_1 + 0x88) >> 1) + 1;
        }
        else {
          uVar13 = 0xf;
          puVar24 = puVar2;
LAB_00ab2e68:
          uVar12 = (uint)(uVar38 >> 9) & 0x7fffff;
          uVar37 = (uint)(uVar38 >> 4) & 0xfffffff;
          uVar34 = (ulong)(uVar13 & (uVar12 ^ uVar37));
          puVar17 = puVar24 + uVar34;
          uVar25 = puVar24[uVar34];
          if (uVar38 == uVar25) goto LAB_00ab2890;
          if (uVar25 == 0xfffffffffffffff8) {
LAB_00ab2e94:
            puVar18 = puVar17;
            uVar13 = *(uint *)(param_1 + 0x88) >> 1;
            iVar23 = uVar13 + 1;
            if ((bVar5 & 1) == 0) goto LAB_00ab3aac;
LAB_00ab2ea8:
            if ((uint)(iVar23 * 4) < 0x30) {
              if ((0xf - uVar13) - *(int *)(param_1 + 0x8c) < 3) {
                puVar24 = local_80;
                if (puVar2 != puVar1) {
                  puVar17 = puVar2;
                  do {
                    uVar34 = *puVar17;
                    if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                      if (puVar24 != (ulong *)0x0) {
                        *puVar24 = uVar34;
                      }
                      puVar24 = puVar24 + 1;
                    }
                    puVar17 = puVar17 + 1;
                  } while (puVar1 != puVar17);
                }
                *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xfe;
                puVar17 = operator_new(0x200);
                *(undefined4 *)(param_1 + 0x8c) = 0;
                *(ulong **)(param_1 + 0x90) = puVar17;
                lVar28 = 0x200;
                *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 1;
                *(undefined4 *)(param_1 + 0x98) = 0x40;
                uVar13 = *(byte *)(param_1 + 0x88) & 1;
                bVar5 = (byte)uVar13;
                if ((*(byte *)(param_1 + 0x88) & 1) != 0) {
                  lVar28 = 0x80;
                  puVar17 = puVar2;
                }
                puVar18 = (ulong *)((long)puVar17 + lVar28);
                if (puVar17 != puVar18) {
                  do {
                    if (puVar17 != (ulong *)0x0) {
                      *puVar17 = 0xfffffffffffffff8;
                    }
                    puVar17 = puVar17 + 1;
                  } while (puVar18 != puVar17);
                  uVar13 = *(byte *)(param_1 + 0x88) & 1;
                  bVar5 = (byte)uVar13;
                }
                puVar17 = local_80;
                if (puVar24 == local_80) {
                  iVar23 = (*(uint *)(param_1 + 0x88) >> 1) + 1;
                  uVar13 = (uint)bVar5;
                }
                else {
                  do {
                    uVar34 = *puVar17;
                    if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                      if (uVar13 == 0) {
                        puVar18 = *(ulong **)(param_1 + 0x90);
                        if (*(int *)(param_1 + 0x98) == 0) goto LAB_00ab324c;
                        uVar13 = *(int *)(param_1 + 0x98) - 1;
                      }
                      else {
                        uVar13 = 0xf;
                        puVar18 = puVar2;
                      }
                      uVar25 = (ulong)(uVar13 & ((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9
                                                ));
                      puVar26 = puVar18 + uVar25;
                      uVar21 = puVar18[uVar25];
                      if ((uVar34 == uVar21) || (uVar21 == 0xfffffffffffffff8)) {
LAB_00ab391c:
                        puVar19 = puVar26;
                      }
                      else {
                        iVar23 = 1;
                        puVar19 = (ulong *)0x0;
                        do {
                          if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                            puVar19 = puVar26;
                          }
                          uVar22 = (int)uVar25 + iVar23;
                          iVar23 = iVar23 + 1;
                          uVar25 = (ulong)(uVar22 & uVar13);
                          puVar26 = puVar18 + uVar25;
                          uVar21 = puVar18[uVar25];
                          if (uVar34 == uVar21) goto LAB_00ab391c;
                        } while (uVar21 != 0xfffffffffffffff8);
                        if (puVar19 == (ulong *)0x0) goto LAB_00ab391c;
                      }
                      *puVar19 = uVar34;
                      uVar13 = *puVar3 & 1;
                      *puVar3 = uVar13 | ((*puVar3 >> 1) + 1) * 2;
                    }
                    puVar17 = puVar17 + 1;
                  } while (puVar17 != puVar24);
                  iVar23 = (*(uint *)(param_1 + 0x88) >> 1) + 1;
                }
                goto LAB_00ab3978;
              }
              goto LAB_00ab2ed0;
            }
            puVar24 = local_80;
            if (puVar2 != puVar1) {
              puVar17 = puVar2;
              do {
                uVar34 = *puVar17;
                if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                  if (puVar24 != (ulong *)0x0) {
                    *puVar24 = uVar34;
                  }
                  puVar24 = puVar24 + 1;
                }
                puVar17 = puVar17 + 1;
              } while (puVar1 != puVar17);
            }
            lVar28 = 0x200;
            *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xfe;
            puVar17 = operator_new(0x200);
            *(undefined4 *)(param_1 + 0x98) = 0x40;
            *(ulong **)(param_1 + 0x90) = puVar17;
            *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 1;
            *(undefined4 *)(param_1 + 0x8c) = 0;
            uVar13 = *(byte *)(param_1 + 0x88) & 1;
            bVar5 = (byte)uVar13;
            if ((*(byte *)(param_1 + 0x88) & 1) != 0) {
              lVar28 = 0x80;
              puVar17 = puVar2;
            }
            puVar18 = (ulong *)((long)puVar17 + lVar28);
            if (puVar18 != puVar17) {
              do {
                if (puVar17 != (ulong *)0x0) {
                  *puVar17 = 0xfffffffffffffff8;
                }
                puVar17 = puVar17 + 1;
              } while (puVar18 != puVar17);
              uVar13 = *(byte *)(param_1 + 0x88) & 1;
              bVar5 = (byte)uVar13;
            }
            uVar37 = (uint)bVar5;
            if (puVar24 != local_80) {
              puVar17 = local_80;
              do {
                uVar34 = *puVar17;
                if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                  if (uVar13 == 0) {
                    puVar18 = *(ulong **)(param_1 + 0x90);
                    if (*(int *)(param_1 + 0x98) == 0) {
LAB_00ab324c:
                    /* WARNING: Does not return */
                      pcVar20 = (code *)SoftwareBreakpoint(1000,0xab3258);
                      uRam0000000000000000 = uVar34;
                      (*pcVar20)();
                    }
                    uVar13 = *(int *)(param_1 + 0x98) - 1;
                  }
                  else {
                    uVar13 = 0xf;
                    puVar18 = puVar2;
                  }
                  uVar25 = (ulong)(uVar13 & ((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9));
                  puVar26 = puVar18 + uVar25;
                  uVar21 = puVar18[uVar25];
                  if ((uVar34 == uVar21) || (uVar21 == 0xfffffffffffffff8)) {
LAB_00ab3480:
                    puVar19 = puVar26;
                  }
                  else {
                    iVar23 = 1;
                    puVar19 = (ulong *)0x0;
                    do {
                      if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar19 = puVar26;
                      }
                      uVar37 = (int)uVar25 + iVar23;
                      iVar23 = iVar23 + 1;
                      uVar25 = (ulong)(uVar37 & uVar13);
                      puVar26 = puVar18 + uVar25;
                      uVar21 = puVar18[uVar25];
                      if (uVar34 == uVar21) goto LAB_00ab3480;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar19 == (ulong *)0x0) goto LAB_00ab3480;
                  }
                  *puVar19 = uVar34;
                  uVar13 = *puVar3 & 1;
                  *puVar3 = uVar13 | ((*puVar3 >> 1) + 1) * 2;
                }
                puVar17 = puVar17 + 1;
              } while (puVar17 != puVar24);
              uVar37 = uVar13;
            }
            goto LAB_00ab34d4;
          }
          iVar23 = 1;
          puVar18 = (ulong *)0x0;
          do {
            if ((puVar18 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
              puVar18 = puVar17;
            }
            uVar22 = (int)uVar34 + iVar23;
            iVar23 = iVar23 + 1;
            uVar34 = (ulong)(uVar22 & uVar13);
            puVar17 = puVar24 + uVar34;
            uVar25 = puVar24[uVar34];
            if (uVar38 == uVar25) goto LAB_00ab2890;
          } while (uVar25 != 0xfffffffffffffff8);
          if (puVar18 == (ulong *)0x0) goto LAB_00ab2e94;
          uVar13 = *(uint *)(param_1 + 0x88) >> 1;
          iVar23 = uVar13 + 1;
          if ((bVar5 & 1) != 0) goto LAB_00ab2ea8;
LAB_00ab3aac:
          uVar13 = *(uint *)(param_1 + 0x98);
          uVar34 = (ulong)uVar13;
          if (uVar13 * 3 <= (uint)(iVar23 * 4)) {
            if (uVar13 * 2 < 0x10) goto LAB_00ab28d0;
            uVar37 = uVar13 * 2 - 1;
            uVar25 = (ulong)uVar13;
            puVar24 = *(ulong **)(param_1 + 0x90);
            uVar37 = uVar37 | uVar37 >> 1;
            uVar37 = uVar37 | uVar37 >> 2;
            uVar37 = uVar37 | uVar37 >> 4;
            uVar37 = uVar37 | uVar37 >> 8;
            uVar13 = (uVar37 | uVar37 >> 0x10) + 1;
            if (uVar13 < 0x40) {
              uVar13 = 0x40;
            }
            puVar17 = operator_new((ulong)uVar13 << 3);
            *(uint *)(param_1 + 0x98) = uVar13;
            *(ulong **)(param_1 + 0x90) = puVar17;
            uVar34 = (ulong)uVar13;
            goto LAB_00ab28e8;
          }
          if ((uVar13 - *(int *)(param_1 + 0x8c)) - iVar23 <= uVar13 >> 3) {
            if (uVar13 < 0x10) {
              puVar24 = *(ulong **)(param_1 + 0x90);
              *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
              puVar17 = puVar24;
              uVar22 = uVar13;
            }
            else {
              uVar22 = uVar13 - 1 | uVar13 - 1 >> 1;
              puVar17 = *(ulong **)(param_1 + 0x90);
              uVar22 = uVar22 | uVar22 >> 2;
              uVar22 = uVar22 | uVar22 >> 4;
              uVar22 = uVar22 | uVar22 >> 8;
              uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
              if (uVar22 < 0x40) {
                uVar22 = 0x40;
              }
              puVar24 = operator_new((ulong)uVar22 << 3);
              *(ulong **)(param_1 + 0x90) = puVar24;
              *(uint *)(param_1 + 0x98) = uVar22;
            }
            *(undefined4 *)(param_1 + 0x8c) = 0;
            *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 1;
            if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
              lVar28 = (ulong)uVar22 << 3;
            }
            else {
              lVar28 = 0x80;
              puVar24 = puVar2;
            }
            puVar18 = (ulong *)((long)puVar24 + lVar28);
            for (; puVar24 != puVar18; puVar24 = puVar24 + 1) {
              if (puVar24 != (ulong *)0x0) {
                *puVar24 = 0xfffffffffffffff8;
              }
            }
            for (puVar24 = puVar17; puVar24 != puVar17 + uVar13; puVar24 = puVar24 + 1) {
              uVar34 = *puVar24;
              if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                if ((*(byte *)puVar3 & 1) == 0) {
                  if (*(int *)(param_1 + 0x98) == 0) {
                    /* WARNING: Does not return */
                    pcVar20 = (code *)SoftwareBreakpoint(1000,0xab3bb0);
                    uRam0000000000000000 = uVar34;
                    (*pcVar20)();
                  }
                  uVar22 = *(int *)(param_1 + 0x98) - 1;
                  puVar18 = *(ulong **)(param_1 + 0x90);
                }
                else {
                  uVar22 = 0xf;
                  puVar18 = puVar2;
                }
                uVar25 = (ulong)(uVar22 & ((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9));
                puVar26 = puVar18 + uVar25;
                uVar21 = puVar18[uVar25];
                if ((uVar34 == uVar21) || (uVar21 == 0xfffffffffffffff8)) {
LAB_00ab3e30:
                  puVar19 = puVar26;
                }
                else {
                  iVar23 = 1;
                  puVar19 = (ulong *)0x0;
                  do {
                    if ((puVar19 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                      puVar19 = puVar26;
                    }
                    uVar4 = (int)uVar25 + iVar23;
                    iVar23 = iVar23 + 1;
                    uVar25 = (ulong)(uVar4 & uVar22);
                    puVar26 = puVar18 + uVar25;
                    uVar21 = puVar18[uVar25];
                    if (uVar34 == uVar21) goto LAB_00ab3e30;
                  } while (uVar21 != 0xfffffffffffffff8);
                  if (puVar19 == (ulong *)0x0) goto LAB_00ab3e30;
                }
                *puVar19 = uVar34;
                *puVar3 = *puVar3 & 1 | ((*puVar3 >> 1) + 1) * 2;
              }
            }
            operator_delete(puVar17);
            uVar13 = *(byte *)(param_1 + 0x88) & 1;
            iVar23 = (*(uint *)(param_1 + 0x88) >> 1) + 1;
LAB_00ab3978:
            if (uVar13 == 0) {
              if (*(int *)(param_1 + 0x98) == 0) goto LAB_00ab32cc;
              uVar13 = *(int *)(param_1 + 0x98) - 1;
              puVar24 = *(ulong **)(param_1 + 0x90);
            }
            else {
              uVar13 = 0xf;
              puVar24 = puVar2;
            }
            uVar34 = (ulong)(uVar13 & (uVar12 ^ uVar37));
            puVar17 = puVar24 + uVar34;
            uVar25 = puVar24[uVar34];
            if ((uVar38 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
              iVar33 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                  puVar18 = puVar17;
                }
                uVar37 = (int)uVar34 + iVar33;
                iVar33 = iVar33 + 1;
                uVar34 = (ulong)(uVar37 & uVar13);
                puVar17 = puVar24 + uVar34;
                uVar25 = puVar24[uVar34];
                if (uVar25 == uVar38) goto LAB_00ab39a8;
              } while (uVar25 != 0xfffffffffffffff8);
              if (puVar18 != (ulong *)0x0) goto LAB_00ab2ed0;
            }
LAB_00ab39a8:
            puVar18 = puVar17;
          }
        }
LAB_00ab2ed0:
        *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 1 | iVar23 << 1;
        if (*puVar18 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
        }
        *puVar18 = uVar38;
        uVar13 = *(uint *)(param_1 + 0x118);
        if (*(uint *)(param_1 + 0x11c) <= uVar13) {
          FUN_00ffe354(puVar1,param_1 + 0x120,0,8);
          uVar13 = *(uint *)(param_1 + 0x118);
        }
        *(ulong *)(*(long *)(param_1 + 0x110) + (ulong)uVar13 * 8) = uVar38;
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
      }
LAB_00ab2890:
    }
    uVar13 = *(uint *)(param_1 + 0x118);
    if (uVar13 != 0) {
      puVar3 = (uint *)(param_1 + 0x88);
      do {
        while( true ) {
          uVar38 = *(ulong *)(*(long *)(param_1 + 0x110) + (ulong)uVar13 * 8 + -8);
          uVar37 = (uint)uVar38;
          if ((*(byte *)puVar3 & 1) == 0) break;
          uVar12 = 0xf;
          uVar34 = (ulong)(((uint)(uVar38 >> 4) & 0xfffffff ^ uVar37 >> 9) & 0xf);
          puVar17 = puVar2 + uVar34;
          uVar25 = puVar2[uVar34];
          puVar24 = puVar2;
joined_r0x00ab2b94:
          if (uVar38 != uVar25) {
            if (uVar25 != 0xfffffffffffffff8) {
              iVar23 = 1;
              do {
                uVar37 = (int)uVar34 + iVar23;
                iVar23 = iVar23 + 1;
                uVar34 = (ulong)(uVar37 & uVar12);
                puVar17 = puVar24 + uVar34;
                if (uVar38 == puVar24[uVar34]) goto LAB_00ab2b98;
              } while (puVar24[uVar34] != 0xfffffffffffffff8);
            }
            goto LAB_00ab299c;
          }
LAB_00ab2b98:
          *puVar17 = 0xfffffffffffffff0;
          *puVar3 = *puVar3 & 1 | ((*puVar3 >> 1) - 1) * 2;
          *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
          uVar13 = *(uint *)(*(long *)(uVar38 + 0x28) + 4);
          uVar34 = (ulong)uVar13;
          if ((int)uVar13 < 0) goto LAB_00ab2bd8;
LAB_00ab29b0:
          lVar35 = *(long *)(uVar38 + 8);
          lVar28 = *(long *)(uVar38 + 0x20) + 0x18;
          if (lVar28 != lVar35) {
LAB_00ab29c8:
            bVar9 = false;
            pcVar15 = *(char **)(lVar35 + 0x28);
            pcVar16 = pcVar15 + (ulong)*(uint *)(lVar35 + 0x30) * 0x20;
            if (pcVar15 != pcVar16) {
              cVar7 = *pcVar15;
              do {
                pcVar10 = pcVar15 + 0x20;
                if (cVar7 == '\0') {
                  uVar13 = *(uint *)(pcVar15 + 4);
                  if ((int)uVar13 < 1) goto LAB_00ab2ac4;
                  if ((uint)uVar34 != uVar13) {
                    lVar29 = *(long *)(*(long *)(param_1 + 0x78) + 8);
                    lVar36 = *(long *)(*(long *)(param_1 + 0x78) + 0x38);
                    uVar37 = *(uint *)(lVar29 + uVar34 * 0x18 + 0x10);
                    lVar8 = (ulong)(uVar37 >> 4) * 2;
                    puVar30 = (ushort *)(lVar36 + lVar8 + 2);
                    uVar12 = *(uint *)(lVar29 + (ulong)uVar13 * 0x18 + 0x10);
                    lVar29 = (ulong)(uVar12 >> 4) * 2;
                    uVar37 = (uint)*(ushort *)(lVar36 + lVar8) + (uint)uVar34 * (uVar37 & 0xf);
                    puVar27 = (ushort *)(lVar36 + lVar29 + 2);
                    uVar22 = uVar37 & 0xffff;
                    uVar13 = (uint)*(ushort *)(lVar36 + lVar29) + uVar13 * (uVar12 & 0xf);
                    uVar12 = uVar13 & 0xffff;
                    if ((uVar37 & 0xffff) != (uVar13 & 0xffff)) {
                      do {
                        if (uVar22 < uVar12) {
                          uVar6 = *puVar30;
                          if (uVar6 == 0) goto LAB_00ab2ac4;
                          puVar30 = puVar30 + 1;
                          uVar22 = uVar6 + uVar22 & 0xffff;
                        }
                        else {
                          uVar6 = *puVar27;
                          if (uVar6 == 0) goto LAB_00ab2ac4;
                          puVar27 = puVar27 + 1;
                          uVar12 = uVar6 + uVar12 & 0xffff;
                        }
                        if ((puVar30 == (ushort *)0x0) || (puVar27 == (ushort *)0x0))
                        goto LAB_00ab2ac4;
                      } while (uVar22 != uVar12);
                    }
                  }
                  if ((pcVar15[3] & 1U) == 0) {
                    pcVar15[3] = pcVar15[3] | 0x10;
                  }
                  if (pcVar16 == pcVar10) goto LAB_00ab2b5c;
                  bVar9 = true;
                }
                else {
LAB_00ab2ac4:
                  if (pcVar16 == pcVar10) goto code_r0x00ab2acc;
                }
                cVar7 = *pcVar10;
                pcVar15 = pcVar10;
              } while( true );
            }
            goto LAB_00ab2ad0;
          }
LAB_00ab2adc:
          iVar23 = *(int *)(uVar38 + 0x30);
          while (iVar23 = iVar23 + -1, iVar23 != 0) {
            FUN_00a5ab64(uVar38,iVar23);
          }
          uVar13 = *(uint *)(param_1 + 0x118);
          if (uVar13 == 0) goto LAB_00ab2b04;
        }
        puVar24 = *(ulong **)(param_1 + 0x90);
        if (*(int *)(param_1 + 0x98) != 0) {
          uVar12 = *(int *)(param_1 + 0x98) - 1;
          uVar34 = (ulong)(uVar12 & (uVar37 >> 4 ^ uVar37 >> 9));
          puVar17 = puVar24 + uVar34;
          uVar25 = puVar24[uVar34];
          goto joined_r0x00ab2b94;
        }
LAB_00ab299c:
        *(uint *)(param_1 + 0x118) = uVar13 - 1;
        uVar13 = *(uint *)(*(long *)(uVar38 + 0x28) + 4);
        uVar34 = (ulong)uVar13;
        if (-1 < (int)uVar13) goto LAB_00ab29b0;
LAB_00ab2bd8:
        lVar28 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                           (uVar34 & 0x7fffffff) * 0x10 + 8);
        if (lVar28 == 0) {
LAB_00ab2f80:
          lVar28 = 0;
        }
        else if ((*(byte *)(lVar28 + 3) & 0x81) != 0) {
          lVar28 = *(long *)(lVar28 + 0x18);
          if (lVar28 == 0) goto LAB_00ab2f80;
          if ((*(byte *)(lVar28 + 3) & 0x81) != 0) {
            do {
              lVar28 = *(long *)(lVar28 + 0x18);
              if (lVar28 == 0) goto LAB_00ab2f80;
            } while ((*(byte *)(lVar28 + 3) & 0x81) != 0);
          }
        }
        while (lVar28 != 0) {
          uVar25 = *(ulong *)(lVar28 + 8);
          *(byte *)(lVar28 + 3) = *(byte *)(lVar28 + 3) | 0x10;
          uVar6 = **(ushort **)(uVar25 + 0x18);
          if (((((uVar6 & 0xfffd) == 8) || ((ushort)(uVar6 - 0xe) < 2)) || (uVar6 == 0)) ||
             (uVar6 == 0x2d)) {
            pcVar16 = *(char **)(uVar25 + 0x28);
            pcVar15 = pcVar16 + (ulong)*(uint *)(uVar25 + 0x30) * 0x20;
            for (; pcVar16 != pcVar15; pcVar16 = pcVar16 + 0x20) {
              if (((*pcVar16 == '\0') && ((pcVar16[3] & 1U) == 0)) && ((pcVar16[3] & 0x30U) == 0))
              goto LAB_00ab2c84;
            }
            *(long *)(uVar25 + 0x18) = *(long *)(*(long *)(param_1 + 0x70) + 8) + 0x240;
            bVar5 = *(byte *)puVar3;
            if ((bVar5 & 1) == 0) {
              uVar34 = 0;
              puVar24 = *(ulong **)(param_1 + 0x90);
              if (*(int *)(param_1 + 0x98) != 0) {
                uVar13 = *(int *)(param_1 + 0x98) - 1;
                goto LAB_00ab2cfc;
              }
LAB_00ab2dc8:
              puVar24 = *(ulong **)(param_1 + 0x90);
              *(byte *)puVar3 = *(byte *)puVar3 | 1;
              uVar21 = uVar34;
              puVar17 = puVar24;
LAB_00ab2de0:
              *puVar3 = *puVar3 & 1;
              *(undefined4 *)(param_1 + 0x8c) = 0;
              if ((*(byte *)puVar3 & 1) == 0) {
                lVar35 = uVar21 << 3;
              }
              else {
                lVar35 = 0x80;
                puVar24 = puVar2;
              }
              puVar18 = (ulong *)((long)puVar24 + lVar35);
              for (; puVar18 != puVar24; puVar24 = puVar24 + 1) {
                if (puVar24 != (ulong *)0x0) {
                  *puVar24 = 0xfffffffffffffff8;
                }
              }
              for (puVar24 = puVar17; puVar24 != puVar17 + uVar34; puVar24 = puVar24 + 1) {
                uVar21 = *puVar24;
                if ((uVar21 != 0xfffffffffffffff8) && (uVar21 != 0xfffffffffffffff0)) {
                  if ((*(byte *)puVar3 & 1) == 0) {
                    if (*(int *)(param_1 + 0x98) == 0) {
                    /* WARNING: Does not return */
                      pcVar20 = (code *)SoftwareBreakpoint(1000,0xab2e60);
                      uRam0000000000000000 = uVar21;
                      (*pcVar20)();
                    }
                    uVar13 = *(int *)(param_1 + 0x98) - 1;
                    puVar18 = *(ulong **)(param_1 + 0x90);
                  }
                  else {
                    uVar13 = 0xf;
                    puVar18 = puVar2;
                  }
                  uVar31 = (ulong)(uVar13 & ((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9));
                  puVar26 = puVar18 + uVar31;
                  uVar32 = puVar18[uVar31];
                  if ((uVar21 == uVar32) || (uVar32 == 0xfffffffffffffff8)) {
LAB_00ab3fd8:
                    puVar19 = puVar26;
                  }
                  else {
                    iVar23 = 1;
                    puVar19 = (ulong *)0x0;
                    do {
                      if ((puVar19 == (ulong *)0x0) && (uVar32 == 0xfffffffffffffff0)) {
                        puVar19 = puVar26;
                      }
                      uVar37 = (int)uVar31 + iVar23;
                      iVar23 = iVar23 + 1;
                      uVar31 = (ulong)(uVar37 & uVar13);
                      puVar26 = puVar18 + uVar31;
                      uVar32 = puVar18[uVar31];
                      if (uVar21 == uVar32) goto LAB_00ab3fd8;
                    } while (uVar32 != 0xfffffffffffffff8);
                    if (puVar19 == (ulong *)0x0) goto LAB_00ab3fd8;
                  }
                  *puVar19 = uVar21;
                  *puVar3 = *puVar3 & 1 | ((*puVar3 >> 1) + 1) * 2;
                }
              }
              operator_delete(puVar17);
              uVar13 = *(byte *)puVar3 & 1;
LAB_00ab32b0:
              if (uVar13 == 0) {
                if (*(int *)(param_1 + 0x98) == 0) goto LAB_00ab32c0;
                uVar13 = *(int *)(param_1 + 0x98) - 1;
                puVar24 = *(ulong **)(param_1 + 0x90);
              }
              else {
                uVar13 = 0xf;
                puVar24 = puVar2;
              }
              uVar34 = (ulong)(uVar13 & ((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9));
              puVar17 = puVar24 + uVar34;
              uVar21 = puVar24[uVar34];
              if ((uVar25 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                iVar23 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    puVar18 = puVar17;
                  }
                  uVar37 = (int)uVar34 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar34 = (ulong)(uVar37 & uVar13);
                  puVar17 = puVar24 + uVar34;
                  uVar21 = puVar24[uVar34];
                  if (uVar25 == uVar21) goto LAB_00ab330c;
                } while (uVar21 != 0xfffffffffffffff8);
                if (puVar18 != (ulong *)0x0) {
                  iVar23 = (*puVar3 >> 1) + 1;
                  goto LAB_00ab2d64;
                }
              }
LAB_00ab330c:
              puVar18 = puVar17;
              iVar23 = (*puVar3 >> 1) + 1;
            }
            else {
              uVar13 = 0xf;
              puVar24 = puVar2;
LAB_00ab2cfc:
              uVar12 = (uint)(uVar25 >> 9) & 0x7fffff;
              uVar37 = (uint)(uVar25 >> 4) & 0xfffffff;
              uVar34 = (ulong)(uVar13 & (uVar12 ^ uVar37));
              puVar17 = puVar24 + uVar34;
              uVar21 = puVar24[uVar34];
              if (uVar25 == uVar21) goto LAB_00ab2c84;
              if (uVar21 == 0xfffffffffffffff8) {
LAB_00ab2d28:
                puVar18 = puVar17;
                uVar13 = *puVar3 >> 1;
                iVar23 = uVar13 + 1;
                if ((bVar5 & 1) != 0) goto LAB_00ab2d3c;
LAB_00ab301c:
                uVar13 = *(uint *)(param_1 + 0x98);
                uVar34 = (ulong)uVar13;
                if (uVar13 * 3 <= (uint)(iVar23 * 4)) {
                  if (uVar13 * 2 < 0x10) goto LAB_00ab2dc8;
                  uVar37 = uVar13 * 2 - 1;
                  uVar37 = uVar37 | uVar37 >> 1;
                  puVar17 = *(ulong **)(param_1 + 0x90);
                  uVar37 = uVar37 | uVar37 >> 2;
                  uVar37 = uVar37 | uVar37 >> 4;
                  uVar37 = uVar37 | uVar37 >> 8;
                  uVar37 = (uVar37 | uVar37 >> 0x10) + 1;
                  if (uVar37 < 0x40) {
                    uVar37 = 0x40;
                  }
                  puVar24 = operator_new((ulong)uVar37 << 3);
                  *(uint *)(param_1 + 0x98) = uVar37;
                  *(ulong **)(param_1 + 0x90) = puVar24;
                  uVar34 = (ulong)uVar13;
                  uVar21 = (ulong)uVar37;
                  goto LAB_00ab2de0;
                }
                if ((uVar13 - *(int *)(param_1 + 0x8c)) - iVar23 <= uVar13 >> 3) {
                  if (uVar13 < 0x10) {
                    puVar17 = *(ulong **)(param_1 + 0x90);
                    *(byte *)puVar3 = *(byte *)puVar3 | 1;
                    puVar24 = puVar17;
                    uVar22 = uVar13;
                  }
                  else {
                    puVar17 = *(ulong **)(param_1 + 0x90);
                    uVar22 = uVar13 - 1 | uVar13 - 1 >> 1;
                    uVar22 = uVar22 | uVar22 >> 2;
                    uVar22 = uVar22 | uVar22 >> 4;
                    uVar22 = uVar22 | uVar22 >> 8;
                    uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
                    if (uVar22 < 0x40) {
                      uVar22 = 0x40;
                    }
                    puVar24 = operator_new((ulong)uVar22 << 3);
                    *(ulong **)(param_1 + 0x90) = puVar24;
                    *(uint *)(param_1 + 0x98) = uVar22;
                  }
                  *puVar3 = *puVar3 & 1;
                  *(undefined4 *)(param_1 + 0x8c) = 0;
                  if ((*(byte *)puVar3 & 1) == 0) {
                    lVar35 = (ulong)uVar22 << 3;
                  }
                  else {
                    lVar35 = 0x80;
                    puVar24 = puVar2;
                  }
                  puVar18 = (ulong *)((long)puVar24 + lVar35);
                  for (; puVar18 != puVar24; puVar24 = puVar24 + 1) {
                    if (puVar24 != (ulong *)0x0) {
                      *puVar24 = 0xfffffffffffffff8;
                    }
                  }
                  for (puVar24 = puVar17; puVar24 != puVar17 + uVar13; puVar24 = puVar24 + 1) {
                    uVar34 = *puVar24;
                    if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                      if ((*(byte *)puVar3 & 1) == 0) {
                        if (*(int *)(param_1 + 0x98) == 0) {
                    /* WARNING: Does not return */
                          pcVar20 = (code *)SoftwareBreakpoint(1000,0xab3130);
                          uRam0000000000000000 = uVar34;
                          (*pcVar20)();
                        }
                        uVar22 = *(int *)(param_1 + 0x98) - 1;
                        puVar18 = *(ulong **)(param_1 + 0x90);
                      }
                      else {
                        uVar22 = 0xf;
                        puVar18 = puVar2;
                      }
                      uVar21 = (ulong)(uVar22 & ((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9
                                                ));
                      puVar26 = puVar18 + uVar21;
                      uVar31 = puVar18[uVar21];
                      if ((uVar34 == uVar31) || (uVar31 == 0xfffffffffffffff8)) {
LAB_00ab3cec:
                        puVar19 = puVar26;
                      }
                      else {
                        iVar23 = 1;
                        puVar19 = (ulong *)0x0;
                        do {
                          if ((puVar19 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                            puVar19 = puVar26;
                          }
                          uVar4 = (int)uVar21 + iVar23;
                          iVar23 = iVar23 + 1;
                          uVar21 = (ulong)(uVar4 & uVar22);
                          puVar26 = puVar18 + uVar21;
                          uVar31 = puVar18[uVar21];
                          if (uVar34 == uVar31) goto LAB_00ab3cec;
                        } while (uVar31 != 0xfffffffffffffff8);
                        if (puVar19 == (ulong *)0x0) goto LAB_00ab3cec;
                      }
                      *puVar19 = uVar34;
                      *puVar3 = *puVar3 & 1 | ((*puVar3 >> 1) + 1) * 2;
                    }
                  }
                  operator_delete(puVar17);
                  uVar22 = *puVar3;
                  uVar13 = *(byte *)puVar3 & 1;
                  goto LAB_00ab3734;
                }
                goto LAB_00ab2d64;
              }
              iVar23 = 1;
              puVar18 = (ulong *)0x0;
              do {
                if ((puVar18 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                  puVar18 = puVar17;
                }
                uVar22 = (int)uVar34 + iVar23;
                iVar23 = iVar23 + 1;
                uVar34 = (ulong)(uVar22 & uVar13);
                puVar17 = puVar24 + uVar34;
                uVar21 = puVar24[uVar34];
                if (uVar25 == uVar21) goto LAB_00ab2c84;
              } while (uVar21 != 0xfffffffffffffff8);
              if (puVar18 == (ulong *)0x0) goto LAB_00ab2d28;
              uVar13 = *puVar3 >> 1;
              iVar23 = uVar13 + 1;
              if ((bVar5 & 1) == 0) goto LAB_00ab301c;
LAB_00ab2d3c:
              if (0x2f < (uint)(iVar23 * 4)) {
                puVar24 = local_80;
                if (puVar2 != puVar1) {
                  puVar17 = puVar2;
                  do {
                    uVar34 = *puVar17;
                    if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                      if (puVar24 != (ulong *)0x0) {
                        *puVar24 = uVar34;
                      }
                      puVar24 = puVar24 + 1;
                    }
                    puVar17 = puVar17 + 1;
                  } while (puVar1 != puVar17);
                }
                *(byte *)puVar3 = *(byte *)puVar3 & 0xfe;
                local_c8 = 0x200;
                puVar17 = operator_new(0x200);
                *(undefined4 *)(param_1 + 0x98) = 0x40;
                *(ulong **)(param_1 + 0x90) = puVar17;
                *puVar3 = *puVar3 & 1;
                *(undefined4 *)(param_1 + 0x8c) = 0;
                uVar37 = *(byte *)puVar3 & 1;
                bVar5 = (byte)uVar37;
                if ((*(byte *)puVar3 & 1) != 0) {
                  local_c8 = 0x80;
                  puVar17 = puVar2;
                }
                puVar18 = (ulong *)((long)puVar17 + local_c8);
                if (puVar18 != puVar17) {
                  do {
                    if (puVar17 != (ulong *)0x0) {
                      *puVar17 = 0xfffffffffffffff8;
                    }
                    puVar17 = puVar17 + 1;
                  } while (puVar18 != puVar17);
                  uVar37 = *(byte *)puVar3 & 1;
                  bVar5 = (byte)uVar37;
                }
                uVar13 = (uint)bVar5;
                if (puVar24 != local_80) {
                  puVar17 = local_80;
                  do {
                    uVar34 = *puVar17;
                    if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                      if (uVar37 == 0) {
                        if (*(int *)(param_1 + 0x98) == 0) goto LAB_00ab324c;
                        uVar13 = *(int *)(param_1 + 0x98) - 1;
                        puVar18 = *(ulong **)(param_1 + 0x90);
                      }
                      else {
                        uVar13 = 0xf;
                        puVar18 = puVar2;
                      }
                      uVar21 = (ulong)(uVar13 & ((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9
                                                ));
                      puVar26 = puVar18 + uVar21;
                      uVar31 = puVar18[uVar21];
                      if ((uVar34 == uVar31) || (uVar31 == 0xfffffffffffffff8)) {
LAB_00ab3280:
                        puVar19 = puVar26;
                      }
                      else {
                        iVar23 = 1;
                        puVar19 = (ulong *)0x0;
                        do {
                          if ((puVar19 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                            puVar19 = puVar26;
                          }
                          uVar37 = (int)uVar21 + iVar23;
                          iVar23 = iVar23 + 1;
                          uVar21 = (ulong)(uVar37 & uVar13);
                          puVar26 = puVar18 + uVar21;
                          uVar31 = puVar18[uVar21];
                          if (uVar34 == uVar31) goto LAB_00ab3280;
                        } while (uVar31 != 0xfffffffffffffff8);
                        if (puVar19 == (ulong *)0x0) goto LAB_00ab3280;
                      }
                      *puVar19 = uVar34;
                      uVar37 = *puVar3 & 1;
                      *puVar3 = uVar37 | ((*puVar3 >> 1) + 1) * 2;
                    }
                    puVar17 = puVar17 + 1;
                  } while (puVar24 != puVar17);
                  uVar13 = uVar37;
                }
                goto LAB_00ab32b0;
              }
              if (2 < (0xf - uVar13) - *(int *)(param_1 + 0x8c)) goto LAB_00ab2d64;
              puVar24 = local_80;
              if (puVar2 != puVar1) {
                puVar17 = puVar2;
                do {
                  uVar34 = *puVar17;
                  if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                    if (puVar24 != (ulong *)0x0) {
                      *puVar24 = uVar34;
                    }
                    puVar24 = puVar24 + 1;
                  }
                  puVar17 = puVar17 + 1;
                } while (puVar1 != puVar17);
              }
              *(byte *)puVar3 = *(byte *)puVar3 & 0xfe;
              puVar17 = operator_new(0x200);
              *(ulong **)(param_1 + 0x90) = puVar17;
              *(undefined4 *)(param_1 + 0x98) = 0x40;
              lVar35 = 0x200;
              *puVar3 = *puVar3 & 1;
              *(undefined4 *)(param_1 + 0x8c) = 0;
              uVar13 = *(byte *)puVar3 & 1;
              cVar7 = (char)uVar13;
              if ((*(byte *)puVar3 & 1) != 0) {
                lVar35 = 0x80;
                puVar17 = puVar2;
              }
              puVar18 = (ulong *)((long)puVar17 + lVar35);
              if (puVar18 != puVar17) {
                do {
                  if (puVar17 != (ulong *)0x0) {
                    *puVar17 = 0xfffffffffffffff8;
                  }
                  puVar17 = puVar17 + 1;
                } while (puVar18 != puVar17);
                uVar13 = *(byte *)puVar3 & 1;
                cVar7 = (char)uVar13;
              }
              puVar17 = local_80;
              if (puVar24 == local_80) {
                iVar23 = (*puVar3 >> 1) + 1;
                if (cVar7 != '\0') goto LAB_00ab375c;
LAB_00ab3738:
                if (*(int *)(param_1 + 0x98) == 0) goto LAB_00ab32cc;
                uVar13 = *(int *)(param_1 + 0x98) - 1;
                puVar24 = *(ulong **)(param_1 + 0x90);
              }
              else {
                do {
                  uVar34 = *puVar17;
                  if ((uVar34 != 0xfffffffffffffff8) && (uVar34 != 0xfffffffffffffff0)) {
                    if (uVar13 == 0) {
                      if (*(int *)(param_1 + 0x98) == 0) goto LAB_00ab324c;
                      uVar13 = *(int *)(param_1 + 0x98) - 1;
                      puVar18 = *(ulong **)(param_1 + 0x90);
                    }
                    else {
                      uVar13 = 0xf;
                      puVar18 = puVar2;
                    }
                    uVar21 = (ulong)(uVar13 & ((uint)(uVar34 >> 4) & 0xfffffff ^ (uint)uVar34 >> 9))
                    ;
                    puVar26 = puVar18 + uVar21;
                    uVar31 = puVar18[uVar21];
                    if ((uVar34 == uVar31) || (uVar31 == 0xfffffffffffffff8)) {
LAB_00ab36f8:
                      puVar19 = puVar26;
                    }
                    else {
                      iVar23 = 1;
                      puVar19 = (ulong *)0x0;
                      do {
                        if ((puVar19 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                          puVar19 = puVar26;
                        }
                        uVar22 = (int)uVar21 + iVar23;
                        iVar23 = iVar23 + 1;
                        uVar21 = (ulong)(uVar22 & uVar13);
                        puVar26 = puVar18 + uVar21;
                        uVar31 = puVar18[uVar21];
                        if (uVar34 == uVar31) goto LAB_00ab36f8;
                      } while (uVar31 != 0xfffffffffffffff8);
                      if (puVar19 == (ulong *)0x0) goto LAB_00ab36f8;
                    }
                    *puVar19 = uVar34;
                    uVar13 = *puVar3 & 1;
                    *puVar3 = uVar13 | ((*puVar3 >> 1) + 1) * 2;
                  }
                  puVar17 = puVar17 + 1;
                } while (puVar17 != puVar24);
                uVar22 = *puVar3;
LAB_00ab3734:
                iVar23 = (uVar22 >> 1) + 1;
                if (uVar13 == 0) goto LAB_00ab3738;
LAB_00ab375c:
                uVar13 = 0xf;
                puVar24 = puVar2;
              }
              uVar34 = (ulong)(uVar13 & (uVar12 ^ uVar37));
              puVar17 = puVar24 + uVar34;
              uVar21 = puVar24[uVar34];
              if ((uVar25 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                iVar33 = 1;
                puVar18 = (ulong *)0x0;
                do {
                  if ((puVar18 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    puVar18 = puVar17;
                  }
                  uVar37 = (int)uVar34 + iVar33;
                  iVar33 = iVar33 + 1;
                  uVar34 = (ulong)(uVar37 & uVar13);
                  puVar17 = puVar24 + uVar34;
                  uVar21 = puVar24[uVar34];
                  if (uVar25 == uVar21) goto LAB_00ab3780;
                } while (uVar21 != 0xfffffffffffffff8);
                if (puVar18 != (ulong *)0x0) goto LAB_00ab2d64;
              }
LAB_00ab3780:
              puVar18 = puVar17;
            }
LAB_00ab2d64:
            *puVar3 = *puVar3 & 1 | iVar23 << 1;
            if (*puVar18 != 0xfffffffffffffff8) {
              *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
            }
            *puVar18 = uVar25;
            uVar13 = *(uint *)(param_1 + 0x118);
            if (*(uint *)(param_1 + 0x11c) <= uVar13) {
              FUN_00ffe354(puVar1,param_1 + 0x120,0,8);
              uVar13 = *(uint *)(param_1 + 0x118);
            }
            *(ulong *)(*(long *)(param_1 + 0x110) + (ulong)uVar13 * 8) = uVar25;
            *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
          }
LAB_00ab2c84:
          do {
            lVar28 = *(long *)(lVar28 + 0x18);
            if (lVar28 == 0) goto LAB_00ab2b5c;
          } while ((*(byte *)(lVar28 + 3) & 0x81) != 0);
        }
LAB_00ab2b5c:
        FUN_00a5a078(uVar38);
        uVar13 = *(uint *)(param_1 + 0x118);
      } while (uVar13 != 0);
LAB_00ab2b04:
      uVar11 = 1;
    }
    local_c0 = *(long *)(local_c0 + 8);
    if (param_2 + 0x140 == local_c0) {
      return uVar11;
    }
  } while( true );
code_r0x00ab2acc:
  if (bVar9) goto LAB_00ab2b5c;
LAB_00ab2ad0:
  lVar35 = *(long *)(lVar35 + 8);
  if (lVar28 == lVar35) goto LAB_00ab2adc;
  goto LAB_00ab29c8;
LAB_00ab32c0:
  iVar23 = (*(uint *)(param_1 + 0x88) >> 1) + 1;
LAB_00ab32cc:
  *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 1 | iVar23 << 1;
                    /* WARNING: Does not return */
  pcVar20 = (code *)SoftwareBreakpoint(1000,0xab32e4);
  (*pcVar20)();
}

