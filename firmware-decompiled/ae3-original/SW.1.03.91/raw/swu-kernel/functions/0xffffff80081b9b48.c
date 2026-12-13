// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b9b48
// address: 0xffffff80081b9b48
// body: available
// range: 0xffffff80081b9b48-0xffffff80081b9beb inclusive
// range: 0xffffff80081b9bf0-0xffffff80081ba07f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081b9b48(undefined8 param_1,int param_2,ulong param_3)

{
  ulong *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  
  FUN_ffffff8008014090();
  uVar12 = FUN_ffffff80080b3400(0x48);
  if (uVar12 != 0) {
    if (param_2 == 0x541f) {
      lVar9 = sp_el0;
      uVar14 = *(ulong *)(lVar9 + 8);
      bVar10 = 0xffffffffffffffd3 < param_3;
      uVar15 = param_3 + 0x2c;
      uVar8 = 0;
      if (!bVar10 || uVar15 == 0) {
        uVar8 = uVar14;
      }
      if (bVar10) {
        uVar15 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
          uVar15 == uVar8 + !bVar10) {
        bVar10 = 0xffffffffffffffd3 < uVar12;
        uVar15 = uVar12 + 0x2c;
        uVar8 = 0;
        if (!bVar10 || uVar15 == 0) {
          uVar8 = uVar14;
        }
        if (bVar10) {
          uVar15 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
            uVar15 == uVar8 + !bVar10) {
          uVar15 = uVar12;
          if ((uVar12 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
            uVar15 = 0;
          }
          uVar8 = param_3;
          if ((param_3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
            uVar8 = 0;
          }
          lVar13 = FUN_ffffff800826f900(uVar15,uVar8,0x2c);
          if (lVar13 == 0) {
            puVar6 = (uint *)(param_3 + 0x2c);
            bVar10 = (uint *)0xfffffffffffffffb < puVar6;
            uVar15 = param_3 + 0x30;
            uVar8 = 0;
            if (!bVar10 || uVar15 == 0) {
              uVar8 = *(ulong *)(lVar9 + 8);
            }
            if (bVar10) {
              uVar15 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                uVar15 == uVar8 + !bVar10) {
              if (((ulong)puVar6 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar6 = (uint *)0x0;
              }
              puVar1 = (ulong *)(uVar12 + 0x30);
              bVar10 = (ulong *)0xfffffffffffffff7 < puVar1;
              uVar15 = uVar12 + 0x38;
              uVar8 = 0;
              if (!bVar10 || uVar15 == 0) {
                uVar8 = *(ulong *)(lVar9 + 8);
              }
              if (bVar10) {
                uVar15 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                  uVar15 == uVar8 + !bVar10) {
                if (((ulong)puVar1 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar1 = (ulong *)0x0;
                }
                *puVar1 = (ulong)*puVar6;
                puVar3 = (undefined2 *)(param_3 + 0x30);
                bVar10 = (undefined2 *)0xfffffffffffffffd < puVar3;
                uVar15 = param_3 + 0x32;
                uVar8 = 0;
                if (!bVar10 || uVar15 == 0) {
                  uVar8 = *(ulong *)(lVar9 + 8);
                }
                if (bVar10) {
                  uVar15 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                    uVar15 == uVar8 + !bVar10) {
                  lVar9 = sp_el0;
                  if (((ulong)puVar3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar3 = (undefined2 *)0x0;
                  }
                  puVar4 = (undefined2 *)(uVar12 + 0x38);
                  bVar10 = (undefined2 *)0xfffffffffffffffd < puVar4;
                  uVar15 = uVar12 + 0x3a;
                  uVar8 = 0;
                  if (!bVar10 || uVar15 == 0) {
                    uVar8 = *(ulong *)(lVar9 + 8);
                  }
                  if (bVar10) {
                    uVar15 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                      uVar15 == uVar8 + !bVar10) {
                    if (((ulong)puVar4 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar4 = (undefined2 *)0x0;
                    }
                    *puVar4 = *puVar3;
                    puVar2 = (undefined4 *)(param_3 + 0x34);
                    bVar10 = (undefined4 *)0xfffffffffffffffb < puVar2;
                    param_3 = param_3 + 0x38;
                    uVar15 = 0;
                    if (!bVar10 || param_3 == 0) {
                      uVar15 = *(ulong *)(lVar9 + 8);
                    }
                    if (bVar10) {
                      param_3 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(param_3,~uVar15) && !CARRY8(param_3 + ~uVar15,(ulong)bVar10) ||
                        param_3 == uVar15 + !bVar10) {
                      if (((ulong)puVar2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar2 = (undefined4 *)0x0;
                      }
                      puVar5 = (undefined4 *)(uVar12 + 0x3c);
                      bVar10 = (undefined4 *)0xfffffffffffffffb < puVar5;
                      uVar15 = uVar12 + 0x40;
                      uVar8 = 0;
                      if (!bVar10 || uVar15 == 0) {
                        uVar8 = *(ulong *)(lVar9 + 8);
                      }
                      if (bVar10) {
                        uVar15 = 0xffffffffffffffff;
                      }
                      if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                          uVar15 == uVar8 + !bVar10) {
                        if (((ulong)puVar5 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar5 = (undefined4 *)0x0;
                        }
                        *puVar5 = *puVar2;
                        puVar7 = (undefined8 *)(uVar12 + 0x40);
                        bVar10 = (undefined8 *)0xfffffffffffffff7 < puVar7;
                        uVar15 = uVar12 + 0x48;
                        uVar8 = 0;
                        if (!bVar10 || uVar15 == 0) {
                          uVar8 = *(ulong *)(lVar9 + 8);
                        }
                        if (bVar10) {
                          uVar15 = 0xffffffffffffffff;
                        }
                        if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                            uVar15 == uVar8 + !bVar10) {
                          if (((ulong)puVar7 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                            puVar7 = (undefined8 *)0x0;
                          }
                          *puVar7 = 0;
                          iVar11 = FUN_ffffff800816f790(param_1,0x541f,uVar12);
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
    else {
      iVar11 = FUN_ffffff800816f790(param_1,param_2,uVar12);
      if ((param_2 == 0x541e && iVar11 < 0) != (param_2 != 0x541e)) {
        return iVar11;
      }
      lVar9 = sp_el0;
      uVar14 = *(ulong *)(lVar9 + 8);
      bVar10 = 0xffffffffffffffd3 < uVar12;
      uVar15 = uVar12 + 0x2c;
      uVar8 = 0;
      if (!bVar10 || uVar15 == 0) {
        uVar8 = uVar14;
      }
      if (bVar10) {
        uVar15 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
          uVar15 == uVar8 + !bVar10) {
        bVar10 = 0xffffffffffffffd3 < param_3;
        uVar15 = param_3 + 0x2c;
        uVar8 = 0;
        if (!bVar10 || uVar15 == 0) {
          uVar8 = uVar14;
        }
        if (bVar10) {
          uVar15 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
            uVar15 == uVar8 + !bVar10) {
          uVar15 = param_3;
          if ((param_3 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
            uVar15 = 0;
          }
          uVar8 = uVar12;
          if ((uVar12 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
            uVar8 = 0;
          }
          lVar13 = FUN_ffffff800826f900(uVar15,uVar8,0x2c);
          if (lVar13 == 0) {
            puVar1 = (ulong *)(uVar12 + 0x30);
            bVar10 = (ulong *)0xfffffffffffffff7 < puVar1;
            uVar15 = uVar12 + 0x38;
            uVar8 = 0;
            if (!bVar10 || uVar15 == 0) {
              uVar8 = *(ulong *)(lVar9 + 8);
            }
            if (bVar10) {
              uVar15 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                uVar15 == uVar8 + !bVar10) {
              if (((ulong)puVar1 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar1 = (ulong *)0x0;
              }
              uVar15 = *puVar1;
              puVar2 = (undefined4 *)(param_3 + 0x2c);
              if (uVar15 >> 0x20 != 0) {
                uVar15 = 0xffffffff;
              }
              bVar10 = (undefined4 *)0xfffffffffffffffb < puVar2;
              uVar8 = param_3 + 0x30;
              uVar14 = 0;
              if (!bVar10 || uVar8 == 0) {
                uVar14 = *(ulong *)(lVar9 + 8);
              }
              if (bVar10) {
                uVar8 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar8,~uVar14) && !CARRY8(uVar8 + ~uVar14,(ulong)bVar10) ||
                  uVar8 == uVar14 + !bVar10) {
                if (((ulong)puVar2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar2 = (undefined4 *)0x0;
                }
                *puVar2 = (int)uVar15;
                puVar3 = (undefined2 *)(uVar12 + 0x38);
                bVar10 = (undefined2 *)0xfffffffffffffffd < puVar3;
                uVar15 = uVar12 + 0x3a;
                uVar8 = 0;
                if (!bVar10 || uVar15 == 0) {
                  uVar8 = *(ulong *)(lVar9 + 8);
                }
                if (bVar10) {
                  uVar15 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                    uVar15 == uVar8 + !bVar10) {
                  if (((ulong)puVar3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar3 = (undefined2 *)0x0;
                  }
                  puVar4 = (undefined2 *)(param_3 + 0x30);
                  bVar10 = (undefined2 *)0xfffffffffffffffd < puVar4;
                  uVar15 = param_3 + 0x32;
                  uVar8 = 0;
                  if (!bVar10 || uVar15 == 0) {
                    uVar8 = *(ulong *)(lVar9 + 8);
                  }
                  if (bVar10) {
                    uVar15 = 0xffffffffffffffff;
                  }
                  if (!CARRY8(uVar15,~uVar8) && !CARRY8(uVar15 + ~uVar8,(ulong)bVar10) ||
                      uVar15 == uVar8 + !bVar10) {
                    if (((ulong)puVar4 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar4 = (undefined2 *)0x0;
                    }
                    *puVar4 = *puVar3;
                    puVar2 = (undefined4 *)(uVar12 + 0x3c);
                    bVar10 = (undefined4 *)0xfffffffffffffffb < puVar2;
                    uVar12 = uVar12 + 0x40;
                    uVar15 = 0;
                    if (!bVar10 || uVar12 == 0) {
                      uVar15 = *(ulong *)(lVar9 + 8);
                    }
                    if (bVar10) {
                      uVar12 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar12,~uVar15) && !CARRY8(uVar12 + ~uVar15,(ulong)bVar10) ||
                        uVar12 == uVar15 + !bVar10) {
                      if (((ulong)puVar2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar2 = (undefined4 *)0x0;
                      }
                      puVar5 = (undefined4 *)(param_3 + 0x34);
                      bVar10 = (undefined4 *)0xfffffffffffffffb < puVar5;
                      param_3 = param_3 + 0x38;
                      uVar12 = 0;
                      if (!bVar10 || param_3 == 0) {
                        uVar12 = *(ulong *)(lVar9 + 8);
                      }
                      if (bVar10) {
                        param_3 = 0xffffffffffffffff;
                      }
                      if (!CARRY8(param_3,~uVar12) && !CARRY8(param_3 + ~uVar12,(ulong)bVar10) ||
                          param_3 == uVar12 + !bVar10) {
                        if (((ulong)puVar5 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar5 = (undefined4 *)0x0;
                        }
                        *puVar5 = *puVar2;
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
  return -0xe;
}

