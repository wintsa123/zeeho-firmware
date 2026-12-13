// 功能：功能未能确认；函数体调用了 FUN_ffffff80084b5a88。
// rea decompile_all
// name: FUN_ffffff80084b6530
// address: 0xffffff80084b6530
// body: available
// range: 0xffffff80084b6530-0xffffff80084b65ab inclusive
// range: 0xffffff80084b65b0-0xffffff80084b665f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084b6530(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint local_4;
  
  FUN_ffffff8008014090();
  plVar4 = *(long **)(param_1 + 0x78);
  lVar6 = *(long *)(param_1 + 0x80);
  iVar2 = *(int *)((long)plVar4 + 0x1c);
  iVar8 = *(int *)(lVar6 + 0x90);
  lVar11 = plVar4[2];
  uVar3 = *(uint *)((long)plVar4 + 0x14);
  lVar5 = *plVar4;
  lVar7 = plVar4[1];
  uVar10 = iVar8 * 8;
  uVar13 = (1L << ((ulong)*(uint *)(plVar4 + 3) & 0x3f)) - 1;
  if (uVar3 == 0) {
    uVar14 = 0;
  }
  else {
    uVar15 = 0;
    uVar14 = 0;
    uVar16 = (uVar3 - 1) * uVar10;
    do {
      iVar1 = (int)lVar11 + uVar15;
      uVar15 = uVar15 + 1;
      uVar12 = FUN_ffffff80084b5a88(lVar6,iVar1,&local_4);
      if ((int)uVar12 != 0) {
        return uVar12;
      }
      uVar9 = uVar16 & 0x1f;
      uVar16 = uVar16 + iVar8 * -8;
      uVar14 = uVar14 | ((1 << (ulong)(uVar10 & 0x1f)) - 1U & local_4) << (ulong)uVar9;
    } while (uVar15 < uVar3);
    uVar14 = uVar14 & uVar13;
  }
  uVar13 = uVar14 | uVar13 ^ 0xffffffffffffffff;
  if (-1 < lVar5 || (long)uVar14 <= lVar7) {
    uVar13 = uVar14;
  }
  uVar14 = lVar7 - uVar13;
  if (iVar2 == 0) {
    uVar14 = uVar13;
  }
  *(ulong *)(param_2 + 0x48) = uVar14;
  return 0;
}

