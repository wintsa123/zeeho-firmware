// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b44d8
// address: 0xffffff80085b44d8
// body: available
// range: 0xffffff80085b44d8-0xffffff80085b47bb inclusive
// range: 0xffffff80085b47c0-0xffffff80085b47d3 inclusive
// range: 0xffffff80085b47d8-0xffffff80085b485b inclusive
// range: 0xffffff80085b49ec-0xffffff80085b4bb3 inclusive
// range: 0xffffff80085b4bb8-0xffffff80085b4c07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085b44d8(long param_1,long param_2,undefined4 param_3,long param_4,uint param_5)

{
  undefined *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  char local_5;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar13 = param_2 + 0x14;
  uVar10 = param_5 & 0x41 | 2;
  if (**(int **)(param_1 + 0x6f0) != 0) {
    uVar10 = param_5 & 0x41;
  }
  FUN_ffffff8008683f08();
  plVar7 = (long *)FUN_ffffff80085b9d78(param_2 + 0x18,param_4 + 0x28,param_4 + 0x38);
  plVar9 = plVar7;
  if ((*(byte *)(param_4 + 0xf) & 4) != 0) {
    param_3 = 0;
  }
LAB_ffffff80085b4570:
  lVar14 = plVar9[5];
  if (lVar14 == 0) goto LAB_ffffff80085b46c8;
LAB_ffffff80085b457c:
  iVar12 = *(int *)(lVar14 + 0x168);
LAB_ffffff80085b4584:
  local_4 = 0xffffffff;
  local_5 = '\0';
  lVar17 = 0;
  lVar16 = lVar14;
  do {
    lVar17 = FUN_ffffff80085b4150(lVar16,param_3,uVar10,&local_4,lVar17,&local_5);
    lVar16 = *(long *)(lVar16 + 0x98);
    if (lVar16 == 0) {
      lVar15 = plVar9[3];
      if (!(lVar15 != 0 && lVar14 != lVar15)) goto LAB_ffffff80085b4650;
      goto LAB_ffffff80085b4608;
    }
  } while (iVar12 == *(int *)(lVar16 + 0x168));
  lVar15 = plVar9[3];
  if (lVar15 != 0 && lVar14 != lVar15) {
LAB_ffffff80085b4608:
    do {
      if (iVar12 != *(int *)(lVar15 + 0x168)) {
        lVar16 = lVar15;
        break;
      }
      lVar17 = FUN_ffffff80085b4150(lVar15,param_3,uVar10,&local_4,lVar17,&local_5);
      lVar15 = *(long *)(lVar15 + 0x98);
    } while (lVar15 != 0 && lVar14 != lVar15);
  }
  if (lVar17 == 0 && lVar16 != 0) {
    lVar17 = 0;
    do {
      lVar17 = FUN_ffffff80085b4150(lVar16,param_3,uVar10,&local_4,lVar17,&local_5);
      lVar16 = *(long *)(lVar16 + 0x98);
    } while (lVar16 != 0);
  }
LAB_ffffff80085b4650:
  if (local_5 != '\0') {
    lVar16 = *(long *)(lVar14 + 0x98);
    if ((lVar16 == 0) || (*(int *)(lVar16 + 0x168) != *(int *)(lVar14 + 0x168))) {
      lVar16 = plVar9[3];
    }
    if (lVar16 != lVar14) {
      plVar9[5] = lVar16;
    }
  }
  if (lVar17 == 0) goto LAB_ffffff80085b46dc;
  if (*(int *)(lVar17 + 0xd0) != 0) goto LAB_ffffff80085b46f0;
LAB_ffffff80085b468c:
  if (lVar17 == *(long *)(param_1 + 0x9a0)) {
    do {
      uVar3 = *(ushort *)((long)plVar9 + 0x22);
      do {
        if ((uVar3 & 1) != 0) goto LAB_ffffff80085b46b0;
        plVar9 = (long *)*plVar9;
        uVar3 = *(ushort *)((long)plVar9 + 0x22);
      } while ((uVar3 >> 2 & 1) == 0);
      if (plVar9 != (long *)0x0) goto LAB_ffffff80085b4570;
LAB_ffffff80085b46b0:
      if ((uVar10 >> 1 & 1) == 0) goto LAB_ffffff80085b47d8;
      uVar10 = uVar10 & 0xfffffffd;
      lVar14 = plVar7[5];
      plVar9 = plVar7;
      if (lVar14 != 0) goto LAB_ffffff80085b457c;
LAB_ffffff80085b46c8:
      local_5 = '\0';
      lVar14 = plVar9[3];
      local_4 = 0xffffffff;
      plVar9[5] = lVar14;
      iVar12 = *(int *)(lVar14 + 0x168);
      if (lVar14 != 0) goto LAB_ffffff80085b4584;
LAB_ffffff80085b46dc:
      lVar17 = *(long *)(*(long *)(*(long *)(lVar14 + 0x18) + 0x498) + 0x9a0);
      if (*(int *)(lVar17 + 0xd0) == 0) goto LAB_ffffff80085b468c;
LAB_ffffff80085b46f0:
      lVar17 = FUN_ffffff80085b22e8(lVar17,param_4,param_3,uVar10);
      if (lVar17 != *(long *)(param_1 + 0x9a0)) break;
    } while( true );
  }
  uVar6 = DAT_ffffff80089b6a80;
  if ((*(uint *)(lVar17 + 0x114) >> 0x18 & 1) != 0) {
LAB_ffffff80085b47d8:
    uVar6 = DAT_ffffff80089b6a80;
    piVar11 = (int *)(lVar17 + 0x80);
    Hint_Prefetch(piVar11,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = *piVar11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    *(undefined8 *)(lVar17 + 0x88) = uVar6;
    *(int *)(lVar17 + 0x84) = *(int *)(lVar17 + 0x84) + 1;
    FUN_ffffff80086842f0(lVar13);
    if ((*(long *)(lVar17 + 0x40) != 0) &&
       (uVar8 = *(ulong *)(*(long *)(lVar17 + 0x40) + 0x28) & 0xfffffffffffffffc,
       (*(ulong *)(lVar17 + 0x28) & 0xfffffffffffffffc) != uVar8)) {
      *(ulong *)(lVar17 + 0x28) = uVar8 | 1;
    }
    return lVar17;
  }
  if (((*(byte *)(param_4 + 0xf) >> 1 & 1) == 0) || ((*(uint *)(lVar17 + 0x114) >> 1 & 1) != 0)) {
    *(int *)(lVar17 + 0x84) = *(int *)(lVar17 + 0x84) + 1;
    *(undefined8 *)(lVar17 + 0x88) = uVar6;
    lVar14 = tpidr_el1;
    lVar14 = *(long *)(*(long *)(lVar17 + 0x160) + lVar14);
    if (lVar14 == 0) {
      piVar11 = (int *)(lVar17 + 0x80);
      Hint_Prefetch(piVar11,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar5) {
          *piVar11 = *piVar11 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_ffffff80086842f0(lVar13);
      lVar13 = *(long *)(lVar17 + 0xa0);
      lVar16 = FUN_ffffff80085b1eb8
                         (*(undefined8 *)(*(long *)(lVar17 + 0x18) + 0x498),*(long *)(lVar17 + 0x18)
                          ,*(undefined2 *)(lVar17 + 0x60));
      if (lVar16 == 0) {
        lVar13 = *(long *)(*(long *)(lVar17 + 0x18) + 0x498);
        piVar11 = (int *)(*(long *)(lVar13 + 0x9a0) + 0x80);
        Hint_Prefetch(piVar11,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar5) {
            *piVar11 = *piVar11 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        lVar14 = *(long *)(lVar13 + 0x9a0);
      }
      else {
        lVar13 = lVar13 + 0x14;
        FUN_ffffff80085b28f8(lVar16,lVar17);
        uVar2 = *(undefined1 *)(lVar17 + 0x172);
        *(uint *)(lVar16 + 0x114) = *(uint *)(lVar16 + 0x114) | 0x40000000;
        *(undefined1 *)(lVar16 + 0x172) = uVar2;
        FUN_ffffff8008683f08(lVar13);
        if (*(long *)(lVar17 + 0x160) == 0) {
          FUN_ffffff80084ec8e8(lVar16);
          lVar14 = lVar17;
        }
        else {
          lVar15 = tpidr_el1;
          plVar9 = (long *)(*(long *)(lVar17 + 0x160) + lVar15);
          Hint_Prefetch(plVar9,2,0,1);
          do {
            lVar15 = *plVar9;
            if (*plVar9 != 0) goto LAB_ffffff80085b4a80;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
            if (bVar5) {
              *plVar9 = lVar16;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          lVar15 = lVar14;
LAB_ffffff80085b4a80:
          if (lVar15 == 0) {
            piVar11 = (int *)(lVar16 + 0x80);
            lVar14 = lVar16;
          }
          else {
            piVar11 = (int *)(lVar15 + 0x80);
            FUN_ffffff80084ec8e8(lVar16);
            lVar14 = lVar15;
          }
        }
        Hint_Prefetch(piVar11,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar5) {
            *piVar11 = *piVar11 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((*(long *)(lVar14 + 0x40) != 0) &&
           (uVar8 = *(ulong *)(*(long *)(lVar14 + 0x40) + 0x28) & 0xfffffffffffffffc,
           (*(ulong *)(lVar14 + 0x28) & 0xfffffffffffffffc) != uVar8)) {
          *(ulong *)(lVar14 + 0x28) = uVar8 | 1;
        }
        FUN_ffffff80086842f0(lVar13);
      }
      FUN_ffffff80084ec600(lVar17);
    }
    else {
      piVar11 = (int *)(lVar14 + 0x80);
      Hint_Prefetch(piVar11,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar5) {
          *piVar11 = *piVar11 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((*(long *)(lVar14 + 0x40) != 0) &&
         (uVar8 = *(ulong *)(*(long *)(lVar14 + 0x40) + 0x28) & 0xfffffffffffffffc,
         (*(ulong *)(lVar14 + 0x28) & 0xfffffffffffffffc) != uVar8)) {
        *(ulong *)(lVar14 + 0x28) = uVar8 | 1;
      }
      FUN_ffffff80086842f0(lVar13);
    }
  }
  else {
    piVar11 = (int *)(lVar17 + 0x80);
    Hint_Prefetch(piVar11,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = *piVar11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    *(undefined8 *)(lVar17 + 0x88) = uVar6;
    *(int *)(lVar17 + 0x84) = *(int *)(lVar17 + 0x84) + 1;
    FUN_ffffff80086842f0(lVar13);
    lVar14 = FUN_ffffff80085b43f0(lVar17,param_4 + 0x28);
    FUN_ffffff80084ec600(lVar17);
    if (lVar14 == 0) {
      lVar14 = *(long *)(param_1 + 0x9a0);
    }
    else {
      lVar13 = tpidr_el1;
      puVar1 = &DAT_ffffff8008984a80 + lVar13;
      *(ushort *)(lVar14 + 0x60) = *(ushort *)(lVar14 + 0x60) | 0x10;
      *(undefined **)(lVar14 + 0x150) = puVar1;
      FUN_ffffff8008683ea0(puVar1);
      plVar9 = *(long **)(&DAT_ffffff8008984a90 + lVar13);
      *(long *)(&DAT_ffffff8008984a90 + lVar13) = lVar14 + 0x140;
      *(undefined **)(lVar14 + 0x140) = &DAT_ffffff8008984a88 + lVar13;
      *(long **)(lVar14 + 0x148) = plVar9;
      *plVar9 = lVar14 + 0x140;
      FUN_ffffff80086842b0(puVar1);
    }
    piVar11 = (int *)(lVar14 + 0x80);
    Hint_Prefetch(piVar11,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = *piVar11 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  return lVar14;
}

