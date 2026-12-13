// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083a74c8
// address: 0xffffff80083a74c8
// body: available
// range: 0xffffff80083a74c8-0xffffff80083a76bb inclusive
// range: 0xffffff80083a76c0-0xffffff80083a7703 inclusive
// range: 0xffffff80083a7708-0xffffff80083a773b inclusive
// range: 0xffffff80083a7740-0xffffff80083a7763 inclusive
// range: 0xffffff80083a7768-0xffffff80083a77e3 inclusive
// range: 0xffffff80083a77e8-0xffffff80083a784b inclusive
// range: 0xffffff80083a7850-0xffffff80083a7893 inclusive
// range: 0xffffff80083a7898-0xffffff80083a78e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083a74c8(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  
  uVar7 = FUN_ffffff8008014090();
  lVar16 = *(long *)(param_1 + 200);
  if ((lVar16 == 0) || (lVar11 = *(long *)(lVar16 + 0x90), lVar11 == 0)) {
    return 8;
  }
  lVar1 = lVar16 + 0x98;
  if (param_2 == (undefined8 *)0x0) {
    uVar15 = 0xffffffffffffffff;
    uVar12 = 5;
  }
  else {
    if ((code *)*param_2 != (code *)0x0) {
      (*(code *)*param_2)(param_1,lVar1,param_2);
    }
    uVar15 = param_2[1];
    uVar7 = 0;
    uVar12 = uVar15 & 5;
    if (uVar12 == 0) {
      return 0;
    }
  }
  while( true ) {
    while (uVar2 = *(uint *)(lVar11 + 0x30), (uVar2 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    FUN_ffffff8008086b80(uVar7);
    lVar13 = *(long *)(lVar11 + 0x40);
    if (lVar13 == 0) {
      iVar14 = 0;
    }
    else {
      iVar14 = *(int *)(lVar13 + 0x10);
    }
    piVar10 = *(int **)(lVar11 + 0x38);
    DataMemoryBarrier(2,1);
    if (*(uint *)(lVar11 + 0x30) == uVar2) break;
    uVar7 = FUN_ffffff8008086d88();
  }
  if (piVar10 == (int *)0x0) goto LAB_ffffff80083a7634;
  if (((uint)uVar15 >> 2 & 1) == 0) {
    uVar15 = 5;
    if (iVar14 != 0) {
      uVar15 = 1;
    }
    FUN_ffffff8008683ba8(lVar1);
    uVar8 = *(ulong *)(lVar16 + 0xd0);
    if (uVar8 != 0) goto LAB_ffffff80083a758c;
LAB_ffffff80083a76a8:
    *(ulong *)(lVar16 + 0xd0) = uVar15;
  }
  else {
    if (iVar14 != 0) goto LAB_ffffff80083a7634;
    uVar15 = 5;
    FUN_ffffff8008683ba8(lVar1);
    uVar8 = *(ulong *)(lVar16 + 0xd0);
    if (uVar8 == 0) goto LAB_ffffff80083a76a8;
LAB_ffffff80083a758c:
    uVar12 = uVar12 & (uVar15 ^ 0xffffffffffffffff);
    *(ulong *)(lVar16 + 0xd0) = uVar15 | uVar8;
  }
  lVar11 = lVar16 + 0xb0;
  FUN_ffffff8008684060(lVar1);
  if ((uVar12 & uVar15) != 0) {
    iVar5 = *piVar10;
    if (iVar5 == 0) {
LAB_ffffff80083a7624:
      uVar12 = uVar12 & (uVar15 ^ 0xffffffffffffffff);
      FUN_ffffff80083a7478(0,lVar11);
    }
    else {
      Hint_Prefetch(piVar10,2,0,1);
      do {
        iVar6 = *piVar10;
        if (*piVar10 != iVar5) goto LAB_ffffff80083a75dc;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar5 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar6 = iVar5;
LAB_ffffff80083a75dc:
      if (iVar5 != iVar6) {
        do {
          if (iVar6 == 0) goto LAB_ffffff80083a7624;
          Hint_Prefetch(piVar10,2,0,1);
          do {
            iVar5 = *piVar10;
            if (*piVar10 != iVar6) goto LAB_ffffff80083a760c;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar4) {
              *piVar10 = iVar6 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar5 = iVar6;
LAB_ffffff80083a760c:
          bVar4 = iVar5 != iVar6;
          iVar6 = iVar5;
        } while (bVar4);
      }
      iVar5 = FUN_ffffff80083a93f8(piVar10,lVar11,FUN_ffffff80083a7478);
      if (iVar5 == 0) {
        uVar12 = uVar12 & (uVar15 ^ 0xffffffffffffffff);
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar5 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          FUN_ffffff80083a95d0(piVar10);
        }
      }
      else {
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar5 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar5 + -1 == 0) {
          FUN_ffffff80083a95d0(piVar10);
        }
        FUN_ffffff80083a7478(0,lVar11);
      }
    }
  }
LAB_ffffff80083a7634:
  if ((uVar12 & 4) != 0 && iVar14 != 0) {
    lVar11 = lVar16 + 0xd8;
    FUN_ffffff8008683ba8(lVar1);
    if (*(long *)(lVar16 + 0xf8) == 0) {
      iVar5 = 0;
      *(undefined8 *)(lVar16 + 0xf8) = 4;
      FUN_ffffff8008684060(lVar1);
      do {
        piVar10 = *(int **)(lVar13 + ((long)iVar5 + 2) * 8 + 8);
        iVar6 = *piVar10;
        if (iVar6 == 0) {
LAB_ffffff80083a7824:
          uVar12 = uVar12 & 0xfffffffffffffffb;
          FUN_ffffff80083a7478(0,lVar11);
          goto LAB_ffffff80083a7834;
        }
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar9 = *piVar10;
          if (*piVar10 != iVar6) goto LAB_ffffff80083a77d8;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar6 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        iVar9 = iVar6;
LAB_ffffff80083a77d8:
        if (iVar6 != iVar9) {
          do {
            if (iVar9 == 0) goto LAB_ffffff80083a7824;
            Hint_Prefetch(piVar10,2,0,1);
            do {
              iVar6 = *piVar10;
              if (*piVar10 != iVar9) goto LAB_ffffff80083a780c;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar9 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            iVar6 = iVar9;
LAB_ffffff80083a780c:
            bVar4 = iVar9 != iVar6;
            iVar9 = iVar6;
          } while (bVar4);
        }
        if (piVar10 == (int *)0x0) goto LAB_ffffff80083a7824;
        iVar6 = FUN_ffffff80083a93f8(piVar10,lVar11,FUN_ffffff80083a7478);
        if (iVar6 == 0) {
          Hint_Prefetch(piVar10,2,0,1);
          do {
            iVar6 = *piVar10;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar4) {
              *piVar10 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 == 0) {
            uVar12 = uVar12 & 0xfffffffffffffffb;
            FUN_ffffff80083a95d0(piVar10);
          }
          else {
            uVar12 = uVar12 & 0xfffffffffffffffb;
          }
LAB_ffffff80083a7834:
          if (iVar14 == iVar5) {
            FUN_ffffff80083a7478(0,lVar11);
          }
          goto LAB_ffffff80083a7644;
        }
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar6 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar6 + -1 == 0) {
          FUN_ffffff80083a95d0(piVar10);
        }
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar14) goto LAB_ffffff80083a7834;
      } while( true );
    }
    uVar12 = uVar12 & 0xfffffffffffffffb;
    FUN_ffffff8008684060(lVar1);
  }
LAB_ffffff80083a7644:
  FUN_ffffff8008086d88();
  return uVar12;
}

