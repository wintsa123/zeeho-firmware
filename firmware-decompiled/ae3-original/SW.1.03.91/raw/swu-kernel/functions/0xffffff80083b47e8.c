// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083b47e8
// address: 0xffffff80083b47e8
// body: available
// range: 0xffffff80083b47e8-0xffffff80083b4a5b inclusive
// range: 0xffffff80083b4a60-0xffffff80083b4b1b inclusive
// range: 0xffffff80083b4b20-0xffffff80083b4b4b inclusive
// range: 0xffffff80083b4b50-0xffffff80083b4bab inclusive
// range: 0xffffff80083b4bb0-0xffffff80083b4d3b inclusive
// range: 0xffffff80083b4d40-0xffffff80083b4de3 inclusive
// range: 0xffffff80083b4de8-0xffffff80083b4e87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_ffffff80083b47e8(undefined8 param_1,long *param_2)

{
  long lVar1;
  uint *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  char cVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  
  FUN_ffffff8008014090();
  lVar14 = *param_2;
  lVar1 = lVar14 + 0x168;
  lVar16 = *(long *)(lVar14 + 0x30);
  plVar12 = *(long **)(lVar16 + 0x438);
  lVar15 = *plVar12;
  iVar7 = FUN_ffffff80083b45d0(plVar12,lVar14 + 0x48);
  if (iVar7 != 0) {
    if (iVar7 == 2) goto LAB_ffffff80083b4878;
    goto LAB_ffffff80083b4844;
  }
  lVar8 = FUN_ffffff8008370450(plVar12 + 0x32);
  if (lVar8 == 0) goto LAB_ffffff80083b4878;
  puVar2 = (uint *)(plVar12 + 6);
  Hint_Prefetch(puVar2,2,0,1);
  do {
    uVar9 = *puVar2;
    cVar13 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(puVar2,0x10);
    if (bVar5) {
      *puVar2 = uVar9 + 1;
      cVar13 = ExclusiveMonitorsStatus();
    }
  } while (cVar13 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)((long)plVar12 + 0x34) == 0) {
LAB_ffffff80083b4900:
    if (*(ushort *)(plVar12 + 0xc) <= uVar9) goto LAB_ffffff80083b490c;
    lVar16 = plVar12[0x32];
    if ((*(byte *)(lVar16 + 700) >> 1 & 1) == 0) {
LAB_ffffff80083b49b0:
      if (*(int *)(lVar16 + 0x2c8) == 0) {
LAB_ffffff80083b4a90:
        if ((*(int *)(lVar15 + 0x208) - 5U < 3) || ((*(byte *)(lVar15 + 0x1b0) >> 6 & 1) != 0)) {
          cVar13 = '\x01';
        }
        else {
          puVar2 = (uint *)(lVar15 + 0x148);
          Hint_Prefetch(puVar2,2,0,1);
          do {
            uVar9 = *puVar2;
            cVar13 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(puVar2,0x10);
            if (bVar5) {
              *puVar2 = uVar9 + 1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          DataMemoryBarrier(2,3);
          if (*(int *)(lVar15 + 0x14c) < 1) {
LAB_ffffff80083b4bb0:
            if ((((int)*(uint *)(lVar15 + 0x184) < 1) || (uVar9 < *(uint *)(lVar15 + 0x184))) &&
               ((*(byte *)(lVar15 + 0x1b0) >> 4 & 1) == 0)) {
              plVar10 = plVar12 + 10;
              if (plVar10 != (long *)plVar12[10]) {
                FUN_ffffff8008683ba8(*(undefined8 *)(lVar15 + 0x58));
                if (plVar10 != (long *)plVar12[10]) {
                  lVar16 = plVar12[10];
                  plVar11 = (long *)plVar12[0xb];
                  *(long **)(lVar16 + 8) = plVar11;
                  *plVar11 = lVar16;
                  plVar12[10] = (long)plVar10;
                  plVar12[0xb] = (long)plVar10;
                }
                FUN_ffffff8008684060(*(undefined8 *)(lVar15 + 0x58));
              }
              if (((uint)*(undefined8 *)(lVar14 + 0x48) >> 0x10 & 1) == 0) {
                uVar17 = *(undefined8 *)(lVar14 + 600);
                plVar10 = *(long **)(*(long *)(lVar14 + 0x30) + 0x438);
                lVar8 = *plVar10;
                FUN_ffffff8008270600(lVar1,0,0x158);
                *(long *)(lVar14 + 0xe0) = lVar1;
                *(long *)(lVar14 + 0x250) = lVar14;
                *(long **)(lVar14 + 0x168) = plVar10;
                *(undefined8 *)(lVar14 + 600) = uVar17;
                lVar16 = lVar14 + 0x170;
                *(char *)(lVar14 + 0x2b8) = (char)*(undefined4 *)(lVar14 + 0xe8);
                *(undefined1 *)(lVar14 + 0x210) = 0;
                *(undefined8 *)(lVar14 + 0x220) = *(undefined8 *)(lVar14 + 0x100);
                *(long *)(lVar14 + 0x170) = lVar16;
                *(long *)(lVar14 + 0x178) = lVar16;
                *(undefined8 *)(lVar14 + 400) = 0xfffffffe0;
                *(long *)(lVar14 + 0x198) = lVar14 + 0x198;
                *(long *)(lVar14 + 0x1a0) = lVar14 + 0x198;
                *(code **)(lVar14 + 0x1a8) = FUN_ffffff80083b1328;
                FUN_ffffff80080921b8(lVar14 + 0x1b0,0x200000,0,0);
                *(undefined8 *)(lVar14 + 0x200) = DAT_ffffff80089b6a80;
                *(code **)(lVar14 + 0x1c8) = FUN_ffffff800803c040;
                *(long *)(lVar14 + 0x1d0) = lVar14 + 400;
                if ((*(byte *)(lVar8 + 0x1b1) >> 3 & 1) != 0) {
                  FUN_ffffff8008683ba8(plVar10 + 7);
                  plVar11 = (long *)plVar10[9];
                  plVar10[9] = lVar16;
                  *(long **)(lVar14 + 0x170) = plVar10 + 8;
                  *(long **)(lVar14 + 0x178) = plVar11;
                  *plVar11 = lVar16;
                  FUN_ffffff8008684060(plVar10 + 7);
                }
                lVar16 = lVar1 + (ulong)*(uint *)(*(long *)(lVar8 + 0xc0) + 0x138) + 0x158;
                *(long *)(lVar14 + 0x228) = lVar16;
                if (*(int *)(lVar8 + 0x1e0) != 0) {
                  uVar9 = (uint)*(ushort *)(lVar8 + 0x18a);
                  if (0x80 < *(ushort *)(lVar8 + 0x18a)) {
                    uVar9 = 0x80;
                  }
                  puVar4 = (undefined8 *)(lVar16 + (ulong)uVar9 * 0x20);
                  *(undefined8 **)(lVar14 + 0x240) = puVar4;
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  **(long **)(lVar14 + 0x240) = (long)(*(long **)(lVar14 + 0x240) + 3);
                }
                lVar16 = *(long *)(lVar14 + 0x150);
                if (lVar16 != 0) {
                  *(undefined8 *)(lVar16 + 0x178) = 0;
                  *(undefined8 *)(lVar16 + 0x168) = 0;
                  *(undefined8 *)(lVar16 + 0x170) = 0;
                  *(undefined8 **)(lVar16 + 0xe0) = (undefined8 *)(lVar16 + 0x168);
                  *(long *)(lVar16 + 0x168) = lVar16 + 0x180;
                }
                FUN_ffffff8008256698(lVar14);
                iVar7 = FUN_ffffff80083b4478(plVar10,lVar14);
                if (iVar7 == 0) {
                  *(ulong *)(lVar14 + 0x48) = *(ulong *)(lVar14 + 0x48) | 0x10000;
                  goto LAB_ffffff80083b4d48;
                }
                cVar13 = (iVar7 != 2) + '\x01';
              }
              else {
                FUN_ffffff8008256698(lVar14);
LAB_ffffff80083b4d48:
                if ((*(byte *)((long)plVar12 + 0x131) >> 4 & 1) == 0) {
                  *(uint *)(lVar14 + 0x2b4) = *(uint *)(lVar14 + 0x2b4) & 0xfffffffe;
                }
                else {
                  *(uint *)(lVar14 + 0x2b4) = *(uint *)(lVar14 + 0x2b4) | 1;
                }
                FUN_ffffff80083b4200(lVar1);
                *(code **)(lVar14 + 0x260) = FUN_ffffff80083b3738;
                iVar7 = FUN_ffffff80083b3418(lVar1);
                if (iVar7 == 0) {
                  return '\0';
                }
                cVar13 = '\x01';
                plVar10 = *(long **)(lVar14 + 0x168);
                switch(iVar7) {
                case 0x1055:
                  cVar13 = '\x01';
                  *(undefined4 *)(*plVar10 + 0x14c) = *(undefined4 *)(*plVar10 + 0x1dc);
                  break;
                case 0x1056:
                case 0x1057:
                  cVar13 = '\x01';
                  *(int *)((long)plVar10 + 0x34) = (int)plVar10[0x30];
                  break;
                case 0x1058:
                  cVar13 = '\x01';
                  *(undefined4 *)(plVar10[0x32] + 0x2c4) = *(undefined4 *)(plVar10[0x32] + 0x2cc);
                }
              }
              piVar3 = (int *)(lVar15 + 0x148);
              Hint_Prefetch(piVar3,2,0,1);
              do {
                cVar6 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                if (bVar5) {
                  *piVar3 = *piVar3 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              goto LAB_ffffff80083b4b24;
            }
LAB_ffffff80083b4b88:
            FUN_ffffff8008683ba8(*(undefined8 *)(lVar15 + 0x58));
            plVar10 = plVar12 + 10;
            if (plVar10 == (long *)plVar12[10]) {
              plVar11 = *(long **)(lVar15 + 0x48);
              *(long **)(lVar15 + 0x48) = plVar10;
              plVar12[10] = lVar15 + 0x40;
              plVar12[0xb] = (long)plVar11;
              *plVar11 = (long)plVar10;
            }
            FUN_ffffff8008684060(*(undefined8 *)(lVar15 + 0x58));
          }
          else {
            if (uVar9 != 0) goto LAB_ffffff80083b4b88;
            piVar3 = (int *)(lVar15 + 0x14c);
            Hint_Prefetch(piVar3,2,0,1);
            do {
              iVar7 = *piVar3;
              cVar13 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar5) {
                *piVar3 = iVar7 + -1;
                cVar13 = ExclusiveMonitorsStatus();
              }
            } while (cVar13 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar7 + -1 < 1) goto LAB_ffffff80083b4bb0;
          }
          piVar3 = (int *)(lVar15 + 0x148);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            cVar13 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar5) {
              *piVar3 = *piVar3 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          cVar13 = '\x01';
        }
LAB_ffffff80083b4b24:
        if (*(int *)(plVar12[0x32] + 0x2c8) != 0) {
          piVar3 = (int *)(plVar12[0x32] + 0x2c0);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar5) {
              *piVar3 = *piVar3 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
      }
      else {
        puVar2 = (uint *)(lVar16 + 0x2c0);
        Hint_Prefetch(puVar2,2,0,1);
        do {
          uVar9 = *puVar2;
          cVar13 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar5) {
            *puVar2 = uVar9 + 1;
            cVar13 = ExclusiveMonitorsStatus();
          }
        } while (cVar13 != '\0');
        DataMemoryBarrier(2,3);
        if (*(int *)(lVar16 + 0x2c4) < 1) {
LAB_ffffff80083b4a84:
          if (uVar9 < *(uint *)(lVar16 + 0x2c8)) goto LAB_ffffff80083b4a90;
LAB_ffffff80083b49e8:
          FUN_ffffff8008683ba8(*(undefined8 *)(lVar15 + 0x58));
          lVar8 = plVar12[10];
          plVar10 = (long *)plVar12[0xb];
          *(long **)(lVar8 + 8) = plVar10;
          *plVar10 = lVar8;
          plVar10 = *(long **)(lVar15 + 0x48);
          *(long **)(lVar15 + 0x48) = plVar12 + 10;
          plVar12[10] = lVar15 + 0x40;
          plVar12[0xb] = (long)plVar10;
          *plVar10 = (long)(plVar12 + 10);
          FUN_ffffff8008684060(*(undefined8 *)(lVar15 + 0x58));
        }
        else {
          if (uVar9 != 0) goto LAB_ffffff80083b49e8;
          piVar3 = (int *)(lVar16 + 0x2c4);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            iVar7 = *piVar3;
            cVar13 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar5) {
              *piVar3 = iVar7 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar7 + -1 < 1) goto LAB_ffffff80083b4a84;
        }
        if (*(int *)(lVar16 + 0x2c8) != 0) {
          piVar3 = (int *)(lVar16 + 0x2c0);
          Hint_Prefetch(piVar3,2,0,1);
          do {
            cVar13 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar5) {
              *piVar3 = *piVar3 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
        }
        cVar13 = '\x01';
      }
    }
    else {
      FUN_ffffff8008683ba8(*(undefined8 *)(lVar15 + 0x58));
      if (*(long **)(lVar16 + -0x28) == (long *)0x0 || plVar12 == *(long **)(lVar16 + -0x28)) {
        *(long **)(lVar16 + -0x28) = plVar12;
        FUN_ffffff8008684060(*(undefined8 *)(lVar15 + 0x58));
        goto LAB_ffffff80083b49b0;
      }
      cVar13 = '\x01';
      FUN_ffffff8008684060(*(undefined8 *)(lVar15 + 0x58));
    }
    plVar10 = plVar12 + 6;
    Hint_Prefetch(plVar10,2,0,1);
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar5) {
        *(int *)plVar10 = (int)*plVar10 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  else {
    if (uVar9 == 0) {
      piVar3 = (int *)((long)plVar12 + 0x34);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        iVar7 = *piVar3;
        cVar13 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar5) {
          *piVar3 = iVar7 + -1;
          cVar13 = ExclusiveMonitorsStatus();
        }
      } while (cVar13 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 < 1) goto LAB_ffffff80083b4900;
      if (*(long *)(lVar16 + 200) == 0) {
        FUN_ffffff8008249898(lVar16,3);
      }
    }
LAB_ffffff80083b490c:
    plVar10 = plVar12 + 6;
    Hint_Prefetch(plVar10,2,0,1);
    do {
      cVar13 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar5) {
        *(int *)plVar10 = (int)*plVar10 + -1;
        cVar13 = ExclusiveMonitorsStatus();
      }
    } while (cVar13 != '\0');
    cVar13 = '\x01';
  }
  FUN_ffffff80083704c8(plVar12 + 0x32);
  if (cVar13 == '\x01') {
LAB_ffffff80083b4878:
    FUN_ffffff8008256978(param_1);
    if ((int)plVar12[6] != 0) {
      return '\x01';
    }
    if (*(int *)((long)plVar12 + 0x744) - 8U < 2) {
      return '\x01';
    }
    FUN_ffffff8008256f20(param_1,3);
    return '\x01';
  }
  if (cVar13 != '\x02') {
    return cVar13;
  }
LAB_ffffff80083b4844:
  if (((uint)*(undefined8 *)(lVar14 + 0x48) >> 0x10 & 1) != 0) {
    FUN_ffffff80083b2f20(lVar1);
  }
  return '\x02';
}

