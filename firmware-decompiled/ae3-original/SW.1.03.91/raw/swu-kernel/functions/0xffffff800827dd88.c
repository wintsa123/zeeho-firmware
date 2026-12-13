// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800827dd88
// address: 0xffffff800827dd88
// body: available
// range: 0xffffff800827dd88-0xffffff800827e06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800827dd88(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar2 = param_1[2];
  uVar7 = param_1[3];
  uVar8 = param_1[1];
  iVar3 = *param_2;
  iVar9 = param_2[1];
  uVar1 = ((uVar2 ^ uVar7) & uVar8 ^ uVar7) + *param_1 + iVar3;
  iVar4 = param_2[2];
  iVar10 = param_2[3];
  uVar13 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = ((uVar8 ^ uVar2) & uVar13 ^ uVar2) + uVar7 + iVar9;
  iVar5 = param_2[4];
  iVar11 = param_2[5];
  uVar14 = uVar1 >> 0x19 | uVar1 * 0x80;
  uVar1 = ((uVar8 ^ uVar13) & uVar14 ^ uVar8) + uVar2 + iVar4;
  iVar6 = param_2[6];
  iVar12 = param_2[7];
  uVar15 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = ((uVar13 ^ uVar14) & uVar15 ^ uVar13) + uVar8 + iVar10;
  uVar16 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = ((uVar14 ^ uVar15) & uVar16 ^ uVar14) + uVar13 + iVar5;
  uVar13 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = ((uVar15 ^ uVar16) & uVar13 ^ uVar15) + uVar14 + iVar11;
  uVar14 = uVar1 >> 0x19 | uVar1 * 0x80;
  uVar1 = ((uVar16 ^ uVar13) & uVar14 ^ uVar16) + uVar15 + iVar6;
  uVar15 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = ((uVar13 ^ uVar14) & uVar15 ^ uVar13) + uVar16 + iVar12;
  uVar16 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = (uVar15 & uVar16) + uVar13 + iVar9 + 0x5a827999 + ((uVar15 ^ uVar16) & uVar14);
  uVar13 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = (uVar16 & uVar13) + uVar14 + iVar10 + 0x5a827999 + ((uVar16 ^ uVar13) & uVar15);
  uVar14 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = (uVar13 & uVar14) + uVar15 + iVar11 + 0x5a827999 + ((uVar13 ^ uVar14) & uVar16);
  uVar15 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = (uVar14 & uVar15) + uVar16 + iVar12 + 0x5a827999 + ((uVar14 ^ uVar15) & uVar13);
  uVar16 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = (uVar15 & uVar16) + uVar13 + iVar3 + 0x5a827999 + ((uVar15 ^ uVar16) & uVar14);
  uVar13 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = (uVar16 & uVar13) + uVar14 + iVar4 + 0x5a827999 + ((uVar16 ^ uVar13) & uVar15);
  uVar14 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = (uVar13 & uVar14) + uVar15 + iVar5 + 0x5a827999 + ((uVar13 ^ uVar14) & uVar16);
  uVar15 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = (uVar14 & uVar15) + uVar16 + iVar6 + 0x5a827999 + (uVar13 & (uVar14 ^ uVar15));
  uVar16 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = (uVar14 ^ uVar15 ^ uVar16) + uVar13 + iVar10 + 0x6ed9eba1;
  uVar13 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = (uVar15 ^ uVar16 ^ uVar13) + uVar14 + iVar12 + 0x6ed9eba1;
  uVar14 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = (uVar16 ^ uVar13 ^ uVar14) + uVar15 + iVar4 + 0x6ed9eba1;
  uVar15 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = (uVar13 ^ uVar14 ^ uVar15) + uVar16 + iVar6 + 0x6ed9eba1;
  uVar16 = uVar1 >> 0x11 | uVar1 * 0x8000;
  uVar1 = (uVar14 ^ uVar15 ^ uVar16) + uVar13 + iVar9 + 0x6ed9eba1;
  uVar13 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = (uVar15 ^ uVar16 ^ uVar13) + uVar14 + iVar11 + 0x6ed9eba1;
  uVar14 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = (uVar16 ^ uVar13 ^ uVar14) + uVar15 + iVar3 + 0x6ed9eba1;
  uVar1 = uVar1 >> 0x15 | uVar1 * 0x800;
  param_1[2] = uVar2 + uVar1;
  param_1[3] = uVar7 + uVar14;
  uVar1 = (uVar13 ^ uVar14 ^ uVar1) + uVar16 + iVar5 + 0x6ed9eba1;
  iVar3 = (uVar1 >> 0x11 | uVar1 * 0x8000) + uVar8;
  *param_1 = *param_1 + uVar13;
  param_1[1] = iVar3;
  return iVar3;
}

