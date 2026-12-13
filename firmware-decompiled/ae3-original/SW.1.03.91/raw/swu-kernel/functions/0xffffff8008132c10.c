// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008132c10
// address: 0xffffff8008132c10
// body: available
// range: 0xffffff8008132c10-0xffffff8008132ffb inclusive
// range: 0xffffff8008133000-0xffffff800813300b inclusive
// range: 0xffffff8008133010-0xffffff80081330e3 inclusive
// range: 0xffffff80081330e8-0xffffff800813314b inclusive
// range: 0xffffff8008133150-0xffffff800813316b inclusive
// range: 0xffffff8008133170-0xffffff800813334f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008132c10(long param_1,long param_2,ulong *param_3)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int *piVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  ulong *puVar22;
  long lVar23;
  ulong *puVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong *puVar29;
  ulong *local_80;
  ulong *local_78;
  ulong *local_50;
  ulong *local_48;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar9 = param_3[1];
  if (((param_3[10] & 0x10400400) == 0) && (param_3[0x11] == 0)) {
    return 0;
  }
  lVar10 = (*param_3 >> 0x1e & 0x1ff) * 8;
  local_78 = (ulong *)(*(long *)(param_1 + 0x40) + lVar10);
  local_80 = (ulong *)(*(long *)(param_2 + 0x40) + lVar10);
  uVar27 = *param_3;
  do {
    uVar11 = uVar27 + 0x40000000 & 0xffffffffc0000000;
    if (uVar9 - 1 <= uVar11 - 1) {
      uVar11 = uVar9;
    }
    if (local_78 == (ulong *)0x0) {
      return 0xfffffff4;
    }
    uVar15 = *local_80;
    if (uVar15 != 0) {
      if (((uint)uVar15 >> 1 & 1) != 0) {
        uVar18 = *local_78;
        if (uVar18 == 0) {
          iVar8 = FUN_ffffff80081324b8(param_1,local_78,uVar27);
          if (iVar8 != 0) {
            return 0xfffffff4;
          }
          uVar18 = *local_78;
          uVar15 = *local_80;
        }
        lVar10 = (uVar27 >> 0x15 & 0x1ff) * 8 - DAT_ffffff80087f04b0;
        local_48 = (ulong *)((uVar15 & 0xfffffffff000) + lVar10 | 0xffffffc000000000);
        local_50 = (ulong *)((uVar18 & 0xfffffffff000) + lVar10 | 0xffffffc000000000);
        do {
          uVar15 = uVar27 + 0x200000 & 0xffffffffffe00000;
          if (uVar11 - 1 <= uVar15 - 1) {
            uVar15 = uVar11;
          }
          if (*local_48 != 0) {
            if (((uint)*local_48 >> 1 & 1) == 0) {
              FUN_ffffff8008142388(local_48);
            }
            else {
              uVar18 = 0;
              iVar8 = 0;
              do {
                local_10 = 0;
                local_8 = 0;
                uVar25 = *local_50;
                if (uVar25 == 0) {
                  iVar7 = FUN_ffffff8008130870(param_1,local_50,uVar27);
                  if (iVar7 != 0) {
                    return 0xfffffff4;
                  }
                  uVar25 = *local_50;
                }
                lVar23 = (uVar27 >> 0xc & 0x1ff) * 8;
                lVar26 = lVar23 - DAT_ffffff80087f04b0;
                lVar10 = ((uVar25 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
                FUN_ffffff8008683b40();
                puVar5 = (undefined8 *)sp_el0;
                lVar13 = ((*local_48 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
                lVar1 = lVar13 + -0x40ffffffd0;
                puVar24 = (ulong *)(((*local_48 & 0xfffffffff000) - DAT_ffffff80087f04b0) + lVar23 |
                                   0xffffffc000000000);
                FUN_ffffff8008683b40();
                uVar28 = uVar27;
                puVar29 = puVar24;
                do {
                  while( true ) {
                    uVar27 = uVar28;
                    if (0x1f < iVar8) {
                      if (((((uint)*puVar5 >> 1 & 1) != 0) ||
                          (uVar2 = *(uint *)(lVar13 + -0x40ffffffd0),
                          1 < (int)((uVar2 >> 0x10) - (uVar2 & 0xffff)))) ||
                         (uVar2 = *(uint *)(lVar10 + -0x40ffffffd0),
                         1 < (int)((uVar2 >> 0x10) - (uVar2 & 0xffff)))) {
                        iVar8 = 0;
                        FUN_ffffff8008683fb8(lVar1);
                        lVar13 = sp_el0;
                        lVar13 = *(long *)(lVar13 + 0x358);
                        goto joined_r0xffffff8008133064;
                      }
                      iVar8 = 0;
                    }
                    uVar28 = *puVar29;
                    if (uVar28 != 0) break;
                    iVar8 = iVar8 + 1;
                    puVar29 = puVar29 + 1;
                    uVar28 = uVar27 + 0x1000;
                    if (uVar15 == uVar27 + 0x1000) goto LAB_ffffff8008132fc8;
                  }
                  uVar16 = param_3[10];
                  if ((uVar28 & 0x400000000000001) == 0) {
                    uVar14 = uVar28 >> 8 & 0x3ffffffffffff;
                    uVar20 = uVar28 >> 2 & 0x3f;
                    uVar18 = uVar14 | uVar20 << 0x39;
                    if (0x1d < uVar20) {
                      if ((int)uVar20 - 0x1eU < 2) {
                        lVar23 = (uVar14 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
                        puVar12 = (ulong *)(lVar23 + -0x4100000000);
                        if ((*(ulong *)(lVar23 + -0x40ffffffe0) & 1) == 0) {
                          puVar22 = puVar12;
                        }
                        else {
                          puVar22 = (ulong *)(*(ulong *)(lVar23 + -0x40ffffffe0) - 1);
                        }
                        if ((*puVar22 & 1) == 0) {
                    /* WARNING: Does not return */
                          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008133300);
                          (*pcVar6)();
                        }
                        puVar22 = puVar12;
                        if ((*(ulong *)(lVar23 + -0x40ffffffe0) & 1) != 0) {
                          puVar22 = (ulong *)(*(ulong *)(lVar23 + -0x40ffffffe0) - 1);
                        }
                        piVar17 = (int *)((long)&local_10 + 4);
                        if ((puVar22[1] & 1) == 0) {
                          if ((*(ulong *)(lVar23 + -0x40ffffffe0) & 1) != 0) {
                            puVar12 = (ulong *)(*(ulong *)(lVar23 + -0x40ffffffe0) - 1);
                          }
                          piVar17 = (int *)&local_10;
                          if ((*puVar12 & 0x100000) != 0) {
                            piVar17 = (int *)((long)&local_8 + 4);
                          }
                        }
                        *piVar17 = *piVar17 + 1;
                        if (((int)uVar20 == 0x1f) && ((uVar16 & 0x28) == 0x20)) {
                          uVar28 = uVar14 << 8 | 0x78;
                          *puVar29 = uVar28;
                          goto LAB_ffffff8008132f60;
                        }
                      }
                      goto LAB_ffffff8008132f88;
                    }
                    iVar7 = FUN_ffffff800814b400(uVar18);
                    if (-1 < iVar7) {
                      lVar23 = param_1 + 0x90;
                      if (lVar23 == *(long *)(param_1 + 0x90)) {
                        FUN_ffffff8008683b40(&DAT_ffffff80089b5080);
                        if (lVar23 == *(long *)(param_1 + 0x90)) {
                          lVar21 = *(long *)(param_2 + 0x90);
                          *(long *)(lVar21 + 8) = lVar23;
                          *(long *)(param_1 + 0x90) = lVar21;
                          *(long **)(param_1 + 0x98) = (long *)(param_2 + 0x90);
                          *(long *)(param_2 + 0x90) = lVar23;
                        }
                        FUN_ffffff8008683fb8(&DAT_ffffff80089b5080);
                      }
                      local_8 = CONCAT44(local_8._4_4_,(int)local_8 + 1);
                      goto LAB_ffffff8008132f88;
                    }
                    if (uVar18 != 0) goto LAB_ffffff8008132fd4;
                  }
                  else {
                    if ((uVar16 & 0x28) == 0x20) {
                      Hint_Prefetch(puVar29,2,0,1);
                      do {
                        uVar18 = 0x80000000000080;
                        if ((*puVar29 & 0x80) != 0) {
                          uVar18 = 0;
                        }
                        cVar3 = '\x01';
                        bVar4 = (bool)ExclusiveMonitorPass(puVar29,0x10);
                        if (bVar4) {
                          *puVar29 = *puVar29 & 0xfff7ffffffffffff | uVar18;
                          cVar3 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar3 != '\0');
                      uVar28 = uVar28 & 0xfff7ffffffffffff;
                    }
                    uVar18 = uVar28 & 0xff7fffffffffffff;
                    if ((uVar16 & 8) == 0) {
                      uVar18 = uVar28;
                    }
                    uVar28 = uVar18 & 0xfffffffffffffbff;
                    puVar12 = (ulong *)FUN_ffffff8008130a68(param_3,uVar27,uVar28);
                    if (puVar12 != (ulong *)0x0) {
                      puVar22 = puVar12;
                      if ((puVar12[4] & 1) != 0) {
                        puVar22 = (ulong *)(puVar12[4] - 1);
                      }
                      piVar17 = (int *)((long)puVar22 + 0x1c);
                      Hint_Prefetch(piVar17,2,0,1);
                      do {
                        cVar3 = '\x01';
                        bVar4 = (bool)ExclusiveMonitorPass(piVar17,0x10);
                        if (bVar4) {
                          *piVar17 = *piVar17 + 1;
                          cVar3 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar3 != '\0');
                      puVar22 = puVar12 + 3;
                      Hint_Prefetch(puVar22,2,0,1);
                      do {
                        cVar3 = '\x01';
                        bVar4 = (bool)ExclusiveMonitorPass(puVar22,0x10);
                        if (bVar4) {
                          *(int *)puVar22 = (int)*puVar22 + 1;
                          cVar3 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar3 != '\0');
                      piVar17 = (int *)((long)&local_10 + 4);
                      puVar22 = puVar12;
                      if ((puVar12[4] & 1) != 0) {
                        puVar22 = (ulong *)(puVar12[4] - 1);
                      }
                      if ((puVar22[1] & 1) == 0) {
                        if ((puVar12[4] & 1) != 0) {
                          puVar12 = (ulong *)(puVar12[4] - 1);
                        }
                        piVar17 = (int *)&local_10;
                        if ((*puVar12 & 0x100000) != 0) {
                          piVar17 = (int *)((long)&local_8 + 4);
                        }
                      }
                      *piVar17 = *piVar17 + 1;
                    }
LAB_ffffff8008132f60:
                    if ((uVar28 & 0x400000000000001) != 0) {
                      uVar16 = uVar28 & 0xffffffffffffff7f;
                      uVar18 = uVar28 ^ 0xffffffffffffffff;
                      uVar28 = uVar28 | 0x80;
                      if ((uVar18 & 0x88000000000000) == 0) {
                        uVar28 = uVar16;
                      }
                      if ((uVar28 & 0x140000000000000) == 0) {
                        FUN_ffffff800801a9f8(uVar28,uVar27);
                      }
                    }
LAB_ffffff8008132f88:
                    *(ulong *)((long)puVar29 +
                              (((uVar25 & 0xfffffffff000) + lVar26 | 0xffffffc000000000) -
                              (long)puVar24)) = uVar28;
                    if ((uVar28 & 0x40000000000041) == 0x40000000000001) {
                      DataSynchronizationBarrier(2,2,0);
                      InstructionSynchronizationBarrier();
                    }
                  }
                  iVar8 = iVar8 + 8;
                  uVar18 = 0;
                  puVar29 = puVar29 + 1;
                  uVar28 = uVar27 + 0x1000;
                } while (uVar15 != uVar27 + 0x1000);
LAB_ffffff8008132fc8:
                uVar27 = uVar27 + 0x1000;
LAB_ffffff8008132fd4:
                FUN_ffffff8008683fb8(lVar1);
                lVar13 = sp_el0;
                lVar13 = *(long *)(lVar13 + 0x358);
joined_r0xffffff8008133064:
                if (param_1 == lVar13) {
                  FUN_ffffff80081300d8(param_1);
                }
                lVar13 = 0;
                plVar19 = (long *)(param_1 + 0x2a0);
                do {
                  iVar7 = *(int *)((long)&local_10 + lVar13);
                  if (iVar7 != 0) {
                    Hint_Prefetch(plVar19,2,0,1);
                    do {
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(plVar19,0x10);
                      if (bVar4) {
                        *plVar19 = *plVar19 + (long)iVar7;
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                  }
                  lVar13 = lVar13 + 4;
                  plVar19 = plVar19 + 1;
                } while (lVar13 != 0x10);
                FUN_ffffff8008683fb8(lVar10 + -0x40ffffffd0);
                if (uVar18 != 0) {
                  iVar8 = FUN_ffffff800814b200(uVar18,0x24000c0);
                  if (iVar8 < 0) {
                    return 0xfffffff4;
                  }
                  iVar8 = 0;
                }
              } while (uVar15 != uVar27);
            }
          }
          local_50 = local_50 + 1;
          local_48 = local_48 + 1;
          if (uVar11 == uVar15) goto LAB_ffffff8008133280;
          uVar27 = uVar15;
        } while( true );
      }
      FUN_ffffff8008142340();
    }
LAB_ffffff8008133280:
    local_78 = local_78 + 1;
    local_80 = local_80 + 1;
    if (uVar11 == uVar9) {
      return 0;
    }
    uVar27 = uVar11;
  } while( true );
}

