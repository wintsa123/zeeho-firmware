// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff80082fc6bc
// address: 0xffffff80082fc6bc
// body: available
// range: 0xffffff80082fc6bc-0xffffff80082fc6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082fc6bc(uint param_1,char *param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  
  FUN_ffffff8008014090();
  lVar1 = (ulong)param_1 * 0xb8;
  uVar4 = 1;
  puVar9 = *(uint **)(lVar1 + -0x7ff7535db0);
  if (param_3 == 0) {
    uVar4 = 0;
    *puVar9 = 1;
    puVar9[0x20] = 0;
  }
  else {
    uVar6 = 8;
    pcVar8 = param_2;
    do {
      cVar3 = *pcVar8;
      uVar7 = 1 << (ulong)(uVar6 & 0x1f);
      uVar6 = uVar6 + 1;
      pcVar8 = pcVar8 + 4;
      if (cVar3 == '\0') {
        uVar7 = 0;
      }
      uVar4 = uVar4 | uVar7;
    } while (param_3 + 8 != uVar6);
    *puVar9 = uVar4;
    uVar4 = 0;
    pbVar5 = (byte *)(param_2 + 2);
    uVar6 = 0;
    do {
      uVar7 = uVar6 + 1;
      uVar4 = uVar4 | (*pbVar5 & 0xf) << (ulong)((uVar6 & 7) << 2);
      pbVar5 = pbVar5 + 4;
      uVar6 = uVar7;
    } while (param_3 != uVar7);
    puVar9[0x20] = uVar4;
    uVar6 = 0;
    uVar4 = 0;
    pbVar5 = (byte *)(param_2 + 3);
    do {
      uVar7 = uVar6 & 0x1f;
      uVar6 = uVar6 + 1;
      uVar4 = uVar4 | (*pbVar5 & 1) << (ulong)uVar7;
      pbVar5 = pbVar5 + 4;
    } while (uVar6 < param_3);
  }
  puVar9[0x21] = uVar4;
  lVar2 = (ulong)param_1 * 0xb8;
  (**(code **)(lVar2 + -0x7ff7535d28))(&DAT_ffffff8008aca228 + lVar1,0,1);
  (**(code **)(lVar2 + -0x7ff7535d28))(&DAT_ffffff8008aca228 + lVar1,1);
  return 0;
}

