// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff80081b66f0
// address: 0xffffff80081b66f0
// body: available
// range: 0xffffff80081b66f0-0xffffff80081b6763 inclusive
// range: 0xffffff80081b6768-0xffffff80081b6d8b inclusive
// range: 0xffffff80081b6d90-0xffffff80081b6dab inclusive
// range: 0xffffff80081b6db0-0xffffff80081b6dcb inclusive
// range: 0xffffff80081b6dd0-0xffffff80081b6ddb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80081b6d88) */

long FUN_ffffff80081b66f0(undefined4 param_1,int param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined8 uVar15;
  undefined2 local_20;
  undefined2 local_1e;
  long local_18;
  long local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  switch(param_2) {
  case 5:
  case 6:
  case 7:
    puVar14 = (undefined2 *)(ulong)param_3;
    iVar9 = FUN_ffffff80081b4730(&local_20,puVar14);
    lVar10 = (long)iVar9;
    if (lVar10 == 0) {
      lVar11 = sp_el0;
      uVar15 = *(undefined8 *)(lVar11 + 8);
      *(undefined8 *)(lVar11 + 8) = 0xffffffffffffffff;
      FUN_ffffff800826f480(4,lVar11);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      lVar10 = FUN_ffffff800816e758(param_1,param_2,&local_20);
      *(undefined8 *)(lVar11 + 8) = uVar15;
      FUN_ffffff800826f480(4,lVar11);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      if (param_2 == 5 && lVar10 == 0) {
        if (local_18 < 0x80000000) {
          if (0x7fffffff < local_10) {
            local_10 = 0x7fffffff;
          }
          lVar10 = sp_el0;
          uVar12 = *(ulong *)(lVar10 + 8);
          bVar8 = (undefined2 *)0xffffffffffffffef < puVar14;
          puVar13 = puVar14 + 8;
          uVar5 = 0;
          if (!bVar8 || puVar13 == (undefined2 *)0x0) {
            uVar5 = uVar12;
          }
          if (bVar8) {
            puVar13 = (undefined2 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar13,~uVar5) || CARRY8((long)puVar13 + ~uVar5,(ulong)bVar8)) &&
              puVar13 != (undefined2 *)(uVar5 + !bVar8)) {
            return -0xe;
          }
          bVar8 = (undefined2 *)0xfffffffffffffffd < puVar14;
          puVar13 = puVar14 + 1;
          uVar5 = 0;
          if (!bVar8 || puVar13 == (undefined2 *)0x0) {
            uVar5 = uVar12;
          }
          if (bVar8) {
            puVar13 = (undefined2 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar13,~uVar5) || CARRY8((long)puVar13 + ~uVar5,(ulong)bVar8)) &&
              puVar13 != (undefined2 *)(uVar5 + !bVar8)) {
            return -0xe;
          }
          puVar13 = puVar14;
          if (((ulong)puVar14 & (uVar12 ^ 0xffffffffffffffff)) != 0) {
            puVar13 = (undefined2 *)0x0;
          }
          *puVar13 = local_20;
          puVar13 = puVar14 + 1;
          bVar8 = (undefined2 *)0xfffffffffffffffd < puVar13;
          puVar7 = puVar14 + 2;
          uVar5 = 0;
          if (!bVar8 || puVar7 == (undefined2 *)0x0) {
            uVar5 = *(ulong *)(lVar10 + 8);
          }
          if (bVar8) {
            puVar7 = (undefined2 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar7,~uVar5) || CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8)) &&
              puVar7 != (undefined2 *)(uVar5 + !bVar8)) {
            return -0xe;
          }
          if (((ulong)puVar13 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar13 = (undefined2 *)0x0;
          }
          *puVar13 = local_1e;
          puVar6 = (undefined4 *)(puVar14 + 2);
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar6;
          puVar13 = puVar14 + 4;
          uVar5 = 0;
          if (!bVar8 || puVar13 == (undefined2 *)0x0) {
            uVar5 = *(ulong *)(lVar10 + 8);
          }
          if (bVar8) {
            puVar13 = (undefined2 *)0xffffffffffffffff;
          }
          if (!((CARRY8((ulong)puVar13,~uVar5) || CARRY8((long)puVar13 + ~uVar5,(ulong)bVar8)) &&
               puVar13 != (undefined2 *)(uVar5 + !bVar8))) {
            if (((ulong)puVar6 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar6 = (undefined4 *)0x0;
            }
            *puVar6 = (int)local_18;
            puVar6 = (undefined4 *)(puVar14 + 4);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar6;
            puVar13 = puVar14 + 6;
            uVar5 = 0;
            if (!bVar8 || puVar13 == (undefined2 *)0x0) {
              uVar5 = *(ulong *)(lVar10 + 8);
            }
            if (bVar8) {
              puVar13 = (undefined2 *)0xffffffffffffffff;
            }
            if (!((CARRY8((ulong)puVar13,~uVar5) || CARRY8((long)puVar13 + ~uVar5,(ulong)bVar8)) &&
                 puVar13 != (undefined2 *)(uVar5 + !bVar8))) {
              if (((ulong)puVar6 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar6 = (undefined4 *)0x0;
              }
              *puVar6 = (int)local_10;
              puVar6 = (undefined4 *)(puVar14 + 6);
              bVar8 = (undefined4 *)0xfffffffffffffffb < puVar6;
              puVar14 = puVar14 + 8;
              uVar5 = 0;
              if (!bVar8 || puVar14 == (undefined2 *)0x0) {
                uVar5 = *(ulong *)(lVar10 + 8);
              }
              if (bVar8) {
                puVar14 = (undefined2 *)0xffffffffffffffff;
              }
              if (!((CARRY8((ulong)puVar14,~uVar5) || CARRY8((long)puVar14 + ~uVar5,(ulong)bVar8))
                   && puVar14 != (undefined2 *)(uVar5 + !bVar8))) {
                lVar10 = sp_el0;
                if (((ulong)puVar6 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar6 = (undefined4 *)0x0;
                }
                *puVar6 = local_8;
                return 0;
              }
              return -0xe;
            }
            return -0xe;
          }
          return -0xe;
        }
        lVar10 = -0x4b;
      }
    }
    break;
  default:
    lVar10 = FUN_ffffff800816e758(param_1,param_2,param_3);
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x24:
  case 0x25:
  case 0x26:
    lVar10 = sp_el0;
    uVar12 = *(ulong *)(lVar10 + 8);
    puVar13 = (undefined2 *)(ulong)param_3;
    bVar8 = (undefined2 *)0xffffffffffffffdf < puVar13;
    puVar14 = puVar13 + 0x10;
    uVar5 = 0;
    if (!bVar8 || puVar14 == (undefined2 *)0x0) {
      uVar5 = uVar12;
    }
    if (bVar8) {
      puVar14 = (undefined2 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar14,~uVar5) && !CARRY8((long)puVar14 + ~uVar5,(ulong)bVar8) ||
        puVar14 == (undefined2 *)(uVar5 + !bVar8)) {
      bVar8 = (undefined2 *)0xfffffffffffffffd < puVar13;
      puVar14 = puVar13 + 1;
      uVar5 = 0;
      if (!bVar8 || puVar14 == (undefined2 *)0x0) {
        uVar5 = uVar12;
      }
      if (bVar8) {
        puVar14 = (undefined2 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar14,~uVar5) && !CARRY8((long)puVar14 + ~uVar5,(ulong)bVar8) ||
          puVar14 == (undefined2 *)(uVar5 + !bVar8)) {
        puVar14 = puVar13;
        if (((ulong)puVar13 & (uVar12 ^ 0xffffffffffffffff)) != 0) {
          puVar14 = (undefined2 *)0x0;
        }
        local_20 = *puVar14;
        puVar14 = puVar13 + 1;
        bVar8 = (undefined2 *)0xfffffffffffffffd < puVar14;
        puVar7 = puVar13 + 2;
        uVar5 = 0;
        if (!bVar8 || puVar7 == (undefined2 *)0x0) {
          uVar5 = *(ulong *)(lVar10 + 8);
        }
        if (bVar8) {
          puVar7 = (undefined2 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8) ||
            puVar7 == (undefined2 *)(uVar5 + !bVar8)) {
          puVar7 = puVar14;
          if (((ulong)puVar14 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar7 = (undefined2 *)0x0;
          }
          local_1e = *puVar7;
          puVar4 = (undefined8 *)(puVar13 + 4);
          bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar4;
          puVar7 = puVar13 + 8;
          uVar5 = 0;
          if (!bVar8 || puVar7 == (undefined2 *)0x0) {
            uVar5 = *(ulong *)(lVar10 + 8);
          }
          if (bVar8) {
            puVar7 = (undefined2 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8) ||
              puVar7 == (undefined2 *)(uVar5 + !bVar8)) {
            puVar1 = puVar4;
            if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (undefined8 *)0x0;
            }
            local_18 = *puVar1;
            puVar1 = (undefined8 *)(puVar13 + 8);
            bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar1;
            puVar7 = puVar13 + 0xc;
            uVar5 = 0;
            if (!bVar8 || puVar7 == (undefined2 *)0x0) {
              uVar5 = *(ulong *)(lVar10 + 8);
            }
            if (bVar8) {
              puVar7 = (undefined2 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8) ||
                puVar7 == (undefined2 *)(uVar5 + !bVar8)) {
              puVar2 = puVar1;
              if (((ulong)puVar1 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined8 *)0x0;
              }
              local_10 = *puVar2;
              puVar6 = (undefined4 *)(puVar13 + 0xc);
              bVar8 = (undefined4 *)0xfffffffffffffffb < puVar6;
              puVar7 = puVar13 + 0xe;
              uVar5 = 0;
              if (!bVar8 || puVar7 == (undefined2 *)0x0) {
                uVar5 = *(ulong *)(lVar10 + 8);
              }
              if (bVar8) {
                puVar7 = (undefined2 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8) ||
                  puVar7 == (undefined2 *)(uVar5 + !bVar8)) {
                lVar10 = sp_el0;
                puVar3 = puVar6;
                if (((ulong)puVar6 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar3 = (undefined4 *)0x0;
                }
                local_8 = *puVar3;
                uVar15 = *(undefined8 *)(lVar10 + 8);
                *(undefined8 *)(lVar10 + 8) = 0xffffffffffffffff;
                FUN_ffffff800826f480(4);
                DataSynchronizationBarrier(1,3,0);
                InstructionSynchronizationBarrier();
                if (param_2 == 0xd) {
                  bVar8 = false;
                  param_2 = 6;
                }
                else if (param_2 == 0xe) {
                  bVar8 = false;
                  param_2 = 7;
                }
                else if (param_2 == 0xc) {
                  bVar8 = true;
                  param_2 = 5;
                }
                else {
                  bVar8 = param_2 == 0x24;
                }
                lVar11 = FUN_ffffff800816e758(param_1,param_2,&local_20);
                lVar10 = sp_el0;
                *(undefined8 *)(lVar10 + 8) = uVar15;
                FUN_ffffff800826f480(4,lVar10);
                DataSynchronizationBarrier(1,3,0);
                InstructionSynchronizationBarrier();
                if (!(bool)(bVar8 & lVar11 == 0)) {
                  return lVar11;
                }
                lVar10 = sp_el0;
                uVar12 = *(ulong *)(lVar10 + 8);
                bVar8 = (undefined2 *)0xffffffffffffffdf < puVar13;
                puVar7 = puVar13 + 0x10;
                uVar5 = 0;
                if (!bVar8 || puVar7 == (undefined2 *)0x0) {
                  uVar5 = uVar12;
                }
                if (bVar8) {
                  puVar7 = (undefined2 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8) ||
                    puVar7 == (undefined2 *)(uVar5 + !bVar8)) {
                  bVar8 = (undefined2 *)0xfffffffffffffffd < puVar13;
                  puVar7 = puVar13 + 1;
                  uVar5 = 0;
                  if (!bVar8 || puVar7 == (undefined2 *)0x0) {
                    uVar5 = uVar12;
                  }
                  if (bVar8) {
                    puVar7 = (undefined2 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8)
                      || puVar7 == (undefined2 *)(uVar5 + !bVar8)) {
                    puVar7 = puVar13;
                    if (((ulong)puVar13 & (uVar12 ^ 0xffffffffffffffff)) != 0) {
                      puVar7 = (undefined2 *)0x0;
                    }
                    *puVar7 = local_20;
                    bVar8 = (undefined2 *)0xfffffffffffffffd < puVar14;
                    puVar7 = puVar13 + 2;
                    uVar5 = 0;
                    if (!bVar8 || puVar7 == (undefined2 *)0x0) {
                      uVar5 = *(ulong *)(lVar10 + 8);
                    }
                    if (bVar8) {
                      puVar7 = (undefined2 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar8)
                        || puVar7 == (undefined2 *)(uVar5 + !bVar8)) {
                      if (((ulong)puVar14 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar14 = (undefined2 *)0x0;
                      }
                      *puVar14 = local_1e;
                      bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar4;
                      puVar14 = puVar13 + 8;
                      uVar5 = 0;
                      if (!bVar8 || puVar14 == (undefined2 *)0x0) {
                        uVar5 = *(ulong *)(lVar10 + 8);
                      }
                      if (bVar8) {
                        puVar14 = (undefined2 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar14,~uVar5) &&
                          !CARRY8((long)puVar14 + ~uVar5,(ulong)bVar8) ||
                          puVar14 == (undefined2 *)(uVar5 + !bVar8)) {
                        if (((ulong)puVar4 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar4 = (undefined8 *)0x0;
                        }
                        *puVar4 = local_18;
                        bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar1;
                        puVar14 = puVar13 + 0xc;
                        uVar5 = 0;
                        if (!bVar8 || puVar14 == (undefined2 *)0x0) {
                          uVar5 = *(ulong *)(lVar10 + 8);
                        }
                        if (bVar8) {
                          puVar14 = (undefined2 *)0xffffffffffffffff;
                        }
                        if (!CARRY8((ulong)puVar14,~uVar5) &&
                            !CARRY8((long)puVar14 + ~uVar5,(ulong)bVar8) ||
                            puVar14 == (undefined2 *)(uVar5 + !bVar8)) {
                          if (((ulong)puVar1 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0)
                          {
                            puVar1 = (undefined8 *)0x0;
                          }
                          *puVar1 = local_10;
                          lVar10 = sp_el0;
                          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar6;
                          puVar13 = puVar13 + 0xe;
                          uVar5 = 0;
                          if (!bVar8 || puVar13 == (undefined2 *)0x0) {
                            uVar5 = *(ulong *)(lVar10 + 8);
                          }
                          if (bVar8) {
                            puVar13 = (undefined2 *)0xffffffffffffffff;
                          }
                          if (!CARRY8((ulong)puVar13,~uVar5) &&
                              !CARRY8((long)puVar13 + ~uVar5,(ulong)bVar8) ||
                              puVar13 == (undefined2 *)(uVar5 + !bVar8)) {
                            if (((ulong)puVar6 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0
                               ) {
                              puVar6 = (undefined4 *)0x0;
                            }
                            *puVar6 = local_8;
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
    return -0xe;
  }
  return lVar10;
}

