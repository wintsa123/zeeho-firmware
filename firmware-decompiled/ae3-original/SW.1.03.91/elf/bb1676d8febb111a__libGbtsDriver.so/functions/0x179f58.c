// 功能：功能未能确认；可见调用方 Goc_MD5Update。
// rea decompile_all
// name: FUN_00179f58
// address: 0x179f58
// body: available
// range: 0x179f58-0x17ab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179f58(int *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar6;
  byte bVar7;
  uint uVar4;
  byte bVar8;
  uint uVar5;
  uint uVar9;
  byte bVar11;
  byte bVar12;
  uint uVar10;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  
  iVar2 = *param_1;
  uVar5 = param_1[1];
  uVar4 = param_1[2];
  uVar3 = param_1[3];
  FUN_00179f0c(&local_100,param_2,0x40);
  uVar1 = iVar2 + ((uVar4 ^ uVar3) & uVar5 ^ uVar3) + local_100 + 0xd76aa478;
  uVar1 = uVar5 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar3 = uVar3 + ((uVar5 ^ uVar4) & uVar1 ^ uVar4) + local_fc + 0xe8c7b756;
  uVar3 = uVar1 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  uVar4 = uVar4 + ((uVar5 ^ uVar1) & uVar3 ^ uVar5) + local_f8 + 0x242070db;
  uVar4 = uVar3 + (uVar4 >> 0xf | uVar4 * 0x20000);
  uVar5 = uVar5 + ((uVar1 ^ uVar3) & uVar4 ^ uVar1) + local_f4 + 0xc1bdceee;
  uVar5 = uVar4 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar1 = uVar1 + ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + local_f0 + 0xf57c0faf;
  uVar1 = uVar5 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar3 = uVar3 + ((uVar4 ^ uVar5) & uVar1 ^ uVar4) + local_ec + 0x4787c62a;
  uVar3 = uVar1 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  uVar4 = uVar4 + ((uVar5 ^ uVar1) & uVar3 ^ uVar5) + local_e8 + 0xa8304613;
  uVar4 = uVar3 + (uVar4 >> 0xf | uVar4 * 0x20000);
  uVar5 = uVar5 + ((uVar1 ^ uVar3) & uVar4 ^ uVar1) + local_e4 + 0xfd469501;
  uVar5 = uVar4 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar1 = uVar1 + ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + local_e0 + 0x698098d8;
  uVar1 = uVar5 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar3 = uVar3 + ((uVar4 ^ uVar5) & uVar1 ^ uVar4) + local_dc + 0x8b44f7af;
  uVar3 = uVar1 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  uVar4 = (uVar4 + ((uVar5 ^ uVar1) & uVar3 ^ uVar5) + local_d8) - 0xa44f;
  uVar4 = uVar3 + (uVar4 >> 0xf | uVar4 * 0x20000);
  uVar5 = uVar5 + ((uVar1 ^ uVar3) & uVar4 ^ uVar1) + local_d4 + 0x895cd7be;
  uVar5 = uVar4 + (uVar5 >> 10 | uVar5 * 0x400000);
  uVar1 = uVar1 + ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + local_d0 + 0x6b901122;
  uVar1 = uVar5 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar3 = uVar3 + ((uVar4 ^ uVar5) & uVar1 ^ uVar4) + local_cc + 0xfd987193;
  uVar3 = uVar1 + (uVar3 >> 0x14 | uVar3 * 0x1000);
  uVar4 = uVar4 + ((uVar5 ^ uVar1) & uVar3 ^ uVar5) + local_c8 + 0xa679438e;
  uVar9 = uVar3 + (uVar4 >> 0xf | uVar4 * 0x20000);
  uVar4 = uVar5 + ((uVar1 ^ uVar3) & uVar9 ^ uVar1) + local_c4 + 0x49b40821;
  uVar4 = uVar9 + (uVar4 >> 10 | uVar4 * 0x400000);
  bVar6 = (byte)(uVar4 >> 8);
  bVar7 = (byte)(uVar4 >> 0x10);
  bVar8 = (byte)(uVar4 >> 0x18);
  uVar1 = uVar1 + local_fc +
                  (CONCAT13((byte)(uVar9 >> 0x18) ^ bVar8,
                            CONCAT12((byte)(uVar9 >> 0x10) ^ bVar7,
                                     CONCAT11((byte)(uVar9 >> 8) ^ bVar6,(byte)uVar9 ^ (byte)uVar4))
                           ) & uVar3 ^ uVar9) + 0xf61e2562;
  uVar10 = uVar4 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar1 = uVar3 + local_e8 +
                  (CONCAT13(bVar8 ^ (byte)(uVar10 >> 0x18),
                            CONCAT12(bVar7 ^ (byte)(uVar10 >> 0x10),
                                     CONCAT11(bVar6 ^ (byte)(uVar10 >> 8),(byte)uVar4 ^ (byte)uVar10
                                             ))) & uVar9 ^ uVar4) + 0xc040b340;
  uVar1 = uVar10 + (uVar1 >> 0x17 | uVar1 * 0x200);
  uVar3 = uVar9 + local_d4 + ((uVar10 ^ uVar1) & uVar4 ^ uVar10) + 0x265e5a51;
  uVar3 = uVar1 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar4 = uVar4 + local_100 + ((uVar1 ^ uVar3) & uVar10 ^ uVar1) + 0xe9b6c7aa;
  uVar5 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
  bVar6 = (byte)(uVar5 >> 8);
  bVar7 = (byte)(uVar5 >> 0x10);
  bVar8 = (byte)(uVar5 >> 0x18);
  uVar4 = uVar10 + local_ec +
                   (CONCAT13((byte)(uVar3 >> 0x18) ^ bVar8,
                             CONCAT12((byte)(uVar3 >> 0x10) ^ bVar7,
                                      CONCAT11((byte)(uVar3 >> 8) ^ bVar6,(byte)uVar3 ^ (byte)uVar5)
                                     )) & uVar1 ^ uVar3) + 0xd62f105d;
  uVar9 = uVar5 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar1 = uVar1 + local_d8 +
                  (CONCAT13(bVar8 ^ (byte)(uVar9 >> 0x18),
                            CONCAT12(bVar7 ^ (byte)(uVar9 >> 0x10),
                                     CONCAT11(bVar6 ^ (byte)(uVar9 >> 8),(byte)uVar5 ^ (byte)uVar9))
                           ) & uVar3 ^ uVar5) + 0x2441453;
  uVar1 = uVar9 + (uVar1 >> 0x17 | uVar1 * 0x200);
  uVar3 = uVar3 + local_c4 + ((uVar9 ^ uVar1) & uVar5 ^ uVar9) + 0xd8a1e681;
  uVar3 = uVar1 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar4 = uVar5 + local_f0 + ((uVar1 ^ uVar3) & uVar9 ^ uVar1) + 0xe7d3fbc8;
  uVar5 = uVar3 + (uVar4 >> 0xc | uVar4 * 0x100000);
  bVar6 = (byte)(uVar5 >> 8);
  bVar7 = (byte)(uVar5 >> 0x10);
  bVar8 = (byte)(uVar5 >> 0x18);
  uVar4 = uVar9 + local_dc +
                  (CONCAT13((byte)(uVar3 >> 0x18) ^ bVar8,
                            CONCAT12((byte)(uVar3 >> 0x10) ^ bVar7,
                                     CONCAT11((byte)(uVar3 >> 8) ^ bVar6,(byte)uVar3 ^ (byte)uVar5))
                           ) & uVar1 ^ uVar3) + 0x21e1cde6;
  uVar10 = uVar5 + (uVar4 >> 0x1b | uVar4 * 0x20);
  bVar14 = (byte)(uVar10 >> 8);
  bVar15 = (byte)(uVar10 >> 0x10);
  bVar16 = (byte)(uVar10 >> 0x18);
  uVar1 = uVar1 + local_c8 +
                  (CONCAT13(bVar8 ^ bVar16,
                            CONCAT12(bVar7 ^ bVar15,
                                     CONCAT11(bVar6 ^ bVar14,(byte)uVar5 ^ (byte)uVar10))) & uVar3 ^
                  uVar5) + 0xc33707d6;
  uVar9 = uVar10 + (uVar1 >> 0x17 | uVar1 * 0x200);
  bVar11 = (byte)(uVar9 >> 8);
  bVar12 = (byte)(uVar9 >> 0x10);
  bVar13 = (byte)(uVar9 >> 0x18);
  uVar1 = uVar3 + local_f4 +
                  (CONCAT13(bVar16 ^ bVar13,
                            CONCAT12(bVar15 ^ bVar12,
                                     CONCAT11(bVar14 ^ bVar11,(byte)uVar10 ^ (byte)uVar9))) & uVar5
                  ^ uVar10) + 0xf4d50d87;
  uVar4 = uVar9 + (uVar1 >> 0x12 | uVar1 * 0x4000);
  bVar6 = (byte)(uVar4 >> 8);
  bVar7 = (byte)(uVar4 >> 0x10);
  bVar8 = (byte)(uVar4 >> 0x18);
  uVar1 = uVar5 + local_e0 +
                  (CONCAT13(bVar13 ^ bVar8,
                            CONCAT12(bVar12 ^ bVar7,
                                     CONCAT11(bVar11 ^ bVar6,(byte)uVar9 ^ (byte)uVar4))) & uVar10 ^
                  uVar9) + 0x455a14ed;
  uVar5 = uVar4 + (uVar1 >> 0xc | uVar1 * 0x100000);
  uVar1 = uVar10 + local_cc +
                   (CONCAT13(bVar8 ^ (byte)(uVar5 >> 0x18),
                             CONCAT12(bVar7 ^ (byte)(uVar5 >> 0x10),
                                      CONCAT11(bVar6 ^ (byte)(uVar5 >> 8),(byte)uVar4 ^ (byte)uVar5)
                                     )) & uVar9 ^ uVar4) + 0xa9e3e905;
  uVar1 = uVar5 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar3 = uVar9 + local_f8 + ((uVar5 ^ uVar1) & uVar4 ^ uVar5) + 0xfcefa3f8;
  uVar3 = uVar1 + (uVar3 >> 0x17 | uVar3 * 0x200);
  uVar4 = uVar4 + local_e4 + ((uVar1 ^ uVar3) & uVar5 ^ uVar1) + 0x676f02d9;
  uVar4 = uVar3 + (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar5 = uVar5 + local_d0 + ((uVar3 ^ uVar4) & uVar1 ^ uVar3) + 0x8d2a4c8a;
  uVar5 = uVar4 + (uVar5 >> 0xc | uVar5 * 0x100000);
  uVar1 = (uVar1 + local_ec + (uVar3 ^ uVar4 ^ uVar5)) - 0x5c6be;
  uVar1 = uVar5 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar3 = uVar3 + local_e0 + (uVar4 ^ uVar5 ^ uVar1) + 0x8771f681;
  uVar3 = uVar1 + (uVar3 >> 0x15 | uVar3 * 0x800);
  uVar4 = uVar4 + local_d4 + (uVar5 ^ uVar1 ^ uVar3) + 0x6d9d6122;
  uVar9 = uVar3 + (uVar4 >> 0x10 | uVar4 * 0x10000);
  bVar6 = (byte)(uVar9 >> 8);
  bVar7 = (byte)(uVar9 >> 0x10);
  bVar8 = (byte)(uVar9 >> 0x18);
  uVar4 = uVar5 + local_c8 +
                  (uVar1 ^ CONCAT13((byte)(uVar3 >> 0x18) ^ bVar8,
                                    CONCAT12((byte)(uVar3 >> 0x10) ^ bVar7,
                                             CONCAT11((byte)(uVar3 >> 8) ^ bVar6,
                                                      (byte)uVar3 ^ (byte)uVar9)))) + 0xfde5380c;
  uVar5 = uVar9 + (uVar4 >> 9 | uVar4 * 0x800000);
  uVar1 = uVar1 + local_fc +
                  (uVar3 ^ CONCAT13(bVar8 ^ (byte)(uVar5 >> 0x18),
                                    CONCAT12(bVar7 ^ (byte)(uVar5 >> 0x10),
                                             CONCAT11(bVar6 ^ (byte)(uVar5 >> 8),
                                                      (byte)uVar9 ^ (byte)uVar5)))) + 0xa4beea44;
  uVar1 = uVar5 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar3 = uVar3 + local_f0 + (uVar9 ^ uVar5 ^ uVar1) + 0x4bdecfa9;
  uVar3 = uVar1 + (uVar3 >> 0x15 | uVar3 * 0x800);
  uVar4 = uVar9 + local_e4 + (uVar5 ^ uVar1 ^ uVar3) + 0xf6bb4b60;
  uVar4 = uVar3 + (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar5 = uVar5 + local_d8 + (uVar1 ^ uVar3 ^ uVar4) + 0xbebfbc70;
  uVar5 = uVar4 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar1 = uVar1 + local_cc + (uVar3 ^ uVar4 ^ uVar5) + 0x289b7ec6;
  uVar10 = uVar5 + (uVar1 >> 0x1c | uVar1 * 0x10);
  bVar6 = (byte)(uVar10 >> 8);
  bVar7 = (byte)(uVar10 >> 0x10);
  bVar8 = (byte)(uVar10 >> 0x18);
  uVar1 = uVar3 + local_100 +
                  (uVar4 ^ CONCAT13((byte)(uVar5 >> 0x18) ^ bVar8,
                                    CONCAT12((byte)(uVar5 >> 0x10) ^ bVar7,
                                             CONCAT11((byte)(uVar5 >> 8) ^ bVar6,
                                                      (byte)uVar5 ^ (byte)uVar10)))) + 0xeaa127fa;
  uVar9 = uVar10 + (uVar1 >> 0x15 | uVar1 * 0x800);
  uVar1 = uVar4 + local_f4 +
                  (uVar5 ^ CONCAT13(bVar8 ^ (byte)(uVar9 >> 0x18),
                                    CONCAT12(bVar7 ^ (byte)(uVar9 >> 0x10),
                                             CONCAT11(bVar6 ^ (byte)(uVar9 >> 8),
                                                      (byte)uVar10 ^ (byte)uVar9)))) + 0xd4ef3085;
  uVar1 = uVar9 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar3 = uVar5 + local_e8 + (uVar10 ^ uVar9 ^ uVar1) + 0x4881d05;
  uVar3 = uVar1 + (uVar3 >> 9 | uVar3 * 0x800000);
  uVar4 = uVar10 + local_dc + (uVar9 ^ uVar1 ^ uVar3) + 0xd9d4d039;
  uVar4 = uVar3 + (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar5 = uVar9 + local_d0 + (uVar1 ^ uVar3 ^ uVar4) + 0xe6db99e5;
  uVar5 = uVar4 + (uVar5 >> 0x15 | uVar5 * 0x800);
  uVar1 = uVar1 + local_c4 + (uVar3 ^ uVar4 ^ uVar5) + 0x1fa27cf8;
  uVar1 = uVar5 + (uVar1 >> 0x10 | uVar1 * 0x10000);
  uVar3 = uVar3 + local_f8 + (uVar4 ^ uVar5 ^ uVar1) + 0xc4ac5665;
  uVar3 = uVar1 + (uVar3 >> 9 | uVar3 * 0x800000);
  uVar4 = uVar4 + local_100 + (uVar1 ^ (uVar3 | uVar5 ^ 0xffffffff)) + 0xf4292244;
  uVar4 = uVar3 + (uVar4 >> 0x1a | uVar4 * 0x40);
  uVar5 = uVar5 + local_e4 + (uVar3 ^ (uVar4 | uVar1 ^ 0xffffffff)) + 0x432aff97;
  uVar5 = uVar4 + (uVar5 >> 0x16 | uVar5 * 0x400);
  uVar1 = uVar1 + local_c8 + (uVar4 ^ (uVar5 | uVar3 ^ 0xffffffff)) + 0xab9423a7;
  uVar1 = uVar5 + (uVar1 >> 0x11 | uVar1 * 0x8000);
  uVar3 = uVar3 + local_ec + (uVar5 ^ (uVar1 | uVar4 ^ 0xffffffff)) + 0xfc93a039;
  uVar3 = uVar1 + (uVar3 >> 0xb | uVar3 * 0x200000);
  uVar4 = uVar4 + local_d0 + (uVar1 ^ (uVar3 | uVar5 ^ 0xffffffff)) + 0x655b59c3;
  uVar4 = uVar3 + (uVar4 >> 0x1a | uVar4 * 0x40);
  uVar5 = uVar5 + local_f4 + (uVar3 ^ (uVar4 | uVar1 ^ 0xffffffff)) + 0x8f0ccc92;
  uVar5 = uVar4 + (uVar5 >> 0x16 | uVar5 * 0x400);
  uVar1 = (uVar1 + local_d8 + (uVar4 ^ (uVar5 | uVar3 ^ 0xffffffff))) - 0x100b83;
  uVar1 = uVar5 + (uVar1 >> 0x11 | uVar1 * 0x8000);
  uVar3 = uVar3 + local_fc + (uVar5 ^ (uVar1 | uVar4 ^ 0xffffffff)) + 0x85845dd1;
  uVar3 = uVar1 + (uVar3 >> 0xb | uVar3 * 0x200000);
  uVar4 = uVar4 + local_e0 + (uVar1 ^ (uVar3 | uVar5 ^ 0xffffffff)) + 0x6fa87e4f;
  uVar4 = uVar3 + (uVar4 >> 0x1a | uVar4 * 0x40);
  uVar5 = uVar5 + local_c4 + (uVar3 ^ (uVar4 | uVar1 ^ 0xffffffff)) + 0xfe2ce6e0;
  uVar5 = uVar4 + (uVar5 >> 0x16 | uVar5 * 0x400);
  uVar1 = uVar1 + local_e8 + (uVar4 ^ (uVar5 | uVar3 ^ 0xffffffff)) + 0xa3014314;
  uVar1 = uVar5 + (uVar1 >> 0x11 | uVar1 * 0x8000);
  uVar3 = uVar3 + local_cc + (uVar5 ^ (uVar1 | uVar4 ^ 0xffffffff)) + 0x4e0811a1;
  uVar3 = uVar1 + (uVar3 >> 0xb | uVar3 * 0x200000);
  uVar4 = uVar4 + local_f0 + (uVar1 ^ (uVar3 | uVar5 ^ 0xffffffff)) + 0xf7537e82;
  uVar4 = uVar3 + (uVar4 >> 0x1a | uVar4 * 0x40);
  uVar5 = uVar5 + local_d4 + (uVar3 ^ (uVar4 | uVar1 ^ 0xffffffff)) + 0xbd3af235;
  uVar5 = uVar4 + (uVar5 >> 0x16 | uVar5 * 0x400);
  uVar1 = uVar1 + local_f8 + (uVar4 ^ (uVar5 | uVar3 ^ 0xffffffff)) + 0x2ad7d2bb;
  uVar1 = uVar5 + (uVar1 >> 0x11 | uVar1 * 0x8000);
  uVar3 = uVar3 + local_dc + (uVar5 ^ (uVar1 | uVar4 ^ 0xffffffff)) + 0xeb86d391;
  *param_1 = *param_1 + uVar4;
  param_1[1] = param_1[1] + uVar1 + (uVar3 >> 0xb | uVar3 * 0x200000);
  param_1[2] = param_1[2] + uVar1;
  param_1[3] = param_1[3] + uVar5;
  return;
}

