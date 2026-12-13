// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c4b70
// address: 0xffffff80081c4b70
// body: available
// range: 0xffffff80081c4b70-0xffffff80081c4dfb inclusive
// range: 0xffffff80081c4e00-0xffffff80081c4e23 inclusive
// range: 0xffffff80081c4e28-0xffffff80081c4f1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081c4b70(ulong *param_1,ulong param_2,ulong param_3,long param_4)

{
  long lVar1;
  int *piVar2;
  long *plVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  
  FUN_ffffff8008014090();
  uVar14 = *param_1;
  lVar1 = DAT_ffffff80087f04b0 >> 0xc;
  puVar18 = (ulong *)(((uVar14 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                      (param_2 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
  FUN_ffffff8008683b40();
  do {
    while( true ) {
      if (param_2 == param_3) {
        FUN_ffffff8008683fb8(((uVar14 >> 0xc & 0xfffffffff) - lVar1) * 0x40 + -0x40ffffffd0);
        return 0;
      }
      plVar3 = *(long **)(param_4 + 0x30);
      lVar4 = *(long *)(param_4 + 0x38);
      uVar15 = *puVar18;
      uVar16 = plVar3[10];
      if ((uVar15 & 0x400000000000001) != 0) break;
      if (uVar15 == 0) {
        if ((*(char *)(lVar4 + 0x88) != '\0') &&
           (lVar12 = FUN_ffffff80080feb10
                               (*(undefined8 *)(plVar3[0x14] + 0xf0),
                                plVar3[0x13] + (param_2 - *plVar3 >> 0xc)), lVar12 != 0)) {
          if (((uint)lVar12 >> 1 & 1) == 0) {
            if ((*(ulong *)(lVar12 + 0x20) & 1) != 0) {
              lVar12 = *(ulong *)(lVar12 + 0x20) - 1;
            }
            piVar2 = (int *)(lVar12 + 0x1c);
            Hint_Prefetch(piVar2,2,0,1);
            do {
              iVar10 = *piVar2;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar6) {
                *piVar2 = iVar10 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar10 + -1 == 0) {
              FUN_ffffff8008110880();
            }
          }
          else {
            *(long *)(lVar4 + 0x50) = *(long *)(lVar4 + 0x50) + 0x1000;
          }
        }
      }
      else {
        uVar11 = uVar15 >> 2 & 0x3f;
        if (uVar11 < 0x1e) {
          *(long *)(lVar4 + 0x50) = *(long *)(lVar4 + 0x50) + 0x1000;
          iVar10 = FUN_ffffff8008148a28();
          if (iVar10 < 2) {
            *(long *)(lVar4 + 0x80) = *(long *)(lVar4 + 0x80) + 0x1000000;
          }
          else {
            uVar15 = 0;
            if ((long)iVar10 != 0) {
              uVar15 = 0x1000000 / (ulong)(long)iVar10;
            }
            *(ulong *)(lVar4 + 0x80) = *(long *)(lVar4 + 0x80) + uVar15;
          }
        }
        else if ((int)uVar11 - 0x1eU < 2) {
          lVar12 = ((uVar15 >> 8 & 0x3ffffffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
          puVar17 = (ulong *)(lVar12 + -0x4100000000);
          uVar15 = *(ulong *)(lVar12 + -0x40ffffffe0);
          if ((uVar15 & 1) == 0) {
            puVar13 = puVar17;
          }
          else {
            puVar13 = (ulong *)(uVar15 - 1);
          }
          if ((*puVar13 & 1) == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081c4ec0);
            (*pcVar8)();
          }
          goto LAB_ffffff80081c4cc0;
        }
      }
LAB_ffffff80081c4c24:
      param_2 = param_2 + 0x1000;
      puVar18 = puVar18 + 1;
    }
    puVar17 = (ulong *)FUN_ffffff8008130a68(plVar3,param_2);
LAB_ffffff80081c4cc0:
    if (puVar17 == (ulong *)0x0) goto LAB_ffffff80081c4c24;
    uVar15 = *puVar18;
    bVar6 = (uVar15 >> 0x37 & 1) != 0;
    bVar9 = (uVar15 & 0x8000000000080) == 0x8000000000000;
    bVar7 = bVar6 || bVar9;
    puVar13 = puVar17;
    if ((puVar17[4] & 1) != 0) {
      puVar13 = (ulong *)(puVar17[4] - 1);
    }
    if ((puVar13[1] & 1) != 0) {
      *(long *)(lVar4 + 0x38) = *(long *)(lVar4 + 0x38) + 0x1000;
    }
    *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 0x1000;
    if ((uVar15 & 0x400) == 0) {
      puVar13 = puVar17;
      if ((puVar17[4] & 1) != 0) {
        puVar13 = (ulong *)(puVar17[4] - 1);
      }
      if (((uint)*puVar13 >> 2 & 1) != 0) goto LAB_ffffff80081c4d38;
    }
    else {
LAB_ffffff80081c4d38:
      *(long *)(lVar4 + 0x30) = *(long *)(lVar4 + 0x30) + 0x1000;
    }
    puVar13 = puVar17;
    if ((puVar17[4] & 1) != 0) {
      puVar13 = (ulong *)(puVar17[4] - 1);
    }
    if (*(int *)((long)puVar13 + 0x1c) == 1) {
      if (bVar7) {
LAB_ffffff80081c4e80:
        *(long *)(lVar4 + 0x28) = *(long *)(lVar4 + 0x28) + 0x1000;
      }
      else {
        if ((puVar17[4] & 1) != 0) {
          puVar17 = (ulong *)(puVar17[4] - 1);
        }
LAB_ffffff80081c4e4c:
        if (((uint)*puVar17 >> 4 & 1) != 0) goto LAB_ffffff80081c4e80;
        *(long *)(lVar4 + 0x20) = *(long *)(lVar4 + 0x20) + 0x1000;
      }
      *(long *)(lVar4 + 0x70) = *(long *)(lVar4 + 0x70) + 0x1000000;
      if ((uVar16 & 0x2000) != 0) {
        *(long *)(lVar4 + 0x78) = *(long *)(lVar4 + 0x78) + 0x1000000;
      }
      goto LAB_ffffff80081c4c24;
    }
    if ((((uint)*puVar17 >> 0x10 & 1) == 0) && ((puVar17[4] & 1) == 0)) {
      iVar10 = (int)puVar17[3] + 1;
    }
    else {
      iVar10 = FUN_ffffff800811ea50(puVar17);
    }
    if (iVar10 < 2) {
      if (!bVar6 && !bVar9) {
        if ((puVar17[4] & 1) != 0) {
          puVar17 = (ulong *)(puVar17[4] - 1);
        }
        goto LAB_ffffff80081c4e4c;
      }
      goto LAB_ffffff80081c4e80;
    }
    if (bVar7) {
LAB_ffffff80081c4e28:
      *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 0x1000;
    }
    else {
      if ((puVar17[4] & 1) != 0) {
        puVar17 = (ulong *)(puVar17[4] - 1);
      }
      if (((uint)*puVar17 >> 4 & 1) != 0) goto LAB_ffffff80081c4e28;
      *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + 0x1000;
    }
    uVar15 = 0;
    if ((long)iVar10 != 0) {
      uVar15 = 0x1000000 / (ulong)(long)iVar10;
    }
    *(ulong *)(lVar4 + 0x70) = *(long *)(lVar4 + 0x70) + uVar15;
    if ((uVar16 & 0x2000) == 0) goto LAB_ffffff80081c4c24;
    param_2 = param_2 + 0x1000;
    puVar18 = puVar18 + 1;
    *(ulong *)(lVar4 + 0x78) = *(long *)(lVar4 + 0x78) + uVar15;
  } while( true );
}

