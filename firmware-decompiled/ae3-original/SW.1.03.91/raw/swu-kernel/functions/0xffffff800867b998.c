// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800867b998
// address: 0xffffff800867b998
// body: available
// range: 0xffffff800867b998-0xffffff800867c387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800867b998(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  
  uVar5 = param_1[2];
  uVar11 = param_1[3];
  uVar12 = param_1[1];
  iVar6 = *param_2;
  iVar13 = param_2[1];
  iVar18 = param_2[8];
  uVar1 = iVar6 + -0x28955b88 + ((uVar5 ^ uVar11) & uVar12 ^ uVar11) + *param_1;
  iVar7 = param_2[2];
  iVar14 = param_2[3];
  uVar1 = uVar12 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar2 = iVar13 + -0x173848aa + ((uVar12 ^ uVar5) & uVar1 ^ uVar5) + uVar11;
  iVar8 = param_2[4];
  iVar15 = param_2[5];
  iVar19 = param_2[0xe];
  uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
  uVar3 = iVar7 + 0x242070db + ((uVar12 ^ uVar1) & uVar2 ^ uVar12) + uVar5;
  iVar9 = param_2[6];
  iVar16 = param_2[7];
  uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar4 = iVar14 + -0x3e423112 + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar12;
  iVar10 = param_2[10];
  iVar17 = param_2[0xb];
  uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
  iVar20 = param_2[9];
  uVar1 = iVar8 + -0xa83f051 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar2 = iVar15 + 0x4787c62a + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
  uVar3 = iVar9 + -0x57cfb9ed + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar4 = iVar16 + -0x2b96aff + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
  uVar1 = iVar18 + 0x698098d8 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar2 = iVar20 + -0x74bb0851 + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
  uVar3 = iVar10 + -0xa44f + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar4 = iVar17 + -0x76a32842 + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
  iVar21 = param_2[0xc];
  uVar1 = iVar21 + 0x6b901122 + ((uVar2 ^ uVar3) & uVar4 ^ uVar2) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x19 | uVar1 * 0x80);
  iVar22 = param_2[0xd];
  uVar2 = iVar22 + -0x2678e6d + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x14 | uVar2 * 0x1000);
  iVar23 = param_2[0xf];
  uVar3 = iVar19 + -0x5986bc72 + ((uVar4 ^ uVar1) & uVar2 ^ uVar4) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar4 = iVar23 + 0x49b40821 + ((uVar1 ^ uVar2) & uVar3 ^ uVar1) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 10 | uVar4 * 0x400000);
  uVar1 = iVar13 + -0x9e1da9e + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar2 = iVar9 + -0x3fbf4cc0 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
  uVar3 = iVar17 + 0x265e5a51 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar4 = iVar6 + -0x16493856 + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
  uVar1 = iVar15 + -0x29d0efa3 + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar2 = iVar10 + 0x2441453 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
  uVar3 = iVar23 + -0x275e197f + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar4 = iVar8 + -0x182c0438 + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
  uVar1 = iVar20 + 0x21e1cde6 + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar2 = iVar19 + -0x3cc8f82a + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
  uVar3 = iVar14 + -0xb2af279 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar4 = iVar18 + 0x455a14ed + ((uVar2 ^ uVar3) & uVar1 ^ uVar2) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
  uVar1 = iVar22 + -0x561c16fb + ((uVar3 ^ uVar4) & uVar2 ^ uVar3) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar2 = iVar7 + -0x3105c08 + ((uVar4 ^ uVar1) & uVar3 ^ uVar4) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x17 | uVar2 * 0x200);
  uVar3 = iVar16 + 0x676f02d9 + ((uVar1 ^ uVar2) & uVar4 ^ uVar1) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar4 = iVar21 + -0x72d5b376 + (uVar1 & (uVar2 ^ uVar3) ^ uVar2) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
  uVar1 = iVar15 + -0x5c6be + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar2 = iVar18 + -0x788e097f + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
  uVar3 = iVar17 + 0x6d9d6122 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar4 = iVar19 + -0x21ac7f4 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
  uVar1 = iVar13 + -0x5b4115bc + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar2 = iVar8 + 0x4bdecfa9 + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
  uVar3 = iVar16 + -0x944b4a0 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar4 = iVar10 + -0x41404390 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
  uVar1 = iVar22 + 0x289b7ec6 + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar2 = iVar6 + -0x155ed806 + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
  uVar3 = iVar14 + -0x2b10cf7b + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar4 = iVar9 + 0x4881d05 + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
  uVar1 = iVar20 + -0x262b2fc7 + (uVar2 ^ uVar3 ^ uVar4) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar2 = iVar21 + -0x1924661b + (uVar3 ^ uVar4 ^ uVar1) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x15 | uVar2 * 0x800);
  uVar3 = iVar23 + 0x1fa27cf8 + (uVar4 ^ uVar1 ^ uVar2) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar4 = iVar7 + -0x3b53a99b + (uVar1 ^ uVar2 ^ uVar3) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 9 | uVar4 * 0x800000);
  uVar1 = iVar6 + -0xbd6ddbc + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar2 = iVar16 + 0x432aff97 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
  uVar3 = iVar19 + -0x546bdc59 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar4 = iVar15 + -0x36c5fc7 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
  uVar1 = iVar21 + 0x655b59c3 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar2 = iVar14 + -0x70f3336e + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
  uVar3 = iVar10 + -0x100b83 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar4 = iVar13 + -0x7a7ba22f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
  uVar1 = iVar18 + 0x6fa87e4f + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar2 = iVar23 + -0x1d31920 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
  uVar3 = iVar9 + -0x5cfebcec + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar4 = iVar22 + 0x4e0811a1 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
  uVar4 = uVar3 + (uVar4 >> 0xb | uVar4 * 0x200000);
  uVar1 = iVar8 + -0x8ac817e + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3) + uVar1;
  uVar1 = uVar4 + (uVar1 >> 0x1a | uVar1 * 0x40);
  *param_1 = *param_1 + uVar1;
  uVar2 = iVar17 + -0x42c50dcb + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4) + uVar2;
  uVar2 = uVar1 + (uVar2 >> 0x16 | uVar2 * 0x400);
  uVar3 = iVar7 + 0x2ad7d2bb + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1) + uVar3;
  uVar3 = uVar2 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  param_1[2] = uVar5 + uVar3;
  param_1[3] = uVar11 + uVar2;
  uVar1 = iVar20 + -0x14792c6f + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2) + uVar4;
  param_1[1] = (uVar1 >> 0xb | uVar1 * 0x200000) + uVar12 + uVar3;
  return;
}

