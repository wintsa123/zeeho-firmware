// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800843b4a8
// address: 0xffffff800843b4a8
// body: available
// range: 0xffffff800843b4a8-0xffffff800843b623 inclusive
// range: 0xffffff800843b628-0xffffff800843b6cb inclusive
// range: 0xffffff800843b6d0-0xffffff800843b767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800843b4a8(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  undefined8 *puVar14;
  undefined8 *puVar13;
  uint uVar15;
  ulong uVar16;
  undefined8 local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  bVar4 = 0xffffffffffffffef < param_2;
  uVar6 = param_2 + 0x10;
  uVar16 = 0;
  if (!bVar4 || uVar6 == 0) {
    uVar16 = *(ulong *)(lVar5 + 8);
  }
  if (bVar4) {
    uVar6 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar6,~uVar16) || CARRY8(uVar6 + ~uVar16,(ulong)bVar4)) && uVar6 != uVar16 + !bVar4)
     || (lVar5 = FUN_ffffff800826f680(&local_10,param_2,0x10), lVar5 != 0)) {
    return 0xfffffff2;
  }
  if (0x2a < local_8) {
    return 0xffffffea;
  }
  uVar6 = FUN_ffffff800811eb50(local_10,(ulong)local_8 << 4);
  if (0xfffffffffffff000 < uVar6) {
    return uVar6;
  }
  lVar5 = FUN_ffffff8008150d68((ulong)local_8 << 3,0x24000c0);
  if (lVar5 == 0) {
    FUN_ffffff8008151e68(uVar6);
    return 0xfffffff4;
  }
  if (local_8 == 0) {
    uVar16 = FUN_ffffff8008438a78(*param_1,uVar6,0);
    uVar16 = uVar16 & 0xffffffff;
  }
  else if (*(ushort *)(uVar6 + 4) < 0x2001) {
    lVar9 = 0;
    uVar15 = 0;
    uVar16 = uVar6;
    do {
      uVar7 = *(undefined8 *)(uVar16 + 8);
      *(undefined8 *)(lVar5 + lVar9 * 8) = uVar7;
      pbVar8 = (byte *)FUN_ffffff800811eb50(uVar7,*(undefined2 *)(uVar16 + 4));
      *(byte **)(uVar16 + 8) = pbVar8;
      if ((byte *)0xfffffffffffff000 < pbVar8) {
        uVar16 = (ulong)pbVar8 & 0xffffffff;
        if ((int)pbVar8 < 0) goto LAB_ffffff800843b6ec;
LAB_ffffff800843b5fc:
        iVar12 = uVar15 - 1;
        uVar16 = FUN_ffffff8008438a78(*param_1,uVar6,local_8);
        uVar16 = uVar16 & 0xffffffff;
        if ((int)uVar15 < 1) goto LAB_ffffff800843b694;
        lVar9 = sp_el0;
        goto LAB_ffffff800843b63c;
      }
      if ((*(ushort *)(uVar16 + 2) >> 10 & 1) != 0) {
        if ((*(ushort *)(uVar16 + 2) & 1) == 0) break;
        bVar3 = *pbVar8;
        if ((bVar3 == 0) || (*(ushort *)(uVar16 + 4) < (ushort)(bVar3 + 0x20))) break;
        *(ushort *)(uVar16 + 4) = (ushort)bVar3;
      }
      uVar15 = uVar15 + 1;
      lVar9 = (long)(int)uVar15;
      uVar16 = uVar6 + lVar9 * 0x10;
      if (local_8 <= uVar15) goto LAB_ffffff800843b5fc;
    } while (*(ushort *)(uVar16 + 4) < 0x2001);
    uVar16 = 0xffffffea;
LAB_ffffff800843b6ec:
    if (0 < (int)uVar15) {
      puVar13 = (undefined8 *)(uVar6 + 8);
      do {
        puVar14 = puVar13 + 2;
        FUN_ffffff8008151e68(*puVar13);
        puVar13 = puVar14;
      } while (puVar14 != (undefined8 *)(uVar6 + (ulong)(uVar15 - 1) * 0x10 + 0x18));
      FUN_ffffff8008151e68(lVar5);
      FUN_ffffff8008151e68(uVar6);
      return uVar16;
    }
  }
  else {
    uVar16 = 0xffffffea;
  }
  goto LAB_ffffff800843b694;
LAB_ffffff800843b63c:
  do {
    uVar15 = (uint)uVar16;
    if ((int)uVar15 < 0) {
      uVar7 = *(undefined8 *)(uVar6 + (long)iVar12 * 0x10 + 8);
LAB_ffffff800843b62c:
      FUN_ffffff8008151e68(uVar7);
    }
    else {
      lVar1 = uVar6 + (long)iVar12 * 0x10;
      if ((*(ushort *)(lVar1 + 2) & 1) == 0) {
        uVar7 = *(undefined8 *)(lVar1 + 8);
        goto LAB_ffffff800843b62c;
      }
      uVar11 = *(ulong *)(lVar5 + (long)iVar12 * 8);
      uVar10 = (ulong)*(ushort *)(lVar1 + 4);
      uVar7 = *(undefined8 *)(lVar1 + 8);
      bVar4 = CARRY8(uVar11,uVar10);
      uVar16 = uVar11 + uVar10;
      uVar2 = 0;
      if (!bVar4 || uVar16 == 0) {
        uVar2 = *(ulong *)(lVar9 + 8);
      }
      if (bVar4) {
        uVar16 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar16,~uVar2) && !CARRY8(uVar16 + ~uVar2,(ulong)bVar4) ||
          uVar16 == uVar2 + !bVar4) {
        uVar10 = FUN_ffffff800826fd00(uVar11,uVar7);
        uVar7 = *(undefined8 *)(lVar1 + 8);
      }
      if (uVar10 != 0) {
        uVar15 = 0xfffffff2;
      }
      uVar16 = (ulong)uVar15;
      FUN_ffffff8008151e68(uVar7);
    }
    iVar12 = iVar12 + -1;
  } while (iVar12 != -1);
LAB_ffffff800843b694:
  FUN_ffffff8008151e68(lVar5);
  FUN_ffffff8008151e68(uVar6);
  return uVar16;
}

