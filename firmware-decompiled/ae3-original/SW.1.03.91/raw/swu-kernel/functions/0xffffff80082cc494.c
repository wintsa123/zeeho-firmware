// 功能：功能未能确认；可见将 1 写入 lVar7 偏移 0xa78 处的操作。
// rea decompile_all
// name: FUN_ffffff80082cc494
// address: 0xffffff80082cc494
// body: available
// range: 0xffffff80082cc494-0xffffff80082cc497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082cc494(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    lVar7 = FUN_ffffff80082cc178();
  }
  else {
    lVar7 = *(long *)(param_1 + 0xd0);
  }
  iVar1 = *(int *)(lVar7 + 0x194c);
  iVar2 = *(int *)(lVar7 + 0x1950);
  FUN_ffffff8008270300(lVar7 + 0xa78,lVar7 + 0x210,0x868);
  puVar4 = (uint *)(lVar7 + 0xa7c);
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      lVar6 = 0;
      do {
        uVar3 = *(uint *)(lVar7 + 0x214 + lVar6);
        *(uint *)((long)puVar4 + lVar6) =
             ((uVar3 >> 8 & 0xff) * (iVar1 + 0x200) >> 9) << 8 |
             ((uVar3 >> 0x10 & 0xff) * (iVar1 + 0x100) >> 8) << 0x10 | uVar3 & 0xff;
        lVar6 = lVar6 + 4;
      } while (lVar6 != 0x400);
    }
  }
  else {
    lVar6 = 0;
    do {
      uVar3 = *(uint *)(lVar7 + 0x214 + lVar6);
      *(uint *)((long)puVar4 + lVar6) =
           uVar3 & 0xff0000 | (uVar3 & 0xff) * (0x100 - iVar1) >> 8 |
           ((uVar3 >> 8 & 0xff) * (0x200 - iVar1) >> 9) << 8;
      lVar6 = lVar6 + 4;
    } while (lVar6 != 0x400);
  }
  if (iVar2 == 1) {
    do {
      puVar5 = puVar4 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar5;
    } while ((uint *)(lVar7 + 0xe7c) != puVar5);
  }
  else if (iVar2 == 0) goto LAB_ffffff80082cc538;
  *(undefined4 *)(lVar7 + 0xa78) = 1;
LAB_ffffff80082cc538:
  if (iVar1 != 0) {
    *(undefined4 *)(lVar7 + 0xa78) = 1;
  }
  return 0;
}

