// 功能：功能未能确认；可见对 DataSynchronizationBarrier、TLBI_VALE1IS 的调用。
// rea decompile_all
// name: FUN_ffffff8008133960
// address: 0xffffff8008133960
// body: available
// range: 0xffffff8008133960-0xffffff8008133d0b inclusive
// range: 0xffffff8008133d10-0xffffff8008133d37 inclusive
// range: 0xffffff8008133d3c-0xffffff8008133d43 inclusive
// range: 0xffffff8008133d48-0xffffff8008133d73 inclusive
// range: 0xffffff8008133d78-0xffffff8008133d8b inclusive
// range: 0xffffff8008133d90-0xffffff8008133db3 inclusive
// range: 0xffffff8008133db8-0xffffff8008134497 inclusive
// range: 0xffffff800813449c-0xffffff80081344ab inclusive
// range: 0xffffff80081344b0-0xffffff80081344b3 inclusive
// range: 0xffffff80081344b8-0xffffff80081344cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff8008133960(ulong *param_1,ulong param_2,uint param_3)

{
  int *piVar1;
  long *plVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong local_48;
  long local_40;
  ulong *local_38;
  ulong local_30;
  ulong local_28;
  ulong *local_20;
  ulong *local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar6 = (undefined8 *)sp_el0;
  puVar6[3] = 0;
  *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
  lVar14 = tpidr_el1;
  plVar2 = (long *)(&DAT_ffffff8008981070 + lVar14);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar5) {
      *plVar2 = *plVar2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar8 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
    lVar14 = sp_el0;
    iVar8 = *(int *)(lVar14 + 0x390);
    *(int *)(lVar14 + 0x390) = iVar8 + 1;
  }
  else {
    lVar14 = sp_el0;
    iVar8 = *(int *)(lVar14 + 0x390);
    *(int *)(lVar14 + 0x390) = iVar8 + 1;
  }
  if (0x40 < iVar8) {
    FUN_ffffff80081300d8(*(undefined8 *)(lVar14 + 0x358));
  }
  local_8 = 0;
  uVar19 = param_2 >> 0x1e & 0x1ff;
  local_20 = (ulong *)0x0;
  local_28 = (ulong)param_3;
  local_18 = (ulong *)0x0;
  local_10 = 0;
  lVar17 = *(long *)(param_1[8] + 0x40);
  lVar14 = lVar17 + uVar19 * 8;
  if (lVar14 == 0) {
    return 1;
  }
  uVar16 = *(ulong *)(lVar17 + uVar19 * 8);
  local_38 = param_1;
  local_30 = param_2;
  if (uVar16 == 0) {
    iVar8 = FUN_ffffff80081324b8(param_1[8],lVar14,param_2);
    if (iVar8 != 0) {
      return 1;
    }
    uVar16 = *(ulong *)(lVar17 + uVar19 * 8);
  }
  uVar19 = local_30;
  puVar12 = local_38;
  local_20 = (ulong *)(((param_2 >> 0x15 & 0x1ff) * 8 - DAT_ffffff80087f04b0) +
                       (uVar16 & 0xfffffffff000) | 0xffffffc000000000);
  if (*local_20 == 0) {
LAB_ffffff8008133b40:
    local_18 = (ulong *)0x0;
  }
  else {
    local_18 = (ulong *)(((*local_20 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                         (local_30 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
    uVar16 = *local_18;
    if (uVar16 == 0) goto LAB_ffffff8008133b40;
    if (local_18 != (ulong *)0x0) {
      if ((uVar16 & 0x400000000000001) != 0) {
        local_10 = ((*local_20 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
                   -0x40ffffffd0;
        FUN_ffffff8008683b40(local_10);
        uVar11 = *local_18;
        uVar19 = uVar11 & 0xffffffffffffff7f;
        if ((uVar11 & 0x400000000000001) == 0) {
          uVar19 = uVar11;
        }
        if ((uVar16 & 0xffffffffffffff7f) == uVar19) {
          if ((local_28 & 1) != 0) {
            if ((uVar16 >> 0x33 & 1) == 0) {
              uVar10 = FUN_ffffff8008130b48
                                 (&local_38,uVar16,local_18,uVar11 & 0xffffffffffffff7f,
                                  (uint)local_28 & 1);
              goto LAB_ffffff8008133cd0;
            }
            uVar16 = uVar16 | 0x80000000000000;
          }
          iVar8 = FUN_ffffff800801a258(local_38,local_30,local_18,uVar16 | 0x400);
          if ((iVar8 == 0) && ((local_28 & 1) != 0)) {
            uVar19 = local_30 >> 0xc | *(long *)(local_38[8] + 0x2d0) << 0x30;
            DataSynchronizationBarrier(2,2,0);
            TLBI_VALE1IS(uVar19);
            if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) == 0) {
              DataSynchronizationBarrier(2,3,0);
            }
            else {
              TLBI_VALE1IS(uVar19 | 0x1000000000000);
              DataSynchronizationBarrier(2,3,0);
            }
          }
        }
        goto LAB_ffffff8008133b0c;
      }
      uVar10 = FUN_ffffff8008131c90(&local_38,uVar16);
      goto LAB_ffffff8008133cd0;
    }
  }
  uVar16 = local_38[0x12];
  if (uVar16 == 0) {
    if (((uint)local_38[10] >> 3 & 1) != 0) {
      return 2;
    }
    if ((*local_20 == 0) &&
       (iVar8 = FUN_ffffff8008130870(local_38[8],local_20,local_30), iVar8 != 0)) {
      return 1;
    }
    lVar14 = DAT_ffffff80089be8f8;
    if ((local_28 & 1) == 0) {
      uVar19 = puVar12[9];
      puVar12 = (ulong *)(((*local_20 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                          (local_30 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
      local_10 = ((*local_20 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
                 -0x40ffffffd0;
      FUN_ffffff8008683b40(local_10);
      local_18 = puVar12;
      if (*puVar12 != 0) goto LAB_ffffff8008133b0c;
      uVar19 = uVar19 | 0x100000000000000 | lVar14 << 0xc;
    }
    else {
      iVar8 = FUN_ffffff800813d5d8(puVar12);
      uVar19 = local_30;
      if (iVar8 != 0) {
        return 1;
      }
      puVar15 = (ulong *)FUN_ffffff8008108e18(0x24200ca,0,&DAT_ffffff8008a86a00,0);
      if (puVar15 == (ulong *)0x0) {
        return 1;
      }
      lVar14 = sp_el0;
      *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
      *(int *)(lVar14 + 0x7e8) = *(int *)(lVar14 + 0x7e8) + 1;
      FUN_ffffff800801a898(((ulong)puVar15 & 0xffffffff) << 6 | 0xffffffc000000000,uVar19);
      iVar8 = *(int *)(lVar14 + 0x7e8) + -1;
      *(int *)(lVar14 + 0x7e8) = iVar8;
      if (iVar8 < 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081344b4);
        (*pcVar7)();
      }
      puVar6 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      DataMemoryBarrier(2,2);
      *puVar15 = *puVar15 | 8;
      uVar19 = puVar12[9] |
               ((long)(puVar15 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6) << 0xc;
      if (((uint)puVar12[10] >> 1 & 1) != 0) {
        uVar19 = uVar19 | 0x88000000000000;
      }
      local_10 = ((*local_20 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
                 -0x40ffffffd0;
      puVar18 = (ulong *)(((*local_20 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                          (local_30 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
      FUN_ffffff8008683b40(local_10);
      local_18 = puVar18;
      if (*puVar18 != 0) {
        if ((puVar15[4] & 1) != 0) {
          puVar15 = (ulong *)(puVar15[4] - 1);
        }
        piVar1 = (int *)((long)puVar15 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar8 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 == 0) {
          FUN_ffffff8008110880(puVar15);
        }
        goto LAB_ffffff8008133b0c;
      }
      lVar14 = sp_el0;
      if (puVar12[8] == *(ulong *)(lVar14 + 0x358)) {
        *(int *)(lVar14 + 0x398) = *(int *)(lVar14 + 0x398) + 1;
      }
      else {
        FUN_ffffff800812f828(puVar12[8],1);
      }
      FUN_ffffff800813ce90(puVar15,puVar12,local_30,0);
      FUN_ffffff8008110ee0(puVar15,puVar12);
    }
    puVar12 = local_18;
    if ((uVar19 & 0x400000000000001) != 0) {
      uVar11 = uVar19 & 0xffffffffffffff7f;
      uVar16 = uVar19 ^ 0xffffffffffffffff;
      uVar19 = uVar19 | 0x80;
      if ((uVar16 & 0x88000000000000) == 0) {
        uVar19 = uVar11;
      }
      if ((uVar19 & 0x140000000000000) == 0) {
        FUN_ffffff800801a9f8(uVar19,local_30);
      }
    }
    *puVar12 = uVar19;
    if ((uVar19 & 0x40000000000041) == 0x40000000000001) {
      DataSynchronizationBarrier(2,2,0);
      InstructionSynchronizationBarrier();
    }
LAB_ffffff8008133b0c:
    FUN_ffffff8008683fb8(local_10);
    lVar14 = sp_el0;
    if ((*(uint *)(lVar14 + 0x2c) >> 0x15 & 1) == 0) {
      return 0;
    }
    return ((uint)(*(ulong *)(param_1[8] + 0x2e0) >> 0x16) & 1) << 1;
  }
  if (*(long *)(uVar16 + 0x20) == 0) {
    uVar10 = 2;
    local_30 = uVar19;
    goto LAB_ffffff8008133f00;
  }
  uVar11 = *local_38;
  lVar14 = local_38[0x13] + (local_30 - uVar11 >> 0xc);
  if ((local_28 & 1) == 0) {
    pcVar7 = *(code **)(uVar16 + 0x30);
    if ((pcVar7 != (code *)0x0) && (1 < DAT_ffffff80089be900 >> 0xc)) {
      uVar16 = (DAT_ffffff80089be900 >> 0xc) * -0x1000 & local_30 & 0xfffffffffffff000;
      if (uVar16 < uVar11) {
        uVar16 = uVar11;
      }
      lVar17 = lVar14 - (local_30 - uVar16 >> 0xc & 0x1ff);
      uVar11 = ((DAT_ffffff80089be900 >> 0xc) - 1) + lVar17;
      uVar3 = ((uVar16 ^ 0x1ff000) >> 0xc & 0x1ff) + lVar17;
      if (uVar11 < uVar3) {
        uVar3 = uVar11;
      }
      uVar11 = (local_38[0x13] - 1) + (local_38[1] - *local_38 >> 0xc);
      if (uVar11 < uVar3) {
        uVar3 = uVar11;
      }
      local_30 = uVar16;
      if (*local_20 == 0) {
        lVar13 = FUN_ffffff8008108e18(0x26080c0,0,&DAT_ffffff8008a86a00,0);
        if (lVar13 == 0) {
          local_18 = (ulong *)0x0;
          local_8 = 0;
          goto LAB_ffffff8008134100;
        }
        *(undefined2 *)(lVar13 + 0x30) = 0;
        *(undefined2 *)(lVar13 + 0x32) = 0;
        FUN_ffffff800811ff50(lVar13,10);
        DataMemoryBarrier(2,2);
        pcVar7 = *(code **)(local_38[0x12] + 0x30);
        local_8 = lVar13;
      }
      (*pcVar7)(&local_38,lVar17,uVar3);
      lVar17 = local_8;
      if (local_8 != 0) {
        *(undefined8 *)(local_8 + 8) = 0;
        FUN_ffffff8008120130(local_8,10);
        FUN_ffffff8008107888(lVar17,0);
        local_8 = 0;
      }
      if (local_18 != (ulong *)0x0) {
        local_18 = local_18 + -((local_30 >> 0xc) - (uVar19 >> 0xc));
        if (*local_18 != 0) {
          uVar10 = 0x100;
          FUN_ffffff8008683fb8(local_10);
          local_18 = (ulong *)0x0;
          local_30 = uVar19;
          goto LAB_ffffff8008133f00;
        }
        FUN_ffffff8008683fb8(local_10);
      }
      local_18 = (ulong *)0x0;
    }
LAB_ffffff8008134100:
    local_30 = uVar19;
    uVar10 = FUN_ffffff800812f648(&local_38,lVar14,0,&local_40,0);
    if ((uVar10 & 0xd73) == 0) {
      uVar9 = FUN_ffffff80081321a8(&local_38,0,local_40);
      uVar10 = uVar10 | uVar9;
      if (local_18 != (ulong *)0x0) {
        FUN_ffffff8008683fb8(local_10);
      }
      FUN_ffffff80080fe170(local_40);
      uVar9 = uVar10;
      if ((uVar10 & 0xd73) != 0) {
LAB_ffffff8008134160:
        uVar10 = uVar9;
        if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
          local_40 = *(ulong *)(local_40 + 0x20) - 1;
        }
        piVar1 = (int *)(local_40 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar8 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 == 0) {
          FUN_ffffff8008110880();
        }
      }
    }
  }
  else if (((uint)local_38[10] >> 3 & 1) == 0) {
    iVar8 = FUN_ffffff800813d5d8(local_38);
    if ((iVar8 == 0) &&
       (puVar12 = (ulong *)FUN_ffffff8008108e18(0x24200ca,0,&DAT_ffffff8008a86a00,0),
       puVar12 != (ulong *)0x0)) {
      uVar10 = FUN_ffffff800812f648(&local_38,lVar14,puVar12,&local_48,&local_40);
      if ((uVar10 & 0xd73) == 0) {
        if ((uVar10 >> 0xc & 1) == 0) {
          lVar14 = sp_el0;
          *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
          *(int *)(lVar14 + 0x7e8) = *(int *)(lVar14 + 0x7e8) + 1;
          *(int *)(lVar14 + 0x10) = *(int *)(lVar14 + 0x10) + 1;
          *(int *)(lVar14 + 0x7e8) = *(int *)(lVar14 + 0x7e8) + 1;
          FUN_ffffff800801a850
                    (((ulong)puVar12 & 0x40ffffffff) << 6 | 0xffffffc000000000,
                     (local_48 & 0x40ffffffff) << 6 | 0xffffffc000000000,local_30);
          iVar8 = *(int *)(lVar14 + 0x7e8) + -1;
          *(int *)(lVar14 + 0x7e8) = iVar8;
          if (iVar8 < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008134498);
            (*pcVar7)();
          }
          puVar6 = (undefined8 *)sp_el0;
          iVar8 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar8 + -1;
          if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          lVar14 = sp_el0;
          iVar8 = *(int *)(lVar14 + 0x7e8) + -1;
          *(int *)(lVar14 + 0x7e8) = iVar8;
          if (iVar8 < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081344ac);
            (*pcVar7)();
          }
          puVar6 = (undefined8 *)sp_el0;
          iVar8 = *(int *)(puVar6 + 2);
          *(int *)(puVar6 + 2) = iVar8 + -1;
          if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        DataMemoryBarrier(2,2);
        *puVar12 = *puVar12 | 8;
        uVar9 = FUN_ffffff80081321a8(&local_38,0,puVar12);
        uVar10 = uVar10 | uVar9;
        if (local_18 != (ulong *)0x0) {
          FUN_ffffff8008683fb8(local_10);
        }
        if ((uVar10 >> 0xc & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081344cc);
          (*pcVar7)();
        }
        FUN_ffffff80080fe170(local_48);
        if ((*(ulong *)(local_48 + 0x20) & 1) != 0) {
          local_48 = *(ulong *)(local_48 + 0x20) - 1;
        }
        piVar1 = (int *)(local_48 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar8 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar8 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        if ((uVar10 & 0xd73) == 0) goto LAB_ffffff8008133f00;
      }
      if ((puVar12[4] & 1) != 0) {
        puVar12 = (ulong *)(puVar12[4] - 1);
      }
      piVar1 = (int *)((long)puVar12 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar8 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar8 + -1 == 0) {
        FUN_ffffff8008110880(puVar12);
      }
    }
    else {
      uVar10 = 1;
    }
  }
  else {
    uVar10 = FUN_ffffff800812f648(&local_38,lVar14,0,&local_40,0);
    if ((uVar10 & 0xd73) == 0) {
      if (*(long *)(puVar12[0x12] + 0x38) != 0) {
        FUN_ffffff80080fe170(local_40);
        uVar9 = FUN_ffffff800812f568(puVar12,local_40,local_30);
        if ((uVar9 == 0) || ((uVar9 & 0x973) != 0)) goto LAB_ffffff8008134160;
      }
      uVar9 = FUN_ffffff80081321a8(&local_38,0,local_40);
      uVar10 = uVar10 | uVar9;
      if (local_18 != (ulong *)0x0) {
        FUN_ffffff8008683fb8(local_10);
      }
      if ((uVar10 & 0xd73) != 0) {
        FUN_ffffff80080fe170(local_40);
        uVar9 = uVar10;
        goto LAB_ffffff8008134160;
      }
      iVar8 = FUN_ffffff800810b730();
      if (iVar8 == 0) {
        lVar14 = FUN_ffffff800811f120(local_40);
        FUN_ffffff80080fe170(local_40);
        if (*(long *)(puVar12[0x12] + 0x38) != 0) {
          if (lVar14 == 0) goto LAB_ffffff8008133f00;
          goto LAB_ffffff80081340d0;
        }
      }
      else {
        lVar14 = FUN_ffffff800811f120(local_40);
        FUN_ffffff80080fe170(local_40);
        if (lVar14 != 0) {
LAB_ffffff80081340d0:
          FUN_ffffff800810c768(lVar14);
        }
        if (*(long *)(puVar12[0x12] + 0x38) != 0) goto LAB_ffffff8008133f00;
      }
      FUN_ffffff8008179408(puVar12[0x14]);
    }
    else {
    }
  }
LAB_ffffff8008133f00:
  lVar14 = local_8;
  if (local_8 != 0) {
    *(undefined8 *)(local_8 + 8) = 0;
    FUN_ffffff8008120130(local_8,10);
    FUN_ffffff8008107888(lVar14,0);
  }
LAB_ffffff8008133cd0:
  lVar14 = sp_el0;
  if (((((*(uint *)(lVar14 + 0x2c) >> 0x15 & 1) != 0) && ((uVar10 & 0x873) == 0)) &&
      (((uint)*(undefined8 *)(param_1[8] + 0x2e0) >> 0x16 & 1) != 0)) &&
     (uVar9 = uVar10 & 0x400, uVar10 = 2, uVar9 != 0)) {
    FUN_ffffff8008681d60(param_1[8] + 0x68);
  }
  return uVar10;
}

