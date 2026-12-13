// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800812f880
// address: 0xffffff800812f880
// body: available
// range: 0xffffff800812f880-0xffffff800812fc5b inclusive
// range: 0xffffff800812fc60-0xffffff800812fce3 inclusive
// range: 0xffffff800812fce8-0xffffff800812fcf3 inclusive
// range: 0xffffff800812fcf8-0xffffff800812fd3f inclusive
// range: 0xffffff800812fd48-0xffffff800812fd63 inclusive
// range: 0xffffff800812fd68-0xffffff800812fdfb inclusive
// range: 0xffffff800812fe00-0xffffff800812fe0b inclusive
// range: 0xffffff800812fe10-0xffffff800812fe2f inclusive
// range: 0xffffff800812fe38-0xffffff800812fe3b inclusive
// range: 0xffffff800812fe40-0xffffff800812fe4b inclusive
// range: 0xffffff800812fe50-0xffffff800812fe83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800812f880(long *param_1,ulong param_2,ulong *param_3)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong *puVar17;
  long lVar18;
  
  FUN_ffffff8008014090();
  lVar16 = *param_1;
  lVar18 = *(long *)(lVar16 + 0x40);
  iVar8 = FUN_ffffff800813d5d8(lVar16);
  if (iVar8 != 0) {
LAB_ffffff800812fc70:
    if (param_3 != (ulong *)0x0) {
      if ((param_3[4] & 1) != 0) {
        param_3 = (ulong *)(param_3[4] - 1);
      }
      piVar1 = (int *)((long)param_3 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar8 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar8 + -1 == 0) {
        FUN_ffffff8008110880();
      }
    }
    return 1;
  }
  if ((param_2 >> 0xc & 0xfffffffff) == DAT_ffffff80089be8f8) {
    lVar12 = param_1[1];
    puVar10 = (ulong *)FUN_ffffff8008108e18(0x24200ca,0,&DAT_ffffff8008a86a00,0);
    if (puVar10 == (ulong *)0x0) goto LAB_ffffff800812fc70;
    lVar6 = sp_el0;
    *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1;
    *(int *)(lVar6 + 0x7e8) = *(int *)(lVar6 + 0x7e8) + 1;
    FUN_ffffff800801a898(((ulong)puVar10 & 0xffffffff) << 6 | 0xffffffc000000000,lVar12);
    iVar8 = *(int *)(lVar6 + 0x7e8) + -1;
    *(int *)(lVar6 + 0x7e8) = iVar8;
joined_r0xffffff800812fd38:
    if (iVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800812fd40);
      (*pcVar7)();
    }
    puVar5 = (undefined8 *)sp_el0;
    iVar8 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    puVar10 = (ulong *)FUN_ffffff8008108e18(0x24200ca,0,&DAT_ffffff8008a86a00,0);
    if (puVar10 == (ulong *)0x0) goto LAB_ffffff800812fc70;
    uVar15 = param_1[1];
    if (param_3 != (ulong *)0x0) {
      lVar12 = sp_el0;
      *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 1;
      *(int *)(lVar12 + 0x7e8) = *(int *)(lVar12 + 0x7e8) + 1;
      *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 1;
      *(int *)(lVar12 + 0x7e8) = *(int *)(lVar12 + 0x7e8) + 1;
      FUN_ffffff800801a850
                (((ulong)puVar10 & 0x40ffffffff) << 6 | 0xffffffc000000000,
                 ((ulong)param_3 & 0x40ffffffff) << 6 | 0xffffffc000000000);
      iVar8 = *(int *)(lVar12 + 0x7e8) + -1;
      *(int *)(lVar12 + 0x7e8) = iVar8;
      if (iVar8 < 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800812fe3c);
        (*pcVar7)();
      }
      puVar5 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      lVar12 = sp_el0;
      iVar8 = *(int *)(lVar12 + 0x7e8) + -1;
      *(int *)(lVar12 + 0x7e8) = iVar8;
      goto joined_r0xffffff800812fd38;
    }
    lVar12 = sp_el0;
    *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 1;
    *(int *)(lVar12 + 0x7e8) = *(int *)(lVar12 + 0x7e8) + 1;
    uVar15 = uVar15 & 0xfffffffffffff000;
    uVar11 = ((ulong)puVar10 & 0xffffffff) << 6 | 0xffffffc000000000;
    if ((uVar15 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      uVar15 = 0;
    }
    lVar12 = FUN_ffffff800826f680(uVar11,uVar15,0x1000);
    if (lVar12 != 0) {
      FUN_ffffff800826f570(uVar11);
    }
    lVar12 = sp_el0;
    iVar8 = *(int *)(lVar12 + 0x7e8) + -1;
    *(int *)(lVar12 + 0x7e8) = iVar8;
    if (iVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800812fe30);
      (*pcVar7)();
    }
    puVar5 = (undefined8 *)sp_el0;
    iVar8 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff800801a8c8(puVar10);
  }
  DataMemoryBarrier(2,2);
  *puVar10 = *puVar10 | 8;
  lVar12 = ((*(ulong *)param_1[3] >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
           -0x40ffffffd0;
  puVar17 = (ulong *)(((*(ulong *)param_1[3] & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                      ((ulong)param_1[1] >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
  param_1[5] = lVar12;
  FUN_ffffff8008683b40(lVar12);
  param_1[4] = (long)puVar17;
  uVar11 = *puVar17;
  uVar15 = uVar11 & 0xffffffffffffff7f;
  if ((uVar11 & 0x400000000000001) == 0) {
    uVar15 = uVar11;
  }
  uVar11 = param_2 & 0xffffffffffffff7f;
  if ((param_2 & 0x400000000000001) == 0) {
    uVar11 = param_2;
  }
  if (uVar15 != uVar11) {
    iVar8 = 0;
    goto LAB_ffffff800812fb94;
  }
  if (param_3 == (ulong *)0x0) {
LAB_ffffff800812faa4:
    lVar12 = sp_el0;
    if (lVar18 == *(long *)(lVar12 + 0x358)) {
      *(int *)(lVar12 + 0x398) = *(int *)(lVar12 + 0x398) + 1;
      puVar17 = (ulong *)param_1[4];
    }
    else {
      FUN_ffffff800812f828(lVar18,1);
      puVar17 = (ulong *)param_1[4];
    }
  }
  else {
    puVar2 = param_3;
    if ((param_3[4] & 1) != 0) {
      puVar2 = (ulong *)(param_3[4] - 1);
    }
    if ((puVar2[1] & 1) == 0) {
      lVar12 = sp_el0;
      puVar17 = param_3;
      if ((param_3[4] & 1) != 0) {
        puVar17 = (ulong *)(param_3[4] - 1);
      }
      uVar13 = (uint)(*puVar17 >> 0x14) & 1;
      if ((*puVar17 >> 0x14 & 1) != 0) {
        uVar13 = 3;
      }
      if (lVar18 == *(long *)(lVar12 + 0x358)) {
        lVar12 = lVar12 + (long)(int)uVar13 * 4;
        *(int *)(lVar12 + 0x394) = *(int *)(lVar12 + 0x394) + -1;
      }
      else {
        FUN_ffffff800812f828(lVar18,uVar13,0xffffffff);
      }
      goto LAB_ffffff800812faa4;
    }
  }
  uVar11 = *(ulong *)(lVar16 + 0x48) |
           ((long)(puVar10 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6) << 0xc;
  uVar15 = uVar11 | 0x88000000000000;
  if ((*(ulong *)(lVar16 + 0x50) & 2) == 0) {
    uVar15 = uVar11 | 0x80000000000000;
  }
  FUN_ffffff8008142468(lVar16,param_1[1],puVar17);
  FUN_ffffff800813ce90(puVar10,lVar16,param_1[1],0);
  FUN_ffffff8008110ee0(puVar10,lVar16);
  puVar10 = (ulong *)param_1[4];
  if ((uVar15 & 0x400000000000001) != 0) {
    uVar11 = uVar15 ^ 0xffffffffffffffff;
    uVar14 = uVar15 & 0xffffffffffffff7f;
    uVar15 = uVar15 | 0x80;
    if ((uVar11 & 0x88000000000000) == 0) {
      uVar15 = uVar14;
    }
    if ((uVar15 & 0x140000000000000) == 0) {
      FUN_ffffff800801a9f8(uVar15,param_1[1]);
    }
  }
  *puVar10 = uVar15;
  if ((uVar15 & 0x40000000000041) == 0x40000000000001) {
    DataSynchronizationBarrier(2,2,0);
    InstructionSynchronizationBarrier();
  }
  if (param_3 == (ulong *)0x0) {
    FUN_ffffff8008683fb8(param_1[5]);
    return 8;
  }
  iVar8 = 1;
  FUN_ffffff800813cf88(param_3,0);
  puVar10 = param_3;
LAB_ffffff800812fb94:
  if ((puVar10[4] & 1) != 0) {
    puVar10 = (ulong *)(puVar10[4] - 1);
  }
  piVar1 = (int *)((long)puVar10 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar9 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar9 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar9 + -1 == 0) {
    FUN_ffffff8008110880(puVar10);
  }
  FUN_ffffff8008683fb8(param_1[5]);
  if (param_3 != (ulong *)0x0) {
    if ((iVar8 != 0) && (((uint)*(undefined8 *)(lVar16 + 0x50) >> 0xd & 1) != 0)) {
      puVar10 = param_3;
      if ((param_3[4] & 1) != 0) {
        puVar10 = (ulong *)(param_3[4] - 1);
      }
      iVar9 = FUN_ffffff800826f530(0,puVar10);
      if (iVar9 != 0) {
        FUN_ffffff80080fe6a0(param_3);
      }
      puVar10 = param_3;
      if ((param_3[4] & 1) != 0) {
        puVar10 = (ulong *)(param_3[4] - 1);
      }
      if (((uint)*puVar10 >> 0x16 & 1) != 0) {
        FUN_ffffff80081356c0(param_3);
      }
      FUN_ffffff80080fe170(param_3);
    }
    if ((param_3[4] & 1) != 0) {
      param_3 = (ulong *)(param_3[4] - 1);
    }
    piVar1 = (int *)((long)param_3 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar9 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar9 + -1 == 0) {
      FUN_ffffff8008110880();
    }
  }
  return iVar8 << 3;
}

