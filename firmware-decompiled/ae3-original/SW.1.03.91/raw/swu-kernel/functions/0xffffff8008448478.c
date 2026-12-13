// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008448478
// address: 0xffffff8008448478
// body: available
// range: 0xffffff8008448478-0xffffff80084488ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008448478(long param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0x798) == 0) {
    if (*(short *)(param_1 + 0x79a) == 0) {
      *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xe0) = 0;
      puVar6 = &DAT_ffffff8008a618d0;
      do {
        puVar5 = puVar6 + 1;
        *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xe4) = *puVar6;
        puVar6 = puVar5;
      } while (puVar5 != (undefined4 *)&DAT_ffffff8008a620d0);
      return 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x44) < 1) {
      lVar12 = 0;
    }
    else {
      lVar9 = param_1 + 0x54;
      lVar12 = lVar9;
      if (*(uint *)(param_1 + 0x54) != (uint)*(byte *)(param_1 + 0xa8)) {
        lVar11 = 0x6c - lVar9;
        lVar12 = lVar9 + (ulong)(*(int *)(param_1 + 0x44) - 1) * 0x18;
        puVar10 = (uint *)(param_1 + 0x6c);
        do {
          bVar3 = lVar12 == lVar9;
          lVar9 = param_1 + lVar9 + lVar11;
          if (bVar3) goto LAB_ffffff80084484f4;
          uVar2 = *puVar10;
          puVar10 = puVar10 + 6;
        } while (uVar2 != *(byte *)(param_1 + 0xa8));
        lVar12 = lVar9;
      }
    }
LAB_ffffff80084484f4:
    lVar9 = 0;
    lVar11 = (long)*(int *)(lVar12 + 0x10) * 0x130;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x2c4);
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar9) = *puVar4;
      lVar9 = lVar9 + 2;
      puVar4 = puVar4 + 1;
    } while (lVar9 != 0x20);
    iVar8 = 0;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x2e4);
    do {
      iVar1 = iVar8 >> 1;
      iVar8 = iVar8 + 2;
      *(undefined2 *)(*(long *)(param_1 + 0x818) + (long)(iVar1 + 0x10) * 2) = *puVar4;
      puVar4 = puVar4 + 1;
    } while (iVar8 != 0x10);
    lVar9 = 0x30;
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar9) = 0;
      lVar9 = lVar9 + 2;
    } while (lVar9 != 0x40);
    iVar8 = 0;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x2f4);
    do {
      iVar1 = iVar8 >> 1;
      iVar8 = iVar8 + 2;
      *(undefined2 *)(*(long *)(param_1 + 0x818) + (long)(iVar1 + 0x200) * 2) = *puVar4;
      puVar4 = puVar4 + 1;
    } while (iVar8 != 0x100);
    lVar11 = (long)*(int *)(lVar12 + 0x14) * 0x130;
    lVar9 = 0x40;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x524);
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar9) = *puVar4;
      lVar9 = lVar9 + 2;
      puVar4 = puVar4 + 1;
    } while (lVar9 != 0x60);
    iVar8 = 0;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x544);
    do {
      iVar1 = iVar8 >> 1;
      iVar8 = iVar8 + 2;
      *(undefined2 *)(*(long *)(param_1 + 0x818) + (long)(iVar1 + 0x30) * 2) = *puVar4;
      puVar4 = puVar4 + 1;
    } while (iVar8 != 0x10);
    lVar9 = 0x70;
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar9) = 0;
      lVar9 = lVar9 + 2;
    } while (lVar9 != 0x80);
    iVar8 = 0;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x554);
    do {
      iVar1 = iVar8 >> 1;
      iVar8 = iVar8 + 2;
      *(undefined2 *)(*(long *)(param_1 + 0x818) + (long)(iVar1 + 0x280) * 2) = *puVar4;
      puVar4 = puVar4 + 1;
    } while (iVar8 != 0x100);
    if (0 < *(int *)(param_1 + 0x44)) {
      lVar9 = param_1 + 0x54;
      lVar12 = lVar9;
      if ((uint)*(byte *)(param_1 + 0xa9) != *(uint *)(param_1 + 0x54)) {
        lVar11 = 0x6c - lVar9;
        lVar12 = lVar9 + (ulong)(*(int *)(param_1 + 0x44) - 1) * 0x18;
        puVar10 = (uint *)(param_1 + 0x6c);
        do {
          bVar3 = lVar9 == lVar12;
          lVar9 = param_1 + lVar9 + lVar11;
          if (bVar3) goto LAB_ffffff80084486ac;
          uVar2 = *puVar10;
          puVar10 = puVar10 + 6;
        } while (*(byte *)(param_1 + 0xa9) != uVar2);
        lVar12 = lVar9;
      }
    }
LAB_ffffff80084486ac:
    lVar11 = (long)*(int *)(lVar12 + 0x10) * 0x130;
    lVar9 = 0x80;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x2c4);
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar9) = *puVar4;
      lVar9 = lVar9 + 2;
      puVar4 = puVar4 + 1;
    } while (lVar9 != 0xa0);
    iVar8 = 0;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x2e4);
    do {
      iVar1 = iVar8 >> 1;
      iVar8 = iVar8 + 2;
      *(undefined2 *)(*(long *)(param_1 + 0x818) + (long)(iVar1 + 0x50) * 2) = *puVar4;
      puVar4 = puVar4 + 1;
    } while (iVar8 != 0x10);
    lVar9 = 0xb0;
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar9) = 0;
      lVar9 = lVar9 + 2;
    } while (lVar9 != 0xc0);
    iVar8 = 0;
    puVar4 = (undefined2 *)(param_1 + lVar11 + 0x2f4);
    do {
      iVar1 = iVar8 >> 1;
      iVar8 = iVar8 + 2;
      *(undefined2 *)(*(long *)(param_1 + 0x818) + (long)(iVar1 + 0x300) * 2) = *puVar4;
      puVar4 = puVar4 + 1;
    } while (iVar8 != 0x100);
    lVar9 = (long)*(int *)(lVar12 + 0x14) * 0x130;
    lVar12 = 0xc0;
    puVar4 = (undefined2 *)(param_1 + lVar9 + 0x524);
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar12) = *puVar4;
      lVar12 = lVar12 + 2;
      puVar4 = puVar4 + 1;
    } while (lVar12 != 0xe0);
    iVar8 = 0;
    puVar4 = (undefined2 *)(param_1 + lVar9 + 0x544);
    do {
      iVar1 = iVar8 >> 1;
      iVar8 = iVar8 + 2;
      *(undefined2 *)(*(long *)(param_1 + 0x818) + (long)(iVar1 + 0x70) * 2) = *puVar4;
      puVar4 = puVar4 + 1;
    } while (iVar8 != 0x10);
    lVar12 = 0xf0;
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar12) = 0;
      lVar12 = lVar12 + 2;
    } while (lVar12 != 0x100);
    iVar8 = 0;
    puVar4 = (undefined2 *)(param_1 + lVar9 + 0x554);
    do {
      iVar1 = iVar8 >> 1;
      iVar8 = iVar8 + 2;
      *(undefined2 *)(*(long *)(param_1 + 0x818) + (long)(iVar1 + 0x380) * 2) = *puVar4;
      lVar12 = 0x100;
      puVar4 = puVar4 + 1;
    } while (iVar8 != 0x100);
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x818) + lVar12) = 0;
      lVar12 = lVar12 + 2;
    } while (lVar12 != 0x400);
    puVar5 = *(undefined4 **)(param_1 + 0x818);
    *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xe0) = 0;
    puVar6 = puVar5;
    do {
      puVar7 = puVar6 + 1;
      *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xe4) = *puVar6;
      puVar6 = puVar7;
    } while (puVar7 != puVar5 + 0x200);
  }
  return 0;
}

