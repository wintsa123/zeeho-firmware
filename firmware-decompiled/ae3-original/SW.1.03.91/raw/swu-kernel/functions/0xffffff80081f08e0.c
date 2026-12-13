// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80081f08e0
// address: 0xffffff80081f08e0
// body: available
// range: 0xffffff80081f08e0-0xffffff80081f095b inclusive
// range: 0xffffff80081f0960-0xffffff80081f09cb inclusive
// range: 0xffffff80081f09d0-0xffffff80081f0a23 inclusive
// range: 0xffffff80081f0a28-0xffffff80081f0a3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081f08e0(long param_1,uint param_2,long param_3,long param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  uVar11 = (ulong)param_2;
  FUN_ffffff8008014090();
  uVar4 = *(uint *)(param_4 + 4);
  lVar9 = *(long *)(param_4 + 8);
  if (uVar4 == 0) {
LAB_ffffff80081f0940:
    if (param_2 == 0) {
      uVar11 = 0;
      goto LAB_ffffff80081f09b8;
    }
    uVar7 = 0;
    uVar8 = (ulong)(param_2 - 1);
    if (*(char *)(param_3 + (ulong)(param_2 - 1)) != '.') {
      return 1;
    }
LAB_ffffff80081f0970:
    while( true ) {
      uVar11 = uVar8;
      uVar8 = (ulong)((int)uVar11 - 1);
      if (((int)uVar11 == 0) || (*(char *)(param_3 + uVar8) != '.')) break;
    }
  }
  else {
    uVar7 = uVar4 - 1;
    if (*(char *)(lVar9 + (ulong)(uVar4 - 1)) == '.') {
      while( true ) {
        if (uVar7 == 0) break;
        if (*(char *)(lVar9 + (ulong)(uVar7 - 1)) != '.') goto LAB_ffffff80081f0998;
        uVar7 = uVar7 - 1;
      }
      goto LAB_ffffff80081f0940;
    }
    uVar7 = uVar4;
LAB_ffffff80081f0998:
    if (param_2 == 0) {
      return 1;
    }
    uVar8 = (ulong)(param_2 - 1);
    if (*(char *)(param_3 + (ulong)(param_2 - 1)) == '.') goto LAB_ffffff80081f0970;
  }
  if ((uint)uVar11 != uVar7) {
    return 1;
  }
LAB_ffffff80081f09b8:
  uVar8 = 0;
  do {
    if (uVar11 == uVar8) {
      return 0;
    }
    pbVar1 = (byte *)(lVar9 + uVar8);
    pbVar2 = (byte *)(param_3 + uVar8);
    uVar8 = uVar8 + 1;
    lVar10 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x68) + 0x458) + 0x108) + 0x20);
    bVar5 = *(byte *)(lVar10 + (ulong)*pbVar1);
    bVar6 = *(byte *)(lVar10 + (ulong)*pbVar2);
    bVar3 = *pbVar1;
    if (bVar5 != 0) {
      bVar3 = bVar5;
    }
    bVar5 = *pbVar2;
    if (bVar6 != 0) {
      bVar5 = bVar6;
    }
  } while (bVar5 == bVar3);
  return 1;
}

