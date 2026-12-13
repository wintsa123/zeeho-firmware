// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008130b48
// address: 0xffffff8008130b48
// body: available
// range: 0xffffff8008130b48-0xffffff8008130c2b inclusive
// range: 0xffffff8008130c30-0xffffff8008130cf3 inclusive
// range: 0xffffff8008130cf8-0xffffff8008131053 inclusive
// range: 0xffffff8008131058-0xffffff8008131073 inclusive
// range: 0xffffff8008131078-0xffffff80081311fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008130b48(long *param_1,ulong param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 local_30;
  long local_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar11 = *param_1;
  lVar9 = FUN_ffffff8008130a68(lVar11,param_1[1],param_2);
  if (lVar9 == 0) {
    if ((*(ulong *)(lVar11 + 0x50) & 10) != 10) {
      FUN_ffffff8008683fb8(param_1[5]);
      uVar7 = FUN_ffffff800812f880(param_1,param_2,0);
      return uVar7;
    }
    plVar10 = (long *)*param_1;
    if ((plVar10[0x12] == 0) || (*(long *)(plVar10[0x12] + 0x40) == 0)) {
      puVar13 = (ulong *)param_1[4];
    }
    else {
      uStack_18 = 0;
      local_30 = 3;
      local_10 = 0;
      uStack_8 = 0;
      local_20 = param_1[1] & 0xfffffffffffff000;
      local_28 = plVar10[0x13] + ((ulong)(param_1[1] - *plVar10) >> 0xc);
      FUN_ffffff8008683fb8(param_1[5]);
      uVar8 = (**(code **)(plVar10[0x12] + 0x40))(plVar10,&local_30);
      uVar7 = uVar8 & 0x873;
      if ((uVar8 & 0x873) != 0) {
        return uVar8;
      }
      puVar13 = (ulong *)(((*(ulong *)param_1[3] & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                          ((ulong)param_1[1] >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
      lVar9 = ((*(ulong *)param_1[3] >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
              -0x40ffffffd0;
      param_1[5] = lVar9;
      FUN_ffffff8008683b40(lVar9);
      param_1[4] = (long)puVar13;
      uVar12 = *puVar13;
      uVar14 = uVar12 & 0xffffffffffffff7f;
      if ((uVar12 & 0x400000000000001) == 0) {
        uVar14 = uVar12;
      }
      uVar12 = param_2 & 0xffffffffffffff7f;
      if ((param_2 & 0x400000000000001) == 0) {
        uVar12 = param_2;
      }
      if (uVar14 != uVar12) goto LAB_ffffff8008130c0c;
      plVar10 = (long *)*param_1;
    }
    uVar14 = param_2 | 0x88000000000400;
    if (((uint)plVar10[10] >> 1 & 1) == 0) {
      uVar14 = param_2 | 0x80000000000400;
    }
  }
  else {
    lVar15 = lVar9;
    if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
      lVar15 = *(ulong *)(lVar9 + 0x20) - 1;
    }
    if ((*(ulong *)(lVar15 + 8) & 1) == 0) {
      if ((*(ulong *)(lVar11 + 0x50) & 10) == 10) {
        lVar15 = *param_1;
        lVar11 = lVar9;
        if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
          lVar11 = *(ulong *)(lVar9 + 0x20) - 1;
        }
        piVar1 = (int *)(lVar11 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        lVar11 = *(long *)(lVar15 + 0x90);
        if ((lVar11 == 0) || (*(long *)(lVar11 + 0x38) == 0)) {
          puVar13 = (ulong *)param_1[4];
          bVar4 = false;
        }
        else {
          FUN_ffffff8008683fb8(param_1[5]);
          uVar7 = FUN_ffffff800812f568(lVar15,lVar9,param_1[1]);
          if ((uVar7 == 0) || ((uVar7 & 0x973) != 0)) {
            if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
              lVar9 = *(ulong *)(lVar9 + 0x20) - 1;
            }
            piVar1 = (int *)(lVar9 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar6 = *piVar1;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar6 + -1 == 0) {
              FUN_ffffff8008110880(lVar9);
              return uVar7;
            }
            return uVar7;
          }
          puVar13 = (ulong *)(((*(ulong *)param_1[3] & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                              ((ulong)param_1[1] >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
          lVar11 = ((*(ulong *)param_1[3] >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) *
                   0x40 + -0x40ffffffd0;
          param_1[5] = lVar11;
          FUN_ffffff8008683b40(lVar11);
          param_1[4] = (long)puVar13;
          uVar12 = *puVar13;
          uVar14 = uVar12 & 0xffffffffffffff7f;
          if ((uVar12 & 0x400000000000001) == 0) {
            uVar14 = uVar12;
          }
          uVar12 = param_2 & 0xffffffffffffff7f;
          if ((param_2 & 0x400000000000001) == 0) {
            uVar12 = param_2;
          }
          if (uVar14 != uVar12) {
            FUN_ffffff80080fe170(lVar9);
            FUN_ffffff8008683fb8(param_1[5]);
            if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
              lVar9 = *(ulong *)(lVar9 + 0x20) - 1;
            }
            piVar1 = (int *)(lVar9 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar6 = *piVar1 + -1;
              cVar5 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar6;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
            goto joined_r0xffffff8008130e24;
          }
          bVar4 = true;
        }
        lVar11 = *param_1;
        uVar14 = param_2 | 0x88000000000400;
        if (((uint)*(undefined8 *)(lVar11 + 0x50) >> 1 & 1) == 0) {
          uVar14 = param_2 | 0x80000000000400;
        }
        FUN_ffffff800801a258(lVar11,param_1[1],puVar13,uVar14,1);
        FUN_ffffff8008683fb8(param_1[5]);
        if (!bVar4) {
          lVar15 = lVar9;
          if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
            lVar15 = *(ulong *)(lVar9 + 0x20) - 1;
          }
          iVar6 = FUN_ffffff800826f530(0,lVar15);
          if (iVar6 != 0) {
            FUN_ffffff80080fe6a0(lVar9);
          }
        }
        iVar6 = FUN_ffffff800810b730(lVar9);
        lVar15 = *(long *)(lVar9 + 8);
        FUN_ffffff80080fe170(lVar9);
        if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
          lVar9 = *(ulong *)(lVar9 + 0x20) - 1;
        }
        piVar1 = (int *)(lVar9 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar2 = *piVar1;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar2 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        if (bVar4 || iVar6 != 0) {
          if (lVar15 != 0) {
            FUN_ffffff800810c768(lVar15);
          }
          if (bVar4) {
            return 8;
          }
        }
        FUN_ffffff8008179408(*(undefined8 *)(lVar11 + 0xa0));
        return 8;
      }
LAB_ffffff8008130c44:
      lVar11 = lVar9;
      if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
        lVar11 = *(ulong *)(lVar9 + 0x20) - 1;
      }
      piVar1 = (int *)(lVar11 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      FUN_ffffff8008683fb8(param_1[5]);
      uVar7 = FUN_ffffff800812f880(param_1,param_2,lVar9);
      return uVar7;
    }
    lVar15 = lVar9;
    if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
      lVar15 = *(ulong *)(lVar9 + 0x20) - 1;
    }
    iVar6 = FUN_ffffff800826f530(0,lVar15);
    if (iVar6 != 0) {
      lVar15 = lVar9;
      if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
        lVar15 = *(ulong *)(lVar9 + 0x20) - 1;
      }
      piVar1 = (int *)(lVar15 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      FUN_ffffff8008683fb8(param_1[5]);
      lVar15 = lVar9;
      if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
        lVar15 = *(ulong *)(lVar9 + 0x20) - 1;
      }
      iVar6 = FUN_ffffff800826f530(0,lVar15);
      if (iVar6 != 0) {
        FUN_ffffff80080fe6a0(lVar9);
      }
      puVar13 = (ulong *)(((*(ulong *)param_1[3] & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                          ((ulong)param_1[1] >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
      lVar15 = ((*(ulong *)param_1[3] >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40
               + -0x40ffffffd0;
      param_1[5] = lVar15;
      FUN_ffffff8008683b40(lVar15);
      param_1[4] = (long)puVar13;
      uVar12 = *puVar13;
      uVar14 = uVar12 & 0xffffffffffffff7f;
      if ((uVar12 & 0x400000000000001) == 0) {
        uVar14 = uVar12;
      }
      uVar12 = param_2 & 0xffffffffffffff7f;
      if ((param_2 & 0x400000000000001) == 0) {
        uVar12 = param_2;
      }
      if (uVar14 != uVar12) {
        FUN_ffffff80080fe170(lVar9);
        FUN_ffffff8008683fb8(param_1[5]);
        if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
          lVar9 = *(ulong *)(lVar9 + 0x20) - 1;
        }
        piVar1 = (int *)(lVar9 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar6 = *piVar1 + -1;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar6;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
joined_r0xffffff8008130e24:
        if (iVar6 == 0) {
          FUN_ffffff8008110880();
          return 0;
        }
        return 0;
      }
      lVar15 = lVar9;
      if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
        lVar15 = *(ulong *)(lVar9 + 0x20) - 1;
      }
      piVar1 = (int *)(lVar15 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar6 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff8008110880();
      }
    }
    cVar5 = FUN_ffffff8008148b68(lVar9,&local_30);
    if (cVar5 == '\0') {
      FUN_ffffff80080fe170(lVar9);
      goto LAB_ffffff8008130c44;
    }
    if ((int)local_30 == 1) {
      FUN_ffffff800813cd28(lVar9,lVar11);
    }
    FUN_ffffff80080fe170(lVar9);
    plVar10 = (long *)*param_1;
    uVar14 = param_2 | 0x88000000000400;
    if (((uint)plVar10[10] >> 1 & 1) == 0) {
      uVar14 = param_2 | 0x80000000000400;
    }
    puVar13 = (ulong *)param_1[4];
  }
  uVar7 = 8;
  FUN_ffffff800801a258(plVar10,param_1[1],puVar13,uVar14,1);
LAB_ffffff8008130c0c:
  FUN_ffffff8008683fb8(param_1[5]);
  return uVar7;
}

