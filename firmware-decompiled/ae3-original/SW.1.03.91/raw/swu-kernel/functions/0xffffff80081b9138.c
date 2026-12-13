// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b9138
// address: 0xffffff80081b9138
// body: available
// range: 0xffffff80081b9138-0xffffff80081b9283 inclusive
// range: 0xffffff80081b9288-0xffffff80081b972b inclusive
// range: 0xffffff80081b9730-0xffffff80081b977b inclusive
// range: 0xffffff80081b9780-0xffffff80081b98f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80081b98ec) */

int FUN_ffffff80081b9138(undefined8 param_1,undefined4 param_2,int *param_3)

{
  ushort *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  ulong *puVar6;
  uint *puVar7;
  uint uVar8;
  ushort uVar9;
  bool bVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  ulong *puVar20;
  uint *puVar21;
  ulong *puVar22;
  
  lVar15 = sp_el0;
  FUN_ffffff8008014090();
  bVar10 = (int *)0xfffffffffffffffb < param_3;
  piVar4 = param_3 + 1;
  uVar13 = 0;
  if (!bVar10 || piVar4 == (int *)0x0) {
    uVar13 = *(ulong *)(lVar15 + 8);
  }
  if (bVar10) {
    piVar4 = (int *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)piVar4,~uVar13) && !CARRY8((long)piVar4 + ~uVar13,(ulong)bVar10) ||
      piVar4 == (int *)(uVar13 + !bVar10)) {
    piVar4 = param_3;
    if (((ulong)param_3 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar4 = (int *)0x0;
    }
    if (*piVar4 != 0x53) {
      iVar11 = FUN_ffffff800816f790(param_1,param_2,param_3);
      return iVar11;
    }
    puVar1 = (ushort *)((long)param_3 + 10);
    bVar10 = (ushort *)0xfffffffffffffffd < puVar1;
    piVar4 = param_3 + 3;
    uVar13 = 0;
    if (!bVar10 || piVar4 == (int *)0x0) {
      uVar13 = *(ulong *)(lVar15 + 8);
    }
    if (bVar10) {
      piVar4 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar4,~uVar13) && !CARRY8((long)piVar4 + ~uVar13,(ulong)bVar10) ||
        piVar4 == (int *)(uVar13 + !bVar10)) {
      if (((ulong)puVar1 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (ushort *)0x0;
      }
      uVar9 = *puVar1;
      uVar12 = FUN_ffffff80080b3400(0);
      uVar13 = FUN_ffffff80080b3400((ulong)uVar9 * 0x10 + 0x58);
      if (uVar12 < uVar13) {
        return -0x16;
      }
      uVar16 = *(ulong *)(lVar15 + 8);
      bVar10 = (int *)0xffffffffffffffef < param_3;
      piVar4 = param_3 + 4;
      uVar12 = 0;
      if (!bVar10 || piVar4 == (int *)0x0) {
        uVar12 = uVar16;
      }
      if (bVar10) {
        piVar4 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)piVar4,~uVar12) && !CARRY8((long)piVar4 + ~uVar12,(ulong)bVar10) ||
          piVar4 == (int *)(uVar12 + !bVar10)) {
        bVar10 = 0xffffffffffffffef < uVar13;
        uVar12 = uVar13 + 0x10;
        uVar18 = 0;
        if (!bVar10 || uVar12 == 0) {
          uVar18 = uVar16;
        }
        if (bVar10) {
          uVar12 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar12,~uVar18) && !CARRY8(uVar12 + ~uVar18,(ulong)bVar10) ||
            uVar12 == uVar18 + !bVar10) {
          uVar12 = uVar13;
          if ((uVar13 & (uVar16 ^ 0xffffffffffffffff)) != 0) {
            uVar12 = 0;
          }
          piVar4 = param_3;
          if (((ulong)param_3 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar4 = (int *)0x0;
          }
          lVar14 = FUN_ffffff800826f900(uVar12,piVar4,0x10);
          if (lVar14 == 0) {
            puVar21 = (uint *)(param_3 + 4);
            bVar10 = (uint *)0xfffffffffffffffb < puVar21;
            piVar4 = param_3 + 5;
            uVar12 = 0;
            if (!bVar10 || piVar4 == (int *)0x0) {
              uVar12 = *(ulong *)(lVar15 + 8);
            }
            if (bVar10) {
              piVar4 = (int *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)piVar4,~uVar12) && !CARRY8((long)piVar4 + ~uVar12,(ulong)bVar10) ||
                piVar4 == (int *)(uVar12 + !bVar10)) {
              lVar15 = sp_el0;
              if (((ulong)puVar21 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar21 = (uint *)0x0;
              }
              puVar21 = (uint *)(ulong)*puVar21;
              if (uVar9 == 0) {
                puVar2 = (undefined8 *)(uVar13 + 0x10);
                bVar10 = (undefined8 *)0xfffffffffffffff7 < puVar2;
                uVar12 = uVar13 + 0x18;
                uVar16 = 0;
                if (!bVar10 || uVar12 == 0) {
                  uVar16 = *(ulong *)(lVar15 + 8);
                }
                if (bVar10) {
                  uVar12 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar12,~uVar16) && !CARRY8(uVar12 + ~uVar16,(ulong)bVar10) ||
                    uVar12 == uVar16 + !bVar10) {
                  if (((ulong)puVar2 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar2 = (undefined8 *)0x0;
                  }
                  *puVar2 = puVar21;
                  if (uVar9 == 0) {
LAB_ffffff80081b9378:
                    lVar15 = sp_el0;
                    puVar21 = (uint *)(param_3 + 5);
                    bVar10 = (uint *)0xfffffffffffffffb < puVar21;
                    piVar4 = param_3 + 6;
                    uVar12 = 0;
                    if (!bVar10 || piVar4 == (int *)0x0) {
                      uVar12 = *(ulong *)(lVar15 + 8);
                    }
                    if (bVar10) {
                      piVar4 = (int *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)piVar4,~uVar12) &&
                        !CARRY8((long)piVar4 + ~uVar12,(ulong)bVar10) ||
                        piVar4 == (int *)(uVar12 + !bVar10)) {
                      if (((ulong)puVar21 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar21 = (uint *)0x0;
                      }
                      puVar19 = (uint *)(param_3 + 6);
                      bVar10 = (uint *)0xfffffffffffffffb < puVar19;
                      piVar4 = param_3 + 7;
                      uVar12 = 0;
                      if (!bVar10 || piVar4 == (int *)0x0) {
                        uVar12 = *(ulong *)(lVar15 + 8);
                      }
                      if (bVar10) {
                        piVar4 = (int *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)piVar4,~uVar12) &&
                          !CARRY8((long)piVar4 + ~uVar12,(ulong)bVar10) ||
                          piVar4 == (int *)(uVar12 + !bVar10)) {
                        if (((ulong)puVar19 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar19 = (uint *)0x0;
                        }
                        uVar8 = *puVar19;
                        puVar22 = (ulong *)(uVar13 + 0x18);
                        bVar10 = (ulong *)0xfffffffffffffff7 < puVar22;
                        uVar12 = uVar13 + 0x20;
                        uVar16 = 0;
                        if (!bVar10 || uVar12 == 0) {
                          uVar16 = *(ulong *)(lVar15 + 8);
                        }
                        if (bVar10) {
                          uVar12 = 0xffffffffffffffff;
                        }
                        if (!CARRY8(uVar12,~uVar16) && !CARRY8(uVar12 + ~uVar16,(ulong)bVar10) ||
                            uVar12 == uVar16 + !bVar10) {
                          if (((ulong)puVar22 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0)
                          {
                            puVar22 = (ulong *)0x0;
                          }
                          *puVar22 = (ulong)*puVar21;
                          puVar22 = (ulong *)(uVar13 + 0x20);
                          bVar10 = (ulong *)0xfffffffffffffff7 < puVar22;
                          uVar12 = uVar13 + 0x28;
                          uVar16 = 0;
                          if (!bVar10 || uVar12 == 0) {
                            uVar16 = *(ulong *)(lVar15 + 8);
                          }
                          if (bVar10) {
                            uVar12 = 0xffffffffffffffff;
                          }
                          if (!CARRY8(uVar12,~uVar16) && !CARRY8(uVar12 + ~uVar16,(ulong)bVar10) ||
                              uVar12 == uVar16 + !bVar10) {
                            if (((ulong)puVar22 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) !=
                                0) {
                              puVar22 = (ulong *)0x0;
                            }
                            *puVar22 = (ulong)uVar8;
                            piVar4 = param_3 + 7;
                            bVar10 = (int *)0xfffffffffffffff3 < piVar4;
                            piVar5 = param_3 + 10;
                            uVar12 = 0;
                            if (!bVar10 || piVar5 == (int *)0x0) {
                              uVar12 = *(ulong *)(lVar15 + 8);
                            }
                            if (bVar10) {
                              piVar5 = (int *)0xffffffffffffffff;
                            }
                            if (!CARRY8((ulong)piVar5,~uVar12) &&
                                !CARRY8((long)piVar5 + ~uVar12,(ulong)bVar10) ||
                                piVar5 == (int *)(uVar12 + !bVar10)) {
                              uVar12 = uVar13 + 0x28;
                              bVar10 = 0xfffffffffffffff3 < uVar12;
                              uVar16 = uVar13 + 0x34;
                              uVar18 = 0;
                              if (!bVar10 || uVar16 == 0) {
                                uVar18 = *(ulong *)(lVar15 + 8);
                              }
                              if (bVar10) {
                                uVar16 = 0xffffffffffffffff;
                              }
                              if (!CARRY8(uVar16,~uVar18) && !CARRY8(uVar16 + ~uVar18,(ulong)bVar10)
                                  || uVar16 == uVar18 + !bVar10) {
                                lVar15 = sp_el0;
                                if ((uVar12 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                                  uVar12 = 0;
                                }
                                if (((ulong)piVar4 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff))
                                    != 0) {
                                  piVar4 = (int *)0x0;
                                }
                                lVar14 = FUN_ffffff800826f900(uVar12,piVar4,0xc);
                                if (lVar14 == 0) {
                                  puVar21 = (uint *)(param_3 + 10);
                                  bVar10 = (uint *)0xfffffffffffffffb < puVar21;
                                  piVar4 = param_3 + 0xb;
                                  uVar12 = 0;
                                  if (!bVar10 || piVar4 == (int *)0x0) {
                                    uVar12 = *(ulong *)(lVar15 + 8);
                                  }
                                  if (bVar10) {
                                    piVar4 = (int *)0xffffffffffffffff;
                                  }
                                  if (!CARRY8((ulong)piVar4,~uVar12) &&
                                      !CARRY8((long)piVar4 + ~uVar12,(ulong)bVar10) ||
                                      piVar4 == (int *)(uVar12 + !bVar10)) {
                                    puVar19 = puVar21;
                                    if (((ulong)puVar21 &
                                        (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                                      puVar19 = (uint *)0x0;
                                    }
                                    puVar22 = (ulong *)(uVar13 + 0x38);
                                    bVar10 = (ulong *)0xfffffffffffffff7 < puVar22;
                                    uVar12 = uVar13 + 0x40;
                                    uVar16 = 0;
                                    if (!bVar10 || uVar12 == 0) {
                                      uVar16 = *(ulong *)(lVar15 + 8);
                                    }
                                    if (bVar10) {
                                      uVar12 = 0xffffffffffffffff;
                                    }
                                    if (!CARRY8(uVar12,~uVar16) &&
                                        !CARRY8(uVar12 + ~uVar16,(ulong)bVar10) ||
                                        uVar12 == uVar16 + !bVar10) {
                                      puVar20 = puVar22;
                                      if (((ulong)puVar22 &
                                          (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                                        puVar20 = (ulong *)0x0;
                                      }
                                      *puVar20 = (ulong)*puVar19;
                                      iVar11 = FUN_ffffff800816f790(param_1,param_2,uVar13);
                                      if (iVar11 < 0) {
                                        return iVar11;
                                      }
                                      uVar17 = *(ulong *)(lVar15 + 8);
                                      uVar12 = uVar13 + 0x30;
                                      bVar10 = 0xfffffffffffffffb < uVar12;
                                      uVar16 = uVar13 + 0x34;
                                      uVar18 = 0;
                                      if (!bVar10 || uVar16 == 0) {
                                        uVar18 = uVar17;
                                      }
                                      if (bVar10) {
                                        uVar16 = 0xffffffffffffffff;
                                      }
                                      if (!CARRY8(uVar16,~uVar18) &&
                                          !CARRY8(uVar16 + ~uVar18,(ulong)bVar10) ||
                                          uVar16 == uVar18 + !bVar10) {
                                        piVar4 = param_3 + 9;
                                        bVar10 = (int *)0xfffffffffffffffb < piVar4;
                                        piVar5 = param_3 + 10;
                                        uVar16 = 0;
                                        if (!bVar10 || piVar5 == (int *)0x0) {
                                          uVar16 = uVar17;
                                        }
                                        if (bVar10) {
                                          piVar5 = (int *)0xffffffffffffffff;
                                        }
                                        if (!CARRY8((ulong)piVar5,~uVar16) &&
                                            !CARRY8((long)piVar5 + ~uVar16,(ulong)bVar10) ||
                                            piVar5 == (int *)(uVar16 + !bVar10)) {
                                          if (((ulong)piVar4 & (uVar17 ^ 0xffffffffffffffff)) != 0)
                                          {
                                            piVar4 = (int *)0x0;
                                          }
                                          if ((uVar12 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff
                                                        )) != 0) {
                                            uVar12 = 0;
                                          }
                                          lVar14 = FUN_ffffff800826f900(piVar4,uVar12,4);
                                          if (lVar14 == 0) {
                                            bVar10 = (ulong *)0xfffffffffffffff7 < puVar22;
                                            uVar12 = uVar13 + 0x40;
                                            uVar16 = 0;
                                            if (!bVar10 || uVar12 == 0) {
                                              uVar16 = *(ulong *)(lVar15 + 8);
                                            }
                                            if (bVar10) {
                                              uVar12 = 0xffffffffffffffff;
                                            }
                                            if (!CARRY8(uVar12,~uVar16) &&
                                                !CARRY8(uVar12 + ~uVar16,(ulong)bVar10) ||
                                                uVar12 == uVar16 + !bVar10) {
                                              lVar15 = sp_el0;
                                              if (((ulong)puVar22 &
                                                  (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) !=
                                                  0) {
                                                puVar22 = (ulong *)0x0;
                                              }
                                              bVar10 = (uint *)0xfffffffffffffffb < puVar21;
                                              piVar4 = param_3 + 0xb;
                                              uVar12 = 0;
                                              if (!bVar10 || piVar4 == (int *)0x0) {
                                                uVar12 = *(ulong *)(lVar15 + 8);
                                              }
                                              if (bVar10) {
                                                piVar4 = (int *)0xffffffffffffffff;
                                              }
                                              if (!CARRY8((ulong)piVar4,~uVar12) &&
                                                  !CARRY8((long)piVar4 + ~uVar12,(ulong)bVar10) ||
                                                  piVar4 == (int *)(uVar12 + !bVar10)) {
                                                if (((ulong)puVar21 &
                                                    (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff))
                                                    != 0) {
                                                  puVar21 = (uint *)0x0;
                                                }
                                                *puVar21 = (uint)*puVar22;
                                                uVar18 = *(ulong *)(lVar15 + 8);
                                                uVar12 = uVar13 + 0x40;
                                                bVar10 = 0xffffffffffffffeb < uVar12;
                                                uVar13 = uVar13 + 0x54;
                                                uVar16 = 0;
                                                if (!bVar10 || uVar13 == 0) {
                                                  uVar16 = uVar18;
                                                }
                                                if (bVar10) {
                                                  uVar13 = 0xffffffffffffffff;
                                                }
                                                if (!CARRY8(uVar13,~uVar16) &&
                                                    !CARRY8(uVar13 + ~uVar16,(ulong)bVar10) ||
                                                    uVar13 == uVar16 + !bVar10) {
                                                  piVar4 = param_3 + 0xb;
                                                  bVar10 = (int *)0xffffffffffffffeb < piVar4;
                                                  param_3 = param_3 + 0x10;
                                                  uVar13 = 0;
                                                  if (!bVar10 || param_3 == (int *)0x0) {
                                                    uVar13 = uVar18;
                                                  }
                                                  if (bVar10) {
                                                    param_3 = (int *)0xffffffffffffffff;
                                                  }
                                                  if (!CARRY8((ulong)param_3,~uVar13) &&
                                                      !CARRY8((long)param_3 + ~uVar13,(ulong)bVar10)
                                                      || param_3 == (int *)(uVar13 + !bVar10)) {
                                                    if (((ulong)piVar4 &
                                                        (uVar18 ^ 0xffffffffffffffff)) != 0) {
                                                      piVar4 = (int *)0x0;
                                                    }
                                                    if ((uVar12 & (*(ulong *)(lVar15 + 8) ^
                                                                  0xffffffffffffffff)) != 0) {
                                                      uVar12 = 0;
                                                    }
                                                    lVar15 = FUN_ffffff800826f900
                                                                       (piVar4,uVar12,0x14);
                                                    if (lVar15 == 0) {
                                                      return iVar11;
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
              else {
                bVar10 = (uint *)0xfffffffffffffffb < puVar21;
                puVar19 = puVar21 + 1;
                uVar12 = 0;
                if (!bVar10 || puVar19 == (uint *)0x0) {
                  uVar12 = *(ulong *)(lVar15 + 8);
                }
                if (bVar10) {
                  puVar19 = (uint *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar19,~uVar12) &&
                    !CARRY8((long)puVar19 + ~uVar12,(ulong)bVar10) ||
                    puVar19 == (uint *)(uVar12 + !bVar10)) {
                  puVar22 = (ulong *)(uVar13 + 0x60);
                  puVar19 = puVar21 + 1;
                  puVar20 = (ulong *)(uVar13 + 0x58);
                  do {
                    puVar3 = puVar21;
                    if (((ulong)puVar21 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar3 = (uint *)0x0;
                    }
                    bVar10 = (uint *)0xfffffffffffffffb < puVar19;
                    puVar7 = puVar19 + 1;
                    uVar12 = 0;
                    if (!bVar10 || puVar7 == (uint *)0x0) {
                      uVar12 = *(ulong *)(lVar15 + 8);
                    }
                    if (bVar10) {
                      puVar7 = (uint *)0xffffffffffffffff;
                    }
                    if ((CARRY8((ulong)puVar7,~uVar12) ||
                        CARRY8((long)puVar7 + ~uVar12,(ulong)bVar10)) &&
                        puVar7 != (uint *)(uVar12 + !bVar10)) {
                      return -0xe;
                    }
                    puVar7 = puVar19;
                    if (((ulong)puVar19 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar7 = (uint *)0x0;
                    }
                    uVar8 = *puVar7;
                    bVar10 = (ulong *)0xfffffffffffffff7 < puVar20;
                    puVar6 = puVar20 + 1;
                    uVar12 = 0;
                    if (!bVar10 || puVar6 == (ulong *)0x0) {
                      uVar12 = *(ulong *)(lVar15 + 8);
                    }
                    if (bVar10) {
                      puVar6 = (ulong *)0xffffffffffffffff;
                    }
                    if ((CARRY8((ulong)puVar6,~uVar12) ||
                        CARRY8((long)puVar6 + ~uVar12,(ulong)bVar10)) &&
                        puVar6 != (ulong *)(uVar12 + !bVar10)) {
                      return -0xe;
                    }
                    puVar6 = puVar20;
                    if (((ulong)puVar20 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar6 = (ulong *)0x0;
                    }
                    *puVar6 = (ulong)*puVar3;
                    bVar10 = (ulong *)0xfffffffffffffff7 < puVar22;
                    puVar6 = puVar22 + 1;
                    uVar12 = 0;
                    if (!bVar10 || puVar6 == (ulong *)0x0) {
                      uVar12 = *(ulong *)(lVar15 + 8);
                    }
                    if (bVar10) {
                      puVar6 = (ulong *)0xffffffffffffffff;
                    }
                    if ((CARRY8((ulong)puVar6,~uVar12) ||
                        CARRY8((long)puVar6 + ~uVar12,(ulong)bVar10)) &&
                        puVar6 != (ulong *)(uVar12 + !bVar10)) {
                      return -0xe;
                    }
                    puVar6 = puVar22;
                    if (((ulong)puVar22 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar6 = (ulong *)0x0;
                    }
                    *puVar6 = (ulong)uVar8;
                    puVar21 = puVar21 + 2;
                    if (puVar20 == (ulong *)(uVar13 + (ulong)(uVar9 - 1) * 0x10 + 0x58)) {
                      puVar22 = (ulong *)(uVar13 + 0x10);
                      bVar10 = (ulong *)0xfffffffffffffff7 < puVar22;
                      uVar12 = uVar13 + 0x18;
                      uVar16 = 0;
                      if (!bVar10 || uVar12 == 0) {
                        uVar16 = *(ulong *)(lVar15 + 8);
                      }
                      if (bVar10) {
                        uVar12 = 0xffffffffffffffff;
                      }
                      if ((CARRY8(uVar12,~uVar16) || CARRY8(uVar12 + ~uVar16,(ulong)bVar10)) &&
                          uVar12 != uVar16 + !bVar10) {
                        return -0xe;
                      }
                      if (((ulong)puVar22 & (*(ulong *)(lVar15 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar22 = (ulong *)0x0;
                      }
                      *puVar22 = uVar13 + 0x58;
                      goto LAB_ffffff80081b9378;
                    }
                    bVar10 = (uint *)0xfffffffffffffffb < puVar19 + 1;
                    puVar3 = puVar19 + 2;
                    uVar12 = 0;
                    if (!bVar10 || puVar3 == (uint *)0x0) {
                      uVar12 = *(ulong *)(lVar15 + 8);
                    }
                    if (bVar10) {
                      puVar3 = (uint *)0xffffffffffffffff;
                    }
                    puVar22 = puVar22 + 2;
                    puVar20 = puVar20 + 2;
                    puVar19 = puVar19 + 2;
                  } while (!CARRY8((ulong)puVar3,~uVar12) &&
                           !CARRY8((long)puVar3 + ~uVar12,(ulong)bVar10) ||
                           puVar3 == (uint *)(uVar12 + !bVar10));
                }
              }
            }
          }
        }
      }
    }
  }
  return -0xe;
}

