// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff80082930b8
// address: 0xffffff80082930b8
// body: available
// range: 0xffffff80082930b8-0xffffff80082932a3 inclusive
// range: 0xffffff80082932a8-0xffffff800829332f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082930b8(ushort *param_1,long *param_2,undefined8 *param_3,int param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ushort *puVar15;
  undefined8 *puVar16;
  ushort *puVar17;
  
  puVar1 = (undefined8 *)((long)param_3 + (long)param_4);
  puVar16 = puVar1 + -1;
  puVar9 = param_3;
  puVar15 = param_1;
LAB_ffffff80082930e8:
  do {
    bVar2 = (byte)*puVar15;
joined_r0xffffff80082930f4:
    if (bVar2 >> 4 == 0xf) {
      uVar12 = 0xf;
      bVar3 = *(byte *)((long)puVar15 + 1);
      puVar15 = puVar15 + 1;
      while ((ulong)bVar3 == 0xff) {
        uVar12 = uVar12 + 0xff;
        bVar3 = (byte)*puVar15;
        puVar15 = (ushort *)((long)puVar15 + 1);
      }
      uVar7 = bVar3 + uVar12;
      if (uVar7 < uVar12) {
        return 0xffffffff;
      }
    }
    else {
      uVar7 = (ulong)(bVar2 >> 4);
      puVar15 = (ushort *)((long)puVar15 + 1);
    }
    puVar8 = (undefined8 *)((long)puVar9 + uVar7);
    if (puVar16 < puVar8) {
      if (puVar1 != puVar8) {
        return 0xffffffff;
      }
      FUN_ffffff8008270300(puVar9,puVar15,uVar7);
      iVar5 = ((int)puVar15 + (int)uVar7) - (int)param_1;
      if (iVar5 < 0) {
        return 0xffffffff;
      }
      *param_2 = (long)iVar5;
      return 0;
    }
    do {
      puVar17 = puVar15 + 4;
      puVar14 = puVar9 + 1;
      *puVar9 = *(undefined8 *)puVar15;
      puVar9 = puVar14;
      puVar15 = puVar17;
    } while (puVar14 < puVar8);
    puVar17 = (ushort *)((long)puVar17 - ((long)puVar14 - (long)puVar8));
    puVar15 = puVar17 + 1;
    puVar9 = (undefined8 *)((long)puVar8 - (ulong)*puVar17);
    if (puVar9 < param_3) {
      return 0xffffffff;
    }
    if ((bVar2 & 0xf) == 0xf) {
      uVar12 = 0xf;
      bVar2 = (byte)puVar17[1];
      while (bVar2 == 0xff) {
        puVar15 = (ushort *)((long)puVar15 + 1);
        uVar12 = uVar12 + 0xff;
        bVar2 = *(byte *)puVar15;
      }
      uVar7 = uVar12 + bVar2;
      if (uVar7 < uVar12) {
        return 0xffffffff;
      }
      lVar6 = (long)puVar8 - (long)puVar9;
      puVar15 = (ushort *)((long)puVar15 + 1);
      if (7 < lVar6) goto LAB_ffffff8008293154;
LAB_ffffff80082932e4:
      iVar5 = *(int *)(&DAT_ffffff80086c5960 + lVar6 * 4);
      *(undefined1 *)puVar8 = *(undefined1 *)puVar9;
      iVar4 = *(int *)(&DAT_ffffff80086c5980 + ((long)puVar8 - (long)puVar9) * 4);
      *(undefined1 *)((long)puVar8 + 1) = *(undefined1 *)((long)puVar9 + 1);
      puVar14 = (undefined8 *)((long)puVar9 + ((-(long)iVar4 + 4) - (long)iVar5));
      *(undefined1 *)((long)puVar8 + 2) = *(undefined1 *)((long)puVar9 + 2);
      *(undefined1 *)((long)puVar8 + 3) = *(undefined1 *)((long)puVar9 + 3);
      *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)((long)puVar9 + -(long)iVar4 + 4);
    }
    else {
      lVar6 = (long)puVar8 - (long)puVar9;
      uVar7 = (ulong)(bVar2 & 0xf);
      if (lVar6 < 8) goto LAB_ffffff80082932e4;
LAB_ffffff8008293154:
      puVar14 = puVar9 + 1;
      *puVar8 = *puVar9;
    }
    puVar8 = puVar8 + 1;
    puVar9 = (undefined8 *)((long)puVar8 + (uVar7 - 4));
    if (puVar9 <= puVar16) {
      if (puVar9 <= puVar8) goto LAB_ffffff80082930e8;
      do {
        puVar10 = puVar8 + 1;
        *puVar8 = *puVar14;
        puVar8 = puVar10;
        puVar14 = puVar14 + 1;
      } while (puVar10 < puVar9);
      bVar2 = (byte)*puVar15;
      goto joined_r0xffffff80082930f4;
    }
    if (puVar1 < puVar9) {
      return 0xffffffff;
    }
    if (puVar1 < puVar14 + 1) {
      return 0xffffffff;
    }
    if (puVar8 < puVar16) {
      puVar10 = puVar8;
      puVar13 = puVar14;
      do {
        puVar11 = puVar10 + 1;
        *puVar10 = *puVar13;
        puVar10 = puVar11;
        puVar13 = puVar13 + 1;
      } while (puVar11 < puVar16);
      lVar6 = ((ulong)((long)puVar1 + (-9 - (long)puVar8)) & 0xfffffffffffffff8) + 8;
      puVar8 = (undefined8 *)((long)puVar8 + lVar6);
      puVar14 = (undefined8 *)((long)puVar14 + lVar6);
    }
    lVar6 = 0;
    if (puVar8 < puVar9) {
      do {
        *(undefined1 *)((long)puVar8 + lVar6) = *(undefined1 *)((long)puVar14 + lVar6);
        lVar6 = lVar6 + 1;
      } while ((long)puVar9 - (long)puVar8 != lVar6);
    }
    if (puVar1 == puVar9) {
      return 0xffffffff;
    }
  } while( true );
}

