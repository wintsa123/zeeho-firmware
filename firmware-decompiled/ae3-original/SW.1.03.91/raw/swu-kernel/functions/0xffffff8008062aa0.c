// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008062aa0
// address: 0xffffff8008062aa0
// body: available
// range: 0xffffff8008062aa0-0xffffff8008062e63 inclusive
// range: 0xffffff8008062f0c-0xffffff8008062fcb inclusive
// range: 0xffffff8008062fd0-0xffffff800806317b inclusive
// range: 0xffffff8008063228-0xffffff80080634eb inclusive
// range: 0xffffff80080634f0-0xffffff80080636a3 inclusive
// range: 0xffffff80080636a8-0xffffff80080636d7 inclusive
// range: 0xffffff80080636dc-0xffffff80080636eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008062aa0(long param_1,uint param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  long *plVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  int iVar16;
  ulong *puVar17;
  uint uVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  uint uVar24;
  ulong uVar25;
  ulong local_e8;
  int local_dc;
  ulong local_d8;
  long *local_d0;
  ulong local_c8;
  uint local_b8;
  uint local_b4;
  long *local_a8;
  long *local_a0;
  int local_88;
  ulong local_78 [2];
  ulong local_68;
  undefined1 local_60 [8];
  ulong local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined1 local_38 [8];
  ulong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  FUN_ffffff8008014090();
  uVar9 = DAT_ffffff80089d29a0;
  if (DAT_ffffff80089d29a0 != 0 && param_3 != 0) {
    lVar10 = tpidr_el1;
    uVar9 = *(uint *)(&DAT_ffffff8008978018 + lVar10);
    uVar18 = uVar9 + 0x3f;
    if (-1 < (int)uVar9) {
      uVar18 = uVar9;
    }
    if ((*(ulong *)(param_1 + 0x2e0 + (long)((int)uVar18 >> 6) * 8) >> ((ulong)uVar9 & 0x3f) & 1) !=
        0) {
      return uVar9;
    }
  }
  FUN_ffffff8008086b80(uVar9);
  local_b8 = param_2;
  if (*(long *)(&DAT_ffffff800897cab8 + (&DAT_ffffff80089be8c8)[(int)param_2]) != 0) {
    FUN_ffffff80080624a0(param_1 + 0x80);
    uVar20 = *(ulong *)(param_1 + 0x1a0);
    lVar10 = tpidr_el1;
    local_b8 = param_2;
    if (-1 < *(int *)(*(long *)(&DAT_ffffff8008983fb0 +
                               (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar10)]) +
                     0x72c)) {
      lVar10 = *(long *)(&DAT_ffffff800897cab8 +
                        (&DAT_ffffff80089be8c8)
                        [*(int *)(*(long *)(&DAT_ffffff8008983fb0 +
                                           (&DAT_ffffff80089be8c8)
                                           [*(int *)(&DAT_ffffff8008978018 + lVar10)]) + 0x72c)]);
      local_b8 = param_2;
      if (lVar10 != 0) {
        local_a0 = *(long **)(lVar10 + 0x10);
        local_e8 = 0xffffffffffffffff;
        local_d8 = 0;
        local_d0 = (long *)0xffffffffffffffff;
        local_c8 = 0;
        local_b4 = 0xffffffff;
        uVar9 = 0xffffffff;
        local_dc = 0x7fffffff;
        do {
          uVar25 = 0xffffffff;
LAB_ffffff8008062c08:
          uVar11 = FUN_ffffff80082714a8(uVar25,param_1 + 0x2e0,local_a0 + 4);
          if ((int)uVar11 < DAT_ffffff80089bda00) {
            while( true ) {
              uVar25 = uVar11 & 0xffffffff;
              FUN_ffffff80080629f8();
              uVar24 = (uint)uVar11;
              uVar18 = uVar24 + 0x3f;
              if (-1 < (int)uVar24) {
                uVar18 = uVar24;
              }
              if (((ulong)(&DAT_ffffff80089bd8c8)[(int)uVar18 >> 6] >> (uVar11 & 0x3f) & 1) == 0)
              goto LAB_ffffff8008062c08;
              uVar22 = *(ulong *)(&DAT_ffffff8008983fc8 + (&DAT_ffffff80089be8c8)[(int)uVar24]);
              iVar6 = FUN_ffffff8008057218(uVar25,param_1);
              uVar21 = *(long *)(param_1 + 0x1a0) + (long)iVar6;
              if (uVar21 < uVar20) {
                uVar21 = uVar20;
              }
              uVar11 = FUN_ffffff8008062a50(uVar25);
              if (uVar22 < uVar21) goto LAB_ffffff8008062c08;
              if (uVar22 * 0x400 < DAT_ffffff80089d299c * uVar21) goto LAB_ffffff8008062c08;
              if (uVar21 < uVar11) {
                uVar21 = uVar11;
              }
              iVar6 = FUN_ffffff8008051bc8(uVar25);
              if (iVar6 == 0) break;
              if (local_d0 < uVar22) goto LAB_ffffff8008062c08;
              uVar21 = uVar22 - uVar21;
              if (uVar21 < local_d8) goto LAB_ffffff8008062c08;
              iVar6 = *(int *)(&DAT_ffffff80089840e0 + (&DAT_ffffff80089be8c8)[(int)uVar24]);
              if (DAT_ffffff80089d29a4 != 0 && local_dc <= iVar6) goto LAB_ffffff8008062c08;
              uVar11 = FUN_ffffff80082714a8(uVar25,param_1 + 0x2e0,local_a0 + 4);
              local_dc = iVar6;
              local_d8 = uVar21;
              local_d0 = (long *)uVar22;
              local_b4 = uVar24;
              if (DAT_ffffff80089bda00 <= (int)uVar11) goto LAB_ffffff8008062d3c;
            }
            if (uVar22 <= local_e8) {
              if (local_c8 <= uVar22 - uVar21) {
                local_e8 = uVar22;
                local_c8 = uVar22 - uVar21;
                uVar9 = uVar24;
              }
            }
            goto LAB_ffffff8008062c08;
          }
LAB_ffffff8008062d3c:
          local_a0 = (long *)*local_a0;
        } while (local_a0 != (long *)*(long *)(lVar10 + 0x10));
        uVar18 = local_b4;
        if (uVar9 == 0xffffffff) {
          uVar18 = 0xffffffff;
          uVar9 = local_b4;
        }
        local_b8 = param_2;
        if (param_2 != uVar9 && uVar9 != 0xffffffff) {
          local_60 = (undefined1  [8])0x0;
          local_58 = (ulong)param_2;
          local_78[1] = param_1;
          local_50 = 0;
          local_48 = (ulong)uVar9 << 0x20;
          uStack_28 = 0;
          local_30 = (ulong)uVar18;
          lVar10 = (&DAT_ffffff80089be8c8)[(int)param_2];
          local_40 = 0;
          local_38 = (undefined1  [8])0x0;
          local_20 = 0;
          local_18 = (long *)0x0;
          local_10 = (long *)0x0;
          local_8 = (long *)0x0;
          local_68 = *(ulong *)(param_1 + 0x1a0) & 0xffffffff;
          iVar6 = (int)*(undefined8 *)(&DAT_ffffff80089837e0 + lVar10);
          if (-1 < iVar6) {
            uVar20 = *(ulong *)(&DAT_ffffff8008983fc8 + lVar10);
            if ((ulong)(long)iVar6 < *(ulong *)(&DAT_ffffff8008983fc8 + lVar10)) {
              uVar20 = (long)iVar6;
            }
            if ((ulong)(*(long *)(&DAT_ffffff8008983fc0 + lVar10) << 10) <
                uVar20 * DAT_ffffff80089d299c) {
              local_b8 = uVar9;
              goto LAB_ffffff8008062e40;
            }
          }
          lVar10 = *(long *)(&DAT_ffffff800897cab8 + lVar10);
          local_b8 = param_2;
          if (lVar10 != 0) {
            puVar17 = local_78 + 1;
            puVar19 = (ulong *)(local_60 + 4);
            while( true ) {
              if (-1 < (int)param_2) {
                FUN_ffffff800826f480(param_2,local_60);
              }
              if ((ulong *)(local_38 + 4) == puVar19) break;
              param_2 = (uint)puVar19[3];
              puVar19 = (ulong *)((long)puVar19 + 0x14);
            }
            plVar15 = *(long **)(lVar10 + 0x10);
            local_d0 = plVar15;
            do {
              while (((ulong)(byte)local_60[0] & 0xf & local_d0[4]) != 0) {
                local_18 = local_d0;
                if (local_d0[3] == 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080636d8);
                  (*pcVar5)();
                }
                local_78[0] = local_d0[4];
                iVar6 = FUN_ffffff800828b4a8(local_78[0] & 0xf);
                while ((local_78[0] & 0xf) != 0) {
                  uVar20 = FUN_ffffff80082858d0(local_78,4,0);
                  iVar16 = (int)uVar20;
                  if ((*(long **)(&DAT_ffffff800897cac0 + (&DAT_ffffff80089be8c8)[iVar16]) ==
                       (long *)0x0) ||
                     (lVar12 = **(long **)(&DAT_ffffff800897cac0 + (&DAT_ffffff80089be8c8)[iVar16]),
                     lVar12 == 0)) {
                    local_a8 = (long *)0x0;
                  }
                  else {
                    local_a8 = *(long **)(lVar12 + 0x10);
                  }
                  plVar15 = *(long **)(&DAT_ffffff8008983fb8 + (&DAT_ffffff80089be8c8)[iVar16]);
                  while ((plVar15 != (long *)0x0 &&
                         ((plVar23 = (long *)plVar15[2], plVar15[1] == 0 ||
                          (iVar7 = FUN_ffffff80082858d0(plVar23 + 4,4,0), iVar16 == iVar7))))) {
                    do {
                      local_10 = plVar23;
                      if ((local_a8 != (long *)0x0) &&
                         (*(uint *)((long)plVar23 + 0xc) <= *(uint *)((long)local_a8 + 0xc))) {
                        local_10 = local_a8;
                      }
                      puVar19 = local_78 + 1;
                      local_8 = plVar23;
                      do {
                        if ((int)puVar19[3] != -1) {
                          iVar7 = -1;
                          uVar25 = 0;
                          lVar12 = local_8[3];
                          uVar9 = *(int *)(lVar12 + 0x10) - 1;
                          while( true ) {
                            uVar11 = FUN_ffffff80082858d0(local_10 + 4,4,(long)(iVar7 + 1));
                            iVar7 = (int)uVar11;
                            if (DAT_ffffff80089bda00 <= iVar7) break;
                            iVar8 = FUN_ffffff8008057218(uVar11,local_78[1]);
                            uVar21 = (ulong)iVar8;
                            uVar22 = 0;
                            if (iVar7 == (int)puVar19[3]) {
                              uVar21 = uVar21 + (long)(int)local_68;
                            }
                            if ((DAT_ffffff800869935c >> 0x12 & 1) != 0) {
                              uVar22 = FUN_ffffff800805d290(uVar11 & 0xffffffff);
                            }
                            if (uVar21 < uVar22) {
                              uVar21 = uVar22;
                            }
                            if (uVar25 < uVar21) {
                              uVar25 = uVar21;
                            }
                          }
                          *(uint *)((long)puVar19 + 0x1c) = uVar9;
                          iVar7 = (int)*(undefined8 *)
                                        (*(long *)(lVar12 + 0x18) +
                                        (-(ulong)(uVar9 >> 0x1f) & 0xfffffff000000000 |
                                        (ulong)uVar9 << 4));
                          *(int *)(puVar19 + 4) = iVar7;
                          if (*(uint *)(lVar12 + 0x10) != 0) {
                            if (**(ulong **)(lVar12 + 0x18) < uVar25) {
                              uVar21 = 0;
                              do {
                                uVar9 = (int)uVar21 + 1;
                                uVar21 = (ulong)uVar9;
                                uVar11 = -(ulong)(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar21 << 4;
                                if (*(uint *)(lVar12 + 0x10) == uVar9) goto LAB_ffffff8008063454;
                              } while (*(ulong *)((long)*(ulong **)(lVar12 + 0x18) + uVar11) <
                                       uVar25);
                            }
                            else {
                              uVar11 = 0;
                              uVar9 = 0;
                            }
                            *(uint *)((long)puVar19 + 0x1c) = uVar9;
                            iVar7 = (int)*(undefined8 *)(*(long *)(lVar12 + 0x18) + uVar11);
                            *(int *)(puVar19 + 4) = iVar7;
                          }
LAB_ffffff8008063454:
                          uVar11 = (ulong)iVar7;
                          iVar7 = -1;
                          uVar25 = 0;
                          uVar13 = *(undefined8 *)
                                    (*(long *)(plVar23[3] + 0x18) +
                                     (long)*(int *)((long)puVar19 + 0x1c) * 0x10 + 8);
                          while( true ) {
                            uVar14 = FUN_ffffff80082858d0(local_8 + 4,4,(long)(iVar7 + 1));
                            plVar4 = local_8;
                            iVar7 = (int)uVar14;
                            if (DAT_ffffff80089bda00 <= iVar7) break;
                            iVar8 = FUN_ffffff8008057218(uVar14,local_78[1]);
                            uVar21 = (ulong)iVar8;
                            uVar22 = 0x400;
                            if (iVar7 == (int)puVar19[3]) {
                              uVar21 = uVar21 + (long)(int)local_68;
                            }
                            if ((uVar21 < uVar11) && (uVar22 = 0, uVar11 != 0)) {
                              uVar22 = (uVar21 << 10) / uVar11;
                            }
                            uVar25 = uVar25 + uVar22;
                          }
                          local_88 = (int)uVar13;
                          if (0x400 < uVar25) {
                            uVar25 = 0x400;
                          }
                          iVar7 = 0x7fffffff;
                          iVar8 = -1;
                          plVar1 = local_8 + 4;
                          while (iVar8 = FUN_ffffff80082858d0(plVar1,4,(long)(iVar8 + 1)),
                                iVar8 < DAT_ffffff80089bda00) {
                            if (*(int *)(&DAT_ffffff80089840e0 + (&DAT_ffffff80089be8c8)[iVar8]) <
                                iVar7) {
                              iVar7 = *(int *)(&DAT_ffffff80089840e0 +
                                              (&DAT_ffffff80089be8c8)[iVar8]);
                            }
                          }
                          uVar9 = (uint)puVar19[3];
                          iVar8 = (int)local_58 + 0x3f;
                          if (-1 < (int)local_58) {
                            iVar8 = (int)local_58;
                          }
                          uVar18 = uVar9 + 0x3f;
                          if (-1 < (int)uVar9) {
                            uVar18 = uVar9;
                          }
                          if (((uint)((ulong)plVar1[iVar8 >> 6] >> (local_58 & 0x3f)) & 1) ==
                              ((uint)((ulong)plVar1[(int)uVar18 >> 6] >> ((ulong)uVar9 & 0x3f)) & 1)
                             ) {
                            uVar11 = -(ulong)(iVar7 + 1U >> 0x1f) & 0xfffffff800000000 |
                                     (ulong)(iVar7 + 1U) << 3;
                          }
                          else {
                            lVar12 = 0;
                            iVar7 = -1;
                            while( true ) {
                              uVar13 = FUN_ffffff80082858d0(plVar1,4,(long)(iVar7 + 1));
                              iVar7 = (int)uVar13;
                              if (DAT_ffffff80089bda00 <= iVar7) break;
                              iVar8 = FUN_ffffff8008057218(uVar13,local_78[1]);
                              lVar12 = lVar12 + iVar8;
                              if (iVar7 == (int)puVar19[3]) {
                                lVar12 = lVar12 + (int)local_68;
                              }
                            }
                            uVar11 = 0;
                            uVar21 = *(ulong *)(plVar4[2] + 0x10);
                            if (lVar12 <= (long)((long)*(int *)((long)plVar4 + 0xc) * uVar21)) {
                              iVar7 = *(int *)plVar4[3] + -2;
                              if (lVar12 < 1) {
                                uVar9 = *(int *)plVar4[3] - 1;
                                uVar11 = -(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 |
                                         (ulong)uVar9 << 3;
                              }
                              else {
                                iVar8 = 0;
                                if (uVar21 != 0) {
                                  iVar8 = (int)((ulong)(long)(iVar7 * (int)lVar12) / uVar21);
                                }
                                iVar2 = iVar7;
                                if (iVar8 < iVar7) {
                                  iVar2 = iVar8;
                                }
                                uVar11 = -(ulong)((uint)(iVar7 - iVar2) >> 0x1f) &
                                         0xfffffff800000000 | (ulong)(uint)(iVar7 - iVar2) << 3;
                              }
                            }
                          }
                          *(int *)((long)puVar19 + 0x24) =
                               *(int *)((long)puVar19 + 0x24) +
                               (int)uVar25 * local_88 +
                               (0x400 - (int)uVar25) *
                               (int)*(undefined8 *)(*(long *)(plVar23[3] + 8) + uVar11);
                        }
                        puVar19 = (ulong *)((long)puVar19 + 0x14);
                      } while (puVar19 != (ulong *)(local_38 + 4));
                      if (plVar15[1] == 0) {
                        if (iVar6 == 0) goto LAB_ffffff8008062e40;
                        iVar6 = iVar6 + -1;
                        local_78[0] = local_78[0] ^ plVar23[4];
                      }
                      else if (((local_18[4] ^ plVar23[4]) & 0xfU) == 0) goto LAB_ffffff80080632fc;
                      plVar23 = (long *)*plVar23;
                    } while (plVar23 != (long *)plVar15[2]);
                    plVar15 = (long *)*plVar15;
                  }
                  iVar7 = iVar16 + 0x3f;
                  if (-1 < iVar16) {
                    iVar7 = iVar16;
                  }
                  if ((local_78[iVar7 >> 6] >> (uVar20 & 0x3f) & 1) != 0) goto LAB_ffffff8008062e40;
LAB_ffffff80080632fc:
                  FUN_ffffff800826f450(uVar20 & 0xffffffff,local_78);
                }
                plVar15 = *(long **)(lVar10 + 0x10);
                local_d0 = (long *)*local_d0;
                if (local_d0 == plVar15) goto LAB_ffffff8008063330;
              }
              local_d0 = (long *)*local_d0;
            } while (local_d0 != plVar15);
LAB_ffffff8008063330:
            uVar20 = local_20;
            bVar3 = false;
            iVar16 = 0;
            lVar10 = 0;
            uVar18 = local_50._4_4_ >> 10;
            uVar9 = DAT_ffffff800869935c & 0x80000;
            uVar24 = local_50._4_4_ >> 0x10;
            local_50 = CONCAT44(uVar18,(undefined4)local_50);
            uStack_28 = CONCAT44(uStack_28._4_4_ >> 10,(undefined4)uStack_28);
            iVar6 = 1;
            local_38._0_4_ = (uint)local_38._0_4_ >> 10;
            local_20 = local_20 & 0xffffffff;
            do {
              if (-1 < *(int *)((long)puVar17 + 0x2c)) {
                iVar8 = (int)puVar17[7] - uVar18;
                iVar7 = -iVar8;
                if (-1 < iVar8) {
                  iVar7 = iVar8;
                }
                if (iVar7 < (int)uVar24) {
                  iVar8 = 0;
                  *(undefined4 *)((long)puVar17 + 0x3c) = 0;
                }
                else {
                  *(int *)((long)puVar17 + 0x3c) = iVar8;
                }
                if (iVar8 < *(int *)(local_38 + (long)(int)lVar10 * 0x14 + -0x10)) {
                  lVar10 = (long)iVar6;
                  bVar3 = true;
                  iVar16 = iVar6;
                  if (uVar9 != 0) {
                    lVar10 = (long)iVar6;
                    goto LAB_ffffff80080633e0;
                  }
                }
              }
              iVar6 = iVar6 + 1;
              puVar17 = (ulong *)((long)puVar17 + 0x14);
            } while (iVar6 != 3);
            if (bVar3) {
              local_20 = CONCAT44(iVar16,(int)uVar20);
            }
            if ((int)lVar10 != 0) {
LAB_ffffff80080633e0:
              uVar9 = *(uint *)(local_60 + lVar10 * 0x14 + 8);
              FUN_ffffff8008086d88();
              return uVar9;
            }
          }
        }
      }
    }
  }
LAB_ffffff8008062e40:
  FUN_ffffff8008086d88();
  return local_b8;
}

