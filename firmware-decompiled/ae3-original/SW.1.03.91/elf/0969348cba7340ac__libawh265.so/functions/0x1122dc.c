// 功能：功能未能确认。
// rea decompile_all
// name: body
// address: 0x1122dc
// body: available
// range: 0x1122dc-0x113ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void body(u32 *ABCD,u32 *X)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  u32 *X_local;
  u32 *ABCD_local;
  uint a;
  uint d;
  uint b;
  int t;
  uint c;
  
  uVar2 = ABCD[2];
  uVar3 = ABCD[1];
  uVar4 = *ABCD;
  uVar1 = ABCD[3] + 0xd76aa478 + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + *X;
  uVar1 = uVar2 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = uVar4 + 0xe8c7b756 + ((uVar2 ^ uVar3) & uVar1 ^ uVar3) + X[1];
  uVar4 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar3 = uVar3 + 0x242070db + ((uVar1 ^ uVar2) & uVar4 ^ uVar2) + X[2];
  uVar3 = uVar4 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar2 = uVar2 + 0xc1bdceee + ((uVar4 ^ uVar1) & uVar3 ^ uVar1) + X[3];
  uVar2 = uVar3 + (uVar2 >> 10 | uVar2 * 0x400000);
  uVar1 = uVar1 + 0xf57c0faf + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + X[4];
  uVar1 = uVar2 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = uVar4 + 0x4787c62a + ((uVar2 ^ uVar3) & uVar1 ^ uVar3) + X[5];
  uVar4 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar3 = uVar3 + 0xa8304613 + ((uVar1 ^ uVar2) & uVar4 ^ uVar2) + X[6];
  uVar3 = uVar4 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar2 = uVar2 + 0xfd469501 + ((uVar4 ^ uVar1) & uVar3 ^ uVar1) + X[7];
  uVar2 = uVar3 + (uVar2 >> 10 | uVar2 * 0x400000);
  uVar1 = uVar1 + 0x698098d8 + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + X[8];
  uVar1 = uVar2 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = uVar4 + 0x8b44f7af + ((uVar2 ^ uVar3) & uVar1 ^ uVar3) + X[9];
  uVar4 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar3 = (uVar3 - 0xa44f) + ((uVar1 ^ uVar2) & uVar4 ^ uVar2) + X[10];
  uVar3 = uVar4 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar2 = uVar2 + 0x895cd7be + ((uVar4 ^ uVar1) & uVar3 ^ uVar1) + X[0xb];
  uVar2 = uVar3 + (uVar2 >> 10 | uVar2 * 0x400000);
  uVar1 = uVar1 + 0x6b901122 + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + X[0xc];
  uVar1 = uVar2 + (uVar1 >> 0x19 | uVar1 * 0x80);
  uVar4 = uVar4 + 0xfd987193 + ((uVar2 ^ uVar3) & uVar1 ^ uVar3) + X[0xd];
  uVar4 = uVar1 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar3 = uVar3 + 0xa679438e + ((uVar1 ^ uVar2) & uVar4 ^ uVar2) + X[0xe];
  uVar3 = uVar4 + (uVar3 >> 0xf | uVar3 * 0x20000);
  uVar2 = uVar2 + 0x49b40821 + ((uVar4 ^ uVar1) & uVar3 ^ uVar1) + X[0xf];
  uVar2 = uVar3 + (uVar2 >> 10 | uVar2 * 0x400000);
  uVar1 = uVar1 + 0xf61e2562 + ((uVar3 ^ uVar2) & uVar4 ^ uVar3) + X[1];
  uVar1 = uVar2 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar4 = uVar4 + 0xc040b340 + ((uVar2 ^ uVar1) & uVar3 ^ uVar2) + X[6];
  uVar4 = uVar1 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar3 = uVar3 + 0x265e5a51 + ((uVar1 ^ uVar4) & uVar2 ^ uVar1) + X[0xb];
  uVar3 = uVar4 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar2 = uVar2 + 0xe9b6c7aa + ((uVar4 ^ uVar3) & uVar1 ^ uVar4) + *X;
  uVar2 = uVar3 + (uVar2 >> 0xc | uVar2 * 0x100000);
  uVar1 = uVar1 + 0xd62f105d + ((uVar3 ^ uVar2) & uVar4 ^ uVar3) + X[5];
  uVar1 = uVar2 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar4 = uVar4 + 0x2441453 + ((uVar2 ^ uVar1) & uVar3 ^ uVar2) + X[10];
  uVar4 = uVar1 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar3 = uVar3 + 0xd8a1e681 + ((uVar1 ^ uVar4) & uVar2 ^ uVar1) + X[0xf];
  uVar3 = uVar4 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar2 = uVar2 + 0xe7d3fbc8 + ((uVar4 ^ uVar3) & uVar1 ^ uVar4) + X[4];
  uVar2 = uVar3 + (uVar2 >> 0xc | uVar2 * 0x100000);
  uVar1 = uVar1 + 0x21e1cde6 + ((uVar3 ^ uVar2) & uVar4 ^ uVar3) + X[9];
  uVar1 = uVar2 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar4 = uVar4 + 0xc33707d6 + ((uVar2 ^ uVar1) & uVar3 ^ uVar2) + X[0xe];
  uVar4 = uVar1 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar3 = uVar3 + 0xf4d50d87 + ((uVar1 ^ uVar4) & uVar2 ^ uVar1) + X[3];
  uVar3 = uVar4 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar2 = uVar2 + 0x455a14ed + ((uVar4 ^ uVar3) & uVar1 ^ uVar4) + X[8];
  uVar2 = uVar3 + (uVar2 >> 0xc | uVar2 * 0x100000);
  uVar1 = uVar1 + 0xa9e3e905 + ((uVar3 ^ uVar2) & uVar4 ^ uVar3) + X[0xd];
  uVar1 = uVar2 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar4 = uVar4 + 0xfcefa3f8 + ((uVar2 ^ uVar1) & uVar3 ^ uVar2) + X[2];
  uVar4 = uVar1 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar3 = uVar3 + 0x676f02d9 + ((uVar1 ^ uVar4) & uVar2 ^ uVar1) + X[7];
  uVar3 = uVar4 + (uVar3 >> 0x12 | uVar3 * 0x4000);
  uVar2 = uVar2 + 0x8d2a4c8a + ((uVar4 ^ uVar3) & uVar1 ^ uVar4) + X[0xc];
  uVar2 = uVar3 + (uVar2 >> 0xc | uVar2 * 0x100000);
  uVar1 = (uVar1 - 0x5c6be) + (uVar2 ^ uVar3 ^ uVar4) + X[5];
  uVar1 = uVar2 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = uVar4 + 0x8771f681 + (uVar1 ^ uVar2 ^ uVar3) + X[8];
  uVar4 = uVar1 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar3 = uVar3 + 0x6d9d6122 + (uVar4 ^ uVar1 ^ uVar2) + X[0xb];
  uVar3 = uVar4 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar2 = uVar2 + 0xfde5380c + (uVar3 ^ uVar4 ^ uVar1) + X[0xe];
  uVar2 = uVar3 + (uVar2 >> 9 | uVar2 * 0x800000);
  uVar1 = uVar1 + 0xa4beea44 + (uVar2 ^ uVar3 ^ uVar4) + X[1];
  uVar1 = uVar2 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = uVar4 + 0x4bdecfa9 + (uVar1 ^ uVar2 ^ uVar3) + X[4];
  uVar4 = uVar1 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar3 = uVar3 + 0xf6bb4b60 + (uVar4 ^ uVar1 ^ uVar2) + X[7];
  uVar3 = uVar4 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar2 = uVar2 + 0xbebfbc70 + (uVar3 ^ uVar4 ^ uVar1) + X[10];
  uVar2 = uVar3 + (uVar2 >> 9 | uVar2 * 0x800000);
  uVar1 = uVar1 + 0x289b7ec6 + (uVar2 ^ uVar3 ^ uVar4) + X[0xd];
  uVar1 = uVar2 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = uVar4 + 0xeaa127fa + (uVar1 ^ uVar2 ^ uVar3) + *X;
  uVar4 = uVar1 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar3 = uVar3 + 0xd4ef3085 + (uVar4 ^ uVar1 ^ uVar2) + X[3];
  uVar3 = uVar4 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar2 = uVar2 + 0x4881d05 + (uVar3 ^ uVar4 ^ uVar1) + X[6];
  uVar2 = uVar3 + (uVar2 >> 9 | uVar2 * 0x800000);
  uVar1 = uVar1 + 0xd9d4d039 + (uVar2 ^ uVar3 ^ uVar4) + X[9];
  uVar1 = uVar2 + (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = uVar4 + 0xe6db99e5 + (uVar1 ^ uVar2 ^ uVar3) + X[0xc];
  uVar4 = uVar1 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar3 = uVar3 + 0x1fa27cf8 + (uVar4 ^ uVar1 ^ uVar2) + X[0xf];
  uVar3 = uVar4 + (uVar3 >> 0x10 | uVar3 * 0x10000);
  uVar2 = uVar2 + 0xc4ac5665 + (uVar3 ^ uVar4 ^ uVar1) + X[2];
  uVar2 = uVar3 + (uVar2 >> 9 | uVar2 * 0x800000);
  uVar1 = uVar1 + 0xf4292244 + ((~uVar4 | uVar2) ^ uVar3) + *X;
  uVar1 = uVar2 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar4 = uVar4 + 0x432aff97 + ((~uVar3 | uVar1) ^ uVar2) + X[7];
  uVar4 = uVar1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar3 = uVar3 + 0xab9423a7 + ((~uVar2 | uVar4) ^ uVar1) + X[0xe];
  uVar3 = uVar4 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar2 = uVar2 + 0xfc93a039 + ((~uVar1 | uVar3) ^ uVar4) + X[5];
  uVar2 = uVar3 + (uVar2 >> 0xb | uVar2 * 0x200000);
  uVar1 = uVar1 + 0x655b59c3 + ((~uVar4 | uVar2) ^ uVar3) + X[0xc];
  uVar1 = uVar2 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar4 = uVar4 + 0x8f0ccc92 + ((~uVar3 | uVar1) ^ uVar2) + X[3];
  uVar4 = uVar1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar3 = (uVar3 - 0x100b83) + ((~uVar2 | uVar4) ^ uVar1) + X[10];
  uVar3 = uVar4 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar2 = uVar2 + 0x85845dd1 + ((~uVar1 | uVar3) ^ uVar4) + X[1];
  uVar2 = uVar3 + (uVar2 >> 0xb | uVar2 * 0x200000);
  uVar1 = uVar1 + 0x6fa87e4f + ((~uVar4 | uVar2) ^ uVar3) + X[8];
  uVar1 = uVar2 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar4 = uVar4 + 0xfe2ce6e0 + ((~uVar3 | uVar1) ^ uVar2) + X[0xf];
  uVar4 = uVar1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar3 = uVar3 + 0xa3014314 + ((~uVar2 | uVar4) ^ uVar1) + X[6];
  uVar3 = uVar4 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar2 = uVar2 + 0x4e0811a1 + ((~uVar1 | uVar3) ^ uVar4) + X[0xd];
  uVar2 = uVar3 + (uVar2 >> 0xb | uVar2 * 0x200000);
  uVar1 = uVar1 + 0xf7537e82 + ((~uVar4 | uVar2) ^ uVar3) + X[4];
  uVar1 = uVar2 + (uVar1 >> 0x1a | uVar1 * 0x40);
  uVar4 = uVar4 + 0xbd3af235 + ((~uVar3 | uVar1) ^ uVar2) + X[0xb];
  uVar4 = uVar1 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar3 = uVar3 + 0x2ad7d2bb + ((~uVar2 | uVar4) ^ uVar1) + X[2];
  uVar3 = uVar4 + (uVar3 >> 0x11 | uVar3 * 0x8000);
  uVar2 = uVar2 + 0xeb86d391 + ((~uVar1 | uVar3) ^ uVar4) + X[9];
  *ABCD = *ABCD + uVar4;
  ABCD[1] = ABCD[1] + uVar3;
  ABCD[2] = ABCD[2] + uVar3 + (uVar2 >> 0xb | uVar2 * 0x200000);
  ABCD[3] = ABCD[3] + uVar1;
  return;
}

