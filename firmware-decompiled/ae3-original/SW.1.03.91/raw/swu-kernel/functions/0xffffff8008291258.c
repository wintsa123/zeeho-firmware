// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1720 处的操作。
// rea decompile_all
// name: FUN_ffffff8008291258
// address: 0xffffff8008291258
// body: available
// range: 0xffffff8008291258-0xffffff8008291583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008291258(long param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar9;
  short *psVar8;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  int *piVar17;
  long extraout_x9;
  long extraout_x10;
  long extraout_x11;
  undefined1 uStack0000000000000000;
  short asStack_20 [16];
  
  if (_DAT_ffffff8008abd6d0 == 0) {
    lVar14 = 0;
    iVar11 = 1;
    iRamffffff8008abd3e0 = _DAT_ffffff8008abd6d0;
    lVar15 = 0;
    iVar5 = 0;
    do {
      iVar12 = iVar11 + iVar5;
      do {
        *(char *)((long)iVar5 + -0x7ff7542d20) = (char)lVar14;
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar12);
      do {
        lVar14 = lVar14 + 1;
        if (lVar14 == 0x1c) {
          *(undefined1 *)((long)(iVar12 + -1) + -0x7ff7542d20) = 0x1c;
          lVar14 = 0;
          iVar11 = 1;
          uRamffffff8008abd658 = 0;
          lVar15 = 0;
          iVar5 = 0;
          goto LAB_ffffff8008291334;
        }
        *(int *)(lVar14 * 4 + -0x7ff7542c20) = iVar12;
        puVar1 = (uint *)((long)&DAT_ffffff80086c580c + lVar15);
        lVar15 = lVar14 * 4;
        iVar11 = 1 << (ulong)(*puVar1 & 0x1f);
        iVar5 = iVar12;
      } while (iVar11 < 1);
    } while( true );
  }
LAB_ffffff80082914e0:
  *(undefined2 *)(param_1 + 0x1720) = 0;
  *(undefined2 **)(param_1 + 0xb40) = (undefined2 *)(param_1 + 0xbc);
  *(undefined **)(param_1 + 0xb50) = &DAT_ffffff80089f1440;
  *(undefined2 **)(param_1 + 0xb58) = (undefined2 *)(param_1 + 0x9b0);
  *(undefined **)(param_1 + 0xb68) = &DAT_ffffff80089f1460;
  *(undefined2 **)(param_1 + 0xb70) = (undefined2 *)(param_1 + 0xaa4);
  *(undefined **)(param_1 + 0xb80) = &DAT_ffffff80089f1480;
  *(undefined8 *)(param_1 + 0x1710) = 0;
  *(undefined4 *)(param_1 + 0x171c) = 8;
  *(undefined4 *)(param_1 + 0x1724) = 0;
  puVar10 = (undefined2 *)(param_1 + 0xbc);
  do {
    puVar13 = puVar10 + 2;
    *puVar10 = 0;
    puVar10 = puVar13;
  } while ((undefined2 *)(param_1 + 0x534) != puVar13);
  puVar10 = (undefined2 *)(param_1 + 0x9b0);
  do {
    puVar13 = puVar10 + 2;
    *puVar10 = 0;
    puVar10 = puVar13;
  } while ((undefined2 *)(param_1 + 0xa28) != puVar13);
  puVar10 = (undefined2 *)(param_1 + 0xaa4);
  do {
    puVar13 = puVar10 + 2;
    *puVar10 = 0;
    puVar10 = puVar13;
  } while (puVar13 != (undefined2 *)(param_1 + 0xaf0));
  *(undefined4 *)(param_1 + 0x16f4) = 0;
  *(undefined8 *)(param_1 + 0x1700) = 0;
  *(undefined2 *)(param_1 + 0x4bc) = 1;
  *(undefined8 *)(param_1 + 0x1708) = 0;
  *(undefined4 *)(param_1 + 0x1718) = 0;
  return;
LAB_ffffff8008291334:
  iVar12 = iVar11 + iVar5;
  do {
    *(char *)((long)iVar5 + -0x7ff7542ba8) = (char)lVar14;
    iVar5 = iVar5 + 1;
    lVar4 = lVar15;
  } while (iVar5 != iVar12);
  do {
    lVar14 = lVar14 + 1;
    if (lVar14 == 0x10) {
      piVar16 = (int *)&DAT_ffffff8008abd698;
      iVar5 = 0x10;
      iVar12 = iVar12 >> 7;
      iVar11 = 7;
      piVar17 = &DAT_ffffff80086c58c4;
      while( true ) {
        *piVar16 = iVar12 << 7;
        iVar11 = 1 << (ulong)(iVar11 - 7U & 0x1f);
        if (0 < iVar11) {
          iVar6 = iVar12 + 0x100;
          iVar2 = iVar6 + iVar11;
          do {
            *(char *)((long)iVar6 + -0x7ff7542ba8) = (char)iVar5;
            iVar6 = iVar6 + 1;
          } while (iVar2 != iVar6);
          iVar12 = iVar11 + iVar12;
        }
        iVar5 = iVar5 + 1;
        piVar16 = piVar16 + 1;
        if (iVar5 == 0x1e) break;
        iVar11 = *piVar17;
        piVar17 = piVar17 + 1;
      }
      psVar8 = asStack_20;
      do {
        psVar9 = psVar8 + 1;
        *psVar8 = 0;
        psVar8 = psVar9;
      } while ((short *)&uStack0000000000000000 != psVar9);
      puVar10 = (undefined2 *)&DAT_ffffff8008abd6da;
      do {
        puVar13 = puVar10 + 2;
        *puVar10 = 8;
        puVar10 = puVar13;
      } while (puVar13 != (undefined2 *)&DAT_ffffff8008abd91a);
      puVar10 = (undefined2 *)&DAT_ffffff8008abd91a;
      do {
        puVar13 = puVar10 + 2;
        *puVar10 = 9;
        puVar10 = puVar13;
      } while (puVar13 != (undefined2 *)&DAT_ffffff8008abdada);
      asStack_20[9] = asStack_20[9] + 0x70;
      puVar10 = (undefined2 *)&DAT_ffffff8008abdada;
      do {
        puVar13 = puVar10 + 2;
        *puVar10 = 7;
        puVar10 = puVar13;
      } while (puVar13 != (undefined2 *)&DAT_ffffff8008abdb3a);
      asStack_20[7] = asStack_20[7] + 0x18;
      puVar10 = (undefined2 *)&DAT_ffffff8008abdb3a;
      do {
        puVar13 = puVar10 + 2;
        *puVar10 = 8;
        puVar10 = puVar13;
      } while (puVar13 != (undefined2 *)0xffffff8008abdb5a);
      asStack_20[8] = asStack_20[8] + 0x98;
      FUN_ffffff8008290d90(0xffffff8008abd6d8,0x11f,asStack_20);
      uVar7 = 0;
      puVar10 = (undefined2 *)(extraout_x11 + 0x878);
      do {
        uVar3 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
        uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
        uVar7 = uVar7 + 1;
        puVar10[1] = 5;
        *puVar10 = (short)((((uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4) & 0xff) >> 3);
        puVar10 = puVar10 + 2;
      } while (uVar7 != 0x1e);
      *(undefined4 *)(extraout_x10 + 0x6d0) = 1;
      param_1 = extraout_x9;
      goto LAB_ffffff80082914e0;
    }
    *(int *)(lVar14 * 4 + -0x7ff75429a8) = iVar12;
    lVar15 = lVar14 * 4;
    iVar11 = 1 << (ulong)(*(uint *)((long)&DAT_ffffff80086c5884 + lVar4) & 0x1f);
    iVar5 = iVar12;
    lVar4 = lVar15;
  } while (iVar11 < 1);
  goto LAB_ffffff8008291334;
}

