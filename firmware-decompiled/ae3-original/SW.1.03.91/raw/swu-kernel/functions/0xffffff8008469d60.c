// 功能：功能未能确认；函数体调用了 FUN_ffffff8008073a50、FUN_ffffff80080a4a60。
// rea decompile_all
// name: FUN_ffffff8008469d60
// address: 0xffffff8008469d60
// body: available
// range: 0xffffff8008469d60-0xffffff8008469f0b inclusive
// range: 0xffffff8008469f10-0xffffff800846a0bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008469d60(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  long *plVar17;
  long local_10;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  lVar3 = tpidr_el1;
  uVar5 = FUN_ffffff8008073a50(1);
  if (*(int *)(&DAT_ffffff800898275c + lVar3) != 0) {
    lVar7 = tpidr_el1;
    uVar1 = *(uint *)(param_2 + 8);
    uVar11 = *(uint *)(&DAT_ffffff8008982760 + lVar7);
    iVar12 = *(int *)(param_1 + (long)*(int *)(&DAT_ffffff8008982758 + lVar7) * 0x60 + 0x4c);
    uVar6 = uVar1 >> 1;
    if ((uint)(iVar12 * 2) < uVar1) {
      uVar6 = uVar1 - iVar12;
    }
    lVar4 = (ulong)*(uint *)(&DAT_ffffff8008982768 + lVar7) * 4 + lVar7;
    uVar1 = uVar11;
    if (uVar6 < uVar11) {
      uVar1 = uVar6;
    }
    uVar6 = *(uint *)(&DAT_ffffff8008982758 + lVar4 + 0x14);
    iVar9 = uVar6 - (uVar6 >> 3);
    iVar12 = iVar9 + 0x400;
    if (uVar1 < 50000 && uVar11 != 0) {
      uVar6 = 0;
      if (uVar11 != 0) {
        uVar6 = (uVar1 << 10) / uVar11;
      }
      iVar12 = uVar6 + iVar9;
    }
    *(int *)(&DAT_ffffff8008982758 + lVar4 + 0x14) = iVar12;
    iVar12 = *(int *)(&DAT_ffffff80089827bc + lVar7);
    uVar6 = iVar12 + 1;
    *(uint *)(&DAT_ffffff80089827bc + lVar7) = uVar6;
    *(uint *)(&DAT_ffffff8008982758 + (long)iVar12 * 4 + lVar7 + 0x44) = uVar1;
    if (7 < uVar6) {
      *(undefined4 *)(&DAT_ffffff80089827bc + lVar7) = 0;
    }
    *(undefined4 *)(&DAT_ffffff800898275c + lVar3) = 0;
  }
  if (uVar5 == 0) {
    return 0;
  }
  lVar7 = FUN_ffffff80080a4a60();
  *(int *)(&DAT_ffffff8008982760 + lVar3) = (int)(lVar7 / 1000);
  FUN_ffffff8008051300(&local_10,auStack_8);
  uVar1 = *(uint *)(&DAT_ffffff8008982760 + lVar3);
  uVar6 = 6;
  if (local_10 == 0) {
    uVar6 = 0;
  }
  if (9 < uVar1) {
    if (uVar1 < 100) {
      uVar6 = uVar6 + 1;
    }
    else if (uVar1 < 1000) {
      uVar6 = uVar6 + 2;
    }
    else if (uVar1 < 10000) {
      uVar6 = uVar6 + 3;
    }
    else {
      if (99999 < uVar1) {
        uVar6 = uVar6 + 1;
      }
      uVar6 = uVar6 + 4;
    }
  }
  *(uint *)(&DAT_ffffff8008982768 + lVar3) = uVar6;
  uVar6 = *(uint *)((long)(&DAT_ffffff8008982758 + lVar3) + ((ulong)uVar6 + 5) * 4);
  uVar11 = 0xffffffff;
  do {
    while( true ) {
      uVar16 = 0;
      iVar12 = 0;
      uVar14 = 0;
      puVar8 = (uint *)(&DAT_ffffff800898279c + lVar3);
      do {
        uVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        if (uVar13 <= uVar11) {
          uVar14 = uVar14 + uVar13;
          if (uVar16 < uVar13) {
            uVar16 = uVar13;
          }
          iVar12 = iVar12 + 1;
        }
      } while (puVar8 != (uint *)(&DAT_ffffff80089827bc + lVar3));
      if (iVar12 == 8) {
        uVar15 = uVar14 >> 3;
      }
      else {
        uVar15 = 0;
        if ((long)iVar12 != 0) {
          uVar15 = uVar14 / (ulong)(long)iVar12;
        }
      }
      uVar13 = (uint)uVar15;
      uVar14 = 0;
      puVar8 = (uint *)(&DAT_ffffff800898279c + lVar3);
      do {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        lVar7 = (ulong)uVar2 - (uVar15 & 0xffffffff);
        if (uVar2 <= uVar11) {
          uVar14 = uVar14 + lVar7 * lVar7;
        }
      } while ((uint *)(&DAT_ffffff80089827bc + lVar3) != puVar8);
      if (iVar12 == 8) break;
      uVar10 = 0;
      if ((long)iVar12 != 0) {
        uVar10 = uVar14 / (ulong)(long)iVar12;
      }
      if (uVar10 < 0x71c71c71c71c71d) goto LAB_ffffff8008469ec0;
LAB_ffffff8008469ee4:
      if ((uint)(iVar12 * 4) < 0x19) {
        uVar13 = 0xffffffff;
LAB_ffffff8008469f1c:
        *(undefined4 *)(&DAT_ffffff8008982758 + lVar3) = 0;
        uVar6 = (uint)((ulong)uVar1 * (ulong)uVar6 + 0x1000 >> 0xd);
        if (uVar6 < uVar1) {
          uVar1 = uVar6;
        }
        if (uVar13 < uVar1) {
          uVar1 = uVar13;
        }
        *(uint *)(&DAT_ffffff8008982764 + lVar3) = uVar1;
        iVar12 = *(int *)(param_1 + 0x3d8);
        uVar6 = (int)local_10 * 10 + 1;
        uVar11 = 0;
        if (uVar6 != 0) {
          uVar11 = uVar1 / uVar6;
        }
        if (uVar11 < uVar5) {
          uVar5 = uVar11;
        }
        if (iVar12 < 2) {
          return 0;
        }
        puVar8 = (uint *)(param_1 + 0xac);
        plVar17 = (long *)(param_2 + 0x28);
        iVar9 = 1;
        do {
          if ((((char)puVar8[3] == '\0') && (*plVar17 == 0)) &&
             ((puVar8[2] <= uVar1 && (*puVar8 <= uVar5)))) {
            *(int *)(&DAT_ffffff8008982758 + lVar3) = iVar9;
            iVar12 = *(int *)(param_1 + 0x3d8);
          }
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 0x18;
          plVar17 = plVar17 + 3;
        } while (iVar9 < iVar12);
        return *(undefined4 *)(&DAT_ffffff8008982758 + lVar3);
      }
      uVar11 = uVar16 - 1;
    }
    uVar10 = uVar14 >> 3;
    if (uVar10 < 0x71c71c71c71c71d) {
LAB_ffffff8008469ec0:
      if (((uVar10 * 0x24 < (uVar15 & 0xffffffff) * (uVar15 & 0xffffffff)) &&
          (0x17 < (uint)(iVar12 * 4))) || (uVar10 < 0x191)) goto LAB_ffffff8008469f1c;
      goto LAB_ffffff8008469ee4;
    }
    uVar11 = uVar16 - 1;
  } while( true );
}

