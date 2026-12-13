// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084dd210
// address: 0xffffff80084dd210
// body: available
// range: 0xffffff80084dd210-0xffffff80084dd463 inclusive
// range: 0xffffff80084dd478-0xffffff80084dd5a7 inclusive
// range: 0xffffff80084dd720-0xffffff80084dd78b inclusive
// range: 0xffffff80084dd790-0xffffff80084dd9a3 inclusive
// range: 0xffffff80084dd9a8-0xffffff80084dd9b3 inclusive
// range: 0xffffff80084dd9b8-0xffffff80084dda5b inclusive
// range: 0xffffff80084dda60-0xffffff80084ddb27 inclusive
// range: 0xffffff80084ddb50-0xffffff80084ddb63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084dd210(long param_1,char param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  ushort *puVar15;
  long *plVar16;
  undefined8 *puVar17;
  long lVar18;
  ushort *puVar19;
  long lVar20;
  uint uVar21;
  code *pcVar22;
  long local_48 [9];
  
  local_48[0] = param_1;
  FUN_ffffff8008014090();
  lVar20 = *(long *)(local_48[0] + 0x20);
  sVar6 = (short)*(undefined8 *)(local_48[0] + 200) - (short)*(undefined8 *)(local_48[0] + 0xc0);
  *(short *)(local_48[0] + 0xb4) = sVar6;
  if (*(short *)(local_48[0] + 0xb2) == -1) {
    *(short *)(local_48[0] + 0xb2) = sVar6;
  }
  *(short *)(local_48[0] + 0x80) = sVar6 - *(short *)(local_48[0] + 0xb6);
  uVar10 = 1;
  lVar14 = lVar20;
  do {
    *(undefined4 *)(local_48[0] + 0x94) = *(undefined4 *)(lVar14 + 0x128);
    lVar14 = tpidr_el1;
    *(int *)(&DAT_ffffff8008984828 + lVar14) = *(int *)(&DAT_ffffff8008984828 + lVar14) + 1;
    if ((*(short *)(local_48[0] + 0xb0) == 0x81 || *(short *)(local_48[0] + 0xb0) == -0x5778) &&
       (local_48[0] = FUN_ffffff80084cdc10(local_48[0]), local_48[0] == 0)) {
      return uVar10;
    }
    puVar15 = (ushort *)0x0;
    lVar14 = local_48[0];
    if (param_2 == '\0') {
      if ((undefined8 **)DAT_ffffff80089bf8f0 == &DAT_ffffff80089bf8f0) {
        puVar15 = (ushort *)0x0;
      }
      else {
        puVar9 = (undefined8 *)*DAT_ffffff80089bf8f0;
        puVar17 = DAT_ffffff80089bf8f0;
        while( true ) {
          puVar8 = puVar9;
          puVar15 = (ushort *)(puVar17 + -5);
          if ((undefined8 **)puVar8 == &DAT_ffffff80089bf8f0) break;
          if (puVar15 == (ushort *)0x0) {
LAB_ffffff80084dd344:
          }
          else {
            if (((*(byte *)(*(long *)(lVar14 + 0xc0) + (ulong)*(uint *)(lVar14 + 0xbc) + 1) >> 3 & 1
                 ) == 0) || (iVar12 = FUN_ffffff80084ca408(lVar14,0x2080020), iVar12 == 0)) {
              piVar1 = (int *)(lVar14 + 0xd4);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = *piVar1 + 1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              uVar10 = (*(code *)puVar17[-3])(lVar14,*(undefined8 *)(lVar14 + 0x20),puVar15,lVar20);
              lVar14 = local_48[0];
              goto LAB_ffffff80084dd344;
            }
            uVar10 = 0xfffffff4;
            lVar14 = local_48[0];
          }
          puVar9 = (undefined8 *)*puVar8;
          puVar17 = puVar8;
        }
      }
      plVar13 = (long *)(*(long *)(lVar14 + 0x20) + 0x90);
      plVar16 = (long *)*plVar13;
      puVar19 = puVar15;
      if (plVar16 != plVar13) {
        do {
          puVar15 = (ushort *)(plVar16 + -5);
          if (puVar19 != (ushort *)0x0) {
            if (((*(byte *)(*(long *)(lVar14 + 0xc0) + (ulong)*(uint *)(lVar14 + 0xbc) + 1) >> 3 & 1
                 ) == 0) || (iVar12 = FUN_ffffff80084ca408(lVar14,0x2080020), iVar12 == 0)) {
              piVar1 = (int *)(lVar14 + 0xd4);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = *piVar1 + 1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              uVar10 = (**(code **)(puVar19 + 8))
                                 (lVar14,*(undefined8 *)(lVar14 + 0x20),puVar19,lVar20);
            }
            else {
              uVar10 = 0xfffffff4;
            }
          }
          plVar16 = (long *)*plVar16;
          puVar19 = puVar15;
          lVar14 = local_48[0];
        } while (plVar16 != (long *)(*(long *)(local_48[0] + 0x20) + 0x90));
      }
    }
    if ((param_2 != '\0') && (uVar2 = *(ushort *)(lVar14 + 0xb0), uVar2 != 0x608)) {
      if (uVar2 < 0x609) {
        if ((uVar2 != 8) && (uVar2 != 0x81)) goto LAB_ffffff80084dd748;
      }
      else if ((uVar2 != 0xa888) && (uVar2 != 0xdd86)) goto LAB_ffffff80084dd748;
    }
    if ((*(ushort *)(lVar14 + 0x9e) >> 0xc & 1) != 0) {
      if (puVar15 != (ushort *)0x0) {
        if (((*(byte *)(*(long *)(lVar14 + 0xc0) + (ulong)*(uint *)(lVar14 + 0xbc) + 1) >> 3 & 1) ==
             0) || (iVar12 = FUN_ffffff80084ca408(lVar14,0x2080020), iVar12 == 0)) {
          piVar1 = (int *)(lVar14 + 0xd4);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          uVar10 = (**(code **)(puVar15 + 8))(lVar14,*(undefined8 *)(lVar14 + 0x20),puVar15,lVar20);
          lVar14 = local_48[0];
        }
        else {
          uVar10 = 0xfffffff4;
          lVar14 = local_48[0];
        }
      }
      if (lVar14 == 0) {
        return uVar10;
      }
      pcVar22 = *(code **)(*(long *)(lVar14 + 0x20) + 0x338);
      if (pcVar22 != (code *)0x0) goto LAB_ffffff80084dd4d0;
      uVar2 = *(ushort *)(lVar14 + 0x9e);
      if ((uVar2 >> 0xc & 1) == 0) {
LAB_ffffff80084dd458:
        uVar21 = (uint)*(ushort *)(lVar14 + 0xb0);
        puVar15 = (ushort *)0x0;
      }
      else {
LAB_ffffff80084ddadc:
        if ((uVar2 & 0xfff) == 0) {
          *(undefined2 *)(lVar14 + 0x9e) = 0;
          goto LAB_ffffff80084dd458;
        }
        bVar4 = false;
LAB_ffffff80084dd7ac:
        *(undefined2 *)(lVar14 + 0x9e) = 0;
        puVar15 = (ushort *)0x0;
        uVar21 = (uint)*(ushort *)(lVar14 + 0xb0);
        *(byte *)(lVar14 + 0x88) = *(byte *)(lVar14 + 0x88) & 0xf8 | 3;
        if (bVar4) goto LAB_ffffff80084dd7d0;
      }
LAB_ffffff80084dd7f4:
      uVar7 = (ulong)(uVar21 >> 8) & 0xf;
      puVar17 = (undefined8 *)(&DAT_ffffff80089bf900)[uVar7 * 2];
      break;
    }
    pcVar22 = *(code **)(*(long *)(lVar14 + 0x20) + 0x338);
    if (pcVar22 == (code *)0x0) {
LAB_ffffff80084dd7f0:
      uVar21 = (uint)*(ushort *)(lVar14 + 0xb0);
      goto LAB_ffffff80084dd7f4;
    }
    if (puVar15 != (ushort *)0x0) {
      if (((*(byte *)(*(long *)(lVar14 + 0xc0) + (ulong)*(uint *)(lVar14 + 0xbc) + 1) >> 3 & 1) == 0
          ) || (iVar12 = FUN_ffffff80084ca408(lVar14,0x2080020), iVar12 == 0)) {
        piVar1 = (int *)(lVar14 + 0xd4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        uVar10 = (**(code **)(puVar15 + 8))(lVar14,*(undefined8 *)(lVar14 + 0x20),puVar15,lVar20);
      }
      else {
        uVar10 = 0xfffffff4;
      }
    }
LAB_ffffff80084dd4d0:
    uVar11 = (*pcVar22)(local_48);
    lVar14 = local_48[0];
    switch(uVar11) {
    case 0:
      return 0;
    case 1:
      lVar14 = *(long *)(local_48[0] + 0x20);
      break;
    case 2:
      if ((*(ushort *)(local_48[0] + 0x9e) >> 0xc & 1) == 0) {
        uVar21 = (uint)*(ushort *)(local_48[0] + 0xb0);
        bVar4 = true;
        puVar15 = (ushort *)0x0;
      }
      else {
        bVar4 = true;
        if ((*(ushort *)(local_48[0] + 0x9e) & 0xfff) != 0) goto LAB_ffffff80084dd7ac;
        *(undefined2 *)(local_48[0] + 0x9e) = 0;
        uVar21 = (uint)*(ushort *)(local_48[0] + 0xb0);
LAB_ffffff80084dd7d0:
        bVar4 = true;
        puVar15 = (ushort *)0x0;
      }
      goto LAB_ffffff80084dd8a8;
    case 3:
      uVar2 = *(ushort *)(local_48[0] + 0x9e);
      if ((uVar2 >> 0xc & 1) != 0) goto LAB_ffffff80084ddadc;
      puVar15 = (ushort *)0x0;
      goto LAB_ffffff80084dd7f0;
    default:
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(0x800,0xffffff80084dd4e4);
      (*pcVar22)();
    }
  } while( true );
joined_r0xffffff80084dd820:
  if (&DAT_ffffff80089bf900 + uVar7 * 2 == puVar17) {
    bVar4 = false;
LAB_ffffff80084dd8a8:
    lVar14 = local_48[0];
    lVar18 = *(long *)(lVar20 + 0xa0);
    while (puVar19 = puVar15, lVar20 + 0xa0 != lVar18) {
      while( true ) {
        puVar19 = (ushort *)(lVar18 + -0x28);
        if (*puVar19 != uVar21) break;
        if ((puVar15 == (ushort *)0x0) ||
           (((*(byte *)(*(long *)(lVar14 + 0xc0) + (ulong)*(uint *)(lVar14 + 0xbc) + 1) >> 3 & 1) !=
             0 && (iVar12 = FUN_ffffff80084ca408(lVar14,0x2080020), iVar12 != 0)))) {
          puVar15 = puVar19;
          break;
        }
        piVar1 = (int *)(lVar14 + 0xd4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        (**(code **)(puVar15 + 8))(lVar14,*(undefined8 *)(lVar14 + 0x20),puVar15,lVar20);
        lVar18 = *(long *)(puVar19 + 0x14);
        puVar15 = puVar19;
        if (lVar20 + 0xa0 == lVar18) goto LAB_ffffff80084dd944;
      }
      lVar18 = *(long *)(puVar19 + 0x14);
    }
LAB_ffffff80084dd944:
    lVar14 = local_48[0];
    lVar18 = *(long *)(local_48[0] + 0x20);
    if (lVar20 != lVar18) {
      for (plVar16 = *(long **)(lVar18 + 0xa0); (long *)(lVar18 + 0xa0) != plVar16;
          plVar16 = (long *)*plVar16) {
        puVar15 = (ushort *)(plVar16 + -5);
        if (*puVar15 == uVar21) {
          if ((puVar19 == (ushort *)0x0) ||
             (((*(byte *)(*(long *)(lVar14 + 0xc0) + (ulong)*(uint *)(lVar14 + 0xbc) + 1) >> 3 & 1)
               != 0 && (iVar12 = FUN_ffffff80084ca408(lVar14,0x2080020), iVar12 != 0)))) {
            puVar19 = puVar15;
          }
          else {
            piVar1 = (int *)(lVar14 + 0xd4);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = *piVar1 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            (**(code **)(puVar19 + 8))(lVar14,*(undefined8 *)(lVar14 + 0x20),puVar19,lVar20);
            puVar19 = puVar15;
          }
        }
      }
    }
    if ((puVar19 != (ushort *)0x0) &&
       (((*(byte *)(*(long *)(local_48[0] + 0xc0) + (ulong)*(uint *)(local_48[0] + 0xbc) + 1) >> 3 &
         1) == 0 || (iVar12 = FUN_ffffff80084ca408(local_48[0],0x2080020), iVar12 == 0)))) {
      uVar10 = (**(code **)(puVar19 + 8))
                         (local_48[0],*(undefined8 *)(local_48[0] + 0x20),puVar19,lVar20);
      return uVar10;
    }
    lVar14 = local_48[0];
    if (bVar4) {
      plVar16 = (long *)(*(long *)(local_48[0] + 0x20) + 0x1f8);
      Hint_Prefetch(plVar16,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar16,0x10);
        if (bVar4) {
          *plVar16 = *plVar16 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    else {
LAB_ffffff80084dd748:
      plVar16 = (long *)(*(long *)(lVar14 + 0x20) + 0x1e8);
      Hint_Prefetch(plVar16,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar16,0x10);
        if (bVar4) {
          *plVar16 = *plVar16 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    FUN_ffffff80084c9b70(local_48[0]);
    return 1;
  }
  puVar19 = (ushort *)(puVar17 + -5);
  if (*puVar19 == uVar21) {
    if ((puVar15 != (ushort *)0x0) &&
       (((*(byte *)(*(long *)(lVar14 + 0xc0) + (ulong)*(uint *)(lVar14 + 0xbc) + 1) >> 3 & 1) == 0
        || (iVar12 = FUN_ffffff80084ca408(lVar14,0x2080020), iVar12 == 0)))) {
      piVar1 = (int *)(lVar14 + 0xd4);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      (**(code **)(puVar15 + 8))(lVar14,*(undefined8 *)(lVar14 + 0x20),puVar15,lVar20);
      puVar17 = (undefined8 *)*puVar17;
      puVar15 = puVar19;
      goto joined_r0xffffff80084dd820;
    }
    puVar15 = puVar19;
  }
  puVar17 = (undefined8 *)*puVar17;
  goto joined_r0xffffff80084dd820;
}

