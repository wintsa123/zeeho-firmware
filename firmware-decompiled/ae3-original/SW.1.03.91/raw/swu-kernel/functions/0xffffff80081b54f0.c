// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b54f0
// address: 0xffffff80081b54f0
// body: available
// range: 0xffffff80081b54f0-0xffffff80081b58db inclusive
// range: 0xffffff80081b58e0-0xffffff80081b590b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081b54f0(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  uVar7 = *(ulong *)(lVar6 + 8);
  bVar5 = (undefined4 *)0xffffffffffffffab < param_1;
  puVar3 = param_1 + 0x15;
  uVar2 = 0;
  if (!bVar5 || puVar3 == (undefined4 *)0x0) {
    uVar2 = uVar7;
  }
  if (bVar5) {
    puVar3 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
      puVar3 == (undefined4 *)(uVar2 + !bVar5)) {
    bVar5 = (undefined4 *)0xfffffffffffffffb < param_1;
    puVar3 = param_1 + 1;
    uVar2 = 0;
    if (!bVar5 || puVar3 == (undefined4 *)0x0) {
      uVar2 = uVar7;
    }
    if (bVar5) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
        puVar3 == (undefined4 *)(uVar2 + !bVar5)) {
      puVar3 = param_1;
      if (((ulong)param_1 & (uVar7 ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (undefined4 *)0x0;
      }
      *puVar3 = (int)*param_2;
      puVar3 = param_1 + 1;
      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar3;
      puVar4 = param_1 + 2;
      uVar2 = 0;
      if (!bVar5 || puVar4 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar6 + 8);
      }
      if (bVar5) {
        puVar4 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar5) ||
          puVar4 == (undefined4 *)(uVar2 + !bVar5)) {
        if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined4 *)0x0;
        }
        *puVar3 = (int)param_2[1];
        puVar1 = (undefined8 *)(param_1 + 2);
        bVar5 = (undefined8 *)0xfffffffffffffff7 < puVar1;
        puVar3 = param_1 + 4;
        uVar2 = 0;
        if (!bVar5 || puVar3 == (undefined4 *)0x0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar5) {
          puVar3 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
            puVar3 == (undefined4 *)(uVar2 + !bVar5)) {
          if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar1 = (undefined8 *)0x0;
          }
          *puVar1 = param_2[2];
          puVar1 = (undefined8 *)(param_1 + 4);
          bVar5 = (undefined8 *)0xfffffffffffffff7 < puVar1;
          puVar3 = param_1 + 6;
          uVar2 = 0;
          if (!bVar5 || puVar3 == (undefined4 *)0x0) {
            uVar2 = *(ulong *)(lVar6 + 8);
          }
          if (bVar5) {
            puVar3 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
              puVar3 == (undefined4 *)(uVar2 + !bVar5)) {
            if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (undefined8 *)0x0;
            }
            *puVar1 = param_2[3];
            puVar1 = (undefined8 *)(param_1 + 6);
            bVar5 = (undefined8 *)0xfffffffffffffff7 < puVar1;
            puVar3 = param_1 + 8;
            uVar2 = 0;
            if (!bVar5 || puVar3 == (undefined4 *)0x0) {
              uVar2 = *(ulong *)(lVar6 + 8);
            }
            if (bVar5) {
              puVar3 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
                puVar3 == (undefined4 *)(uVar2 + !bVar5)) {
              lVar6 = sp_el0;
              if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar1 = (undefined8 *)0x0;
              }
              *puVar1 = param_2[4];
              puVar1 = (undefined8 *)(param_1 + 8);
              bVar5 = (undefined8 *)0xfffffffffffffff7 < puVar1;
              puVar3 = param_1 + 10;
              uVar2 = 0;
              if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                uVar2 = *(ulong *)(lVar6 + 8);
              }
              if (bVar5) {
                puVar3 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
                  puVar3 == (undefined4 *)(uVar2 + !bVar5)) {
                if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar1 = (undefined8 *)0x0;
                }
                *puVar1 = param_2[5];
                puVar1 = (undefined8 *)(param_1 + 10);
                bVar5 = (undefined8 *)0xfffffffffffffff7 < puVar1;
                puVar3 = param_1 + 0xc;
                uVar2 = 0;
                if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                  uVar2 = *(ulong *)(lVar6 + 8);
                }
                if (bVar5) {
                  puVar3 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
                    puVar3 == (undefined4 *)(uVar2 + !bVar5)) {
                  if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar1 = (undefined8 *)0x0;
                  }
                  *puVar1 = param_2[6];
                  puVar3 = param_1 + 0xe;
                  bVar5 = (undefined4 *)0xfffffffffffffffb < puVar3;
                  puVar4 = param_1 + 0xf;
                  uVar2 = 0;
                  if (!bVar5 || puVar4 == (undefined4 *)0x0) {
                    uVar2 = *(ulong *)(lVar6 + 8);
                  }
                  if (bVar5) {
                    puVar4 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar5)
                      || puVar4 == (undefined4 *)(uVar2 + !bVar5)) {
                    if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar3 = (undefined4 *)0x0;
                    }
                    *puVar3 = (int)param_2[8];
                    puVar3 = param_1 + 0xc;
                    bVar5 = (undefined4 *)0xfffffffffffffffb < puVar3;
                    puVar4 = param_1 + 0xd;
                    uVar2 = 0;
                    if (!bVar5 || puVar4 == (undefined4 *)0x0) {
                      uVar2 = *(ulong *)(lVar6 + 8);
                    }
                    if (bVar5) {
                      puVar4 = (undefined4 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar5)
                        || puVar4 == (undefined4 *)(uVar2 + !bVar5)) {
                      if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar3 = (undefined4 *)0x0;
                      }
                      *puVar3 = *(undefined4 *)(param_2 + 7);
                      puVar3 = param_1 + 0xd;
                      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar3;
                      puVar4 = param_1 + 0xe;
                      uVar2 = 0;
                      if (!bVar5 || puVar4 == (undefined4 *)0x0) {
                        uVar2 = *(ulong *)(lVar6 + 8);
                      }
                      if (bVar5) {
                        puVar4 = (undefined4 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar4,~uVar2) &&
                          !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar5) ||
                          puVar4 == (undefined4 *)(uVar2 + !bVar5)) {
                        lVar6 = sp_el0;
                        if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar3 = (undefined4 *)0x0;
                        }
                        *puVar3 = *(undefined4 *)((long)param_2 + 0x3c);
                        puVar3 = param_1 + 0xf;
                        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar3;
                        puVar4 = param_1 + 0x10;
                        uVar2 = 0;
                        if (!bVar5 || puVar4 == (undefined4 *)0x0) {
                          uVar2 = *(ulong *)(lVar6 + 8);
                        }
                        if (bVar5) {
                          puVar4 = (undefined4 *)0xffffffffffffffff;
                        }
                        if (!CARRY8((ulong)puVar4,~uVar2) &&
                            !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar5) ||
                            puVar4 == (undefined4 *)(uVar2 + !bVar5)) {
                          if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                            puVar3 = (undefined4 *)0x0;
                          }
                          *puVar3 = (int)param_2[9];
                          puVar3 = param_1 + 0x10;
                          bVar5 = (undefined4 *)0xfffffffffffffffb < puVar3;
                          puVar4 = param_1 + 0x11;
                          uVar2 = 0;
                          if (!bVar5 || puVar4 == (undefined4 *)0x0) {
                            uVar2 = *(ulong *)(lVar6 + 8);
                          }
                          if (bVar5) {
                            puVar4 = (undefined4 *)0xffffffffffffffff;
                          }
                          if (!CARRY8((ulong)puVar4,~uVar2) &&
                              !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar5) ||
                              puVar4 == (undefined4 *)(uVar2 + !bVar5)) {
                            if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0)
                            {
                              puVar3 = (undefined4 *)0x0;
                            }
                            *puVar3 = (int)param_2[10];
                            puVar3 = param_1 + 0x11;
                            bVar5 = (undefined4 *)0xffffffffffffffef < puVar3;
                            param_1 = param_1 + 0x15;
                            uVar2 = 0;
                            if (!bVar5 || param_1 == (undefined4 *)0x0) {
                              uVar2 = *(ulong *)(lVar6 + 8);
                            }
                            if (bVar5) {
                              param_1 = (undefined4 *)0xffffffffffffffff;
                            }
                            if (!CARRY8((ulong)param_1,~uVar2) &&
                                !CARRY8((long)param_1 + ~uVar2,(ulong)bVar5) ||
                                param_1 == (undefined4 *)(uVar2 + !bVar5)) {
                              if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                puVar3 = (undefined4 *)0x0;
                              }
                              lVar6 = FUN_ffffff800826f5a0(puVar3,0x10);
                              if (lVar6 == 0) {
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
  return 0xfffffff2;
}

