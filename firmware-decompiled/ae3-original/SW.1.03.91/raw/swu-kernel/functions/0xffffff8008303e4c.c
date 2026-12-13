// 功能：功能未能确认；函数体调用了 FUN_ffffff80082f2fb8。
// rea decompile_all
// name: FUN_ffffff8008303e4c
// address: 0xffffff8008303e4c
// body: available
// range: 0xffffff8008303e4c-0xffffff8008303e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008303e4c(uint param_1,undefined4 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  byte *pbVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff80082f2fb8(param_1);
  uVar6 = DAT_ffffff80086dbe18;
  uVar5 = DAT_ffffff80086dbe10;
  uVar4 = DAT_ffffff80086dbe08;
  uVar3 = DAT_ffffff80086dbe00;
  lVar1 = (ulong)param_1 * 0x58;
  pbVar8 = *(byte **)(lVar1 + -0x7ff75336a8);
  uVar2 = 0;
  if (*(int *)(lVar7 + 0x4c) != 0) {
    uVar2 = *(int *)(lVar7 + 0x4c) - 1U & 0x1fff;
  }
  uVar9 = 0;
  if (*(int *)(lVar7 + 0x50) != 0) {
    uVar9 = (*(int *)(lVar7 + 0x50) + -1) * 0x10000 & 0x1fff0000;
  }
  *(uint *)(pbVar8 + 0xc) = uVar2 | uVar9;
  *(undefined8 *)(pbVar8 + 0x10) = uVar3;
  *(undefined8 *)(pbVar8 + 0x18) = uVar4;
  *(undefined8 *)(pbVar8 + 0x20) = uVar5;
  *(undefined8 *)(pbVar8 + 0x28) = uVar6;
  *pbVar8 = *pbVar8 & 0xfe | (byte)*param_2 & 1;
  *(ushort *)(pbVar8 + 4) = *(ushort *)(pbVar8 + 4) & 0xf000 | (short)param_2[1] - 1U & 0xfff;
  pbVar8[0xb] = pbVar8[0xb] & 0x7f | (byte)((param_2[3] & 1) << 7);
  *(uint *)(pbVar8 + 8) =
       *(uint *)(pbVar8 + 8) & 0xfff00000 |
       *(uint *)(pbVar8 + 8) & 0xfff | ((uint)param_2[2] >> 0xc & 0xff) << 0xc;
  *(ushort *)(pbVar8 + 8) = *(ushort *)(pbVar8 + 8) & 0xf000 | (ushort)param_2[2] & 0xfff;
  if (*(int *)(lVar7 + 100) == 0) {
    pbVar8[0x30] = 0;
    pbVar8[0x31] = 0;
    pbVar8[0x32] = 0;
    pbVar8[0x33] = 0;
  }
  else {
    pbVar8[0x31] = 0x80;
    pbVar8[0x32] = 10;
    pbVar8[0x30] = 0x80;
  }
  (**(code **)((ulong)param_1 * 0x58 + -0x7ff7533680))(lVar1 + -0x7ff75336d0,0,1);
  return 0;
}

