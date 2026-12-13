// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800867f600
// address: 0xffffff800867f600
// body: available
// range: 0xffffff800867f600-0xffffff800867f7b7 inclusive
// range: 0xffffff800867f850-0xffffff800867f89f inclusive
// range: 0xffffff800867f8c0-0xffffff800867f8ef inclusive
// range: 0xffffff800867f930-0xffffff800867f93b inclusive
// range: 0xffffff800867f940-0xffffff800867f9db inclusive
// range: 0xffffff800867f9e0-0xffffff800867fb33 inclusive
// range: 0xffffff800867fbc4-0xffffff800867fbdf inclusive
// range: 0xffffff800867fbe8-0xffffff800867fc03 inclusive
// range: 0xffffff800867fc0c-0xffffff800867fc1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800867fa9c) */

void FUN_ffffff800867f600(char param_1)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  ulong *puVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined **ppuVar12;
  ulong *puVar13;
  undefined *puVar14;
  long lVar15;
  ulong *puVar16;
  undefined1 auStack_8 [8];
  
  lVar11 = tpidr_el1;
  lVar10 = sp_el0;
  lVar11 = (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar11)];
  puVar8 = &DAT_ffffff8008983700 + lVar11;
  puVar13 = *(ulong **)(&DAT_ffffff8008983f68 + lVar11);
  if (*(int *)(lVar10 + 0x10) != 1) {
    FUN_ffffff800804cad0(puVar13);
    *(undefined4 *)(lVar10 + 0x10) = 1;
  }
  if (DAT_ffffff80089bd9ac == 2) {
    FUN_ffffff800808ec40();
  }
  uVar9 = daif;
  daif = uVar9 | 0x80;
  FUN_ffffff800808d830();
  DataMemoryBarrier(2,3);
  puVar16 = puVar13 + 0xa8;
  FUN_ffffff8008683b40(puVar8);
  *(int *)(&DAT_ffffff8008983f90 + lVar11) = *(int *)(&DAT_ffffff8008983f90 + lVar11) << 1;
  if ((param_1 == '\0') && (puVar13[3] != 0)) {
    if ((((puVar13[3] & 0x81) == 0) || ((*puVar13 & 1) == 0)) ||
       (((puVar13[3] & 1) == 0 && (((uint)puVar13[0xc9] >> 8 & 1) == 0)))) {
      FUN_ffffff800804e188(puVar8,puVar13,1);
      *(undefined4 *)((long)puVar13 + 100) = 0;
      if ((*(uint *)((long)puVar13 + 0x2c) >> 5 & 1) == 0) {
        iVar6 = 0;
      }
      else {
        lVar10 = FUN_ffffff800803d870(puVar13);
        if (lVar10 != 0) {
          lVar2 = tpidr_el1;
          lVar15 = (&DAT_ffffff80089be8c8)[*(uint *)(lVar10 + 0x44)];
          puVar14 = &DAT_ffffff8008983700 + lVar15;
          if (puVar14 == &DAT_ffffff8008983700 + lVar2) {
            lVar2 = sp_el0;
            if (lVar10 == lVar2) {
              if (DAT_ffffff8008a8b511 == '\0') {
                DAT_ffffff8008a8b511 = 1;
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800867fc04);
                (*pcVar5)();
              }
            }
            else {
              lVar2 = lVar10 + 0x684;
              iVar6 = FUN_ffffff8008684498(lVar2);
              if (iVar6 == 0) {
                FUN_ffffff8008683fb8(puVar14);
                FUN_ffffff8008683b40(lVar2);
                FUN_ffffff8008683b40(puVar14);
              }
              if ((*(ulong *)(lVar10 + 0x18) & 3) != 0) {
                if (*(int *)(lVar10 + 100) != 1) {
                  FUN_ffffff800804e100(puVar14,lVar10,1);
                  *(undefined4 *)(lVar10 + 100) = 1;
                  if ((*(uint *)(lVar10 + 0x2c) >> 5 & 1) != 0) {
                    FUN_ffffff800803d7e8(lVar10,*(undefined4 *)(&DAT_ffffff8008984018 + lVar15));
                  }
                }
                FUN_ffffff800804e308(puVar14,lVar10,0);
              }
              FUN_ffffff8008683fb8(lVar2);
            }
          }
          else if (DAT_ffffff8008a8b510 == '\0') {
            DAT_ffffff8008a8b510 = 1;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800867fbe0);
            (*pcVar5)();
          }
        }
        iVar6 = *(int *)((long)puVar13 + 100);
      }
    }
    else {
      iVar6 = *(int *)((long)puVar13 + 100);
      puVar13[3] = 0;
    }
    puVar16 = puVar13 + 0xa7;
  }
  else {
    iVar6 = *(int *)((long)puVar13 + 100);
  }
  if ((iVar6 == 1) && ((*(uint *)(&DAT_ffffff8008983f90 + lVar11) >> 1 & 1) == 0)) {
    FUN_ffffff800804d098(puVar8);
  }
  if ((((undefined **)puVar13[0xf] == &PTR_DAT_ffffff8008699560) &&
      (*(int *)(&DAT_ffffff8008983704 + lVar11) == *(int *)(&DAT_ffffff800898377c + lVar11))) &&
     (puVar7 = (ulong *)(*(code *)PTR_FUN_ffffff8008699590)(puVar8,puVar13,auStack_8),
     puVar7 != (ulong *)0xffffffffffffffff)) {
    if (puVar7 == (ulong *)0x0) {
      puVar7 = (ulong *)(*DAT_ffffff8008699398)(puVar8,puVar13,auStack_8);
    }
    FUN_ffffff800826f450(1,puVar13);
    *(undefined4 *)(&DAT_ffffff8008983f90 + lVar11) = 0;
  }
  else {
    do {
      ppuVar12 = &PTR_DAT_ffffff80086997d8;
      while (puVar7 = (ulong *)(*(code *)ppuVar12[6])(puVar8,puVar13,auStack_8),
            puVar7 == (ulong *)0x0) {
        ppuVar12 = (undefined **)*ppuVar12;
        if (ppuVar12 == (undefined **)0x0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800867fc20);
          (*pcVar5)();
        }
      }
    } while (puVar7 == (ulong *)0xffffffffffffffff);
    FUN_ffffff800826f450(1,puVar13);
    *(undefined4 *)(&DAT_ffffff8008983f90 + lVar11) = 0;
  }
  if (puVar13 == puVar7) {
    FUN_ffffff8008684060(puVar8);
    lVar10 = *(long *)(&DAT_ffffff8008983fd0 + lVar11);
  }
  else {
    *(ulong **)(&DAT_ffffff8008983f68 + lVar11) = puVar7;
    *(long *)(&DAT_ffffff8008983760 + lVar11) = *(long *)(&DAT_ffffff8008983760 + lVar11) + 1;
    *puVar16 = *puVar16 + 1;
    puVar8 = (undefined *)puVar7[0x6b];
    *(undefined4 *)(puVar7 + 8) = 1;
    puVar14 = (undefined *)puVar13[0x6c];
    if (puVar8 == (undefined *)0x0) {
      piVar1 = (int *)(puVar14 + 0x4c);
      puVar7[0x6c] = (ulong)puVar14;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      uVar9 = puVar13[0x6b];
    }
    else {
      if (puVar8 != puVar14) {
        lVar10 = tpidr_el1;
        if (puVar8 == &DAT_ffffff80089e4e10) {
          ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
          InstructionSynchronizationBarrier();
        }
        else {
          FUN_ffffff800801bd70(puVar8,*(undefined4 *)(&DAT_ffffff8008978018 + lVar10));
        }
      }
      uVar9 = puVar13[0x6b];
    }
    if (uVar9 == 0) {
      puVar13[0x6c] = 0;
      *(undefined **)(&DAT_ffffff8008983f88 + lVar11) = puVar14;
    }
    FUN_ffffff8008005e30(puVar13,puVar7);
    puVar8 = (undefined *)FUN_ffffff800804c918();
    lVar10 = *(long *)(puVar8 + 0x8d0);
  }
  if (lVar10 == 0) {
    return;
  }
  FUN_ffffff8008048f40(puVar8);
  return;
}

