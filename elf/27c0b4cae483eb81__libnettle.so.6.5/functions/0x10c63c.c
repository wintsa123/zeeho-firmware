// 功能：功能未能确认。
// rea decompile_all
// name: _nettle_camellia_absorb
// address: 0x10c63c
// body: available
// range: 0x10c63c-0x10c903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_camellia_absorb(uint param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar5 = param_3[1];
  param_3[3] = param_3[3] ^ uVar5;
  param_3[5] = param_3[5] ^ uVar5;
  param_3[7] = param_3[7] ^ uVar5;
  uVar7 = 8;
  while (uVar6 = (uint)uVar7, uVar6 < param_1) {
    uVar5 = uVar5 ^ (uVar5 & (param_3[uVar6 + 1] ^ 0xffffffffffffffff)) << 0x20;
    uVar8 = (uint)(param_3[uVar6 + 1] >> 0x20) & (uint)(uVar5 >> 0x20);
    uVar5 = (uVar8 >> 0x1f | uVar8 << 1) ^ uVar5;
    param_3[uVar6 + 3] = param_3[uVar6 + 3] ^ uVar5;
    param_3[uVar6 + 5] = param_3[uVar6 + 5] ^ uVar5;
    param_3[uVar6 + 7] = param_3[uVar6 + 7] ^ uVar5;
    uVar7 = (ulong)(uVar6 + 8);
  }
  param_3[uVar7] = param_3[uVar7] ^ uVar5;
  uVar5 = param_3[param_1 + 1];
  uVar6 = param_1;
  while (uVar8 = uVar6 - 8, uVar8 != 0) {
    param_3[uVar6 - 2] = param_3[uVar6 - 2] ^ uVar5;
    param_3[uVar6 - 4] = param_3[uVar6 - 4] ^ uVar5;
    param_3[uVar6 - 6] = param_3[uVar6 - 6] ^ uVar5;
    uVar5 = uVar5 ^ (uVar5 & (param_3[uVar8] ^ 0xffffffffffffffff)) << 0x20;
    uVar6 = (uint)(param_3[uVar8] >> 0x20) & (uint)(uVar5 >> 0x20);
    uVar5 = (uVar6 >> 0x1f | uVar6 << 1) ^ uVar5;
    uVar6 = uVar8;
  }
  param_3[6] = param_3[6] ^ uVar5;
  param_3[4] = param_3[4] ^ uVar5;
  uVar7 = param_3[2];
  param_3[2] = uVar7 ^ uVar5;
  uVar9 = *param_3;
  *param_3 = uVar9 ^ uVar5;
  *param_2 = uVar7 ^ uVar9;
  param_2[1] = param_3[3];
  param_2[2] = param_3[2] ^ param_3[4];
  param_2[3] = param_3[3] ^ param_3[5];
  param_2[4] = param_3[4] ^ param_3[6];
  param_2[5] = param_3[5] ^ param_3[7];
  uVar5 = 8;
  while( true ) {
    uVar4 = (uint)uVar5;
    uVar6 = uVar4 - 2;
    uVar8 = uVar4 - 1;
    if (param_1 <= uVar4) break;
    uVar1 = uVar4 + 2;
    uVar11 = (uint)param_3[uVar1];
    uVar3 = uVar11 & ((uint)param_3[uVar5] ^ 0xffffffff) ^ (uint)(param_3[uVar1] >> 0x20);
    uVar2 = uVar3 & (uint)(param_3[uVar5] >> 0x20);
    param_2[uVar6] = CONCAT44(uVar3,uVar11 ^ (uVar2 >> 0x1f | uVar2 << 1)) ^ param_3[uVar6];
    uVar6 = uVar4 + 1;
    param_2[uVar8] = param_3[uVar5];
    param_2[uVar5] = param_3[uVar6];
    uVar10 = (uint)param_3[uVar8];
    uVar11 = uVar10 & ((uint)param_3[uVar6] ^ 0xffffffff) ^ (uint)(param_3[uVar8] >> 0x20);
    uVar8 = uVar4 + 3;
    uVar3 = uVar11 & (uint)(param_3[uVar6] >> 0x20);
    uVar2 = uVar4 + 4;
    param_2[uVar6] = CONCAT44(uVar11,uVar10 ^ (uVar3 >> 0x1f | uVar3 << 1)) ^ param_3[uVar8];
    param_2[uVar1] = param_3[uVar1] ^ param_3[uVar2];
    uVar6 = uVar4 + 5;
    param_2[uVar8] = param_3[uVar8] ^ param_3[uVar6];
    param_2[uVar2] = param_3[uVar4 + 6] ^ param_3[uVar2];
    uVar5 = (ulong)(uVar4 + 8);
    param_2[uVar6] = param_3[uVar4 + 7] ^ param_3[uVar6];
  }
  param_2[uVar6] = param_3[uVar6];
  param_2[uVar8] = param_3[uVar5] ^ param_3[uVar8];
  return;
}

