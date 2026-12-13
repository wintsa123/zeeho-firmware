// 功能：功能未能确认；可见对 Hint_Prefetch、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff800813ed50
// address: 0xffffff800813ed50
// body: available
// range: 0xffffff800813ed50-0xffffff800813eecb inclusive
// range: 0xffffff800813eed0-0xffffff800813f043 inclusive
// range: 0xffffff800813f048-0xffffff800813f083 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800813ed50(ulong *param_1,ulong *param_2,int param_3,int param_4)

{
  ulong *puVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long ******pppppplVar6;
  long ******pppppplVar7;
  long ******pppppplVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  long *****ppppplVar15;
  long lVar16;
  long *plVar17;
  long ******local_10;
  long ******local_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0 && param_4 == 0) {
    iVar9 = FUN_ffffff8008684498(0xffffff8008ab13f8);
    if (iVar9 == 0) {
      return;
    }
  }
  else {
    FUN_ffffff8008683b40(0xffffff8008ab13f8);
    if (param_3 != 0) {
      iVar9 = -1;
      while (iVar9 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar9 + 1)),
            iVar9 < DAT_ffffff80089bda00) {
        lVar16 = (&DAT_ffffff80089be8c8)[iVar9];
        local_10 = (long ******)&local_10;
        local_8 = (long ******)&local_10;
        FUN_ffffff8008086b80();
        for (plVar13 = *(long **)(&DAT_ffffff80089811e8 + lVar16);
            (long *)(&DAT_ffffff80089811e8 + lVar16) != plVar13; plVar13 = (long *)*plVar13) {
          plVar17 = plVar13 + -6;
          if (plVar13[-3] + plVar13[-4] == 0x400 && plVar13[-3] != 0x400) {
            FUN_ffffff8008683b40(plVar17);
            if (plVar13[-3] + plVar13[-4] == 0x400 && plVar13[-3] != 0x400) {
              plVar13[-4] = 0;
              plVar13[-3] = 0x400;
              plVar13[-2] = 0;
              plVar13[-1] = 0x400;
              FUN_ffffff8008683b40(&DAT_ffffff80089811e0 + lVar16);
              lVar2 = *plVar13;
              plVar3 = (long *)plVar13[1];
              *(long **)(lVar2 + 8) = plVar3;
              *plVar3 = lVar2;
              plVar13[1] = (long)&DAT_dead000000000200;
              FUN_ffffff8008683fb8(&DAT_ffffff80089811e0 + lVar16);
              FUN_ffffff8008683fb8(plVar17);
              plVar13[4] = (long)&local_10;
              plVar13[5] = (long)local_8;
              pppppplVar7 = (long ******)(plVar13 + 4);
              *local_8 = (long *****)(plVar13 + 4);
              local_8 = pppppplVar7;
            }
            else {
              FUN_ffffff8008683fb8(plVar17);
            }
          }
        }
        FUN_ffffff8008086d88();
        pppppplVar8 = (long ******)*local_10;
        pppppplVar7 = local_10;
        while (pppppplVar6 = pppppplVar8, &local_10 != (long *******)pppppplVar7) {
          ppppplVar15 = pppppplVar7[1];
          pppppplVar6[1] = ppppplVar15;
          *ppppplVar15 = (long ****)pppppplVar6;
          *pppppplVar7 = (long *****)&DAT_dead000000000100;
          pppppplVar7[1] = (long *****)&DAT_dead000000000200;
          FUN_ffffff800813ecb8(pppppplVar7 + -10);
          pppppplVar8 = (long ******)*pppppplVar6;
          pppppplVar7 = pppppplVar6;
        }
      }
    }
  }
  Hint_Prefetch(0xffffff8008ab1400,2,0,1);
  do {
    uVar12 = _DAT_ffffff8008ab1400;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008ab1400,0x10);
    if (bVar5) {
      _DAT_ffffff8008ab1400 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  iVar9 = 0;
  puVar11 = (ulong *)(uVar12 - 0x40);
  if (uVar12 != 0) {
    do {
      if (*puVar11 < *param_1) {
        *param_1 = *puVar11;
      }
      uVar10 = puVar11[1];
      if (*param_2 < uVar10) {
        *param_2 = uVar10;
        uVar10 = puVar11[1];
      }
      uVar14 = *puVar11;
      puVar1 = puVar11 + 8;
      puVar11 = (ulong *)(*puVar1 - 0x40);
      iVar9 = iVar9 + (int)(uVar10 - uVar14 >> 0xc);
    } while (*puVar1 != 0);
    if (iVar9 != 0) {
      Hint_Prefetch(0xffffff8008ab1408,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008ab1408,0x10);
        if (bVar5) {
          cVar4 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008ab1408 = _DAT_ffffff8008ab1408 - iVar9;
        }
      } while (cVar4 != '\0');
    }
  }
  if (param_4 != 0 || iVar9 != 0) {
    if (*param_2 - *param_1 < 0x400001) {
      uVar10 = *param_1 >> 0xc;
      uVar14 = *param_2 >> 0xc;
      DataSynchronizationBarrier(2,2,0);
      if (uVar10 < uVar14) {
        do {
          TLBI_VAAE1IS(uVar10);
          uVar10 = uVar10 + 1;
        } while (uVar14 != uVar10);
      }
      DataSynchronizationBarrier(2,3,0);
      InstructionSynchronizationBarrier();
    }
    else {
      DataSynchronizationBarrier(2,2,0);
      TLBI_VMALLE1IS();
      DataSynchronizationBarrier(2,3,0);
      InstructionSynchronizationBarrier();
    }
    if (iVar9 != 0) {
      FUN_ffffff8008683b40(0xffffff8008ab13c8);
      puVar11 = (ulong *)(uVar12 - 0x40);
      while (uVar12 != 0) {
        uVar12 = puVar11[8];
        FUN_ffffff800813e870(puVar11);
        puVar11 = (ulong *)(uVar12 - 0x40);
      }
      FUN_ffffff8008683fb8(0xffffff8008ab13c8);
    }
  }
  FUN_ffffff8008683fb8(0xffffff8008ab13f8);
  return;
}

