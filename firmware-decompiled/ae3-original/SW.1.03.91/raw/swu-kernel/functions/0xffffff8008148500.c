// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008148500
// address: 0xffffff8008148500
// body: available
// range: 0xffffff8008148500-0xffffff8008148643 inclusive
// range: 0xffffff8008148648-0xffffff8008148683 inclusive
// range: 0xffffff8008148688-0xffffff80081486e3 inclusive
// range: 0xffffff80081486e8-0xffffff80081488cb inclusive
// range: 0xffffff80081488d0-0xffffff80081488db inclusive
// range: 0xffffff80081488e0-0xffffff800814896f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008148500(undefined8 *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong local_38;
  ulong *local_30;
  ulong local_8;
  
  puVar2 = param_1 + 0xd;
  FUN_ffffff8008014090();
  iVar7 = FUN_ffffff8008071b28(puVar2);
  if (iVar7 == 0) {
    FUN_ffffff8008110ab8(param_3);
    FUN_ffffff80080fe170(param_3);
    FUN_ffffff8008681d60(puVar2);
    lVar8 = param_3;
    if ((*(ulong *)(param_3 + 0x20) & 1) != 0) {
      lVar8 = *(ulong *)(param_3 + 0x20) - 1;
    }
    iVar7 = FUN_ffffff800826f530(0,lVar8);
    if (iVar7 != 0) {
      FUN_ffffff80080fe6a0(param_3);
    }
  }
  puVar18 = (ulong *)*param_1;
  if (puVar18 != (ulong *)0x0) {
    uVar1 = (param_2 >> 0x39) << 2;
    iVar7 = -0xc;
    if (param_3 != 0) {
      iVar7 = 1;
    }
    do {
      if (puVar18[0x11] != 0) {
        lVar8 = FUN_ffffff800811f170(param_3);
        if (lVar8 == 0) {
          uVar9 = *puVar18;
          local_38 = puVar18[1];
        }
        else {
          uVar9 = FUN_ffffff800813c830(param_3,puVar18);
          if (uVar9 == 0xfffffffffffffff2) goto LAB_ffffff8008148634;
          local_38 = uVar9 + 0x1000;
        }
        uVar14 = uVar1;
        if ((param_2 << 8 & 0x400000000000001) != 0) {
          uVar14 = uVar1 & 0xffffffffffffff7f;
        }
        uVar14 = param_2 << 8 | uVar14;
        local_30 = (ulong *)(*(long *)(puVar18[8] + 0x40) + (uVar9 >> 0x1e & 0x1ff) * 8);
        do {
          local_8 = uVar9 + 0x40000000 & 0xffffffffc0000000;
          uVar10 = *local_30;
          if (local_8 - 1 < local_38 - 1) {
            if (uVar10 != 0) goto LAB_ffffff8008148654;
LAB_ffffff8008148618:
            uVar9 = local_8;
          }
          else {
            if (uVar10 == 0) break;
            local_8 = local_38;
LAB_ffffff8008148654:
            if (((uint)uVar10 >> 1 & 1) == 0) {
              FUN_ffffff8008142340(local_30);
              uVar9 = local_8;
            }
            else {
              puVar17 = (ulong *)(((uVar10 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                                  (uVar9 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
              do {
                uVar10 = uVar9 + 0x200000 & 0xffffffffffe00000;
                uVar13 = *puVar17;
                if (uVar10 - 1 < local_8 - 1) {
                  if (uVar13 != 0) goto LAB_ffffff80081486c4;
                  uVar9 = uVar10;
                }
                else {
                  if (uVar13 == 0) goto LAB_ffffff8008148618;
                  uVar10 = local_8;
LAB_ffffff80081486c4:
                  if (((uint)uVar13 >> 1 & 1) == 0) {
                    FUN_ffffff8008142388(puVar17);
                    uVar9 = uVar10;
                  }
                  else {
                    puVar15 = (ulong *)(((uVar13 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                                        (uVar9 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
                    do {
                      uVar11 = *puVar15;
                      uVar12 = uVar11 & 0xffffffffffffff7f;
                      if ((uVar11 & 0x400000000000001) == 0) {
                        uVar12 = uVar11;
                      }
                      if (uVar12 == uVar14) {
                        if (param_3 == 0) goto LAB_ffffff8008148874;
                        lVar16 = (uVar9 >> 0xc & 0x1ff) * 8;
                        puVar15 = (ulong *)(((uVar13 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                                            lVar16 | 0xffffffc000000000);
                        lVar8 = ((uVar13 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) *
                                0x40 + -0x40ffffffd0;
                        FUN_ffffff8008683b40(lVar8);
                        uVar12 = *puVar15;
                        uVar13 = uVar12 & 0xffffffffffffff7f;
                        if ((uVar12 & 0x400000000000001) == 0) {
                          uVar13 = uVar12;
                        }
                        if (uVar14 == uVar13) {
                          plVar3 = (long *)(puVar18[8] + 0x2b0);
                          Hint_Prefetch(plVar3,2,0,1);
                          do {
                            cVar5 = '\x01';
                            bVar6 = (bool)ExclusiveMonitorPass(plVar3,0x10);
                            if (bVar6) {
                              *plVar3 = *plVar3 + -1;
                              cVar5 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar5 != '\0');
                          plVar3 = (long *)(puVar18[8] + 0x2a8);
                          Hint_Prefetch(plVar3,2,0,1);
                          do {
                            cVar5 = '\x01';
                            bVar6 = (bool)ExclusiveMonitorPass(plVar3,0x10);
                            if (bVar6) {
                              *plVar3 = *plVar3 + 1;
                              cVar5 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar5 != '\0');
                          lVar16 = param_3;
                          if ((*(ulong *)(param_3 + 0x20) & 1) != 0) {
                            lVar16 = *(ulong *)(param_3 + 0x20) - 1;
                          }
                          piVar4 = (int *)(lVar16 + 0x1c);
                          Hint_Prefetch(piVar4,2,0,1);
                          do {
                            cVar5 = '\x01';
                            bVar6 = (bool)ExclusiveMonitorPass(piVar4,0x10);
                            if (bVar6) {
                              *piVar4 = *piVar4 + 1;
                              cVar5 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar5 != '\0');
                          uVar14 = puVar18[9];
                          uVar1 = (param_3 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 >>
                                  6) << 0xc;
                          uVar10 = uVar14 & 0xfffffffffffffbff | uVar1;
                          if (((uVar14 | uVar1) & 0x400000000000001) != 0) {
                            uVar13 = uVar10 & 0x88000000000000;
                            uVar10 = uVar10 | 0x80;
                            if (uVar13 == 0x88000000000000) {
                              uVar10 = uVar14 & 0xfffffffffffffb7f | uVar1;
                            }
                            if ((uVar10 & 0x140000000000000) == 0) {
                              FUN_ffffff800801a9f8(uVar10,uVar9);
                            }
                          }
                          *puVar15 = uVar10;
                          if ((uVar10 & 0x40000000000041) == 0x40000000000001) {
                            DataSynchronizationBarrier(2,2,0);
                            InstructionSynchronizationBarrier();
                          }
                          FUN_ffffff800813ce38(param_3,puVar18,uVar9,0);
                          FUN_ffffff80081484b8(param_2);
                          FUN_ffffff8008110ab8(param_3);
                          FUN_ffffff8008683fb8(lVar8);
LAB_ffffff8008148874:
                          if (0 < iVar7) {
                            iVar7 = 0;
                          }
                          goto LAB_ffffff8008148880;
                        }
                        FUN_ffffff8008683fb8(lVar8);
                        uVar13 = *puVar17;
                        puVar15 = (ulong *)(((uVar13 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                                            lVar16 | 0xffffffc000000000);
                      }
                      uVar9 = uVar9 + 0x1000;
                      puVar15 = puVar15 + 1;
                    } while (uVar9 != uVar10);
                  }
                }
                puVar17 = puVar17 + 1;
              } while (uVar9 != local_8);
            }
          }
          local_30 = local_30 + 1;
        } while (local_38 != uVar9);
      }
LAB_ffffff8008148634:
      puVar18 = (ulong *)puVar18[2];
    } while (puVar18 != (ulong *)0x0);
  }
  iVar7 = 0;
LAB_ffffff8008148880:
  FUN_ffffff8008071a08(puVar2);
  return iVar7;
}

