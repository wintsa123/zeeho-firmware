// 功能：功能未能确认。
// rea decompile_all
// name: nettle_sha3_permute
// address: 0x11cc5c
// body: available
// range: 0x11cc5c-0x11cf4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_sha3_permute(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  lVar14 = 0;
  uVar4 = param_1[10] ^ param_1[0xf] ^ *param_1 ^ param_1[5] ^ param_1[0x14];
  uVar5 = param_1[0xb] ^ param_1[0x10] ^ param_1[1] ^ param_1[6] ^ param_1[0x15];
  uVar6 = param_1[0xc] ^ param_1[0x11] ^ param_1[2] ^ param_1[7] ^ param_1[0x16];
  uVar8 = param_1[0xd] ^ param_1[0x12] ^ param_1[3] ^ param_1[8] ^ param_1[0x17];
  uVar1 = param_1[0xe] ^ param_1[0x13] ^ param_1[4] ^ param_1[9] ^ param_1[0x18];
  do {
    uVar9 = uVar1 ^ (uVar5 >> 0x3f | uVar5 << 1);
    uVar2 = uVar6 ^ (uVar1 >> 0x3f | uVar1 << 1);
    uVar10 = uVar4 ^ (uVar6 >> 0x3f | uVar6 << 1);
    uVar1 = uVar8 ^ (uVar4 >> 0x3f | uVar4 << 1);
    uVar4 = param_1[6];
    uVar5 = uVar5 ^ (uVar8 >> 0x3f | uVar8 << 1);
    param_1[6] = (uVar1 ^ param_1[9]) >> 0x2c | (uVar1 ^ param_1[9]) << 0x14;
    uVar12 = (uVar10 ^ uVar4) >> 0x14 | (uVar10 ^ uVar4) << 0x2c;
    uVar7 = (uVar5 ^ param_1[0xc]) >> 0x15 | (uVar5 ^ param_1[0xc]) << 0x2b;
    param_1[9] = (uVar5 ^ param_1[0x16]) >> 3 | (uVar5 ^ param_1[0x16]) << 0x3d;
    uVar11 = uVar9 ^ *param_1;
    param_1[0x16] = (uVar1 ^ param_1[0xe]) >> 0x19 | (uVar1 ^ param_1[0xe]) << 0x27;
    param_1[0xe] = (uVar9 ^ param_1[0x14]) >> 0x2e | (uVar9 ^ param_1[0x14]) << 0x12;
    param_1[0x14] = (uVar5 ^ param_1[2]) >> 2 | (uVar5 ^ param_1[2]) << 0x3e;
    param_1[0xc] = (uVar2 ^ param_1[0xd]) >> 0x27 | (uVar2 ^ param_1[0xd]) << 0x19;
    param_1[0xd] = (uVar1 ^ param_1[0x13]) >> 0x38 | (uVar1 ^ param_1[0x13]) << 8;
    param_1[0x13] = (uVar2 ^ param_1[0x17]) >> 8 | (uVar2 ^ param_1[0x17]) << 0x38;
    param_1[0x17] = (uVar9 ^ param_1[0xf]) >> 0x17 | (uVar9 ^ param_1[0xf]) << 0x29;
    param_1[0xf] = (uVar1 ^ param_1[4]) >> 0x25 | (uVar1 ^ param_1[4]) << 0x1b;
    uVar1 = (uVar1 ^ param_1[0x18]) >> 0x32 | (uVar1 ^ param_1[0x18]) << 0xe;
    param_1[0x18] = (uVar10 ^ param_1[0x15]) >> 0x3e | (uVar10 ^ param_1[0x15]) << 2;
    param_1[0x15] = (uVar2 ^ param_1[8]) >> 9 | (uVar2 ^ param_1[8]) << 0x37;
    param_1[8] = (uVar10 ^ param_1[0x10]) >> 0x13 | (uVar10 ^ param_1[0x10]) << 0x2d;
    param_1[0x10] = (uVar9 ^ param_1[5]) >> 0x1c | (uVar9 ^ param_1[5]) << 0x24;
    uVar4 = (&DAT_0012c7b0)[lVar14];
    param_1[5] = (uVar2 ^ param_1[3]) >> 0x24 | (uVar2 ^ param_1[3]) << 0x1c;
    uVar2 = (uVar2 ^ param_1[0x12]) >> 0x2b | (uVar2 ^ param_1[0x12]) << 0x15;
    param_1[0x12] = (uVar5 ^ param_1[0x11]) >> 0x31 | (uVar5 ^ param_1[0x11]) << 0xf;
    param_1[0x11] = (uVar10 ^ param_1[0xb]) >> 0x36 | (uVar10 ^ param_1[0xb]) << 10;
    uVar6 = param_1[10];
    param_1[10] = (uVar10 ^ param_1[1]) >> 0x3f | (uVar10 ^ param_1[1]) << 1;
    param_1[0xb] = (uVar5 ^ param_1[7]) >> 0x3a | (uVar5 ^ param_1[7]) << 6;
    param_1[7] = (uVar9 ^ uVar6) >> 0x3d | (uVar9 ^ uVar6) << 3;
    uVar4 = uVar11 ^ uVar4 ^ uVar7 & (uVar12 ^ 0xffffffffffffffff);
    uVar6 = uVar1 & (uVar2 ^ 0xffffffffffffffff) ^ uVar7;
    uVar8 = uVar11 & (uVar1 ^ 0xffffffffffffffff) ^ uVar2;
    puVar3 = param_1 + 5;
    uVar5 = uVar2 & (uVar7 ^ 0xffffffffffffffff) ^ uVar12;
    uVar1 = uVar12 & (uVar11 ^ 0xffffffffffffffff) ^ uVar1;
    *param_1 = uVar4;
    param_1[1] = uVar5;
    param_1[2] = uVar6;
    param_1[3] = uVar8;
    param_1[4] = uVar1;
    do {
      uVar2 = *puVar3;
      uVar9 = puVar3[1];
      uVar7 = puVar3[2];
      uVar10 = puVar3[3];
      uVar11 = puVar3[4];
      uVar13 = uVar7 & (uVar9 ^ 0xffffffffffffffff) ^ uVar2;
      uVar12 = uVar11 & (uVar10 ^ 0xffffffffffffffff) ^ uVar7;
      *puVar3 = uVar13;
      uVar4 = uVar4 ^ uVar13;
      puVar3[2] = uVar12;
      uVar7 = uVar10 & (uVar7 ^ 0xffffffffffffffff) ^ uVar9;
      uVar10 = uVar2 & (uVar11 ^ 0xffffffffffffffff) ^ uVar10;
      uVar11 = uVar9 & (uVar2 ^ 0xffffffffffffffff) ^ uVar11;
      puVar3[1] = uVar7;
      uVar6 = uVar6 ^ uVar12;
      puVar3[3] = uVar10;
      puVar3[4] = uVar11;
      puVar3 = puVar3 + 5;
      uVar5 = uVar5 ^ uVar7;
      uVar8 = uVar8 ^ uVar10;
      uVar1 = uVar1 ^ uVar11;
    } while (param_1 + 0x19 != puVar3);
    lVar14 = lVar14 + 1;
  } while (lVar14 != 0x18);
  return;
}

