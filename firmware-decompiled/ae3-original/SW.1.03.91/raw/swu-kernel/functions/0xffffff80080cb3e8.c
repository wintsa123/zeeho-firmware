// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080cb3e8
// address: 0xffffff80080cb3e8
// body: available
// range: 0xffffff80080cb3e8-0xffffff80080cb61b inclusive
// range: 0xffffff80080cb620-0xffffff80080cb6e3 inclusive
// range: 0xffffff80080cb6e8-0xffffff80080cb72f inclusive
// range: 0xffffff80080cb750-0xffffff80080cb7c3 inclusive
// range: 0xffffff80080cb7c8-0xffffff80080cb83b inclusive
// range: 0xffffff80080cb840-0xffffff80080cb8db inclusive
// range: 0xffffff80080cb8e0-0xffffff80080cb977 inclusive
// range: 0xffffff80080cb988-0xffffff80080cb997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080cb3e8(long param_1,ulong param_2,long *param_3,long *param_4)

{
  ulong *puVar1;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  long *plVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  
  puVar15 = (ulong *)*param_4;
  puVar11 = *(ulong **)(param_1 + 0x40);
  puVar14 = (ulong *)(*puVar15 & 0xfffffffffffffffc);
  if (puVar11 == puVar14) {
LAB_ffffff80080cb55c:
    plVar13 = (long *)(param_1 + 0x78);
    Hint_Prefetch(plVar13,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar7) {
        *plVar13 = *plVar13 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
LAB_ffffff80080cb574:
    lVar9 = *param_3;
    lVar10 = *param_4;
    if (param_2 < 0xff0) {
      plVar13 = (long *)(param_1 + 0x60);
      lVar2 = *(long *)(lVar10 + 0x30) + 0x10;
      Hint_Prefetch(plVar13,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
        if (bVar7) {
          *plVar13 = *plVar13 + (0xff0 - param_2);
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      *(ulong *)(lVar10 + 0x28) = param_2;
      if (0xfe8 < param_2) {
        *(byte *)(lVar2 + param_2) = *(byte *)(lVar2 + param_2) & 0xe0 | 0x1d;
        *(uint *)(lVar2 + param_2) = *(uint *)(lVar2 + param_2) & 0x1f;
        plVar13 = (long *)(lVar10 + 0x10);
        Hint_Prefetch(plVar13,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar7) {
            *plVar13 = *plVar13 - lVar9;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        return 0;
      }
      *(int *)(lVar2 + param_2 + 4) = 0xfec - (int)param_2;
      lVar9 = param_2 + lVar9 + -0xff0;
      *(byte *)(lVar2 + param_2) = *(byte *)(lVar2 + param_2) & 0xe0 | 0x1d;
      *(uint *)(lVar2 + param_2) = *(uint *)(lVar2 + param_2) & 0x1f | 0x20;
    }
    else if (param_2 == 0xff0) {
      *(undefined8 *)(lVar10 + 0x28) = 0;
    }
    plVar13 = (long *)(lVar10 + 0x10);
    Hint_Prefetch(plVar13,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar7) {
        *plVar13 = *plVar13 - lVar9;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    return 0;
  }
  if ((*puVar15 & 3) == 0) {
LAB_ffffff80080cb408:
    puVar11 = puVar14 + 2;
    Hint_Prefetch(puVar11,2,0,1);
    do {
      uVar12 = *puVar11 + 0x100000;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar7) {
        *puVar11 = uVar12;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    puVar1 = puVar14 + 4;
    Hint_Prefetch(puVar1,2,0,1);
    do {
      uVar17 = *puVar1 + 0x100000;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar17;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (puVar15 == *(ulong **)(param_1 + 0x38)) {
      Hint_Prefetch(puVar11,2,0,1);
      do {
        if (*puVar11 != uVar12) goto LAB_ffffff80080cb67c;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar11,0x10);
        if (bVar7) {
          *puVar11 = uVar12 & 0xfffffffffff00000;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
LAB_ffffff80080cb67c:
      Hint_Prefetch(puVar1,2,0,1);
      do {
        if (*puVar1 != uVar17) goto LAB_ffffff80080cb6a0;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar7) {
          *puVar1 = uVar17 & 0xfffffffffff00000;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
LAB_ffffff80080cb6a0:
      puVar3 = (undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(puVar14[6] + 8) = 0;
      Hint_Prefetch(puVar3,2,0,1);
      do {
        if ((ulong *)*puVar3 != puVar15) goto LAB_ffffff80080cb44c;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar7) {
          *puVar3 = puVar14;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
    }
  }
  else {
    if (puVar11 != (ulong *)(*(ulong *)puVar11[1] & 0xfffffffffffffffc)) {
      if ((puVar11 != *(ulong **)(param_1 + 0x38)) && (puVar11 == *(ulong **)(param_1 + 0x48)))
      goto LAB_ffffff80080cb55c;
      goto LAB_ffffff80080cb408;
    }
    if ((**(uint **)(param_1 + 8) & 1) == 0) {
      plVar13 = (long *)(param_1 + 0x80);
      Hint_Prefetch(plVar13,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
        if (bVar7) {
          *plVar13 = *plVar13 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      goto LAB_ffffff80080cb574;
    }
    uVar12 = (ulong)puVar14 | 2;
    uVar17 = puVar14[4];
    Hint_Prefetch(puVar15,2,0,1);
    do {
      uVar16 = *puVar15;
      if (*puVar15 != ((ulong)puVar14 | 1)) goto LAB_ffffff80080cb7f8;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar15,0x10);
      if (bVar7) {
        *puVar15 = uVar12;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    uVar16 = (ulong)puVar14 | 1;
LAB_ffffff80080cb7f8:
    if (puVar14 == (ulong *)(uVar16 & 0xfffffffffffffffc)) {
      uVar5 = (uint)uVar16 & 3;
      if (uVar5 == 1) {
        plVar13 = (long *)(param_1 + 0x70);
        Hint_Prefetch(plVar13,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar7) {
            *plVar13 = *plVar13 + (uVar17 & 0xfffff);
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        plVar13 = (long *)(param_1 + 0x60);
        Hint_Prefetch(plVar13,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
          if (bVar7) {
            *plVar13 = *plVar13 + -0xff0;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      else if (uVar5 != 2) {
        if ((uVar16 & 3) != 0) {
          piVar4 = (int *)(*(long *)(param_1 + 8) + 8);
          Hint_Prefetch(piVar4,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar7) {
              *piVar4 = *piVar4 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cb83c);
          (*pcVar8)();
        }
        goto LAB_ffffff80080cb44c;
      }
      uVar17 = *puVar14 & 0xfffffffffffffffc;
      Hint_Prefetch(puVar14,2,0,1);
      do {
        uVar16 = *puVar14;
        if (*puVar14 != uVar17) goto LAB_ffffff80080cb8b0;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(puVar14,0x10);
        if (bVar7) {
          *puVar14 = uVar17 | 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      uVar16 = uVar17;
LAB_ffffff80080cb8b0:
      if ((uVar17 != (uVar16 & 0xfffffffffffffffc)) || (1 < ((uint)uVar16 & 3))) {
        piVar4 = (int *)(*(long *)(param_1 + 8) + 8);
        Hint_Prefetch(piVar4,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar7) {
            *piVar4 = *piVar4 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cb8dc);
        (*pcVar8)();
      }
      if (((uVar16 & 3) == 0) &&
         (puVar15 != *(ulong **)(param_1 + 0x38) && puVar14 != *(ulong **)(param_1 + 0x38))) {
        Hint_Prefetch(puVar14,2,0,1);
        do {
          if (*puVar14 != (uVar17 | 1)) goto LAB_ffffff80080cb920;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar14,0x10);
          if (bVar7) {
            *puVar14 = uVar17;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
      }
LAB_ffffff80080cb920:
      if (uVar5 == 1) {
        Hint_Prefetch(puVar15,2,0,1);
        do {
          uVar17 = *puVar15;
          if (*puVar15 != uVar12) goto LAB_ffffff80080cb948;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar15,0x10);
          if (bVar7) {
            *puVar15 = (ulong)puVar14;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        uVar17 = uVar12;
LAB_ffffff80080cb948:
        if ((puVar14 != (ulong *)(uVar17 & 0xfffffffffffffffc)) || (((uint)uVar17 & 3) != 2)) {
          piVar4 = (int *)(*(long *)(param_1 + 8) + 8);
          Hint_Prefetch(piVar4,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
            if (bVar7) {
              *piVar4 = *piVar4 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cb978);
          (*pcVar8)();
        }
      }
      goto LAB_ffffff80080cb408;
    }
  }
LAB_ffffff80080cb44c:
  lVar9 = *param_3;
  lVar10 = *param_4;
  if (param_2 < 0xff0) {
    plVar13 = (long *)(param_1 + 0x60);
    lVar2 = *(long *)(lVar10 + 0x30) + 0x10;
    Hint_Prefetch(plVar13,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar7) {
        *plVar13 = *plVar13 + (0xff0 - param_2);
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    *(ulong *)(lVar10 + 0x28) = param_2;
    if (0xfe8 < param_2) {
      plVar13 = (long *)(lVar10 + 0x10);
      *(byte *)(lVar2 + param_2) = *(byte *)(lVar2 + param_2) & 0xe0 | 0x1d;
      *(uint *)(lVar2 + param_2) = *(uint *)(lVar2 + param_2) & 0x1f;
      Hint_Prefetch(plVar13,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
        if (bVar7) {
          *plVar13 = *plVar13 - lVar9;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      goto LAB_ffffff80080cb4c8;
    }
    *(int *)(lVar2 + param_2 + 4) = 0xfec - (int)param_2;
    lVar9 = param_2 + lVar9 + -0xff0;
    *(byte *)(lVar2 + param_2) = *(byte *)(lVar2 + param_2) & 0xe0 | 0x1d;
    *(uint *)(lVar2 + param_2) = *(uint *)(lVar2 + param_2) & 0x1f | 0x20;
  }
  else if (param_2 == 0xff0) {
    *(undefined8 *)(lVar10 + 0x28) = 0;
  }
  plVar13 = (long *)(lVar10 + 0x10);
  Hint_Prefetch(plVar13,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
    if (bVar7) {
      *plVar13 = *plVar13 - lVar9;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
LAB_ffffff80080cb4c8:
  plVar13 = (long *)(param_1 + 0x88);
  if (*plVar13 == 0) {
    piVar4 = (int *)(*(long *)(param_1 + 8) + 8);
    Hint_Prefetch(piVar4,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar7) {
        *piVar4 = *piVar4 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cb730);
    (*pcVar8)();
  }
  while( true ) {
    lVar9 = *(long *)(param_1 + 0x90);
    if (*(long *)(param_1 + 0x88) == 1) {
      FUN_ffffff80080c8dd8(param_1);
    }
    Hint_Prefetch(plVar13,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar7) {
        *plVar13 = *plVar13 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if ((lVar9 == *(long *)(param_1 + 0x90)) || (*(long *)(param_1 + 0x88) != 0)) break;
    Hint_Prefetch(plVar13,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar7) {
        *plVar13 = *plVar13 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  Hint_Prefetch(plVar13,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
    if (bVar7) {
      *plVar13 = *plVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  return 0xfffffffffffffff5;
}

