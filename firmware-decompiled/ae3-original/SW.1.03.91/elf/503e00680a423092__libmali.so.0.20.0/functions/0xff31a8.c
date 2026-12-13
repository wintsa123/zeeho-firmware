// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00ff31a8
// address: 0xff31a8
// body: available
// range: 0xff31a8-0xff3f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff31a8(int *param_1,byte *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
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
  int iVar22;
  uint uVar23;
  uint uVar24;
  
  iVar22 = *param_1;
  uVar23 = param_1[2];
  uVar24 = param_1[3];
  uVar21 = param_1[1];
  do {
    param_3 = param_3 + -0x40;
    uVar5 = (uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2 |
            (uint)param_2[3] << 0x18;
    param_1[0x16] = uVar5;
    uVar6 = (uint)param_2[6] << 0x10 | (uint)param_2[5] << 8 | (uint)param_2[4] |
            (uint)param_2[7] << 0x18;
    param_1[0x17] = uVar6;
    uVar1 = iVar22 + -0x28955b88 + ((uVar24 ^ uVar23) & uVar21 ^ uVar24) + uVar5;
    uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar21;
    uVar7 = (uint)param_2[10] << 0x10 | (uint)param_2[9] << 8 | (uint)param_2[8] |
            (uint)param_2[0xb] << 0x18;
    param_1[0x18] = uVar7;
    uVar8 = (uint)param_2[0xe] << 0x10 | (uint)param_2[0xd] << 8 | (uint)param_2[0xc] |
            (uint)param_2[0xf] << 0x18;
    param_1[0x19] = uVar8;
    uVar2 = uVar24 + 0xe8c7b756 + uVar6 + (uVar1 & (uVar23 ^ uVar21) ^ uVar23);
    uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
    uVar9 = (uint)param_2[0x12] << 0x10 | (uint)param_2[0x11] << 8 | (uint)param_2[0x10] |
            (uint)param_2[0x13] << 0x18;
    param_1[0x1a] = uVar9;
    uVar10 = (uint)param_2[0x16] << 0x10 | (uint)param_2[0x15] << 8 | (uint)param_2[0x14] |
             (uint)param_2[0x17] << 0x18;
    param_1[0x1b] = uVar10;
    uVar3 = uVar23 + 0x242070db + uVar7 + (uVar2 & (uVar1 ^ uVar21) ^ uVar21);
    uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
    uVar11 = (uint)param_2[0x1a] << 0x10 | (uint)param_2[0x19] << 8 | (uint)param_2[0x18] |
             (uint)param_2[0x1b] << 0x18;
    param_1[0x1c] = uVar11;
    uVar12 = (uint)param_2[0x1e] << 0x10 | (uint)param_2[0x1d] << 8 | (uint)param_2[0x1c] |
             (uint)param_2[0x1f] << 0x18;
    param_1[0x1d] = uVar12;
    uVar4 = uVar21 + 0xc1bdceee + uVar8 + (uVar3 & (uVar2 ^ uVar1) ^ uVar1);
    uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
    uVar13 = (uint)param_2[0x22] << 0x10 | (uint)param_2[0x21] << 8 | (uint)param_2[0x20] |
             (uint)param_2[0x23] << 0x18;
    param_1[0x1e] = uVar13;
    uVar14 = (uint)param_2[0x26] << 0x10 | (uint)param_2[0x25] << 8 | (uint)param_2[0x24] |
             (uint)param_2[0x27] << 0x18;
    param_1[0x1f] = uVar14;
    uVar1 = uVar9 + 0xf57c0faf + uVar1 + (uVar4 & (uVar3 ^ uVar2) ^ uVar2);
    uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
    uVar15 = (uint)param_2[0x2a] << 0x10 | (uint)param_2[0x29] << 8 | (uint)param_2[0x28] |
             (uint)param_2[0x2b] << 0x18;
    param_1[0x20] = uVar15;
    uVar2 = uVar10 + 0x4787c62a + uVar2 + (uVar1 & (uVar4 ^ uVar3) ^ uVar3);
    uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
    uVar16 = (uint)param_2[0x2e] << 0x10 | (uint)param_2[0x2d] << 8 | (uint)param_2[0x2c] |
             (uint)param_2[0x2f] << 0x18;
    param_1[0x21] = uVar16;
    uVar3 = uVar11 + 0xa8304613 + uVar3 + (uVar2 & (uVar1 ^ uVar4) ^ uVar4);
    uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
    uVar4 = uVar12 + 0xfd469501 + uVar4 + (uVar3 & (uVar2 ^ uVar1) ^ uVar1);
    uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
    uVar17 = (uint)param_2[0x32] << 0x10 | (uint)param_2[0x31] << 8 | (uint)param_2[0x30] |
             (uint)param_2[0x33] << 0x18;
    param_1[0x22] = uVar17;
    uVar1 = uVar13 + 0x698098d8 + uVar1 + (uVar4 & (uVar3 ^ uVar2) ^ uVar2);
    uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
    uVar2 = uVar14 + 0x8b44f7af + uVar2 + (uVar1 & (uVar4 ^ uVar3) ^ uVar3);
    uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
    uVar18 = (uint)param_2[0x36] << 0x10 | (uint)param_2[0x35] << 8 | (uint)param_2[0x34] |
             (uint)param_2[0x37] << 0x18;
    param_1[0x23] = uVar18;
    uVar3 = (uVar15 - 0xa44f) + uVar3 + (uVar2 & (uVar1 ^ uVar4) ^ uVar4);
    uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
    uVar4 = uVar16 + 0x895cd7be + uVar4 + (uVar3 & (uVar2 ^ uVar1) ^ uVar1);
    uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
    uVar19 = (uint)param_2[0x3a] << 0x10 | (uint)param_2[0x39] << 8 | (uint)param_2[0x38] |
             (uint)param_2[0x3b] << 0x18;
    param_1[0x24] = uVar19;
    uVar1 = uVar17 + 0x6b901122 + uVar1 + (uVar4 & (uVar3 ^ uVar2) ^ uVar2);
    uVar1 = (uVar1 >> 0x19 | uVar1 * 0x80) + uVar4;
    uVar2 = uVar18 + 0xfd987193 + uVar2 + (uVar1 & (uVar4 ^ uVar3) ^ uVar3);
    uVar2 = (uVar2 >> 0x14 | uVar2 * 0x1000) + uVar1;
    uVar3 = uVar19 + 0xa679438e + uVar3 + (uVar2 & (uVar1 ^ uVar4) ^ uVar4);
    uVar3 = (uVar3 >> 0xf | uVar3 * 0x20000) + uVar2;
    uVar20 = (uint)param_2[0x3e] << 0x10 | (uint)param_2[0x3d] << 8 | (uint)param_2[0x3c] |
             (uint)param_2[0x3f] << 0x18;
    uVar4 = uVar20 + 0x49b40821 + uVar4 + (uVar3 & (uVar2 ^ uVar1) ^ uVar1);
    param_1[0x25] = uVar20;
    uVar4 = (uVar4 >> 10 | uVar4 * 0x400000) + uVar3;
    uVar1 = uVar6 + 0xf61e2562 + uVar1 + ((uVar4 ^ uVar3) & uVar2 ^ uVar3);
    uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
    uVar2 = uVar11 + 0xc040b340 + uVar2 + ((uVar1 ^ uVar4) & uVar3 ^ uVar4);
    uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
    uVar3 = uVar16 + 0x265e5a51 + uVar3 + ((uVar2 ^ uVar1) & uVar4 ^ uVar1);
    uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
    uVar4 = uVar5 + 0xe9b6c7aa + uVar4 + ((uVar3 ^ uVar2) & uVar1 ^ uVar2);
    uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
    uVar1 = uVar10 + 0xd62f105d + uVar1 + ((uVar4 ^ uVar3) & uVar2 ^ uVar3);
    uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
    uVar2 = uVar15 + 0x2441453 + uVar2 + ((uVar1 ^ uVar4) & uVar3 ^ uVar4);
    uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
    uVar3 = uVar20 + 0xd8a1e681 + uVar3 + ((uVar2 ^ uVar1) & uVar4 ^ uVar1);
    uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
    uVar4 = uVar9 + 0xe7d3fbc8 + uVar4 + ((uVar3 ^ uVar2) & uVar1 ^ uVar2);
    uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
    uVar1 = uVar14 + 0x21e1cde6 + uVar1 + ((uVar4 ^ uVar3) & uVar2 ^ uVar3);
    uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
    uVar2 = uVar19 + 0xc33707d6 + uVar2 + ((uVar1 ^ uVar4) & uVar3 ^ uVar4);
    uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
    uVar3 = uVar8 + 0xf4d50d87 + uVar3 + ((uVar2 ^ uVar1) & uVar4 ^ uVar1);
    uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
    uVar4 = uVar13 + 0x455a14ed + uVar4 + ((uVar3 ^ uVar2) & uVar1 ^ uVar2);
    uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
    uVar1 = uVar18 + 0xa9e3e905 + uVar1 + ((uVar4 ^ uVar3) & uVar2 ^ uVar3);
    uVar1 = (uVar1 >> 0x1b | uVar1 * 0x20) + uVar4;
    uVar2 = uVar7 + 0xfcefa3f8 + uVar2 + ((uVar1 ^ uVar4) & uVar3 ^ uVar4);
    uVar2 = (uVar2 >> 0x17 | uVar2 * 0x200) + uVar1;
    uVar3 = uVar12 + 0x676f02d9 + uVar3 + ((uVar2 ^ uVar1) & uVar4 ^ uVar1);
    uVar3 = (uVar3 >> 0x12 | uVar3 * 0x4000) + uVar2;
    uVar4 = uVar17 + 0x8d2a4c8a + uVar4 + ((uVar3 ^ uVar2) & uVar1 ^ uVar2);
    uVar4 = (uVar4 >> 0xc | uVar4 * 0x100000) + uVar3;
    uVar1 = (uVar10 - 0x5c6be) + uVar1 + (uVar4 ^ uVar3 ^ uVar2);
    uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
    uVar2 = uVar13 + 0x8771f681 + uVar2 + (uVar4 ^ uVar3 ^ uVar1);
    uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
    uVar3 = uVar16 + 0x6d9d6122 + uVar3 + (uVar1 ^ uVar4 ^ uVar2);
    uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
    uVar4 = uVar19 + 0xfde5380c + uVar4 + (uVar2 ^ uVar1 ^ uVar3);
    uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
    uVar1 = uVar6 + 0xa4beea44 + uVar1 + (uVar3 ^ uVar2 ^ uVar4);
    uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
    uVar2 = uVar9 + 0x4bdecfa9 + uVar2 + (uVar4 ^ uVar3 ^ uVar1);
    uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
    uVar3 = uVar12 + 0xf6bb4b60 + uVar3 + (uVar1 ^ uVar4 ^ uVar2);
    uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
    uVar4 = uVar15 + 0xbebfbc70 + uVar4 + (uVar2 ^ uVar1 ^ uVar3);
    uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
    uVar1 = uVar18 + 0x289b7ec6 + uVar1 + (uVar3 ^ uVar2 ^ uVar4);
    uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
    uVar2 = uVar5 + 0xeaa127fa + uVar2 + (uVar4 ^ uVar3 ^ uVar1);
    uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
    uVar3 = uVar8 + 0xd4ef3085 + uVar3 + (uVar1 ^ uVar4 ^ uVar2);
    uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
    uVar4 = uVar11 + 0x4881d05 + uVar4 + (uVar2 ^ uVar1 ^ uVar3);
    uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
    uVar1 = uVar14 + 0xd9d4d039 + uVar1 + (uVar3 ^ uVar2 ^ uVar4);
    uVar1 = (uVar1 >> 0x1c | uVar1 * 0x10) + uVar4;
    uVar2 = uVar17 + 0xe6db99e5 + uVar2 + (uVar4 ^ uVar3 ^ uVar1);
    uVar2 = (uVar2 >> 0x15 | uVar2 * 0x800) + uVar1;
    uVar3 = uVar20 + 0x1fa27cf8 + uVar3 + (uVar1 ^ uVar4 ^ uVar2);
    uVar3 = (uVar3 >> 0x10 | uVar3 * 0x10000) + uVar2;
    uVar4 = uVar7 + 0xc4ac5665 + uVar4 + (uVar2 ^ uVar1 ^ uVar3);
    uVar4 = (uVar4 >> 9 | uVar4 * 0x800000) + uVar3;
    uVar1 = uVar5 + 0xf4292244 + uVar1 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3);
    uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
    uVar2 = uVar12 + 0x432aff97 + uVar2 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4);
    uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
    uVar3 = uVar19 + 0xab9423a7 + uVar3 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1);
    uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
    uVar4 = uVar10 + 0xfc93a039 + uVar4 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2);
    uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
    uVar1 = uVar17 + 0x655b59c3 + uVar1 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3);
    uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
    uVar2 = uVar8 + 0x8f0ccc92 + uVar2 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4);
    uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
    uVar3 = (uVar15 - 0x100b83) + uVar3 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1);
    uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
    uVar4 = uVar6 + 0x85845dd1 + uVar4 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2);
    uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
    uVar1 = uVar13 + 0x6fa87e4f + uVar1 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3);
    uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
    uVar2 = uVar20 + 0xfe2ce6e0 + uVar2 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4);
    uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
    uVar3 = uVar11 + 0xa3014314 + uVar3 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1);
    uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
    uVar4 = uVar18 + 0x4e0811a1 + uVar4 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2);
    uVar4 = (uVar4 >> 0xb | uVar4 * 0x200000) + uVar3;
    uVar1 = uVar9 + 0xf7537e82 + uVar1 + ((uVar4 | uVar2 ^ 0xffffffff) ^ uVar3);
    uVar1 = (uVar1 >> 0x1a | uVar1 * 0x40) + uVar4;
    iVar22 = iVar22 + uVar1;
    uVar2 = uVar16 + 0xbd3af235 + uVar2 + ((uVar1 | uVar3 ^ 0xffffffff) ^ uVar4);
    uVar2 = (uVar2 >> 0x16 | uVar2 * 0x400) + uVar1;
    uVar3 = uVar7 + 0x2ad7d2bb + uVar3 + ((uVar2 | uVar4 ^ 0xffffffff) ^ uVar1);
    uVar3 = (uVar3 >> 0x11 | uVar3 * 0x8000) + uVar2;
    uVar24 = uVar24 + uVar2;
    uVar23 = uVar23 + uVar3;
    uVar1 = uVar14 + 0xeb86d391 + uVar4 + ((uVar3 | uVar1 ^ 0xffffffff) ^ uVar2);
    uVar21 = uVar21 + uVar3 + (uVar1 >> 0xb | uVar1 * 0x200000);
    param_2 = param_2 + 0x40;
  } while (param_3 != 0);
  *(ulong *)(param_1 + 2) = CONCAT44(uVar24,uVar23);
  *(ulong *)param_1 = CONCAT44(uVar21,iVar22);
  return;
}

