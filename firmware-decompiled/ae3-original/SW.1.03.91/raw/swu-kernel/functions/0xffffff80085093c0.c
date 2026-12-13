// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085093c0
// address: 0xffffff80085093c0
// body: available
// range: 0xffffff80085093c0-0xffffff8008509753 inclusive
// range: 0xffffff8008509758-0xffffff8008509ae3 inclusive
// range: 0xffffff8008509ae8-0xffffff8008509aef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085093c0
          (undefined8 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int *param_5,
          code *param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  long lVar14;
  bool bVar15;
  undefined8 uVar16;
  uint *puVar17;
  undefined4 *puVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  
  FUN_ffffff8008014090();
  if (param_3 != 0x30) {
    uVar16 = (*param_6)(param_1,param_2,param_3,param_4,param_5);
    return uVar16;
  }
  lVar14 = sp_el0;
  puVar17 = (uint *)FUN_ffffff80080b3400(4);
  uVar20 = *(ulong *)(lVar14 + 8);
  bVar15 = (int *)0xfffffffffffffffb < param_5;
  piVar6 = param_5 + 1;
  uVar22 = 0;
  if (!bVar15 || piVar6 == (int *)0x0) {
    uVar22 = uVar20;
  }
  if (bVar15) {
    piVar6 = (int *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)piVar6,~uVar22) && !CARRY8((long)piVar6 + ~uVar22,(ulong)bVar15) ||
      piVar6 == (int *)(uVar22 + !bVar15)) {
    bVar15 = (int *)0xfffffffffffffffb < param_5;
    piVar6 = param_5 + 1;
    uVar22 = 0;
    if (!bVar15 || piVar6 == (int *)0x0) {
      uVar22 = uVar20;
    }
    if (bVar15) {
      piVar6 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar6,~uVar22) && !CARRY8((long)piVar6 + ~uVar22,(ulong)bVar15) ||
        piVar6 == (int *)(uVar22 + !bVar15)) {
      piVar6 = param_5;
      if (((ulong)param_5 & (uVar20 ^ 0xffffffffffffffff)) != 0) {
        piVar6 = (int *)0x0;
      }
      uVar1 = *piVar6 + 4;
      if (uVar1 < 0x90) {
        return 0xffffffea;
      }
      uVar20 = *(ulong *)(lVar14 + 8);
      bVar15 = (uint *)0xfffffffffffffffb < puVar17;
      puVar7 = puVar17 + 1;
      uVar22 = 0;
      if (!bVar15 || puVar7 == (uint *)0x0) {
        uVar22 = uVar20;
      }
      if (bVar15) {
        puVar7 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar7,~uVar22) && !CARRY8((long)puVar7 + ~uVar22,(ulong)bVar15) ||
          puVar7 == (uint *)(uVar22 + !bVar15)) {
        bVar15 = (uint *)0xfffffffffffffffb < puVar17;
        puVar7 = puVar17 + 1;
        uVar22 = 0;
        if (!bVar15 || puVar7 == (uint *)0x0) {
          uVar22 = uVar20;
        }
        if (bVar15) {
          puVar7 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar7,~uVar22) && !CARRY8((long)puVar7 + ~uVar22,(ulong)bVar15) ||
            puVar7 == (uint *)(uVar22 + !bVar15)) {
          puVar7 = puVar17;
          if (((ulong)puVar17 & (uVar20 ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (uint *)0x0;
          }
          *puVar7 = uVar1;
          puVar18 = (undefined4 *)FUN_ffffff80080b3400((long)(int)uVar1 + 4);
          bVar15 = (undefined4 *)0xffffffffffffff73 < param_4;
          puVar8 = param_4 + 0x23;
          uVar22 = 0;
          if (!bVar15 || puVar8 == (undefined4 *)0x0) {
            uVar22 = *(ulong *)(lVar14 + 8);
          }
          if (bVar15) {
            puVar8 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar8,~uVar22) && !CARRY8((long)puVar8 + ~uVar22,(ulong)bVar15) ||
              puVar8 == (undefined4 *)(uVar22 + !bVar15)) {
            bVar15 = (undefined4 *)0xfffffffffffffffb < param_4;
            puVar8 = param_4 + 1;
            uVar22 = 0;
            if (!bVar15 || puVar8 == (undefined4 *)0x0) {
              uVar22 = *(ulong *)(lVar14 + 8);
            }
            if (bVar15) {
              puVar8 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar8,~uVar22) && !CARRY8((long)puVar8 + ~uVar22,(ulong)bVar15) ||
                puVar8 == (undefined4 *)(uVar22 + !bVar15)) {
              lVar14 = sp_el0;
              puVar8 = param_4;
              if (((ulong)param_4 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar8 = (undefined4 *)0x0;
              }
              puVar5 = param_4 + 0x21;
              bVar15 = (undefined4 *)0xfffffffffffffffb < puVar5;
              puVar9 = param_4 + 0x22;
              uVar22 = 0;
              if (!bVar15 || puVar9 == (undefined4 *)0x0) {
                uVar22 = *(ulong *)(lVar14 + 8);
              }
              if (bVar15) {
                puVar9 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar9,~uVar22) && !CARRY8((long)puVar9 + ~uVar22,(ulong)bVar15) ||
                  puVar9 == (undefined4 *)(uVar22 + !bVar15)) {
                puVar9 = puVar5;
                if (((ulong)puVar5 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar9 = (undefined4 *)0x0;
                }
                uVar12 = *puVar9;
                piVar6 = param_4 + 0x22;
                bVar15 = (int *)0xfffffffffffffffb < piVar6;
                puVar9 = param_4 + 0x23;
                uVar22 = 0;
                if (!bVar15 || puVar9 == (undefined4 *)0x0) {
                  uVar22 = *(ulong *)(lVar14 + 8);
                }
                if (bVar15) {
                  puVar9 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar9,~uVar22) && !CARRY8((long)puVar9 + ~uVar22,(ulong)bVar15)
                    || puVar9 == (undefined4 *)(uVar22 + !bVar15)) {
                  piVar3 = piVar6;
                  if (((ulong)piVar6 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                    piVar3 = (int *)0x0;
                  }
                  iVar13 = *piVar3;
                  bVar15 = (undefined4 *)0xfffffffffffffffb < puVar18;
                  puVar9 = puVar18 + 1;
                  uVar22 = 0;
                  if (!bVar15 || puVar9 == (undefined4 *)0x0) {
                    uVar22 = *(ulong *)(lVar14 + 8);
                  }
                  if (bVar15) {
                    puVar9 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar9,~uVar22) &&
                      !CARRY8((long)puVar9 + ~uVar22,(ulong)bVar15) ||
                      puVar9 == (undefined4 *)(uVar22 + !bVar15)) {
                    puVar9 = puVar18;
                    if (((ulong)puVar18 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar9 = (undefined4 *)0x0;
                    }
                    *puVar9 = *puVar8;
                    puVar8 = puVar18 + 0x22;
                    bVar15 = (undefined4 *)0xfffffffffffffffb < puVar8;
                    puVar9 = puVar18 + 0x23;
                    uVar22 = 0;
                    if (!bVar15 || puVar9 == (undefined4 *)0x0) {
                      uVar22 = *(ulong *)(lVar14 + 8);
                    }
                    if (bVar15) {
                      puVar9 = (undefined4 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar9,~uVar22) &&
                        !CARRY8((long)puVar9 + ~uVar22,(ulong)bVar15) ||
                        puVar9 == (undefined4 *)(uVar22 + !bVar15)) {
                      puVar9 = puVar8;
                      if (((ulong)puVar8 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar9 = (undefined4 *)0x0;
                      }
                      *puVar9 = uVar12;
                      piVar3 = puVar18 + 0x23;
                      bVar15 = (int *)0xfffffffffffffffb < piVar3;
                      puVar9 = puVar18 + 0x24;
                      uVar22 = 0;
                      if (!bVar15 || puVar9 == (undefined4 *)0x0) {
                        uVar22 = *(ulong *)(lVar14 + 8);
                      }
                      if (bVar15) {
                        puVar9 = (undefined4 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar9,~uVar22) &&
                          !CARRY8((long)puVar9 + ~uVar22,(ulong)bVar15) ||
                          puVar9 == (undefined4 *)(uVar22 + !bVar15)) {
                        lVar14 = sp_el0;
                        piVar4 = piVar3;
                        if (((ulong)piVar3 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                          piVar4 = (int *)0x0;
                        }
                        *piVar4 = iVar13;
                        uVar20 = *(ulong *)(lVar14 + 8);
                        puVar9 = param_4 + 1;
                        bVar15 = (undefined4 *)0xffffffffffffff7f < puVar9;
                        puVar10 = param_4 + 0x21;
                        uVar22 = 0;
                        if (!bVar15 || puVar10 == (undefined4 *)0x0) {
                          uVar22 = uVar20;
                        }
                        if (bVar15) {
                          puVar10 = (undefined4 *)0xffffffffffffffff;
                        }
                        if (!CARRY8((ulong)puVar10,~uVar22) &&
                            !CARRY8((long)puVar10 + ~uVar22,(ulong)bVar15) ||
                            puVar10 == (undefined4 *)(uVar22 + !bVar15)) {
                          puVar10 = puVar18 + 2;
                          bVar15 = (undefined4 *)0xffffffffffffff7f < puVar10;
                          puVar11 = puVar18 + 0x22;
                          uVar22 = 0;
                          if (!bVar15 || puVar11 == (undefined4 *)0x0) {
                            uVar22 = uVar20;
                          }
                          if (bVar15) {
                            puVar11 = (undefined4 *)0xffffffffffffffff;
                          }
                          if (!CARRY8((ulong)puVar11,~uVar22) &&
                              !CARRY8((long)puVar11 + ~uVar22,(ulong)bVar15) ||
                              puVar11 == (undefined4 *)(uVar22 + !bVar15)) {
                            if (((ulong)puVar10 & (uVar20 ^ 0xffffffffffffffff)) != 0) {
                              puVar10 = (undefined4 *)0x0;
                            }
                            if (((ulong)puVar9 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0
                               ) {
                              puVar9 = (undefined4 *)0x0;
                            }
                            lVar19 = FUN_ffffff800826f900(puVar10,puVar9,0x80);
                            if (lVar19 == 0) {
                              uVar16 = (*param_6)(param_1,param_2,0x30,puVar18,puVar17);
                              if ((int)uVar16 != 0) {
                                return uVar16;
                              }
                              uVar20 = *(ulong *)(lVar14 + 8);
                              bVar15 = (uint *)0xfffffffffffffffb < puVar17;
                              puVar7 = puVar17 + 1;
                              uVar22 = 0;
                              if (!bVar15 || puVar7 == (uint *)0x0) {
                                uVar22 = uVar20;
                              }
                              if (bVar15) {
                                puVar7 = (uint *)0xffffffffffffffff;
                              }
                              if (!CARRY8((ulong)puVar7,~uVar22) &&
                                  !CARRY8((long)puVar7 + ~uVar22,(ulong)bVar15) ||
                                  puVar7 == (uint *)(uVar22 + !bVar15)) {
                                bVar15 = (uint *)0xfffffffffffffffb < puVar17;
                                puVar7 = puVar17 + 1;
                                uVar22 = 0;
                                if (!bVar15 || puVar7 == (uint *)0x0) {
                                  uVar22 = uVar20;
                                }
                                if (bVar15) {
                                  puVar7 = (uint *)0xffffffffffffffff;
                                }
                                if (!CARRY8((ulong)puVar7,~uVar22) &&
                                    !CARRY8((long)puVar7 + ~uVar22,(ulong)bVar15) ||
                                    puVar7 == (uint *)(uVar22 + !bVar15)) {
                                  if (((ulong)puVar17 & (uVar20 ^ 0xffffffffffffffff)) != 0) {
                                    puVar17 = (uint *)0x0;
                                  }
                                  uVar1 = *puVar17;
                                  bVar15 = (int *)0xfffffffffffffffb < param_5;
                                  piVar4 = param_5 + 1;
                                  uVar22 = 0;
                                  if (!bVar15 || piVar4 == (int *)0x0) {
                                    uVar22 = *(ulong *)(lVar14 + 8);
                                  }
                                  if (bVar15) {
                                    piVar4 = (int *)0xffffffffffffffff;
                                  }
                                  if (!CARRY8((ulong)piVar4,~uVar22) &&
                                      !CARRY8((long)piVar4 + ~uVar22,(ulong)bVar15) ||
                                      piVar4 == (int *)(uVar22 + !bVar15)) {
                                    bVar15 = (int *)0xfffffffffffffffb < param_5;
                                    piVar4 = param_5 + 1;
                                    uVar22 = 0;
                                    if (!bVar15 || piVar4 == (int *)0x0) {
                                      uVar22 = *(ulong *)(lVar14 + 8);
                                    }
                                    if (bVar15) {
                                      piVar4 = (int *)0xffffffffffffffff;
                                    }
                                    if (!CARRY8((ulong)piVar4,~uVar22) &&
                                        !CARRY8((long)piVar4 + ~uVar22,(ulong)bVar15) ||
                                        piVar4 == (int *)(uVar22 + !bVar15)) {
                                      lVar14 = sp_el0;
                                      iVar13 = uVar1 - 4;
                                      if (((ulong)param_5 &
                                          (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
                                        param_5 = (int *)0x0;
                                      }
                                      *param_5 = iVar13;
                                      uVar23 = *(ulong *)(lVar14 + 8);
                                      bVar15 = CARRY8((ulong)puVar18,(long)(int)uVar1);
                                      uVar22 = (long)puVar18 + (long)(int)uVar1;
                                      uVar20 = 0;
                                      if (!bVar15 || uVar22 == 0) {
                                        uVar20 = uVar23;
                                      }
                                      if (bVar15) {
                                        uVar22 = 0xffffffffffffffff;
                                      }
                                      if (!CARRY8(uVar22,~uVar20) &&
                                          !CARRY8(uVar22 + ~uVar20,(ulong)bVar15) ||
                                          uVar22 == uVar20 + !bVar15) {
                                        bVar15 = CARRY8((ulong)param_4,(long)iVar13);
                                        uVar22 = (long)param_4 + (long)iVar13;
                                        uVar20 = 0;
                                        if (!bVar15 || uVar22 == 0) {
                                          uVar20 = uVar23;
                                        }
                                        if (bVar15) {
                                          uVar22 = 0xffffffffffffffff;
                                        }
                                        if (!CARRY8(uVar22,~uVar20) &&
                                            !CARRY8(uVar22 + ~uVar20,(ulong)bVar15) ||
                                            uVar22 == uVar20 + !bVar15) {
                                          bVar15 = (undefined4 *)0xfffffffffffffffb < puVar18;
                                          puVar9 = puVar18 + 1;
                                          uVar22 = 0;
                                          if (!bVar15 || puVar9 == (undefined4 *)0x0) {
                                            uVar22 = uVar23;
                                          }
                                          if (bVar15) {
                                            puVar9 = (undefined4 *)0xffffffffffffffff;
                                          }
                                          if (!CARRY8((ulong)puVar9,~uVar22) &&
                                              !CARRY8((long)puVar9 + ~uVar22,(ulong)bVar15) ||
                                              puVar9 == (undefined4 *)(uVar22 + !bVar15)) {
                                            puVar9 = puVar18;
                                            if (((ulong)puVar18 & (uVar23 ^ 0xffffffffffffffff)) !=
                                                0) {
                                              puVar9 = (undefined4 *)0x0;
                                            }
                                            bVar15 = (undefined4 *)0xfffffffffffffffb < puVar8;
                                            puVar10 = puVar18 + 0x23;
                                            uVar22 = 0;
                                            if (!bVar15 || puVar10 == (undefined4 *)0x0) {
                                              uVar22 = *(ulong *)(lVar14 + 8);
                                            }
                                            if (bVar15) {
                                              puVar10 = (undefined4 *)0xffffffffffffffff;
                                            }
                                            if (!CARRY8((ulong)puVar10,~uVar22) &&
                                                !CARRY8((long)puVar10 + ~uVar22,(ulong)bVar15) ||
                                                puVar10 == (undefined4 *)(uVar22 + !bVar15)) {
                                              if (((ulong)puVar8 &
                                                  (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) !=
                                                  0) {
                                                puVar8 = (undefined4 *)0x0;
                                              }
                                              uVar12 = *puVar8;
                                              bVar15 = (int *)0xfffffffffffffffb < piVar3;
                                              puVar8 = puVar18 + 0x24;
                                              uVar22 = 0;
                                              if (!bVar15 || puVar8 == (undefined4 *)0x0) {
                                                uVar22 = *(ulong *)(lVar14 + 8);
                                              }
                                              if (bVar15) {
                                                puVar8 = (undefined4 *)0xffffffffffffffff;
                                              }
                                              if (!CARRY8((ulong)puVar8,~uVar22) &&
                                                  !CARRY8((long)puVar8 + ~uVar22,(ulong)bVar15) ||
                                                  puVar8 == (undefined4 *)(uVar22 + !bVar15)) {
                                                if (((ulong)piVar3 &
                                                    (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff))
                                                    != 0) {
                                                  piVar3 = (int *)0x0;
                                                }
                                                iVar13 = *piVar3;
                                                bVar15 = (undefined4 *)0xfffffffffffffffb < param_4;
                                                puVar8 = param_4 + 1;
                                                uVar22 = 0;
                                                if (!bVar15 || puVar8 == (undefined4 *)0x0) {
                                                  uVar22 = *(ulong *)(lVar14 + 8);
                                                }
                                                if (bVar15) {
                                                  puVar8 = (undefined4 *)0xffffffffffffffff;
                                                }
                                                if (!CARRY8((ulong)puVar8,~uVar22) &&
                                                    !CARRY8((long)puVar8 + ~uVar22,(ulong)bVar15) ||
                                                    puVar8 == (undefined4 *)(uVar22 + !bVar15)) {
                                                  lVar14 = sp_el0;
                                                  puVar8 = param_4;
                                                  if (((ulong)param_4 &
                                                      (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff))
                                                      != 0) {
                                                    puVar8 = (undefined4 *)0x0;
                                                  }
                                                  *puVar8 = *puVar9;
                                                  bVar15 = (undefined4 *)0xfffffffffffffffb < puVar5
                                                  ;
                                                  puVar8 = param_4 + 0x22;
                                                  uVar22 = 0;
                                                  if (!bVar15 || puVar8 == (undefined4 *)0x0) {
                                                    uVar22 = *(ulong *)(lVar14 + 8);
                                                  }
                                                  if (bVar15) {
                                                    puVar8 = (undefined4 *)0xffffffffffffffff;
                                                  }
                                                  if (!CARRY8((ulong)puVar8,~uVar22) &&
                                                      !CARRY8((long)puVar8 + ~uVar22,(ulong)bVar15)
                                                      || puVar8 == (undefined4 *)(uVar22 + !bVar15))
                                                  {
                                                    if (((ulong)puVar5 &
                                                        (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff
                                                        )) != 0) {
                                                      puVar5 = (undefined4 *)0x0;
                                                    }
                                                    *puVar5 = uVar12;
                                                    bVar15 = (int *)0xfffffffffffffffb < piVar6;
                                                    puVar8 = param_4 + 0x23;
                                                    uVar22 = 0;
                                                    if (!bVar15 || puVar8 == (undefined4 *)0x0) {
                                                      uVar22 = *(ulong *)(lVar14 + 8);
                                                    }
                                                    if (bVar15) {
                                                      puVar8 = (undefined4 *)0xffffffffffffffff;
                                                    }
                                                    if (!CARRY8((ulong)puVar8,~uVar22) &&
                                                        !CARRY8((long)puVar8 + ~uVar22,(ulong)bVar15
                                                               ) ||
                                                        puVar8 == (undefined4 *)(uVar22 + !bVar15))
                                                    {
                                                      if (((ulong)piVar6 &
                                                          (*(ulong *)(lVar14 + 8) ^
                                                          0xffffffffffffffff)) != 0) {
                                                        piVar6 = (int *)0x0;
                                                      }
                                                      *piVar6 = iVar13;
                                                      if (iVar13 != 0) {
                                                        uVar22 = *(ulong *)(lVar14 + 8);
                                                        iVar2 = uVar1 - 0x90;
                                                        if (iVar13 * 0x80 < (int)(uVar1 - 0x90)) {
                                                          iVar2 = iVar13 * 0x80;
                                                        }
                                                        puVar18 = puVar18 + 0x24;
                                                        uVar21 = (ulong)iVar2;
                                                        bVar15 = CARRY8((ulong)puVar18,uVar21);
                                                        uVar20 = (long)puVar18 + uVar21;
                                                        uVar23 = 0;
                                                        if (!bVar15 || uVar20 == 0) {
                                                          uVar23 = uVar22;
                                                        }
                                                        if (bVar15) {
                                                          uVar20 = 0xffffffffffffffff;
                                                        }
                                                        if (!CARRY8(uVar20,~uVar23) &&
                                                            !CARRY8(uVar20 + ~uVar23,(ulong)bVar15)
                                                            || uVar20 == uVar23 + !bVar15) {
                                                          param_4 = param_4 + 0x23;
                                                          bVar15 = CARRY8((ulong)param_4,uVar21);
                                                          uVar20 = (long)param_4 + uVar21;
                                                          uVar23 = 0;
                                                          if (!bVar15 || uVar20 == 0) {
                                                            uVar23 = uVar22;
                                                          }
                                                          if (bVar15) {
                                                            uVar20 = 0xffffffffffffffff;
                                                          }
                                                          if (!CARRY8(uVar20,~uVar23) &&
                                                              !CARRY8(uVar20 + ~uVar23,(ulong)bVar15
                                                                     ) || uVar20 == uVar23 + !bVar15
                                                             ) {
                                                            if (((ulong)param_4 &
                                                                (uVar22 ^ 0xffffffffffffffff)) != 0)
                                                            {
                                                              param_4 = (undefined4 *)0x0;
                                                            }
                                                            if (((ulong)puVar18 &
                                                                (*(ulong *)(lVar14 + 8) ^
                                                                0xffffffffffffffff)) != 0) {
                                                              puVar18 = (undefined4 *)0x0;
                                                            }
                                                            uVar21 = FUN_ffffff800826f900
                                                                               (param_4,puVar18);
                                                          }
                                                        }
                                                        if (uVar21 != 0) {
                                                          return 0xfffffff2;
                                                        }
                                                      }
                                                      return 0;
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
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

