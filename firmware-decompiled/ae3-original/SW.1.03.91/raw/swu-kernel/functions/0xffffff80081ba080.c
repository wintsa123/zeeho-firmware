// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081ba080
// address: 0xffffff80081ba080
// body: available
// range: 0xffffff80081ba080-0xffffff80081ba2eb inclusive
// range: 0xffffff80081ba2f0-0xffffff80081ba2fb inclusive
// range: 0xffffff80081ba300-0xffffff80081ba323 inclusive
// range: 0xffffff80081ba328-0xffffff80081bae9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081ba080(undefined4 param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  undefined8 uVar25;
  uint *puVar26;
  long *plVar27;
  ulong uVar28;
  
  puVar26 = (uint *)(param_3 & 0xffffffff);
  FUN_ffffff8008014090();
  uVar16 = FUN_ffffff800817c7b8(param_1);
  uVar2 = uVar16 & 0xfffffffffffffffc;
  if (uVar2 == 0) {
    return -9;
  }
  if (param_2 < 0x5453) {
    if (0x544f < param_2) {
LAB_ffffff80081ba144:
      uVar12 = param_2 << 0x11 ^ param_2 << 0x1b ^ param_2;
      uVar15 = (uVar12 >> 0x10) * 0x1ea >> 0x10;
      if (*(uint *)(&DAT_ffffff80089eb778 + (long)(int)uVar15 * 4) < uVar12) {
        do {
          uVar15 = uVar15 + 1;
          if (uVar12 <= *(uint *)(&DAT_ffffff80089eb778 + (long)(int)uVar15 * 4)) {
            bVar13 = true;
            uVar23 = *(uint *)(&DAT_ffffff80089eb778 + (long)(int)uVar15 * 4);
            goto LAB_ffffff80081ba194;
          }
        } while (uVar15 != 0x1ea);
        bVar13 = true;
        uVar23 = DAT_ffffff80089ebf20;
      }
      else {
        bVar13 = uVar15 != 0;
        uVar23 = *(uint *)(&DAT_ffffff80089eb778 + (long)(int)uVar15 * 4);
      }
LAB_ffffff80081ba194:
      if ((bool)(bVar13 & uVar12 < uVar23)) {
        do {
          uVar15 = uVar15 - 1;
          uVar23 = *(uint *)(&DAT_ffffff80089eb778 + (long)(int)uVar15 * 4);
        } while (uVar12 < uVar23 && uVar15 != 0);
      }
      if (uVar12 == uVar23) goto LAB_ffffff80081ba244;
      if (param_2 < 0x40087448) {
        if (param_2 < 0x40087446) {
          if (param_2 != 0x2286) {
            if (param_2 < 0x2287) {
              if (param_2 == 0x707) {
                lVar17 = sp_el0;
                puVar10 = puVar26 + 1;
                bVar13 = (uint *)0xfffffffffffffffb < puVar10;
                puVar11 = puVar26 + 2;
                uVar21 = 0;
                if (!bVar13 || puVar11 == (uint *)0x0) {
                  uVar21 = *(ulong *)(lVar17 + 8);
                }
                if (bVar13) {
                  puVar11 = (uint *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar11,~uVar21) &&
                    !CARRY8((long)puVar11 + ~uVar21,(ulong)bVar13) ||
                    puVar11 == (uint *)(uVar21 + !bVar13)) {
                  if (((ulong)puVar10 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar10 = (uint *)0x0;
                  }
                  uVar15 = *puVar10;
                  if (0x2a < uVar15) {
                    lVar17 = -0x16;
                    goto LAB_ffffff80081ba25c;
                  }
                  bVar13 = (uint *)0xfffffffffffffffb < puVar26;
                  puVar10 = puVar26 + 1;
                  uVar21 = 0;
                  if (!bVar13 || puVar10 == (uint *)0x0) {
                    uVar21 = *(ulong *)(lVar17 + 8);
                  }
                  if (bVar13) {
                    puVar10 = (uint *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar10,~uVar21) &&
                      !CARRY8((long)puVar10 + ~uVar21,(ulong)bVar13) ||
                      puVar10 == (uint *)(uVar21 + !bVar13)) {
                    lVar17 = sp_el0;
                    if (((ulong)puVar26 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar26 = (uint *)0x0;
                    }
                    uVar28 = (ulong)*puVar26;
                    plVar18 = (long *)FUN_ffffff80080b3400((ulong)uVar15 * 0x10 + 0x10);
                    puVar26 = (uint *)(plVar18 + 1);
                    bVar13 = (uint *)0xfffffffffffffffb < puVar26;
                    uVar21 = (long)plVar18 + 0xc;
                    uVar24 = 0;
                    if (!bVar13 || uVar21 == 0) {
                      uVar24 = *(ulong *)(lVar17 + 8);
                    }
                    if (bVar13) {
                      uVar21 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar21,~uVar24) && !CARRY8(uVar21 + ~uVar24,(ulong)bVar13) ||
                        uVar21 == uVar24 + !bVar13) {
                      if (((ulong)puVar26 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar26 = (uint *)0x0;
                      }
                      *puVar26 = uVar15;
                      bVar13 = (long *)0xfffffffffffffff7 < plVar18;
                      plVar27 = plVar18 + 1;
                      uVar21 = 0;
                      if (!bVar13 || plVar27 == (long *)0x0) {
                        uVar21 = *(ulong *)(lVar17 + 8);
                      }
                      if (bVar13) {
                        plVar27 = (long *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)plVar27,~uVar21) &&
                          !CARRY8((long)plVar27 + ~uVar21,(ulong)bVar13) ||
                          plVar27 == (long *)(uVar21 + !bVar13)) {
                        plVar27 = plVar18 + 2;
                        plVar4 = plVar18;
                        if (((ulong)plVar18 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                          plVar4 = (long *)0x0;
                        }
                        *plVar4 = (long)plVar27;
                        if (uVar15 == 0) {
LAB_ffffff80081bae4c:
                          iVar14 = FUN_ffffff800816f790(uVar2,0x707,plVar18);
                          goto LAB_ffffff80081ba370;
                        }
                        bVar13 = 0xfffffffffffffff9 < uVar28;
                        uVar21 = uVar28 + 6;
                        uVar24 = 0;
                        if (!bVar13 || uVar21 == 0) {
                          uVar24 = *(ulong *)(lVar17 + 8);
                        }
                        if (bVar13) {
                          uVar21 = 0xffffffffffffffff;
                        }
                        if (!CARRY8(uVar21,~uVar24) && !CARRY8(uVar21 + ~uVar24,(ulong)bVar13) ||
                            uVar21 == uVar24 + !bVar13) {
                          puVar20 = (ulong *)(plVar18 + 3);
                          puVar10 = (uint *)((ulong)(uVar15 - 1) * 0xc + 8 + uVar28);
                          puVar26 = (uint *)(uVar28 + 8);
                          do {
                            bVar13 = (long *)0xfffffffffffffff9 < plVar27;
                            uVar21 = (long)plVar27 + 6;
                            uVar24 = 0;
                            if (!bVar13 || uVar21 == 0) {
                              uVar24 = *(ulong *)(lVar17 + 8);
                            }
                            if (bVar13) {
                              uVar21 = 0xffffffffffffffff;
                            }
                            if ((CARRY8(uVar21,~uVar24) || CARRY8(uVar21 + ~uVar24,(ulong)bVar13))
                                && uVar21 != uVar24 + !bVar13) break;
                            plVar4 = plVar27;
                            if (((ulong)plVar27 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) !=
                                0) {
                              plVar4 = (long *)0x0;
                            }
                            uVar21 = uVar28;
                            if ((uVar28 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                              uVar21 = 0;
                            }
                            lVar22 = FUN_ffffff800826f900(plVar4,uVar21,6);
                            if (lVar22 != 0) break;
                            bVar13 = (uint *)0xfffffffffffffffb < puVar26;
                            puVar11 = puVar26 + 1;
                            uVar21 = 0;
                            if (!bVar13 || puVar11 == (uint *)0x0) {
                              uVar21 = *(ulong *)(lVar17 + 8);
                            }
                            if (bVar13) {
                              puVar11 = (uint *)0xffffffffffffffff;
                            }
                            if ((CARRY8((ulong)puVar11,~uVar21) ||
                                CARRY8((long)puVar11 + ~uVar21,(ulong)bVar13)) &&
                                puVar11 != (uint *)(uVar21 + !bVar13)) break;
                            puVar11 = puVar26;
                            if (((ulong)puVar26 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) !=
                                0) {
                              puVar11 = (uint *)0x0;
                            }
                            bVar13 = (ulong *)0xfffffffffffffff7 < puVar20;
                            puVar7 = puVar20 + 1;
                            uVar21 = 0;
                            if (!bVar13 || puVar7 == (ulong *)0x0) {
                              uVar21 = *(ulong *)(lVar17 + 8);
                            }
                            if (bVar13) {
                              puVar7 = (ulong *)0xffffffffffffffff;
                            }
                            if ((CARRY8((ulong)puVar7,~uVar21) ||
                                CARRY8((long)puVar7 + ~uVar21,(ulong)bVar13)) &&
                                puVar7 != (ulong *)(uVar21 + !bVar13)) break;
                            puVar7 = puVar20;
                            if (((ulong)puVar20 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) !=
                                0) {
                              puVar7 = (ulong *)0x0;
                            }
                            *puVar7 = (ulong)*puVar11;
                            if (puVar10 == puVar26) goto LAB_ffffff80081bae4c;
                            bVar13 = (uint *)0xfffffffffffffff9 < puVar26 + 1;
                            uVar21 = (long)puVar26 + 10;
                            uVar24 = 0;
                            if (!bVar13 || uVar21 == 0) {
                              uVar24 = *(ulong *)(lVar17 + 8);
                            }
                            if (bVar13) {
                              uVar21 = 0xffffffffffffffff;
                            }
                            plVar27 = plVar27 + 2;
                            uVar28 = uVar28 + 0xc;
                            puVar20 = puVar20 + 2;
                            puVar26 = puVar26 + 3;
                          } while (!CARRY8(uVar21,~uVar24) &&
                                   !CARRY8(uVar21 + ~uVar24,(ulong)bVar13) ||
                                   uVar21 == uVar24 + !bVar13);
                        }
                      }
                    }
                  }
                }
LAB_ffffff80081ba570:
                lVar17 = -0xe;
                goto LAB_ffffff80081ba25c;
              }
              if (param_2 < 0x708) {
                if (param_2 == 0x705) {
                  puVar19 = (undefined8 *)FUN_ffffff80080b3400(8);
                  if (puVar19 != (undefined8 *)0x0) {
                    iVar14 = FUN_ffffff800816f790(uVar2,0x705,puVar19);
                    if (iVar14 != 0) goto LAB_ffffff80081ba370;
                    lVar17 = sp_el0;
                    bVar13 = (undefined8 *)0xfffffffffffffff7 < puVar19;
                    puVar8 = puVar19 + 1;
                    uVar21 = 0;
                    if (!bVar13 || puVar8 == (undefined8 *)0x0) {
                      uVar21 = *(ulong *)(lVar17 + 8);
                    }
                    if (bVar13) {
                      puVar8 = (undefined8 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar8,~uVar21) &&
                        !CARRY8((long)puVar8 + ~uVar21,(ulong)bVar13) ||
                        puVar8 == (undefined8 *)(uVar21 + !bVar13)) {
                      if (((ulong)puVar19 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar19 = (undefined8 *)0x0;
                      }
                      bVar13 = (uint *)0xfffffffffffffffb < puVar26;
                      puVar10 = puVar26 + 1;
                      uVar21 = 0;
                      if (!bVar13 || puVar10 == (uint *)0x0) {
                        uVar21 = *(ulong *)(lVar17 + 8);
                      }
                      if (bVar13) {
                        puVar10 = (uint *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar10,~uVar21) &&
                          !CARRY8((long)puVar10 + ~uVar21,(ulong)bVar13) ||
                          puVar10 == (uint *)(uVar21 + !bVar13)) {
                        if (((ulong)puVar26 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar26 = (uint *)0x0;
                        }
                        *puVar26 = (uint)*puVar19;
                        lVar17 = 0;
                        goto LAB_ffffff80081ba25c;
                      }
                    }
                  }
                  goto LAB_ffffff80081ba570;
                }
              }
              else {
                if (param_2 == 0x720) {
                  uVar21 = FUN_ffffff80080b3400(0x10);
                  if (uVar21 == 0) {
                    lVar17 = -0xc;
                    goto LAB_ffffff80081ba25c;
                  }
                  lVar17 = sp_el0;
                  bVar13 = 0xffffffffffffffef < uVar21;
                  uVar28 = uVar21 + 0x10;
                  uVar24 = 0;
                  if (!bVar13 || uVar28 == 0) {
                    uVar24 = *(ulong *)(lVar17 + 8);
                  }
                  if (bVar13) {
                    uVar28 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(uVar28,~uVar24) && !CARRY8(uVar28 + ~uVar24,(ulong)bVar13) ||
                      uVar28 == uVar24 + !bVar13) {
                    lVar17 = sp_el0;
                    uVar24 = *(ulong *)(lVar17 + 8);
                    bVar13 = (uint *)0xfffffffffffffff3 < puVar26;
                    puVar10 = puVar26 + 3;
                    uVar28 = 0;
                    if (!bVar13 || puVar10 == (uint *)0x0) {
                      uVar28 = uVar24;
                    }
                    if (bVar13) {
                      puVar10 = (uint *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar10,~uVar28) &&
                        !CARRY8((long)puVar10 + ~uVar28,(ulong)bVar13) ||
                        puVar10 == (uint *)(uVar28 + !bVar13)) {
                      bVar13 = (uint *)0xfffffffffffffffd < puVar26;
                      uVar28 = (long)puVar26 + 2;
                      uVar1 = 0;
                      if (!bVar13 || uVar28 == 0) {
                        uVar1 = uVar24;
                      }
                      if (bVar13) {
                        uVar28 = 0xffffffffffffffff;
                      }
                      if (!CARRY8(uVar28,~uVar1) && !CARRY8(uVar28 + ~uVar1,(ulong)bVar13) ||
                          uVar28 == uVar1 + !bVar13) {
                        bVar13 = 0xfffffffffffffffd < uVar21;
                        uVar28 = uVar21 + 2;
                        uVar1 = 0;
                        if (!bVar13 || uVar28 == 0) {
                          uVar1 = uVar24;
                        }
                        if (bVar13) {
                          uVar28 = 0xffffffffffffffff;
                        }
                        if (!CARRY8(uVar28,~uVar1) && !CARRY8(uVar28 + ~uVar1,(ulong)bVar13) ||
                            uVar28 == uVar1 + !bVar13) {
                          uVar28 = uVar21;
                          if ((uVar21 & (uVar24 ^ 0xffffffffffffffff)) != 0) {
                            uVar28 = 0;
                          }
                          puVar10 = puVar26;
                          if (((ulong)puVar26 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0)
                          {
                            puVar10 = (uint *)0x0;
                          }
                          lVar22 = FUN_ffffff800826f900(uVar28,puVar10,2);
                          if (lVar22 == 0) {
                            uVar24 = *(ulong *)(lVar17 + 8);
                            puVar10 = puVar26 + 1;
                            bVar13 = (uint *)0xfffffffffffffff7 < puVar10;
                            puVar11 = puVar26 + 3;
                            uVar28 = 0;
                            if (!bVar13 || puVar11 == (uint *)0x0) {
                              uVar28 = uVar24;
                            }
                            if (bVar13) {
                              puVar11 = (uint *)0xffffffffffffffff;
                            }
                            if (!CARRY8((ulong)puVar11,~uVar28) &&
                                !CARRY8((long)puVar11 + ~uVar28,(ulong)bVar13) ||
                                puVar11 == (uint *)(uVar28 + !bVar13)) {
                              uVar28 = uVar21 + 4;
                              bVar13 = 0xfffffffffffffff7 < uVar28;
                              uVar1 = uVar21 + 0xc;
                              uVar6 = 0;
                              if (!bVar13 || uVar1 == 0) {
                                uVar6 = uVar24;
                              }
                              if (bVar13) {
                                uVar1 = 0xffffffffffffffff;
                              }
                              if (!CARRY8(uVar1,~uVar6) && !CARRY8(uVar1 + ~uVar6,(ulong)bVar13) ||
                                  uVar1 == uVar6 + !bVar13) {
                                if ((uVar28 & (uVar24 ^ 0xffffffffffffffff)) != 0) {
                                  uVar28 = 0;
                                }
                                if (((ulong)puVar10 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff))
                                    != 0) {
                                  puVar10 = (uint *)0x0;
                                }
                                lVar22 = FUN_ffffff800826f900(uVar28,puVar10,8);
                                if (lVar22 == 0) {
                                  puVar10 = puVar26 + 2;
                                  bVar13 = (uint *)0xfffffffffffffffb < puVar10;
                                  puVar26 = puVar26 + 3;
                                  uVar28 = 0;
                                  if (!bVar13 || puVar26 == (uint *)0x0) {
                                    uVar28 = *(ulong *)(lVar17 + 8);
                                  }
                                  if (bVar13) {
                                    puVar26 = (uint *)0xffffffffffffffff;
                                  }
                                  if (!CARRY8((ulong)puVar26,~uVar28) &&
                                      !CARRY8((long)puVar26 + ~uVar28,(ulong)bVar13) ||
                                      puVar26 == (uint *)(uVar28 + !bVar13)) {
                                    if (((ulong)puVar10 &
                                        (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                                      puVar10 = (uint *)0x0;
                                    }
                                    puVar20 = (ulong *)(uVar21 + 8);
                                    bVar13 = (ulong *)0xfffffffffffffff7 < puVar20;
                                    uVar28 = uVar21 + 0x10;
                                    uVar24 = 0;
                                    if (!bVar13 || uVar28 == 0) {
                                      uVar24 = *(ulong *)(lVar17 + 8);
                                    }
                                    if (bVar13) {
                                      uVar28 = 0xffffffffffffffff;
                                    }
                                    if (!CARRY8(uVar28,~uVar24) &&
                                        !CARRY8(uVar28 + ~uVar24,(ulong)bVar13) ||
                                        uVar28 == uVar24 + !bVar13) {
                                      lVar17 = sp_el0;
                                      if (((ulong)puVar20 &
                                          (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                                        puVar20 = (ulong *)0x0;
                                      }
                                      *puVar20 = (ulong)*puVar10;
                                      iVar14 = FUN_ffffff800816f790(uVar2,0x720,uVar21);
                                      goto LAB_ffffff80081ba370;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LAB_ffffff80081ba570;
                }
                if (param_2 == 0x2285) {
                  iVar14 = FUN_ffffff80081b9138(uVar2,0x2285,puVar26);
                  goto LAB_ffffff80081ba370;
                }
              }
              goto LAB_ffffff80081ba914;
            }
            if (param_2 != 0x4004700c) {
              if (param_2 < 0x4004700d) {
                if (param_2 - 0x541e < 2) {
                  iVar14 = FUN_ffffff80081b9b48(uVar2,param_2,puVar26);
                  goto LAB_ffffff80081ba370;
                }
              }
              else if (param_2 == 0x4004700e) goto LAB_ffffff80081ba8b8;
              goto LAB_ffffff80081ba914;
            }
LAB_ffffff80081ba8b8:
            puVar19 = (undefined8 *)FUN_ffffff80080b3400(8);
            if (puVar19 == (undefined8 *)0x0) goto LAB_ffffff80081ba570;
            if (param_2 == 0x4004700e) {
              iVar14 = FUN_ffffff800816f790(uVar2,0x4008700e,puVar26);
              goto LAB_ffffff80081ba370;
            }
            if (param_2 < 0x4004700f) {
              if (param_2 == 0x4004700c) {
                iVar14 = FUN_ffffff800816f790(uVar2,0x4008700c,puVar26);
                goto LAB_ffffff80081ba370;
              }
            }
            else if ((param_2 == 0x8004700b) || (param_2 == 0x8004700d)) {
              uVar3 = 0x8008700d;
              if (param_2 == 0x8004700b) {
                uVar3 = 0x8008700b;
              }
              iVar14 = FUN_ffffff800816f790(uVar2,uVar3,puVar19);
              if (iVar14 == 0) {
                lVar17 = sp_el0;
                bVar13 = (undefined8 *)0xfffffffffffffff7 < puVar19;
                puVar8 = puVar19 + 1;
                uVar21 = 0;
                if (!bVar13 || puVar8 == (undefined8 *)0x0) {
                  uVar21 = *(ulong *)(lVar17 + 8);
                }
                if (bVar13) {
                  puVar8 = (undefined8 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar8,~uVar21) && !CARRY8((long)puVar8 + ~uVar21,(ulong)bVar13)
                    || puVar8 == (undefined8 *)(uVar21 + !bVar13)) {
                  if (((ulong)puVar19 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar19 = (undefined8 *)0x0;
                  }
                  bVar13 = (uint *)0xfffffffffffffffb < puVar26;
                  puVar10 = puVar26 + 1;
                  uVar21 = 0;
                  if (!bVar13 || puVar10 == (uint *)0x0) {
                    uVar21 = *(ulong *)(lVar17 + 8);
                  }
                  if (bVar13) {
                    puVar10 = (uint *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar10,~uVar21) &&
                      !CARRY8((long)puVar10 + ~uVar21,(ulong)bVar13) ||
                      puVar10 == (uint *)(uVar21 + !bVar13)) {
                    if (((ulong)puVar26 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar26 = (uint *)0x0;
                    }
                    *puVar26 = (uint)*puVar19;
                    iVar14 = 0;
                    goto LAB_ffffff80081ba370;
                  }
                }
                lVar17 = 1;
                goto LAB_ffffff80081ba25c;
              }
              goto LAB_ffffff80081ba370;
            }
            goto LAB_ffffff80081ba378;
          }
          iVar14 = FUN_ffffff80081b98f8(uVar2,0x2286,puVar26);
        }
        else {
          iVar14 = FUN_ffffff80081b82e0(uVar2,param_2,puVar26);
        }
        goto LAB_ffffff80081ba370;
      }
      if (param_2 == 0x8004700b) goto LAB_ffffff80081ba8b8;
      if (param_2 < 0x8004700c) {
        if (param_2 == 0x40106f1e) {
          iVar14 = FUN_ffffff80081b8da8(uVar2,0x40106f1e,puVar26);
          goto LAB_ffffff80081ba370;
        }
        if (param_2 < 0x40106f1f) {
          if (param_2 == 0x400c744d) {
            puVar20 = (ulong *)FUN_ffffff80080b3400(0x10);
            lVar17 = sp_el0;
            bVar13 = (uint *)0xfffffffffffffffb < puVar26;
            puVar10 = puVar26 + 1;
            uVar21 = 0;
            if (!bVar13 || puVar10 == (uint *)0x0) {
              uVar21 = *(ulong *)(lVar17 + 8);
            }
            if (bVar13) {
              puVar10 = (uint *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar10,~uVar21) && !CARRY8((long)puVar10 + ~uVar21,(ulong)bVar13) ||
                puVar10 == (uint *)(uVar21 + !bVar13)) {
              puVar10 = puVar26;
              if (((ulong)puVar26 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar10 = (uint *)0x0;
              }
              bVar13 = (ulong *)0xfffffffffffffff7 < puVar20;
              puVar7 = puVar20 + 1;
              uVar21 = 0;
              if (!bVar13 || puVar7 == (ulong *)0x0) {
                uVar21 = *(ulong *)(lVar17 + 8);
              }
              if (bVar13) {
                puVar7 = (ulong *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar7,~uVar21) && !CARRY8((long)puVar7 + ~uVar21,(ulong)bVar13) ||
                  puVar7 == (ulong *)(uVar21 + !bVar13)) {
                lVar17 = sp_el0;
                puVar7 = puVar20;
                if (((ulong)puVar20 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar7 = (ulong *)0x0;
                }
                *puVar7 = (ulong)*puVar10;
                uVar28 = *(ulong *)(lVar17 + 8);
                puVar10 = puVar26 + 1;
                bVar13 = (uint *)0xfffffffffffffff7 < puVar10;
                puVar26 = puVar26 + 3;
                uVar21 = 0;
                if (!bVar13 || puVar26 == (uint *)0x0) {
                  uVar21 = uVar28;
                }
                if (bVar13) {
                  puVar26 = (uint *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar26,~uVar21) &&
                    !CARRY8((long)puVar26 + ~uVar21,(ulong)bVar13) ||
                    puVar26 == (uint *)(uVar21 + !bVar13)) {
                  puVar7 = puVar20 + 1;
                  bVar13 = (ulong *)0xfffffffffffffff7 < puVar7;
                  puVar9 = puVar20 + 2;
                  uVar21 = 0;
                  if (!bVar13 || puVar9 == (ulong *)0x0) {
                    uVar21 = uVar28;
                  }
                  if (bVar13) {
                    puVar9 = (ulong *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar9,~uVar21) &&
                      !CARRY8((long)puVar9 + ~uVar21,(ulong)bVar13) ||
                      puVar9 == (ulong *)(uVar21 + !bVar13)) {
                    if (((ulong)puVar7 & (uVar28 ^ 0xffffffffffffffff)) != 0) {
                      puVar7 = (ulong *)0x0;
                    }
                    if (((ulong)puVar10 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar10 = (uint *)0x0;
                    }
                    lVar17 = FUN_ffffff800826f900(puVar7,puVar10,8);
                    if (lVar17 == 0) {
                      iVar14 = FUN_ffffff800816f790(uVar2,0x4010744d,puVar20);
                      goto LAB_ffffff80081ba370;
                    }
                  }
                }
              }
            }
            goto LAB_ffffff80081ba570;
          }
        }
        else {
          if (param_2 == 0x40106f33) {
            iVar14 = FUN_ffffff80081b8f70(uVar2,0x40106f33,puVar26);
            goto LAB_ffffff80081ba370;
          }
          if (param_2 == 0x80046d03) goto LAB_ffffff80081bacb8;
        }
LAB_ffffff80081ba914:
        if (param_2 == 0x4b45) {
LAB_ffffff80081ba958:
          iVar14 = FUN_ffffff800816f790(uVar2,param_2,puVar26);
          goto LAB_ffffff80081ba370;
        }
        if (0x4b45 < param_2) {
          if (param_2 != 0x540e) {
            if (param_2 < 0x540f) {
              if (((param_2 != 0x4b63) && (param_2 != 0x4b65)) && (param_2 != 0x4b4e))
              goto LAB_ffffff80081ba378;
            }
            else if (((param_2 != 0x545c) && (param_2 != 0x4004092b)) && (param_2 != 0x5425)) {
              lVar17 = -0x19;
              goto LAB_ffffff80081ba25c;
            }
          }
          goto LAB_ffffff80081ba958;
        }
        if (param_2 < 0x4b31) {
          if (((0x4b2e < param_2) || (param_2 == 0x922)) ||
             ((0x921 < param_2 && (param_2 - 0x928 < 2)))) goto LAB_ffffff80081ba958;
        }
        else if ((param_2 == 0x4b32) || (param_2 == 0x4b3a)) goto LAB_ffffff80081ba958;
      }
      else {
        if (param_2 == 0x8008743f) {
          puVar19 = (undefined8 *)FUN_ffffff80080b3400(0x10);
          iVar14 = FUN_ffffff800816f790(uVar2,0x8010743f,puVar19);
          if (iVar14 == 0) {
            lVar17 = sp_el0;
            bVar13 = (undefined8 *)0xfffffffffffffff7 < puVar19;
            puVar8 = puVar19 + 1;
            uVar21 = 0;
            if (!bVar13 || puVar8 == (undefined8 *)0x0) {
              uVar21 = *(ulong *)(lVar17 + 8);
            }
            if (bVar13) {
              puVar8 = (undefined8 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar8,~uVar21) && !CARRY8((long)puVar8 + ~uVar21,(ulong)bVar13) ||
                puVar8 == (undefined8 *)(uVar21 + !bVar13)) {
              puVar8 = puVar19;
              if (((ulong)puVar19 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar8 = (undefined8 *)0x0;
              }
              puVar5 = puVar19 + 1;
              bVar13 = (undefined8 *)0xfffffffffffffff7 < puVar5;
              puVar19 = puVar19 + 2;
              uVar21 = 0;
              if (!bVar13 || puVar19 == (undefined8 *)0x0) {
                uVar21 = *(ulong *)(lVar17 + 8);
              }
              if (bVar13) {
                puVar19 = (undefined8 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar19,~uVar21) && !CARRY8((long)puVar19 + ~uVar21,(ulong)bVar13)
                  || puVar19 == (undefined8 *)(uVar21 + !bVar13)) {
                if (((ulong)puVar5 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar5 = (undefined8 *)0x0;
                }
                uVar25 = *puVar5;
                lVar17 = sp_el0;
                bVar13 = (uint *)0xfffffffffffffffb < puVar26;
                puVar10 = puVar26 + 1;
                uVar21 = 0;
                if (!bVar13 || puVar10 == (uint *)0x0) {
                  uVar21 = *(ulong *)(lVar17 + 8);
                }
                if (bVar13) {
                  puVar10 = (uint *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar10,~uVar21) &&
                    !CARRY8((long)puVar10 + ~uVar21,(ulong)bVar13) ||
                    puVar10 == (uint *)(uVar21 + !bVar13)) {
                  puVar10 = puVar26;
                  if (((ulong)puVar26 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar10 = (uint *)0x0;
                  }
                  *puVar10 = (uint)*puVar8;
                  puVar10 = puVar26 + 1;
                  bVar13 = (uint *)0xfffffffffffffffb < puVar10;
                  puVar26 = puVar26 + 2;
                  uVar21 = 0;
                  if (!bVar13 || puVar26 == (uint *)0x0) {
                    uVar21 = *(ulong *)(lVar17 + 8);
                  }
                  if (bVar13) {
                    puVar26 = (uint *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar26,~uVar21) &&
                      !CARRY8((long)puVar26 + ~uVar21,(ulong)bVar13) ||
                      puVar26 == (uint *)(uVar21 + !bVar13)) {
                    if (((ulong)puVar10 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar10 = (uint *)0x0;
                    }
                    *puVar10 = (uint)uVar25;
                    lVar17 = 0;
                    goto LAB_ffffff80081ba25c;
                  }
                }
              }
            }
            goto LAB_ffffff80081ba570;
          }
        }
        else {
          if (param_2 < 0x80087440) {
            if (param_2 == 0x8004700d) goto LAB_ffffff80081ba8b8;
            goto LAB_ffffff80081ba914;
          }
          if (param_2 == 0x801c6d02) {
LAB_ffffff80081bacb8:
            iVar14 = FUN_ffffff80081b8470(uVar2,param_2,puVar26);
          }
          else {
            if (param_2 != 0x80206f1c) goto LAB_ffffff80081ba914;
            iVar14 = FUN_ffffff80081b8a30(uVar2,0x80206f1c,puVar26);
          }
        }
LAB_ffffff80081ba370:
        if (iVar14 != -0x203) goto LAB_ffffff80081ba258;
      }
LAB_ffffff80081ba378:
      lVar17 = -0x19;
      goto LAB_ffffff80081ba25c;
    }
    if (param_2 == 0x541b) {
LAB_ffffff80081ba2b0:
      if ((**(ushort **)(uVar2 + 0x20) & 0xf000) == 0x8000) goto LAB_ffffff80081ba144;
    }
    else if (param_2 < 0x541c) {
      if (param_2 - 1 < 2) goto LAB_ffffff80081ba2b0;
    }
    else if (param_2 == 0x5421) goto LAB_ffffff80081ba144;
LAB_ffffff80081ba114:
    lVar17 = *(long *)(uVar2 + 0x28);
    if (*(code **)(lVar17 + 0x50) == (code *)0x0) {
LAB_ffffff80081ba13c:
      if (*(long *)(lVar17 + 0x48) == 0) goto LAB_ffffff80081ba244;
      goto LAB_ffffff80081ba144;
    }
    iVar14 = (**(code **)(lVar17 + 0x50))(uVar2,param_2,puVar26);
    if (iVar14 == -0x203) {
      lVar17 = *(long *)(uVar2 + 0x28);
      goto LAB_ffffff80081ba13c;
    }
  }
  else {
    if (param_2 != 0x4020940d) {
      if (0x4020940d < param_2) {
        if (param_2 != 0x4030582a) {
          if (param_2 == 0xc0189436) goto LAB_ffffff80081ba244;
          if (param_2 != 0x40305828) goto LAB_ffffff80081ba114;
        }
        iVar14 = FUN_ffffff800816f808(uVar2,puVar26);
        lVar17 = (long)iVar14;
        goto LAB_ffffff80081ba25c;
      }
      if (param_2 == 0x5460) goto LAB_ffffff80081ba144;
      if (param_2 != 0x40049409) goto LAB_ffffff80081ba114;
    }
LAB_ffffff80081ba244:
    iVar14 = FUN_ffffff800816f8e8(uVar2,param_1,param_2,puVar26);
  }
LAB_ffffff80081ba258:
  lVar17 = (long)iVar14;
LAB_ffffff80081ba25c:
  if ((uVar16 & 1) != 0) {
    FUN_ffffff800815d7d8(uVar2);
  }
  return lVar17;
}

