// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008498f10
// address: 0xffffff8008498f10
// body: available
// range: 0xffffff8008498f10-0xffffff8008498fc3 inclusive
// range: 0xffffff8008498fc8-0xffffff8008499377 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008498f10(undefined8 param_1,undefined4 *param_2,char param_3)

{
  uint *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if (param_3 != '\0') {
    lVar5 = sp_el0;
    puVar1 = param_2 + 0xc;
    bVar6 = (uint *)0xfffffffffffffffb < puVar1;
    puVar3 = param_2 + 0xd;
    uVar8 = 0;
    if (!bVar6 || puVar3 == (undefined4 *)0x0) {
      uVar8 = *(ulong *)(lVar5 + 8);
    }
    if (bVar6) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar8) || CARRY8((long)puVar3 + ~uVar8,(ulong)bVar6)) &&
        puVar3 != (undefined4 *)(uVar8 + !bVar6)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (uint *)0x0;
    }
    local_40 = (ulong)*puVar1 << 0x20;
  }
  uVar8 = FUN_ffffff8008497298(param_1,&local_98);
  if ((int)uVar8 < 0) {
    return uVar8;
  }
  lVar5 = sp_el0;
  bVar6 = (undefined4 *)0xffffffffffffff93 < param_2;
  puVar3 = param_2 + 0x1b;
  uVar2 = 0;
  if (!bVar6 || puVar3 == (undefined4 *)0x0) {
    uVar2 = *(ulong *)(lVar5 + 8);
  }
  if (bVar6) {
    puVar3 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6) ||
      puVar3 == (undefined4 *)(uVar2 + !bVar6)) {
    puVar3 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    lVar9 = FUN_ffffff800826f5a0(puVar3,0x6c);
    if (lVar9 == 0) {
      bVar6 = (undefined4 *)0xfffffffffffffffb < param_2;
      puVar3 = param_2 + 1;
      uVar2 = 0;
      if (!bVar6 || puVar3 == (undefined4 *)0x0) {
        uVar2 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        puVar3 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar6) ||
          puVar3 == (undefined4 *)(uVar2 + !bVar6)) {
        puVar3 = param_2;
        if (((ulong)param_2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined4 *)0x0;
        }
        *puVar3 = (undefined4)local_98;
        iVar7 = FUN_ffffff80080b3398(&uStack_90,param_2 + 1);
        if ((iVar7 == 0) && (iVar7 = FUN_ffffff80080b3398(&uStack_80,param_2 + 3), iVar7 == 0)) {
          puVar3 = param_2 + 5;
          bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
          puVar4 = param_2 + 6;
          uVar2 = 0;
          if (!bVar6 || puVar4 == (undefined4 *)0x0) {
            uVar2 = *(ulong *)(lVar5 + 8);
          }
          if (bVar6) {
            puVar4 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6) ||
              puVar4 == (undefined4 *)(uVar2 + !bVar6)) {
            if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (undefined4 *)0x0;
            }
            *puVar3 = (int)local_70;
            puVar3 = param_2 + 6;
            bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
            puVar4 = param_2 + 7;
            uVar2 = 0;
            if (!bVar6 || puVar4 == (undefined4 *)0x0) {
              uVar2 = *(ulong *)(lVar5 + 8);
            }
            if (bVar6) {
              puVar4 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6) ||
                puVar4 == (undefined4 *)(uVar2 + !bVar6)) {
              lVar5 = sp_el0;
              if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar3 = (undefined4 *)0x0;
              }
              *puVar3 = (int)local_68;
              puVar3 = param_2 + 7;
              bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
              puVar4 = param_2 + 8;
              uVar2 = 0;
              if (!bVar6 || puVar4 == (undefined4 *)0x0) {
                uVar2 = *(ulong *)(lVar5 + 8);
              }
              if (bVar6) {
                puVar4 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6) ||
                  puVar4 == (undefined4 *)(uVar2 + !bVar6)) {
                if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar3 = (undefined4 *)0x0;
                }
                *puVar3 = (int)local_60;
                puVar3 = param_2 + 8;
                bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                puVar4 = param_2 + 9;
                uVar2 = 0;
                if (!bVar6 || puVar4 == (undefined4 *)0x0) {
                  uVar2 = *(ulong *)(lVar5 + 8);
                }
                if (bVar6) {
                  puVar4 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6) ||
                    puVar4 == (undefined4 *)(uVar2 + !bVar6)) {
                  if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar3 = (undefined4 *)0x0;
                  }
                  *puVar3 = (int)local_58;
                  puVar3 = param_2 + 9;
                  bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                  puVar4 = param_2 + 10;
                  uVar2 = 0;
                  if (!bVar6 || puVar4 == (undefined4 *)0x0) {
                    uVar2 = *(ulong *)(lVar5 + 8);
                  }
                  if (bVar6) {
                    puVar4 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6)
                      || puVar4 == (undefined4 *)(uVar2 + !bVar6)) {
                    if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar3 = (undefined4 *)0x0;
                    }
                    *puVar3 = (int)local_50;
                    puVar3 = param_2 + 10;
                    bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                    puVar4 = param_2 + 0xb;
                    uVar2 = 0;
                    if (!bVar6 || puVar4 == (undefined4 *)0x0) {
                      uVar2 = *(ulong *)(lVar5 + 8);
                    }
                    if (bVar6) {
                      puVar4 = (undefined4 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6)
                        || puVar4 == (undefined4 *)(uVar2 + !bVar6)) {
                      if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar3 = (undefined4 *)0x0;
                      }
                      *puVar3 = (int)local_48;
                      puVar3 = param_2 + 0xb;
                      bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                      puVar4 = param_2 + 0xc;
                      uVar2 = 0;
                      if (!bVar6 || puVar4 == (undefined4 *)0x0) {
                        uVar2 = *(ulong *)(lVar5 + 8);
                      }
                      if (bVar6) {
                        puVar4 = (undefined4 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar4,~uVar2) &&
                          !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6) ||
                          puVar4 == (undefined4 *)(uVar2 + !bVar6)) {
                        lVar5 = sp_el0;
                        if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar3 = (undefined4 *)0x0;
                        }
                        *puVar3 = (undefined4)local_40;
                        puVar3 = param_2 + 0xc;
                        bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                        puVar4 = param_2 + 0xd;
                        uVar2 = 0;
                        if (!bVar6 || puVar4 == (undefined4 *)0x0) {
                          uVar2 = *(ulong *)(lVar5 + 8);
                        }
                        if (bVar6) {
                          puVar4 = (undefined4 *)0xffffffffffffffff;
                        }
                        if (!CARRY8((ulong)puVar4,~uVar2) &&
                            !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar6) ||
                            puVar4 == (undefined4 *)(uVar2 + !bVar6)) {
                          if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
                            puVar3 = (undefined4 *)0x0;
                          }
                          *puVar3 = local_40._4_4_;
                          iVar7 = FUN_ffffff80080b3398(&local_38,param_2 + 0xd);
                          if ((iVar7 == 0) &&
                             (iVar7 = FUN_ffffff80080b3398(&local_28,param_2 + 0xf), iVar7 == 0)) {
                            puVar3 = param_2 + 0x11;
                            bVar6 = (undefined4 *)0xfffffffffffffffb < puVar3;
                            param_2 = param_2 + 0x12;
                            uVar2 = 0;
                            if (!bVar6 || param_2 == (undefined4 *)0x0) {
                              uVar2 = *(ulong *)(lVar5 + 8);
                            }
                            if (bVar6) {
                              param_2 = (undefined4 *)0xffffffffffffffff;
                            }
                            if (!CARRY8((ulong)param_2,~uVar2) &&
                                !CARRY8((long)param_2 + ~uVar2,(ulong)bVar6) ||
                                param_2 == (undefined4 *)(uVar2 + !bVar6)) {
                              if (((ulong)puVar3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) !=
                                  0) {
                                puVar3 = (undefined4 *)0x0;
                              }
                              *puVar3 = (undefined4)local_18;
                              return uVar8 & 0xffffffff;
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

