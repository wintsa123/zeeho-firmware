// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_serpent_set_key
// address: 0x11d1a0
// body: available
// range: 0x11d1a0-0x11d86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d818 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_serpent_set_key(uint *param_1,uint param_2,long param_3)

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
  ulong uVar14;
  uint uVar15;
  uint local_20 [4];
  uint local_10;
  uint uStack_c;
  uint local_8;
  uint uStack_4;
  
  if (0x20 < param_2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("key_length <= SERPENT_MAX_KEY_SIZE","serpent-set-key.c",0x12f,"serpent_key_pad");
  }
  uVar13 = param_2 >> 2;
  for (uVar14 = 0; uVar13 << 2 != uVar14; uVar14 = uVar14 + 4) {
    *(undefined4 *)((long)local_20 + uVar14) = *(undefined4 *)(param_3 + uVar14);
  }
  param_2 = param_2 + uVar13 * -4;
  if (uVar13 != 8) {
    uVar15 = 1;
    while (param_2 != 0) {
      param_2 = param_2 - 1;
      uVar15 = (uint)*(byte *)(param_3 + uVar14 + (ulong)param_2) | uVar15 << 8;
    }
    *(uint *)((long)local_20 + uVar14) = uVar15;
    for (uVar14 = (ulong)(uVar13 + 1); (uint)uVar14 < 8; uVar14 = uVar14 + 1) {
      local_20[uVar14] = 0;
    }
  }
  uVar13 = 0;
  while( true ) {
    uVar15 = uStack_4 ^ uStack_c ^ 0x9e3779b9 ^ uVar13 ^ local_20[3] ^ local_20[0];
    uVar5 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 1 ^ local_8 ^ 0x9e3779b9 ^ uVar5 ^ local_10 ^ local_20[1];
    uVar6 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 2 ^ uStack_4 ^ uStack_c ^ uVar6 ^ 0x9e3779b9 ^ local_20[2];
    uVar7 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar3 = uVar5 & uVar6 | uVar7;
    uVar15 = uVar13 + 3 ^ 0x9e3779b9 ^ local_8 ^ local_20[3] ^ uVar5 ^ uVar7;
    uVar8 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = (uVar5 ^ uVar7) & (uVar5 | uVar8);
    uVar1 = uVar8 ^ uVar15;
    uVar4 = uVar5 & uVar8 | uVar6;
    uVar2 = uVar6 ^ uVar3 ^ uVar1;
    param_1[3] = uVar2;
    *param_1 = (uVar8 | uVar2) & uVar6 ^ (uVar5 | uVar1);
    param_1[1] = uVar15 ^ uVar4;
    param_1[2] = uVar8 & uVar4 ^ (uVar5 | uVar8) ^ uVar3;
    if (uVar13 == 0x80) break;
    uVar15 = uVar13 + 4 ^ 0x9e3779b9 ^ uStack_4 ^ local_10 ^ uVar6 ^ uVar8;
    uVar3 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 5 ^ uVar5 ^ uStack_c ^ 0x9e3779b9 ^ uVar7 ^ uVar3;
    uVar4 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 6 ^ local_8 ^ 0x9e3779b9 ^ uVar6 ^ uVar8 ^ uVar4;
    uVar9 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 7 ^ uVar7 ^ uStack_4 ^ 0x9e3779b9 ^ uVar3 ^ uVar9;
    uVar10 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar1 = uVar10 ^ (uVar3 | uVar9);
    uVar15 = uVar3 ^ uVar4 ^ uVar1;
    param_1[4] = uVar15;
    uVar15 = uVar9 ^ uVar15;
    uVar1 = (uVar4 | uVar15) ^ uVar1;
    uVar15 = (uVar4 ^ uVar15) & (uVar3 | uVar9) ^ (uVar3 ^ uVar4 | uVar1);
    param_1[7] = ~uVar1;
    param_1[5] = uVar15;
    uVar2 = uVar13 + 8 ^ 0x9e3779b9 ^ uVar5 ^ uVar8 ^ uVar4 ^ uVar10;
    param_1[6] = (uVar3 | uVar10) ^ uVar4 ^ uVar15 ^ uVar1;
    uVar5 = uVar2 >> 0x15 | uVar2 << 0xb;
    uVar15 = uVar13 + 9 ^ 0x9e3779b9 ^ uVar6 ^ uVar3 ^ uVar9 ^ uVar5;
    uVar6 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 10 ^ 0x9e3779b9 ^ uVar7 ^ uVar4 ^ uVar10 ^ uVar6;
    uVar2 = uVar5 | uVar6 ^ 0xffffffff;
    uVar7 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0xb ^ 0x9e3779b9 ^ uVar8 ^ uVar9 ^ uVar5 ^ uVar7;
    uVar8 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar7 ^ uVar8 ^ uVar2;
    uVar1 = (uVar8 & (uVar5 ^ uVar7) | uVar6) ^ (uVar5 | uVar8) & (uVar7 ^ uVar8);
    param_1[10] = uVar15;
    param_1[0xb] = ~uVar1;
    uVar15 = uVar6 & uVar8 ^ (uVar5 | uVar8) ^ uVar15 ^ uVar1;
    param_1[9] = uVar15;
    param_1[8] = (uVar15 | uVar1) & uVar2 ^ uVar7;
    uVar15 = uVar13 + 0xc ^ 0x9e3779b9 ^ uVar3 ^ uVar10 ^ uVar6 ^ uVar8;
    uVar11 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0xd ^ 0x9e3779b9 ^ uVar4 ^ uVar5 ^ uVar7 ^ uVar11;
    uVar12 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0xe ^ 0x9e3779b9 ^ uVar9 ^ uVar6 ^ uVar8 ^ uVar12;
    uVar9 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0xf ^ 0x9e3779b9 ^ uVar10 ^ uVar7 ^ uVar11 ^ uVar9;
    uVar10 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar3 = uVar11 ^ uVar10;
    uVar1 = uVar12 ^ uVar9 ^ (uVar11 | uVar10);
    param_1[0xf] = uVar1;
    uVar15 = (uVar11 ^ uVar12) & (uVar12 | uVar9);
    uVar1 = (uVar9 | uVar1) & uVar10;
    uVar2 = uVar15 & (uVar1 ^ 0xffffffff) ^ uVar3 ^ (uVar12 | uVar9) ^ 0xffffffff;
    param_1[0xc] = uVar2;
    uVar4 = uVar13 + 0x10 ^ 0x9e3779b9 ^ uVar5 ^ uVar8 ^ uVar12 ^ uVar10;
    param_1[0xd] = uVar12 & uVar3 ^ uVar2 ^ uVar9 ^ uVar10;
    uVar4 = uVar4 >> 0x15 | uVar4 << 0xb;
    uVar2 = uVar13 + 0x11 ^ 0x9e3779b9 ^ uVar6 ^ uVar11 ^ uVar9 ^ uVar4;
    param_1[0xe] = uVar1 ^ uVar15;
    uVar5 = uVar2 >> 0x15 | uVar2 << 0xb;
    uVar15 = uVar13 + 0x12 ^ 0x9e3779b9 ^ uVar7 ^ uVar12 ^ uVar10 ^ uVar5;
    uVar6 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0x13 ^ 0x9e3779b9 ^ uVar8 ^ uVar9 ^ uVar4 ^ uVar6;
    uVar2 = uVar5 | uVar4 & uVar6;
    uVar7 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar4 & ~uVar7 ^ uVar6 ^ uVar2;
    uVar1 = (uVar7 | uVar4 & uVar5) ^ uVar4 ^ (uVar6 | uVar15);
    param_1[0x13] = uVar15;
    param_1[0x10] = (uVar1 ^ uVar4 & uVar6 | ~uVar7) ^ uVar6 ^ uVar4 & uVar5;
    param_1[0x11] = uVar1;
    param_1[0x12] = (uVar15 & uVar2 | uVar5 ^ uVar1) ^ uVar4;
    uVar15 = uVar13 + 0x14 ^ 0x9e3779b9 ^ uVar5 ^ uVar3 ^ uVar7;
    uVar8 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0x15 ^ 0x9e3779b9 ^ uVar12 ^ uVar4 ^ uVar6 ^ uVar8;
    uVar11 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0x16 ^ 0x9e3779b9 ^ uVar9 ^ uVar5 ^ uVar7 ^ uVar11;
    uVar9 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0x17 ^ 0x9e3779b9 ^ uVar10 ^ uVar6 ^ uVar8 ^ uVar9;
    uVar10 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar3 = uVar8 ^ uVar10;
    uVar15 = (uVar11 | uVar9) & uVar3;
    uVar1 = uVar8 & uVar10 ^ uVar11 ^ uVar9 ^ 0xffffffff;
    uVar2 = (uVar8 | uVar9) ^ uVar15 ^ uVar11 & uVar1 ^ 0xffffffff;
    param_1[0x15] = uVar1;
    param_1[0x16] = uVar2;
    param_1[0x14] = uVar1 & uVar3 ^ uVar2 ^ uVar8 ^ uVar11;
    uVar1 = uVar13 + 0x18 ^ 0x9e3779b9 ^ uVar4 ^ uVar7 ^ uVar11 ^ uVar10;
    local_20[0] = uVar1 >> 0x15 | uVar1 << 0xb;
    uVar1 = uVar13 + 0x19 ^ 0x9e3779b9 ^ uVar5 ^ uVar8 ^ uVar9 ^ local_20[0];
    param_1[0x17] = (uVar11 | uVar10) ^ uVar9 ^ uVar15;
    local_20[1] = uVar1 >> 0x15 | uVar1 << 0xb;
    uVar15 = uVar13 + 0x1a ^ 0x9e3779b9 ^ uVar6 ^ uVar11 ^ uVar10 ^ local_20[1];
    local_20[2] = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = uVar13 + 0x1b ^ 0x9e3779b9 ^ uVar7 ^ uVar9 ^ local_20[0] ^ local_20[2];
    local_20[3] = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = local_20[1] ^ local_20[3];
    uVar1 = (local_20[1] | local_20[3]) ^ local_20[2] ^ local_20[0] & uVar15;
    uVar2 = local_20[0] ^ uVar15;
    uVar4 = ~uVar1;
    param_1[0x18] = uVar4;
    param_1[0x1a] = (uVar2 | (local_20[3] | uVar1) ^ 0xffffffff) ^ (local_20[1] | uVar1);
    uVar1 = uVar13 + 0x1c ^ 0x9e3779b9 ^ local_20[1] ^ uVar3 ^ local_20[3];
    param_1[0x1b] = (local_20[1] | uVar2) ^ uVar15 ^ (uVar4 | local_20[0] & uVar15);
    local_10 = uVar1 >> 0x15 | uVar1 << 0xb;
    uVar15 = uVar13 + 0x1f;
    uVar1 = uVar13 + 0x1d ^ 0x9e3779b9 ^ uVar11 ^ local_20[0] ^ local_20[2] ^ local_10;
    uStack_c = uVar1 >> 0x15 | uVar1 << 0xb;
    uVar1 = uVar13 + 0x1e ^ 0x9e3779b9 ^ uVar9 ^ local_20[1] ^ local_20[3] ^ uStack_c;
    param_1[0x19] = (local_20[3] | uVar4) ^ uVar2;
    uVar13 = uVar13 + 0x20;
    local_8 = uVar1 >> 0x15 | uVar1 << 0xb;
    uVar15 = local_10 ^ local_8 ^ uVar15 ^ 0x9e3779b9 ^ uVar10 ^ local_20[2];
    uStack_4 = uVar15 >> 0x15 | uVar15 << 0xb;
    uVar15 = (local_10 | uStack_c) & uStack_4;
    uVar1 = (uStack_c | local_8) ^ local_10;
    uVar2 = uStack_c ^ uStack_4;
    uVar3 = uVar1 ^ uVar15;
    param_1[0x1e] = uVar3 & uVar2 ^ (uVar1 | uStack_c & local_8);
    param_1[0x1f] = uVar3;
    param_1[0x1c] = uVar2 & (uStack_4 | uVar1) ^ local_8 ^ uVar15 ^ 0xffffffff;
    param_1[0x1d] =
         (uVar2 & (uVar3 ^ 0xffffffff) | uStack_c & local_8) ^ local_10 & (uStack_4 | uVar1);
    param_1 = param_1 + 0x20;
  }
  return;
}

