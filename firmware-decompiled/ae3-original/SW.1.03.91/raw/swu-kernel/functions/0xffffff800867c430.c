// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800867c430
// address: 0xffffff800867c430
// body: available
// range: 0xffffff800867c430-0xffffff800867d493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800867c430(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar6;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  uVar2 = *param_1;
  uVar4 = param_1[1];
  uVar5 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar6 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = param_1[4];
  *param_3 = uVar6;
  uVar10 = uVar4 >> 2 | uVar4 << 0x1e;
  uVar7 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
  uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
  param_3[1] = uVar7;
  uVar4 = ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + (uVar2 >> 0x1b | uVar2 << 5) + uVar5 + 0x5a827999 +
          uVar6;
  uVar5 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
  param_3[2] = uVar5;
  uVar11 = uVar2 >> 2 | uVar2 << 0x1e;
  uVar2 = (uVar4 >> 0x1b | uVar4 * 0x20) +
          ((uVar1 ^ uVar10) & uVar2 ^ uVar1) + uVar7 + uVar3 + 0x5a827999;
  uVar3 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  param_3[3] = uVar3;
  uVar12 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar8 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
  uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
  uVar4 = (uVar2 >> 0x1b | uVar2 * 0x20) +
          ((uVar11 ^ uVar10) & uVar4 ^ uVar10) + uVar5 + uVar1 + 0x5a827999;
  param_3[4] = uVar8;
  uVar13 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
  uVar9 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[5] = uVar9;
  uVar2 = ((uVar12 ^ uVar11) & uVar2 ^ uVar11) + uVar3 + uVar10 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar14 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
  uVar10 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[6] = uVar10;
  uVar4 = ((uVar13 ^ uVar12) & uVar4 ^ uVar12) + uVar8 + uVar11 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar15 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
  uVar11 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[7] = uVar11;
  uVar2 = ((uVar14 ^ uVar13) & uVar2 ^ uVar13) + uVar12 + uVar9 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar16 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
  uVar12 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[8] = uVar12;
  uVar4 = ((uVar15 ^ uVar14) & uVar4 ^ uVar14) + uVar13 + uVar10 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar17 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
  uVar13 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[9] = uVar13;
  uVar2 = ((uVar16 ^ uVar15) & uVar2 ^ uVar15) + uVar14 + uVar11 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar18 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
  uVar14 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar4 = ((uVar17 ^ uVar16) & uVar4 ^ uVar16) + uVar15 + uVar12 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  param_3[10] = uVar14;
  uVar19 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar18 ^ uVar17) & uVar2 ^ uVar17) + uVar16 + uVar13 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar1 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
  uVar15 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[0xb] = uVar15;
  uVar20 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = ((uVar19 ^ uVar18) & uVar4 ^ uVar18) + uVar17 + uVar14 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar1 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
  uVar16 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[0xc] = uVar16;
  uVar21 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar20 ^ uVar19) & uVar2 ^ uVar19) + uVar18 + uVar15 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar22 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
  uVar17 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[0xd] = uVar17;
  uVar4 = ((uVar21 ^ uVar20) & uVar4 ^ uVar20) + uVar19 + uVar16 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar1 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
  uVar18 = uVar1 >> 0x10 | uVar1 << 0x10;
  param_3[0xe] = uVar18;
  uVar23 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar22 ^ uVar21) & uVar2 ^ uVar21) + uVar20 + uVar17 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar20 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
  uVar19 = uVar1 >> 0x10 | uVar1 << 0x10;
  uVar4 = ((uVar23 ^ uVar22) & uVar4 ^ uVar22) + uVar21 + uVar18 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar1 = uVar17 ^ uVar12 ^ uVar5 ^ uVar6;
  uVar6 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar23 ^ uVar20) & uVar2 ^ uVar23) + uVar22 + uVar19 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar21 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar18 ^ uVar13 ^ uVar3 ^ uVar7;
  uVar7 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = ((uVar20 ^ uVar6) & uVar4 ^ uVar20) + uVar23 + uVar21 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar22 = uVar1 >> 0x1f | uVar1 << 1;
  uVar23 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar6 ^ uVar7) & uVar2 ^ uVar6) + uVar20 + uVar22 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar1 = uVar19 ^ uVar14 ^ uVar8 ^ uVar5;
  uVar3 = uVar21 ^ uVar15 ^ uVar9 ^ uVar3;
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar20 = uVar1 >> 0x1f | uVar1 << 1;
  uVar24 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar4 = ((uVar7 ^ uVar23) & uVar4 ^ uVar7) + uVar6 + uVar20 + 0x5a827999 +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar1 = uVar10 ^ uVar8 ^ uVar22 ^ uVar16;
  uVar2 = ((uVar23 ^ uVar5) & uVar2 ^ uVar23) + uVar7 + uVar3 + 0x5a827999 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar6 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar11 ^ uVar9 ^ uVar20 ^ uVar17;
  uVar7 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar5 ^ uVar24 ^ uVar4) + uVar23 + uVar6 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar8 = uVar1 >> 0x1f | uVar1 << 1;
  uVar9 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = uVar12 ^ uVar10 ^ uVar18 ^ uVar3;
  uVar2 = (uVar24 ^ uVar7 ^ uVar2) + uVar5 + uVar8 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar5 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar13 ^ uVar11 ^ uVar19 ^ uVar6;
  uVar10 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar7 ^ uVar9 ^ uVar4) + uVar24 + uVar5 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar11 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar14 ^ uVar12 ^ uVar21 ^ uVar8;
  uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar9 ^ uVar10 ^ uVar2) + uVar7 + uVar11 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar7 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar15 ^ uVar13 ^ uVar22 ^ uVar5;
  uVar13 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar10 ^ uVar12 ^ uVar4) + uVar9 + uVar7 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar9 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar16 ^ uVar14 ^ uVar20 ^ uVar11;
  uVar14 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar12 ^ uVar13 ^ uVar2) + uVar10 + uVar9 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar10 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar17 ^ uVar15 ^ uVar3 ^ uVar7;
  uVar15 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar13 ^ uVar14 ^ uVar4) + uVar12 + uVar10 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar12 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar18 ^ uVar16 ^ uVar6 ^ uVar9;
  uVar16 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar14 ^ uVar15 ^ uVar2) + uVar13 + uVar12 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar13 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar19 ^ uVar17 ^ uVar8 ^ uVar10;
  uVar17 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar15 ^ uVar16 ^ uVar4) + uVar14 + uVar13 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar14 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar18 ^ uVar21 ^ uVar5 ^ uVar12;
  uVar18 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar16 ^ uVar17 ^ uVar2) + uVar15 + uVar14 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar15 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar19 ^ uVar22 ^ uVar11 ^ uVar13;
  uVar19 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar17 ^ uVar18 ^ uVar4) + uVar16 + uVar15 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar16 = uVar1 >> 0x1f | uVar1 << 1;
  uVar23 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = uVar21 ^ uVar20 ^ uVar7 ^ uVar14;
  uVar2 = (uVar18 ^ uVar19 ^ uVar2) + uVar17 + uVar16 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar17 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar22 ^ uVar3 ^ uVar9 ^ uVar15;
  uVar21 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar19 ^ uVar23 ^ uVar4) + uVar18 + uVar17 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar18 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar20 ^ uVar6 ^ uVar10 ^ uVar16;
  uVar20 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar3 = uVar3 ^ uVar8 ^ uVar12 ^ uVar17;
  uVar2 = (uVar23 ^ uVar21 ^ uVar2) + uVar19 + uVar18 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar19 = uVar1 >> 0x1f | uVar1 << 1;
  uVar22 = uVar3 >> 0x1f | uVar3 << 1;
  uVar3 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar21 ^ uVar20 ^ uVar4) + uVar23 + uVar19 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar1 = uVar6 ^ uVar5 ^ uVar13 ^ uVar18;
  uVar6 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar20 ^ uVar3 ^ uVar2) + uVar21 + uVar22 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar21 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar8 ^ uVar11 ^ uVar14 ^ uVar19;
  uVar8 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar3 ^ uVar6 ^ uVar4) + uVar20 + uVar21 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar20 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar5 ^ uVar7 ^ uVar15 ^ uVar22;
  uVar5 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar6 ^ uVar8 ^ uVar2) + uVar3 + uVar20 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar23 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar11 ^ uVar9 ^ uVar16 ^ uVar21;
  uVar11 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar8 ^ uVar5 ^ uVar4) + uVar6 + uVar23 + 0x6ed9eba1 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar6 = uVar1 >> 0x1f | uVar1 << 1;
  uVar3 = uVar7 ^ uVar10 ^ uVar17 ^ uVar20;
  uVar1 = (uVar5 ^ uVar11 ^ uVar2) + uVar8 + uVar6 + 0x6ed9eba1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar8 = uVar3 >> 0x1f | uVar3 << 1;
  uVar2 = ((uVar4 ^ uVar7) & uVar11) + (uVar1 >> 0x1b | uVar1 * 0x20) +
          (uVar4 & uVar7) + uVar5 + uVar8 + 0x8f1bbcdc;
  uVar3 = uVar9 ^ uVar12 ^ uVar18 ^ uVar23;
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar9 = uVar3 >> 0x1f | uVar3 << 1;
  uVar3 = uVar10 ^ uVar13 ^ uVar19 ^ uVar6;
  uVar4 = ((uVar1 ^ uVar5) & uVar7) + (uVar2 >> 0x1b | uVar2 * 0x20) +
          (uVar1 & uVar5) + uVar11 + uVar9 + 0x8f1bbcdc;
  uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar11 = uVar3 >> 0x1f | uVar3 << 1;
  uVar3 = uVar12 ^ uVar14 ^ uVar22 ^ uVar8;
  uVar1 = ((uVar2 ^ uVar10) & uVar5) + (uVar4 >> 0x1b | uVar4 * 0x20) +
          (uVar2 & uVar10) + uVar7 + uVar11 + 0x8f1bbcdc;
  uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar12 = uVar3 >> 0x1f | uVar3 << 1;
  uVar2 = ((uVar4 ^ uVar7) & uVar10) + (uVar1 >> 0x1b | uVar1 * 0x20) +
          (uVar4 & uVar7) + uVar5 + uVar12 + 0x8f1bbcdc;
  uVar3 = uVar13 ^ uVar15 ^ uVar21 ^ uVar9;
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar13 = uVar3 >> 0x1f | uVar3 << 1;
  uVar3 = uVar14 ^ uVar16 ^ uVar20 ^ uVar11;
  uVar4 = ((uVar1 ^ uVar5) & uVar7) + (uVar2 >> 0x1b | uVar2 * 0x20) +
          (uVar1 & uVar5) + uVar10 + uVar13 + 0x8f1bbcdc;
  uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar14 = uVar3 >> 0x1f | uVar3 << 1;
  uVar3 = uVar15 ^ uVar17 ^ uVar23 ^ uVar12;
  uVar1 = ((uVar2 ^ uVar10) & uVar5) + (uVar4 >> 0x1b | uVar4 * 0x20) +
          (uVar2 & uVar10) + uVar7 + uVar14 + 0x8f1bbcdc;
  uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar15 = uVar3 >> 0x1f | uVar3 << 1;
  uVar2 = ((uVar4 ^ uVar7) & uVar10) + (uVar1 >> 0x1b | uVar1 * 0x20) +
          (uVar4 & uVar7) + uVar5 + uVar15 + 0x8f1bbcdc;
  uVar3 = uVar16 ^ uVar18 ^ uVar6 ^ uVar13;
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar16 = uVar3 >> 0x1f | uVar3 << 1;
  uVar3 = uVar17 ^ uVar19 ^ uVar8 ^ uVar14;
  uVar4 = ((uVar1 ^ uVar5) & uVar7) + (uVar2 >> 0x1b | uVar2 * 0x20) +
          (uVar1 & uVar5) + uVar10 + uVar16 + 0x8f1bbcdc;
  uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar17 = uVar3 >> 0x1f | uVar3 << 1;
  uVar1 = ((uVar2 ^ uVar10) & uVar5) + (uVar4 >> 0x1b | uVar4 * 0x20) +
          (uVar2 & uVar10) + uVar7 + uVar17 + 0x8f1bbcdc;
  uVar3 = uVar18 ^ uVar22 ^ uVar9 ^ uVar15;
  uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar18 = uVar3 >> 0x1f | uVar3 << 1;
  uVar3 = uVar19 ^ uVar21 ^ uVar11 ^ uVar16;
  uVar2 = ((uVar4 ^ uVar7) & uVar10) + (uVar1 >> 0x1b | uVar1 * 0x20) +
          (uVar4 & uVar7) + uVar5 + uVar18 + 0x8f1bbcdc;
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar19 = uVar3 >> 0x1f | uVar3 << 1;
  uVar4 = ((uVar1 ^ uVar5) & uVar7) + (uVar2 >> 0x1b | uVar2 * 0x20) +
          (uVar1 & uVar5) + uVar10 + uVar19 + 0x8f1bbcdc;
  uVar3 = uVar22 ^ uVar20 ^ uVar12 ^ uVar17;
  uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar22 = uVar3 >> 0x1f | uVar3 << 1;
  uVar3 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar2 ^ uVar10) & uVar5) + (uVar4 >> 0x1b | uVar4 * 0x20) +
          (uVar2 & uVar10) + uVar7 + uVar22 + 0x8f1bbcdc;
  uVar1 = uVar21 ^ uVar23 ^ uVar13 ^ uVar18;
  uVar7 = uVar1 >> 0x1f | uVar1 << 1;
  uVar21 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = ((uVar4 ^ uVar3) & uVar10) + (uVar2 >> 0x1b | uVar2 * 0x20) +
          (uVar4 & uVar3) + uVar5 + uVar7 + 0x8f1bbcdc;
  uVar1 = uVar20 ^ uVar6 ^ uVar14 ^ uVar19;
  uVar5 = uVar1 >> 0x1f | uVar1 << 1;
  uVar20 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = ((uVar2 ^ uVar21) & uVar3) + (uVar4 >> 0x1b | uVar4 * 0x20) +
          (uVar2 & uVar21) + uVar10 + uVar5 + 0x8f1bbcdc;
  uVar1 = uVar23 ^ uVar8 ^ uVar15 ^ uVar22;
  uVar10 = uVar1 >> 0x1f | uVar1 << 1;
  uVar23 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = ((uVar4 ^ uVar20) & uVar21) + (uVar2 >> 0x1b | uVar2 * 0x20) +
          (uVar4 & uVar20) + uVar3 + uVar10 + 0x8f1bbcdc;
  uVar1 = uVar6 ^ uVar9 ^ uVar16 ^ uVar7;
  uVar6 = uVar1 >> 0x1f | uVar1 << 1;
  uVar3 = uVar8 ^ uVar11 ^ uVar17 ^ uVar5;
  uVar1 = ((uVar2 ^ uVar23) & uVar20) + (uVar4 >> 0x1b | uVar4 * 0x20) +
          (uVar2 & uVar23) + uVar21 + uVar6 + 0x8f1bbcdc;
  uVar8 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar2 = ((uVar4 ^ uVar8) & uVar23) + (uVar1 >> 0x1b | uVar1 * 0x20) +
          (uVar4 & uVar8) + uVar20 + uVar3 + 0x8f1bbcdc;
  uVar20 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = uVar9 ^ uVar12 ^ uVar18 ^ uVar10;
  uVar9 = uVar4 >> 0x1f | uVar4 << 1;
  uVar21 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar4 = ((uVar1 ^ uVar20) & uVar8) + (uVar2 >> 0x1b | uVar2 * 0x20) +
          (uVar1 & uVar20) + uVar23 + uVar9 + 0x8f1bbcdc;
  uVar1 = uVar11 ^ uVar13 ^ uVar19 ^ uVar6;
  uVar11 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar12 ^ uVar14 ^ uVar22 ^ uVar3;
  uVar12 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar23 = uVar1 >> 0x1f | uVar1 << 1;
  uVar2 = ((uVar2 ^ uVar21) & uVar20) + (uVar4 >> 0x1b | uVar4 * 0x20) +
          (uVar2 & uVar21) + uVar8 + uVar11 + 0x8f1bbcdc;
  uVar8 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar4 & uVar12) + uVar20 + uVar23 + 0x8f1bbcdc +
          ((uVar4 ^ uVar12) & uVar21) + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar1 = uVar13 ^ uVar15 ^ uVar7 ^ uVar9;
  uVar13 = uVar1 >> 0x1f | uVar1 << 1;
  uVar20 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = uVar14 ^ uVar16 ^ uVar5 ^ uVar11;
  uVar2 = (uVar12 ^ uVar8 ^ uVar2) + uVar21 + uVar13 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar14 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar15 ^ uVar17 ^ uVar10 ^ uVar23;
  uVar15 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar8 ^ uVar20 ^ uVar4) + uVar12 + uVar14 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar12 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar16 ^ uVar18 ^ uVar6 ^ uVar13;
  uVar16 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar20 ^ uVar15 ^ uVar2) + uVar8 + uVar12 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar8 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar17 ^ uVar19 ^ uVar3 ^ uVar14;
  uVar17 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar15 ^ uVar16 ^ uVar4) + uVar20 + uVar8 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar20 = uVar1 >> 0x1f | uVar1 << 1;
  uVar21 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = uVar18 ^ uVar22 ^ uVar9 ^ uVar12;
  uVar2 = (uVar16 ^ uVar17 ^ uVar2) + uVar15 + uVar20 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar15 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar19 ^ uVar7 ^ uVar11 ^ uVar8;
  uVar18 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar17 ^ uVar21 ^ uVar4) + uVar16 + uVar15 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar16 = uVar1 >> 0x1f | uVar1 << 1;
  uVar19 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = uVar22 ^ uVar5 ^ uVar23 ^ uVar20;
  uVar2 = (uVar21 ^ uVar18 ^ uVar2) + uVar17 + uVar16 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar17 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar7 ^ uVar10 ^ uVar13 ^ uVar15;
  uVar7 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar18 ^ uVar19 ^ uVar4) + uVar21 + uVar17 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar21 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar5 ^ uVar6 ^ uVar14 ^ uVar16;
  uVar22 = uVar2 >> 2 | uVar2 * 0x40000000;
  *param_3 = uVar20;
  param_3[1] = uVar15;
  uVar2 = (uVar19 ^ uVar7 ^ uVar2) + uVar18 + uVar21 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar18 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar3 ^ uVar11 ^ uVar20 ^ uVar18;
  param_3[2] = uVar16;
  param_3[3] = uVar17;
  uVar24 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar25 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar10 ^ uVar3 ^ uVar12 ^ uVar17;
  uVar3 = uVar23 ^ uVar14 ^ uVar17 ^ uVar25;
  uVar4 = (uVar7 ^ uVar22 ^ uVar4) + uVar19 + uVar18 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar10 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar6 ^ uVar9 ^ uVar8 ^ uVar21;
  param_3[4] = uVar21;
  param_3[5] = uVar18;
  uVar5 = uVar9 ^ uVar23 ^ uVar15 ^ uVar10;
  uVar6 = uVar3 >> 0x1f | uVar3 << 1;
  uVar9 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[6] = uVar10;
  uVar17 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar1 = uVar11 ^ uVar13 ^ uVar16 ^ uVar9;
  uVar11 = uVar5 >> 0x1f | uVar5 << 1;
  param_3[7] = uVar9;
  param_3[8] = uVar25;
  uVar3 = uVar13 ^ uVar12 ^ uVar21 ^ uVar11;
  uVar13 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[9] = uVar11;
  param_3[10] = uVar13;
  uVar1 = uVar14 ^ uVar8 ^ uVar18 ^ uVar13;
  uVar5 = uVar12 ^ uVar20 ^ uVar10 ^ uVar6;
  uVar2 = (uVar22 ^ uVar24 ^ uVar2) + uVar7 + uVar10 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar7 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar9 ^ uVar3 ^ uVar8 ^ uVar15;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar8 = uVar4 >> 2 | uVar4 * 0x40000000;
  param_3[0xb] = uVar6;
  param_3[0xc] = uVar3;
  param_3[0xd] = uVar7;
  param_3[0xe] = uVar5;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  param_3[0xf] = uVar1;
  uVar4 = (uVar24 ^ uVar17 ^ uVar4) + uVar22 + uVar9 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar9 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar17 ^ uVar8 ^ uVar2) + uVar24 + uVar25 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar10 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar8 ^ uVar9 ^ uVar4) + uVar17 + uVar11 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar11 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar9 ^ uVar10 ^ uVar2) + uVar8 + uVar13 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar8 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar10 ^ uVar11 ^ uVar4) + uVar9 + uVar6 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar6 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar11 ^ uVar8 ^ uVar2) + uVar10 + uVar3 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar8 ^ uVar6 ^ uVar4) + uVar11 + uVar7 + 0xca62c1d6 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar7 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar2 = (uVar6 ^ uVar3 ^ uVar2) + uVar8 + uVar5 + 0xca62c1d6 + (uVar4 >> 0x1b | uVar4 * 0x20);
  *param_1 = (uVar3 ^ uVar7 ^ uVar4) + (uVar2 >> 0x1b | uVar2 * 0x20) +
             *param_1 + 0xca62c1d6 + uVar6 + uVar1;
  param_1[1] = param_1[1] + uVar2;
  param_1[2] = param_1[2] + (uVar4 >> 2 | uVar4 * 0x40000000);
  param_1[3] = param_1[3] + uVar7;
  param_1[4] = param_1[4] + uVar3;
  return;
}

