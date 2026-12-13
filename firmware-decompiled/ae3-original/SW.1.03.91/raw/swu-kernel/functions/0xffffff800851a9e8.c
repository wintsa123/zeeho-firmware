// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800851a9e8
// address: 0xffffff800851a9e8
// body: available
// range: 0xffffff800851a9e8-0xffffff800851aba3 inclusive
// range: 0xffffff800851aba8-0xffffff800851abd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800851a9e8(uint param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  byte bVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined2 *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  uint local_4;
  
  local_4 = param_1;
  FUN_ffffff8008014090();
  if (local_4 == 0) {
    return 0xffffffea;
  }
  lVar6 = FUN_ffffff8008517d50(&local_4,1);
  if (lVar6 == 0) {
    uVar9 = 0xfffffff4;
  }
  else {
    lVar8 = lVar6;
    uVar10 = DAT_ffffff80089c0be4;
    if (DAT_ffffff80089c0be4 != local_4) {
      lVar8 = sp_el0;
      *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 0x200;
      FUN_ffffff8008683b40(&DAT_ffffff80089c0bd0);
      DAT_ffffff80089c0bc8 = 1;
      puVar11 = &DAT_ffffff80089bc800;
      do {
        FUN_ffffff8008683b40(puVar11);
        puVar2 = puVar11 + 2;
        FUN_ffffff8008683fb8(puVar11);
        puVar11 = puVar2;
      } while (puVar2 != (undefined2 *)&DAT_ffffff80089bd800);
      DAT_ffffff80089c0be0 = DAT_ffffff80089c0be0 + 1;
      DataMemoryBarrier(2,2);
      lVar8 = DAT_ffffff80089c0bc0;
      uVar10 = DAT_ffffff80089c0be4;
      if (DAT_ffffff80089c0be4 != 0) {
        uVar13 = 0;
        do {
          uVar14 = -(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
          while (uVar10 = local_4, (*(ulong *)(lVar8 + uVar14) & 1) == 0) {
            puVar12 = *(ulong **)(lVar8 + uVar14);
            bVar5 = *(byte *)((long)puVar12 + 0x37);
            uVar7 = *puVar12;
            puVar4 = (ulong *)puVar12[1];
            *puVar4 = uVar7;
            if ((uVar7 & 1) == 0) {
              *(ulong **)(uVar7 + 8) = puVar4;
            }
            puVar12[1] = (ulong)&DAT_dead000000000200;
            uVar7 = FUN_ffffff8008517a28
                              (puVar12 + 2,
                               *(undefined8 *)
                                ((long)puVar12 + (0x90 - ((ulong)bVar5 * 0x38 + 0x10))));
            lVar8 = (long)((uVar7 & 0xffffffff) * (ulong)uVar10) >> 0x20;
            puVar3 = (undefined8 *)(lVar6 + lVar8 * 8);
            uVar7 = *(ulong *)(lVar6 + lVar8 * 8);
            *puVar12 = uVar7;
            puVar12[1] = (ulong)puVar3;
            *puVar3 = puVar12;
            lVar8 = DAT_ffffff80089c0bc0;
            if ((uVar7 & 1) == 0) {
              *(ulong **)(uVar7 + 8) = puVar12;
            }
          }
          uVar1 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar1;
          uVar10 = DAT_ffffff80089c0be4;
        } while (uVar1 < DAT_ffffff80089c0be4);
      }
      DAT_ffffff80089c0be4 = local_4;
      DataMemoryBarrier(2,2);
      DAT_ffffff80089c0be0 = DAT_ffffff80089c0be0 + 1;
      DAT_ffffff80089c0bc8 = 0;
      DAT_ffffff80089c0bc0 = lVar6;
      FUN_ffffff8008683fb8(&DAT_ffffff80089c0bd0);
      FUN_ffffff8008026538(0xffffff800851ab34,0x200);
      FUN_ffffff80084de1f0();
    }
    FUN_ffffff8008517cc0(lVar8,uVar10);
    uVar9 = 0;
  }
  return uVar9;
}

